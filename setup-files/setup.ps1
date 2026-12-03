<#
  Dark Legacy Dialogs - setup for Windows 11

  Installs the "Dark Legacy Dialogs" Windhawk mod. If Windhawk itself is
  missing, offers to install it first. Once the mod is installed, running this
  again offers Repair / Update and Uninstall.

  Run it through "Setup.cmd" (it asks for administrator rights, which
  Windhawk's folders and registry need).

  -DryRun   compiles into a temporary folder and only prints what it would
            change; nothing on the PC is modified (for testing).
            -SimulateFreshPC with it: act as if nothing is installed yet.
  -Action   install / repair / uninstall without questions (for scripts).
            Then nothing is asked, so: -UacPrompt yes|no decides whether Windhawk
            is allowed into the admin (UAC) prompt (default: leave as it is), and
            -Restart restarts Windows at the end (default: only says it is needed).
  -Installers yes|no  turns the optional installer redesign ("Redesign
            installers": app installers drawn in a Windows 11 design, looks
            only) on or off. Without it a fresh interactive install asks, a
            silent one leaves it off, and Repair keeps the current choice.
  -AllPrograms yes|no  dark Windows dialogs (message boxes, "Save changes?",
            Save As confirmations, pickers) in every program, not only in
            Windows' own tools: puts "*" on the mod's custom process
            inclusion list. Every program then starts a little slower
            (Windhawk loads the mod into each one). Without it a fresh interactive
            install asks, a silent one leaves it off, Repair keeps it.
#>
param(
    [switch]$DryRun,
    [switch]$SimulateFreshPC,   # with -DryRun: act as if neither Windhawk nor the mod is installed
    [ValidateSet('', 'yes', 'no')]
    [string]$UacPrompt = '',
    [switch]$Restart,
    [ValidateSet('', 'yes', 'no')]
    [string]$Installers = '',
    [ValidateSet('', 'yes', 'no')]
    [string]$AllPrograms = '',
    [ValidateSet('', 'install', 'repair', 'uninstall', 'instructions')]
    [string]$Action = ''
)

$ErrorActionPreference = 'Stop'
$ModFile = Join-Path $PSScriptRoot 'dark-dialogs.wh.cpp'
$ModTitle = 'Dark Legacy Dialogs'

# --------------------------------------------------------------------------
# Small helpers
# --------------------------------------------------------------------------

function Say([string]$Text, [string]$Color = 'Gray') { Write-Host $Text -ForegroundColor $Color }
function Step([string]$Text) { Write-Host "  - $Text" -ForegroundColor Gray }
function Done([string]$Text) { Write-Host "  OK  $Text" -ForegroundColor Green }
function Warn([string]$Text) { Write-Host "  !   $Text" -ForegroundColor Yellow }
function Fail([string]$Text) { Write-Host "  X   $Text" -ForegroundColor Red }

function Ask([string]$Question, [string[]]$Choices) {
    # Numbered menu; returns the chosen index (0-based).
    Write-Host ''
    Write-Host $Question -ForegroundColor Cyan
    for ($i = 0; $i -lt $Choices.Count; $i++) { Write-Host ("  [{0}] {1}" -f ($i + 1), $Choices[$i]) }
    while ($true) {
        $answer = Read-Host 'Choose a number'
        $n = 0
        if ([int]::TryParse($answer, [ref]$n) -and $n -ge 1 -and $n -le $Choices.Count) { return $n - 1 }
        Warn 'Please type one of the numbers above.'
    }
}

function Change([string]$What, [scriptblock]$Do) {
    # Every change to the PC goes through here, so -DryRun can skip them all.
    if ($DryRun) { Say "  [dry run] would $What" DarkGray } else { & $Do }
}

function Test-Admin {
    $id = [Security.Principal.WindowsIdentity]::GetCurrent()
    return (New-Object Security.Principal.WindowsPrincipal $id).IsInRole([Security.Principal.WindowsBuiltInRole]::Administrator)
}

# --------------------------------------------------------------------------
# The mod: id, version, compiler options and default settings, read from the
# mod's own header so the installer never goes out of date.
# --------------------------------------------------------------------------

function Get-ModInfo {
    if (-not (Test-Path $ModFile)) { throw "The mod file is missing: $ModFile" }
    $text = Get-Content $ModFile -Raw -Encoding UTF8
    $meta = @{}
    foreach ($m in [regex]::Matches($text, '(?m)^//\s*@(\w+)\s+(.+?)\s*$')) {
        if (-not $meta.ContainsKey($m.Groups[1].Value)) { $meta[$m.Groups[1].Value] = $m.Groups[2].Value }
    }
    # Every @include line (the programs the mod loads into), as Windhawk stores them: a|b|c.
    $includes = @([regex]::Matches($text, '(?m)^//\s*@include\s+(.+?)\s*$') | ForEach-Object { $_.Groups[1].Value })
    if ($includes.Count -eq 0) { $includes = @('*') }
    $excludes = @([regex]::Matches($text, '(?m)^//\s*@exclude\s+(.+?)\s*$') | ForEach-Object { $_.Groups[1].Value })
    $settings = [ordered]@{}
    $block = [regex]::Match($text, '(?s)// ==WindhawkModSettings==\s*/\*(.*?)\*/')
    if ($block.Success) {
        # Top-level settings ("- name: value") and settings in a group
        # ("- group:" then "  - name: value"), stored by Windhawk as group.name.
        $group = $null
        foreach ($line in ($block.Groups[1].Value -split "`r?`n")) {
            if ($line -match '^- (\w+):\s*$') { $group = $Matches[1]; continue }
            if ($line -match '^- (\w+):\s*(.+?)\s*$') { $group = $null; $settings[$Matches[1]] = $Matches[2]; continue }
            if ($group -and $line -match '^  - (\w+):\s*(.+?)\s*$') { $settings["$group.$($Matches[1])"] = $Matches[2] }
        }
    }
    return [pscustomobject]@{
        Id              = 'local@' + $meta['id']
        Include         = ($includes -join '|')
        Exclude         = ($excludes -join '|')
        Version         = $meta['version']
        Name            = $meta['name']
        CompilerOptions = if ($meta['compilerOptions']) { $meta['compilerOptions'] -split '\s+' } else { @() }
        Settings        = $settings
        Source          = (Resolve-Path $ModFile).Path
    }
}

# --------------------------------------------------------------------------
# Windhawk: where it is and how it's set up (from its own windhawk.ini)
# --------------------------------------------------------------------------

function Get-Windhawk {
    $dirs = @()
    foreach ($key in 'HKLM:\SOFTWARE\Microsoft\Windows\CurrentVersion\Uninstall\Windhawk',
                     'HKLM:\SOFTWARE\WOW6432Node\Microsoft\Windows\CurrentVersion\Uninstall\Windhawk') {
        $loc = (Get-ItemProperty $key -ErrorAction SilentlyContinue).InstallLocation
        if ($loc) { $dirs += $loc.Trim('"') }
    }
    $dirs += Join-Path $env:ProgramFiles 'Windhawk'
    foreach ($dir in $dirs) {
        $ini = Join-Path $dir 'windhawk.ini'
        if (-not (Test-Path (Join-Path $dir 'windhawk.exe')) -or -not (Test-Path $ini)) { continue }
        $values = @{}
        foreach ($line in (Get-Content $ini)) {
            if ($line -match '^\s*([^=;\[]+?)\s*=\s*(.*?)\s*$') { $values[$Matches[1]] = $Matches[2] }
        }
        $rooted = { param($p) if ([IO.Path]::IsPathRooted($p)) { $p } else { Join-Path $dir $p } }
        $regKey = if ($values['RegistryKey']) { $values['RegistryKey'] } else { 'HKLM\SOFTWARE\Windhawk' }
        return [pscustomobject]@{
            Dir        = $dir
            Exe        = Join-Path $dir 'windhawk.exe'
            Portable   = $values['Portable'] -eq '1'
            Compiler   = & $rooted $values['CompilerPath']
            Engine     = & $rooted $values['EnginePath']
            AppData    = [Environment]::ExpandEnvironmentVariables($values['AppDataPath'])
            ModsKey    = 'Registry::' + ($regKey -replace '^HKLM', 'HKEY_LOCAL_MACHINE') + '\Engine\Mods'
        }
    }
    return $null
}

function Install-Windhawk {
    Say ''
    Say 'Installing Windhawk...' White
    $winget = Get-Command winget -ErrorAction SilentlyContinue
    if ($winget) {
        Step 'using winget (RamenSoftware.Windhawk)'
        Change 'run winget install RamenSoftware.Windhawk' {
            & winget install --id RamenSoftware.Windhawk --exact --silent --accept-package-agreements --accept-source-agreements | Out-Host
        }
        if ($DryRun -or (Get-Windhawk)) { return }
        Warn 'winget did not finish the job, trying the official download instead.'
    }
    Step 'downloading the latest release from github.com/ramensoftware/windhawk'
    $release = Invoke-RestMethod 'https://api.github.com/repos/ramensoftware/windhawk/releases/latest' -Headers @{ 'User-Agent' = 'dark-legacy-dialogs-setup' }
    $asset = $release.assets | Where-Object { $_.name -like 'windhawk_setup*.exe' } | Select-Object -First 1
    if (-not $asset) { throw 'Could not find the Windhawk installer in the latest release.' }
    Change "download $($asset.browser_download_url) and run it silently" {
        # A new folder of our own (not a fixed name in TEMP), and the file is
        # checked before it runs with administrator rights.
        $folder = Join-Path $env:TEMP ('dld-' + [IO.Path]::GetRandomFileName())
        New-Item -ItemType Directory $folder | Out-Null
        $setup = Join-Path $folder ([IO.Path]::GetFileName($asset.name))
        try {
            Invoke-WebRequest $asset.browser_download_url -OutFile $setup -UseBasicParsing
            if ($asset.digest -match '^sha256:([0-9a-fA-F]{64})$' -and
                (Get-FileHash $setup -Algorithm SHA256).Hash -ne $Matches[1]) {
                throw 'The downloaded Windhawk installer does not match its published checksum.'
            }
            $signature = Get-AuthenticodeSignature $setup
            if ($signature.Status -in 'NotSigned', 'HashMismatch' -or -not $signature.SignerCertificate) {
                throw "The downloaded Windhawk installer is not signed ($($signature.Status))."
            }
            $p = Start-Process $setup -ArgumentList '/S' -Wait -PassThru
            if ($p.ExitCode -ne 0) { throw "The Windhawk installer stopped with code $($p.ExitCode)." }
        } finally {
            Remove-Item $folder -Recurse -Force -ErrorAction SilentlyContinue
        }
    }
}

# Windhawk's engine watches its registry key and loads, reloads or unloads a
# mod in every running program as soon as the registration changes (that is
# what Windhawk's own "Compile" and "Enable" do), so installing, updating and
# removing the mod need no restart of Windhawk at all.
# `windhawk.exe -restart` was used here until 0.12.1: its helper process left
# the Windhawk service STOPPED (every mod off) and never exited (seen on every
# install on 2026-11-17). Only a change to Windhawk's global process inclusion
# list (the UAC prompt option) needs the service restarted, and that goes
# through the service manager. Either way the service is checked afterwards.
function Test-WindhawkUi {
    # The tray program (not the service, not a helper).
    $procs = Get-CimInstance Win32_Process -Filter "Name='windhawk.exe'" -ErrorAction SilentlyContinue
    return [bool]($procs | Where-Object { $_.CommandLine -notmatch '-service|-restart' })
}

function Confirm-WindhawkRunning($wh) {
    $svc = Get-Service Windhawk -ErrorAction SilentlyContinue
    if (-not $svc) { Warn 'The Windhawk service was not found; open Windhawk once to start it.'; return }
    for ($i = 0; $i -lt 40 -and (Get-Service Windhawk).Status -ne 'Running'; $i++) {
        if ((Get-Service Windhawk).Status -eq 'Stopped') {
            try { Start-Service Windhawk -ErrorAction Stop } catch { }
        }
        Start-Sleep -Milliseconds 500
    }
    if ((Get-Service Windhawk).Status -ne 'Running') {
        Fail 'The Windhawk service could not be started. Open Windhawk (or restart Windows) to start it.'
        $global:LASTEXITCODE = 1
        return
    }
    if (-not (Test-WindhawkUi)) { Start-Process $wh.Exe -ArgumentList '-tray-only' }
    Done 'Windhawk is running (service started, mods active)'
}

function Restart-Windhawk($wh, [bool]$Full) {
    if ($Full) {
        Change 'restart the Windhawk service (it reads its process inclusion list when it starts)' {
            try { Restart-Service Windhawk -Force -ErrorAction Stop } catch { Warn "Restarting the Windhawk service failed: $($_.Exception.Message)" }
        }
    } else {
        Step 'Windhawk loads the change into running programs by itself (no restart needed)'
    }
    if (-not $DryRun) { Confirm-WindhawkRunning $wh }
    else { Say '  [dry run] would check that the Windhawk service is running' DarkGray }
}

# --------------------------------------------------------------------------
# The admin (UAC) prompt: Windhawk keeps every mod out of consent.exe unless
# that program is on Windhawk's own process inclusion list (Settings >
# Advanced settings). Without it the mod's "Accent color on the UAC prompt"
# option does nothing. We add or remove exactly that one name and remember
# whether it was us, so Uninstall only takes back what Setup put there.
# --------------------------------------------------------------------------

$OwnKey = 'HKLM:\SOFTWARE\DarkLegacyDialogs'

function Get-IncludeList([string]$SettingsKey) {
    $value = (Get-ItemProperty $SettingsKey -ErrorAction SilentlyContinue).Include
    if (-not $value) { return @() }
    return @($value -split '\|' | Where-Object { $_ })
}

function Test-ConsentIncluded([string]$SettingsKey) {
    return (Get-IncludeList $SettingsKey) -contains 'consent.exe'
}

# $On: put consent.exe on the list (true) or take it off (false). Other entries are kept.
function Set-ConsentIncluded([string]$SettingsKey, [bool]$On) {
    $list = @(Get-IncludeList $SettingsKey | Where-Object { $_ -ne 'consent.exe' })
    if ($On) { $list += 'consent.exe' }
    if (-not (Test-Path $SettingsKey)) { New-Item -Force $SettingsKey | Out-Null }
    Set-ItemProperty $SettingsKey Include ($list -join '|')
}

# Returns $true when Windhawk's inclusion list was changed (the service must
# restart to read it).
function Update-UacPrompt($wh, $mod, [bool]$Fresh) {
    if (($mod.Include -split '\|') -notcontains 'consent.exe') { return $false }
    $settingsKey = Join-Path (Split-Path $wh.ModsKey -Parent) 'Settings'
    $included = Test-ConsentIncluded $settingsKey
    $want = switch ($UacPrompt) {
        'yes' { $true }
        'no' { $false }
        default {
            if ($Action -or $included -or -not $Fresh) { $included }   # no question: leave as it is
            else {
                Say ''
                Say '  Optional: accent color on the admin (UAC) prompt' White
                Say '  The mod can give the blue parts of the "Do you want to allow this app..." prompt'
                Say '  your accent color. For that, Windhawk must be allowed into the prompt itself'
                Say '  (consent.exe on its process inclusion list). The prompt keeps working as always;'
                Say '  you can undo this in Windhawk > Settings > Advanced settings at any time.'
                (Ask 'Allow it?' @('Yes, color the UAC prompt too', 'No, leave the UAC prompt alone')) -eq 0
            }
        }
    }
    if ($want -and -not $included) {
        Change "add consent.exe to Windhawk's process inclusion list ($settingsKey)" {
            Set-ConsentIncluded $settingsKey $true
            New-Item -Force $OwnKey | Out-Null
            Set-ItemProperty $OwnKey AddedConsentInclude 1 -Type DWord
        }
        Done 'the UAC prompt will use your accent color (after the restart)'
        return $true
    } elseif (-not $want -and $included -and $UacPrompt -eq 'no') {
        Change "remove consent.exe from Windhawk's process inclusion list" {
            Set-ConsentIncluded $settingsKey $false
            Remove-Item $OwnKey -Recurse -Force -ErrorAction SilentlyContinue
        }
        Done 'the UAC prompt is left alone'
        return $true
    } elseif ($want) {
        Done 'the UAC prompt already uses your accent color (consent.exe is on Windhawk''s inclusion list)'
    } else {
        Say '      The UAC prompt is left alone (run Setup with -UacPrompt yes, or add consent.exe to'
        Say '      Windhawk''s process inclusion list, to color it too).'
    }
    return $false
}

# The optional installer redesign ("Installers > Redesign installers" in the
# mod's Windhawk settings, stored as installers.redesign). A fresh interactive
# install asks; -Installers yes|no decides without asking; otherwise (silent
# install, repair) the current value stays (default: off).
function Update-InstallerRedesign($wh, $mod, [bool]$Fresh) {
    if (-not $mod.Settings.Contains('installers.redesign')) { return }
    $settingsKey = Join-Path (Join-Path $wh.ModsKey $mod.Id) 'Settings'
    $current = (Get-ItemProperty $settingsKey -Name 'installers.redesign' -ErrorAction SilentlyContinue).'installers.redesign'
    $want = switch ($Installers) {
        'yes' { 1 }
        'no' { 0 }
        default {
            if ($Action -or -not $Fresh) { $null }   # keep what is there
            else {
                Say ''
                Say '  Optional: redesigned app installers' White
                Say '  Setup programs (Inno Setup, NSIS...) get a Windows 11 look; what they install does not change.'
                Write-Host 'Also redesign app installers? Only changes how they look. [Y/N] ' -ForegroundColor Cyan -NoNewline
                $answer = Read-Host
                if ($answer -match '^\s*(y|yes)\s*$') { 1 } else { 0 }
            }
        }
    }
    if ($null -ne $want -and "$want" -ne "$current") {
        Change "set installers.redesign = $want" {
            Set-ItemProperty $settingsKey 'installers.redesign' $want -Type DWord
            Set-ItemProperty (Join-Path $wh.ModsKey $mod.Id) SettingsChangeTime ([int][DateTimeOffset]::UtcNow.ToUnixTimeSeconds()) -Type DWord
        }
    }
    $final = if ($null -ne $want) { $want } elseif ($null -ne $current) { $current } else { 0 }
    if ($final -eq 1) { Done 'app installers will be redesigned (Windhawk > the mod > Settings > Installers to change)' }
    else { Done 'app installers keep their own look (Windhawk > the mod > Settings > Installers to change)' }
}

# Dark Windows dialogs in every program: "*" on the mod's own custom process
# inclusion list (IncludeCustom; Windhawk > the mod > Advanced shows it, and
# Windhawk applies it to running programs at once). Other entries the user
# added (e.g. WhatsApp.Root.exe) are kept. A fresh interactive install asks;
# -AllPrograms yes|no decides without asking; otherwise it stays as it is.
function Update-AllPrograms($wh, $mod, [bool]$Fresh) {
    $key = Join-Path $wh.ModsKey $mod.Id
    $value = (Get-ItemProperty $key -Name IncludeCustom -ErrorAction SilentlyContinue).IncludeCustom
    $list = @(if ($value) { $value -split '\|' | Where-Object { $_ } })
    $current = $list -contains '*'
    $want = switch ($AllPrograms) {
        'yes' { $true }
        'no' { $false }
        default {
            if ($Action -or -not $Fresh) { $current }   # keep what is there
            else {
                Say ''
                Say '  Optional: dark Windows dialogs in every program' White
                Say '  Message boxes, "Save changes?" and "Confirm Save As" boxes, Font and Color pickers'
                Say '  and Properties windows of ALL programs (VS Code, WhatsApp, Word...) get the dark look,'
                Say '  not only those of Windows'' own tools. The programs'' own windows stay as they are.'
                Say '  Cost: every program starts a few milliseconds slower (Windhawk loads the mod into each one).'
                Write-Host 'Dark dialogs in every program? [Y/N] ' -ForegroundColor Cyan -NoNewline
                (Read-Host) -match '^\s*(y|yes)\s*$'
            }
        }
    }
    if ($want -ne $current) {
        $new = @($list | Where-Object { $_ -ne '*' })
        if ($want) { $new = @('*') + $new }
        Change "set the mod's custom inclusion list to '$($new -join '|')'" {
            Set-ItemProperty $key IncludeCustom ($new -join '|')
            Set-ItemProperty $key SettingsChangeTime ([int][DateTimeOffset]::UtcNow.ToUnixTimeSeconds()) -Type DWord
        }
    }
    if ($want) { Done 'Windows'' dialogs are dark in every program (Windhawk > the mod > Advanced: remove "*" to undo)' }
    else { Done 'Windows'' dialogs are dark in Windows'' own tools and the programs on the mod''s custom list (Setup -AllPrograms yes: every program)' }
}

# What Uninstall takes back: the inclusion-list entry if Setup added it, and
# the small status records the mod keeps for the UAC prompt.
function Remove-UacPrompt($wh) {
    $settingsKey = Join-Path (Split-Path $wh.ModsKey -Parent) 'Settings'
    $ours = (Get-ItemProperty $OwnKey -ErrorAction SilentlyContinue).AddedConsentInclude
    if ($ours -and (Test-ConsentIncluded $settingsKey)) {
        Change "remove consent.exe from Windhawk's process inclusion list" { Set-ConsentIncluded $settingsKey $false }
    } elseif (Test-ConsentIncluded $settingsKey) {
        Warn 'consent.exe stays on Windhawk''s process inclusion list (Setup did not put it there). Remove it in Windhawk > Settings > Advanced settings if no other mod needs it.'
    }
    foreach ($key in $OwnKey, 'Registry::HKEY_USERS\.DEFAULT\Software\DarkLegacyDialogs', 'HKCU:\Software\DarkLegacyDialogs') {
        if (Test-Path $key) { Change "remove $key" { Remove-Item $key -Recurse -Force -ErrorAction SilentlyContinue } }
    }
}

# Programs that are already running keep the old copy of the mod (or none)
# until they start again, the desktop and the taskbar included: a restart of
# Windows is the one step that brings everything to the same version.
function Request-Restart([string]$Why) {
    Say ''
    Say '  Restart needed' White
    Say "  $Why"
    if ($DryRun) { Say '  [dry run] would ask to restart Windows now' DarkGray; return }
    $now = if ($Action) { [bool]$Restart } else { (Ask 'Restart Windows now?' @('Yes, restart now (save your work first)', 'No, I will restart later')) -eq 0 }
    if ($now) {
        Say '  Windows restarts in 20 seconds. To stop it: shutdown /a' Yellow
        & shutdown.exe /r /t 20 /c "$ModTitle setup: restarting to finish." | Out-Null
    } else {
        Warn 'Please restart Windows before judging the result.'
    }
}

# --------------------------------------------------------------------------
# Installing the mod the way Windhawk does it when you press "Compile"
# --------------------------------------------------------------------------

function Get-Targets {
    $targets = @(@{ Triple = 'x86_64-w64-mingw32'; Folder = '64' }, @{ Triple = 'i686-w64-mingw32'; Folder = '32' })
    if ($env:PROCESSOR_ARCHITECTURE -eq 'ARM64') { $targets += @{ Triple = 'aarch64-w64-mingw32'; Folder = 'arm64' } }
    return $targets
}

function Install-Mod($wh, $mod, [bool]$KeepSettings) {
    Say ''
    Say "Installing $ModTitle $($mod.Version)..." White
    if ($wh.Portable) { throw 'Portable Windhawk is not supported by this installer; use the step-by-step instructions instead.' }

    $modsDir = Join-Path $wh.AppData 'Engine\Mods'
    $outRoot = if ($DryRun) { Join-Path $env:TEMP 'dark-legacy-dialogs-dryrun' } else { $modsDir }
    $dllName = '{0}_{1}_{2}.dll' -f $mod.Id, $mod.Version, (Get-Random -Minimum 100000 -Maximum 999999)
    $clang = Join-Path $wh.Compiler 'bin\clang++.exe'
    if (-not (Test-Path $clang)) { throw "Windhawk's compiler is missing ($clang). Repair or reinstall Windhawk." }

    # Compiler messages go to a new folder of our own (this runs elevated: no
    # fixed file name in TEMP that something else could have prepared).
    $logDir = Join-Path $env:TEMP ('dld-' + [IO.Path]::GetRandomFileName())
    New-Item -ItemType Directory $logDir | Out-Null
    foreach ($t in Get-Targets) {
        $outDir = Join-Path $outRoot $t.Folder
        New-Item -ItemType Directory -Force $outDir | Out-Null
        $lib = Join-Path $wh.Engine "$($t.Folder)\windhawk.lib"
        $clangArgs = @('-std=c++23', '-O2', '-shared', '-DUNICODE', '-D_UNICODE',
                  '-DWINVER=0x0A00', '-D_WIN32_WINNT=0x0A00', '-D_WIN32_IE=0x0A00', '-DNTDDI_VERSION=0x0A000008',
                  '-D__USE_MINGW_ANSI_STDIO=0', '-DWH_MOD',
                  "-DWH_MOD_ID=L\`"$($mod.Id)\`"", "-DWH_MOD_VERSION=L\`"$($mod.Version)\`"",
                  "`"$lib`"", "`"$($mod.Source)`"", '-include', 'windhawk_api.h',
                  '-target', $t.Triple, '-Wl,--export-all-symbols',
                  '-o', "`"$(Join-Path $outDir $dllName)`"") + $mod.CompilerOptions
        Step "compiling for $($t.Folder)-bit programs ($($t.Triple))"
        $log = Join-Path $logDir "compile-$($t.Folder).log"
        $p = Start-Process $clang -ArgumentList $clangArgs -WorkingDirectory $wh.Compiler -NoNewWindow -Wait -PassThru -RedirectStandardError $log
        if ($p.ExitCode -ne 0) {
            Fail "Compiling failed (code $($p.ExitCode)). Details:"
            Get-Content $log -TotalCount 30 | ForEach-Object { Say "      $_" DarkGray }
            throw 'The mod could not be compiled.'
        }
        Done "compiled $($t.Folder)-bit"

        # The runtime libraries every compiled mod uses (as Windhawk copies them).
        $libSource = Join-Path $wh.Compiler "$($t.Triple)\bin"
        foreach ($pair in @(@('libc++.dll', 'libc++.whl'), @('libunwind.dll', 'libunwind.whl'), @('windhawk-mod-shim.dll', 'windhawk-mod-shim.dll'))) {
            $from = Join-Path $libSource $pair[0]
            $to = Join-Path (Join-Path $modsDir $t.Folder) $pair[1]
            if ((Test-Path $from) -and (-not (Test-Path $to) -or (Get-Item $to).LastWriteTime -ne (Get-Item $from).LastWriteTime)) {
                Change "copy $($pair[0]) to $to" { try { Copy-Item $from $to -Force } catch { Warn "could not refresh $to (in use) - keeping the existing copy" } }
            }
        }
        # Earlier builds of this mod (Windhawk deletes them the same way). In a
        # dry run $outDir is the temporary test folder, which is tidied the same way.
        Get-ChildItem $outDir -Filter "$($mod.Id)_*.dll" -ErrorAction SilentlyContinue |
            Where-Object { $_.Name -ne $dllName } | ForEach-Object { Remove-Item $_.FullName -Force -ErrorAction SilentlyContinue }
    }
    Remove-Item $logDir -Recurse -Force -ErrorAction SilentlyContinue

    # The source, so the mod shows up (and can be edited) in Windhawk.
    $sourceDir = Join-Path $wh.AppData 'ModsSource'
    Change "copy the mod source to $sourceDir\$($mod.Id).wh.cpp" {
        New-Item -ItemType Directory -Force $sourceDir | Out-Null
        Copy-Item $mod.Source (Join-Path $sourceDir "$($mod.Id).wh.cpp") -Force
    }

    # Registration + settings (existing settings are kept on repair/update).
    $key = Join-Path $wh.ModsKey $mod.Id
    Change "register the mod in $key" {
        if (-not (Test-Path $key)) { New-Item $key | Out-Null }   # -Force would empty an existing key
        Set-ItemProperty $key LibraryFileName $dllName
        Set-ItemProperty $key Version $mod.Version
        Set-ItemProperty $key Disabled 0 -Type DWord
        Set-ItemProperty $key LoggingEnabled 0 -Type DWord
        Set-ItemProperty $key Include $mod.Include
        # consent.exe (the UAC prompt) is on Windhawk's list of protected system processes: the
        # registration says the mod's patterns are meant to match it (see also Update-UacPrompt).
        if ($mod.Include -match '(^|\|)consent\.exe(\||$)') { Set-ItemProperty $key PatternsMatchCriticalSystemProcesses 1 -Type DWord }
        Set-ItemProperty $key Exclude $mod.Exclude
        Set-ItemProperty $key Architecture ''
        $settingsKey = Join-Path $key 'Settings'
        # (New-Item -Force on an existing registry key empties it: that reset every setting on repair)
        if (-not (Test-Path $settingsKey)) { New-Item $settingsKey -ErrorAction SilentlyContinue | Out-Null }
        foreach ($name in $mod.Settings.Keys) {
            $value = $mod.Settings[$name]
            if ($value -match '^\[') { $name = "$name[0]"; $value = '' }   # lists: one empty entry
            if ($KeepSettings -and (Get-ItemProperty $settingsKey -Name $name -ErrorAction SilentlyContinue)) { continue }
            if ($value -eq 'true' -or $value -eq 'false') { Set-ItemProperty $settingsKey $name ([int]($value -eq 'true')) -Type DWord }
            elseif ($value -match '^-?\d+$') { Set-ItemProperty $settingsKey $name ([int]$value) -Type DWord }
            else { Set-ItemProperty $settingsKey $name ($value.Trim('"')) }
        }
        Set-ItemProperty $key SettingsChangeTime ([int][DateTimeOffset]::UtcNow.ToUnixTimeSeconds()) -Type DWord
    }
    $listChanged = Update-UacPrompt $wh $mod (-not $KeepSettings)
    Update-InstallerRedesign $wh $mod (-not $KeepSettings)
    Update-AllPrograms $wh $mod (-not $KeepSettings)
    Restart-Windhawk $wh ([bool]$listChanged)
    Done "$ModTitle $($mod.Version) is installed."
    Request-Restart 'Programs that are open now (File Explorer, the desktop, the UAC prompt) only use the new version fully after Windows has restarted.'
}

function Uninstall-Mod($wh, $mod) {
    Say ''
    Say "Removing $ModTitle..." White
    $key = Join-Path $wh.ModsKey $mod.Id
    Change "remove $key" { Remove-Item $key -Recurse -Force -ErrorAction SilentlyContinue }
    # Windhawk unloads the mod from every program when its registration goes
    # (its settings, installers.redesign included, go with it).
    Restart-Windhawk $wh $false
    if (-not $DryRun) { Start-Sleep -Seconds 3 }
    foreach ($t in Get-Targets) {
        $dir = Join-Path $wh.AppData "Engine\Mods\$($t.Folder)"
        Get-ChildItem $dir -Filter "$($mod.Id)_*.dll" -ErrorAction SilentlyContinue | ForEach-Object {
            $file = $_.FullName
            Change "delete $file" { Remove-Item $file -Force -ErrorAction SilentlyContinue }
        }
    }
    $source = Join-Path $wh.AppData "ModsSource\$($mod.Id).wh.cpp"
    Change "delete $source" { Remove-Item $source -Force -ErrorAction SilentlyContinue }
    Remove-UacPrompt $wh
    Done "$ModTitle is removed. Windhawk itself stays installed."
    Request-Restart 'Programs that are open now may keep their dark look until Windows has restarted.'
}

function Show-Instructions($wh, $mod) {
    Change 'copy the mod code to the clipboard' { Get-Content $mod.Source -Raw | Set-Clipboard }
    Say ''
    Say 'Installing from inside Windhawk' White
    Say '  The mod code is now on your clipboard.'
    Say '  1. Open Windhawk.'
    Say '  2. Click "Create a new mod" (at the bottom of the "Installed mods" list).'
    Say '  3. Select all of the example code (Ctrl+A) and paste ours over it (Ctrl+V).'
    Say '  4. Click "Compile Mod" on the left, wait for "Compiled successfully", then "Exit editing mode".'
    Say '  5. Restart open apps (or sign out and back in).'
    Say "  The mod file is here if you need it again: $($mod.Source)"
    if ($wh) { Change 'open Windhawk' { Start-Process $wh.Exe } }
}

# --------------------------------------------------------------------------
# Main
# --------------------------------------------------------------------------

try {
    Clear-Host
    Say "  $ModTitle - setup" White
    Say '  Dark mode for the classic parts of Windows 11 (dialogs, Control Panel, tools)'
    if ($DryRun) { Warn 'DRY RUN: nothing on this PC will be changed.' }
    if (-not $DryRun -and -not (Test-Admin)) { throw 'Please start this through Setup.cmd (it needs administrator rights).' }

    $mod = Get-ModInfo
    $build = [Environment]::OSVersion.Version.Build
    if ($build -lt 22000) { Warn "This is Windows build $build. The mod is made for Windows 11 (build 22000 and newer)." }

    $wh = Get-Windhawk
    $realWindhawk = $wh
    if ($DryRun -and $SimulateFreshPC) { $wh = $null }
    $installed = $wh -and (Test-Path (Join-Path $wh.ModsKey $mod.Id))

    if ($installed) {
        $current = (Get-ItemProperty (Join-Path $wh.ModsKey $mod.Id)).Version
        Say ''
        Say "  $ModTitle $current is installed. This package has version $($mod.Version)." Green
        $choice = switch ($Action) { 'repair' { 0 } 'uninstall' { 1 } '' {
            Ask 'What would you like to do?' @("Repair / update to $($mod.Version) (keeps your settings)", 'Uninstall', 'Exit') }
            default { Warn "'$Action' only applies before the mod is installed."; 2 } }
        switch ($choice) {
            0 { Install-Mod $wh $mod $true }
            1 { Uninstall-Mod $wh $mod }
            default { Say 'Nothing changed.' }
        }
    } else {
        $choice = switch ($Action) { 'install' { 0 } 'instructions' { 1 } 'repair' { 0 } 'uninstall' { Warn 'The mod is not installed.'; 2 } default {
            Ask 'How would you like to install the mod?' @(
                'Automatically (recommended): this setup installs everything for you',
                'Show me how to install it from Windhawk myself',
                'Exit') } }
        if ($choice -eq 2) { Say 'Nothing changed.'; return }
        if (-not $wh) {
            Warn 'Windhawk is not installed. The mod runs inside Windhawk (free, open source: windhawk.net).'
            $ok = if ($Action) { 0 } else { Ask 'Install Windhawk now?' @('Yes, install Windhawk', 'No, exit') }
            if ($ok -ne 0) { Say 'Nothing changed.'; return }
            Install-Windhawk
            $wh = if ($DryRun) { $realWindhawk } else { Get-Windhawk }
            if (-not $wh -and -not $DryRun) { throw 'Windhawk could not be found after installing it.' }
        }
        if ($choice -eq 0) { Install-Mod $wh $mod $false } else { Show-Instructions $wh $mod }
    }
} catch {
    Fail $_.Exception.Message
    $global:LASTEXITCODE = 1
} finally {
    if (-not $Action) { Write-Host ''; Read-Host 'Press Enter to close' | Out-Null }
}
