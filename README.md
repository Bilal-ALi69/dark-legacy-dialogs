<div align="center">

# Dark Legacy Dialogs

**Dark mode for the parts of Windows 11 that never got it.**

Classic dialogs, Control Panel pages, MMC consoles and Windows' old built-in tools,<br>
restyled live in one consistent dark design that follows your accent colour.

[![Latest release](https://img.shields.io/github/v/release/Bilal-ALi69/dark-legacy-dialogs?label=release&color=936C25)](https://github.com/Bilal-ALi69/dark-legacy-dialogs/releases/latest)
[![Downloads](https://img.shields.io/github/downloads/Bilal-ALi69/dark-legacy-dialogs/total?color=4C4C50)](https://github.com/Bilal-ALi69/dark-legacy-dialogs/releases)
[![License: MIT](https://img.shields.io/badge/license-MIT-2B2B2D)](LICENSE)
![Windows 11](https://img.shields.io/badge/Windows%2011-x64%20%7C%20x86-0078D4?logo=windows11&logoColor=white)
[![Windhawk mod](https://img.shields.io/badge/Windhawk-mod-424246)](https://windhawk.net)
[![Checks](https://github.com/Bilal-ALi69/dark-legacy-dialogs/actions/workflows/checks.yml/badge.svg)](https://github.com/Bilal-ALi69/dark-legacy-dialogs/actions/workflows/checks.yml)

[**Download**](https://github.com/Bilal-ALi69/dark-legacy-dialogs/releases/latest) ·
[Install](#-install) ·
[What it covers](#-what-gets-the-dark-treatment) ·
[Settings](#%EF%B8%8F-settings) ·
[FAQ](#-faq) ·
[Changelog](CHANGELOG.md)

<img src="screenshots/features-after.png" alt="Windows Features in dark mode with Dark Legacy Dialogs" width="440">

</div>

---

## ✨ Highlights

- **One design everywhere** — dark surfaces, your Windows accent colour, rounded fields and buttons, pill-shaped selections and slim Windows 11–style scroll bars.
- **Covers what Windows forgot** — Run, Properties, Open/Save, Font and Colour pickers, message boxes, task dialogs, wizards, Control Panel pages, Registry Editor, Device Manager, Event Viewer and dozens more.
- **Native feel** — buttons, check boxes and fields fade between states with Windows' own timings; everything is instant when *Animation effects* is off.
- **Live** — switch between dark and light mode or change the accent colour and open windows follow. In light mode or with High Contrast on, the mod stands back completely.
- **Safe by design** — runs inside [Windhawk](https://windhawk.net); no system files are patched. Turn it off and everything is back to stock instantly.
- **Optional extras** — dark Windows dialogs inside *every* program (VS Code's "Save changes?", WhatsApp's "Confirm Save As"…) and a Windows 11 redesign of app installers (NSIS, Inno Setup, MSI, WiX Burn).

## 🖼️ Before and after

| Without the mod | With the mod |
| :---: | :---: |
| ![Windows Features, light](screenshots/features-before.png) | ![Windows Features, dark](screenshots/features-after.png) |
| ![System Properties, light](screenshots/system-properties-before.png) | ![System Properties, dark](screenshots/system-properties-after.png) |
| ![Mouse Properties, light](screenshots/mouse-before.png) | ![Mouse Properties, dark](screenshots/mouse-after.png) |
| ![Registry Editor, light](screenshots/registry-editor-before.png) | ![Registry Editor, dark](screenshots/registry-editor-after.png) |
| ![Character Map, light](screenshots/character-map-before.png) | ![Character Map, dark](screenshots/character-map-after.png) |
| ![Power Options, light](screenshots/power-options-before.png) | ![Power Options, dark](screenshots/power-options-after.png) |

<sub>Captured on Windows 11 in dark mode. Title bars are Windows' own (here with "Show accent colour on title bars" on).</sub>

## 📦 Install

### Option 1 — Setup (recommended)

1. Go to the **[latest release](https://github.com/Bilal-ALi69/dark-legacy-dialogs/releases/latest)** and download `Dark-Legacy-Dialogs-<version>.zip`.
2. Right-click the zip → **Extract All…** (Setup needs the whole folder, not just one file).
3. Double-click **`Setup.cmd`** and allow the administrator prompt.
4. Choose **Automatically**. Setup installs [Windhawk](https://windhawk.net) if you don't have it yet, then compiles and installs the mod exactly the way Windhawk's own *Compile* button does.
5. Restart Windows when Setup asks, so programs that were already open (File Explorer, the desktop) pick up the new version.

On a fresh install Setup asks two optional questions — both default to **No** and can be changed later:

| Question | What "Yes" does |
| --- | --- |
| Redesign app installers? | Installers get a Windows 11 look (visual only, see [below](#optional-redesigned-installers)) |
| Dark dialogs in every program? | Windows' own dialogs inside *all* programs turn dark (see [below](#optional-dark-dialogs-in-every-program)) |

Run `Setup.cmd` again at any time to **Repair / Update** (keeps your settings) or **Uninstall** (removes only the mod; Windhawk stays).

> [!TIP]
> Windows SmartScreen may warn about `Setup.cmd` because it was downloaded from the internet. Click **More info → Run anyway**, or right-click the zip → *Properties* → **Unblock** before extracting. Setup is a plain, readable script — see [`setup-files/setup.ps1`](setup-files/setup.ps1).

### Option 2 — Inside Windhawk (no script)

1. Install [Windhawk](https://windhawk.net).
2. In Windhawk, click **Create a new mod**, select all of the example code and paste the contents of [`setup-files/dark-dialogs.wh.cpp`](setup-files/dark-dialogs.wh.cpp) over it.
3. Click **Compile Mod**, wait for *Compiled successfully*, then **Exit editing mode**.

> [!NOTE]
> Option 2 skips Setup's optional questions. Set them yourself afterwards: *Installers → Redesign installers* in the mod's **Settings** tab, `*` in its **Advanced → Custom process inclusion list** for dark dialogs in every program, and `consent.exe` in Windhawk's own **Settings → Advanced settings → Process inclusion list** for the UAC prompt colour.

### Silent install (scripts, deployment)

Run from an elevated PowerShell in the extracted folder:

```powershell
powershell -ExecutionPolicy Bypass -File setup-files\setup.ps1 -Action install   # or: repair | uninstall
```

| Switch | Values | Meaning |
| --- | --- | --- |
| `-Action` | `install` `repair` `uninstall` `instructions` | Do this without asking any question |
| `-Installers` | `yes` `no` | Installer redesign on/off (default: leave as it is, off on a fresh install) |
| `-AllPrograms` | `yes` `no` | Dark dialogs in every program (default: leave as it is, off on a fresh install) |
| `-UacPrompt` | `yes` `no` | Let Windhawk into the UAC prompt for the accent colour option |
| `-Restart` | switch | Restart Windows at the end (otherwise it only says a restart is needed) |
| `-DryRun` | switch | Compile into a temporary folder and only print what would change |

### Requirements

- Windows 11, 64-bit (x64). 32-bit programs are covered too; ARM64 builds but is untested.
- An internet connection only if Windhawk still has to be installed.
- Administrator rights for Setup (Windhawk's folders and registry need them).

## 🎨 What gets the dark treatment

- **Standard dialogs** — Run, Properties windows, Open/Save (old and new style), Font, Colour, message boxes, task dialogs, setup wizards and the driver install prompt ("Would you like to install this device software?").
- **Control Panel** — Region, Date and Time (calendar and analog clock included), Sound, Mouse, Keyboard, Colour Management, Windows Features, System Properties, Programs and Features, Power Options, Ease of Access and the other Control Panel pages shown inside File Explorer.
- **Classic tools** — Registry Editor, Device Manager, Event Viewer, Task Scheduler, Services and other MMC consoles, Character Map, Volume Mixer, Remote Desktop Connection, System Information, Performance Monitor, ODBC, System Configuration, Disk Cleanup and more.
- **Every standard control** — buttons, check boxes, radio buttons, text fields, drop-downs and their lists, list boxes, tree and list views, headers, tabs, sliders, progress bars, calendars, date pickers, links, group boxes and tooltips.
- **Menus** — window and right-click menus follow dark mode in every program the mod loads into. The desktop and the taskbar are never touched.

### Optional: dark dialogs in every program

Say **Yes** when Setup asks (or run it with `-AllPrograms yes`). Windows' own dialogs that *any* program shows — VS Code's "Do you want to save the changes?", WhatsApp's "Confirm Save As", the "Path does not exist" box of Chrome's or Edge's Save As, message boxes, Font and Colour pickers, Properties windows — then get the dark look too.

- The program's own windows keep their look (only their scroll bars and menus follow dark mode).
- A program that picked its own light or dark look keeps it.
- Services, sandboxed processes and browser helper processes are skipped automatically.
- Cost: each program starts a few milliseconds slower (about 5–17 ms measured), because Windhawk loads the mod into it.

Prefer only a few programs? Leave it off and add their names (e.g. `WhatsApp.Root.exe`) under **Windhawk → the mod → Advanced → Custom process inclusion list**. To undo "every program", remove the `*` entry there.

### Optional: redesigned installers

Turn on **Installers → Redesign installers** in the mod's settings. Installers and uninstallers made with **NSIS**, **Inno Setup**, **Windows Installer (MSI)** and **WiX Burn** then get a Windows 11 design: an accent title bar, the app's own icon with a soft glow, clear headings ("Choose install location", "Installing Nova", "Nova is ready"), Windows 11 buttons, check boxes and progress bar, the file being copied and an estimate of the time left. Their small boxes ("Exit Setup?", "Are you sure you want to uninstall…?") share one compact look.

It only changes how the window **looks**. Every button, check box, path and option is the installer's own and does exactly what it always did — nothing is clicked for you and no page is skipped. Pages that can't be redrawn cleanly keep their own layout in the dark style. With the setting off, installers are left completely alone.

## ⚙️ Settings

In **Windhawk → Dark Legacy Dialogs → Settings**:

| Setting | Default | What it does |
| --- | :---: | --- |
| Enabled | On | Turn all styling off without uninstalling |
| Dark app windows | On | Also restyle classic app windows (Registry Editor, MMC consoles): title bar, menu bar, tree, list, toolbar, status bar |
| Custom scroll bars | On | The mod's slim dark scroll bars in the programs it loads into |
| Dark Control Panel | On | Restyle Control Panel pages inside File Explorer |
| Accent color on the UAC prompt | On | *Experimental.* Colours the blue parts of the admin prompt with your accent colour. Warning bands (yellow, red) are never changed. Needs `consent.exe` on Windhawk's process inclusion list (Setup offers this) |
| UAC prompt color | *(empty)* | Empty = your accent colour, or a colour as `#RRGGBB` |
| Excluded processes | *(none)* | Programs the mod should leave alone, e.g. `notepad.exe` |
| Installers → Redesign installers | Off | The optional installer redesign described above |

## ❓ FAQ

<details>
<summary><b>Is it safe? Does it change system files?</b></summary>

No system file is changed. Windhawk loads the mod into running programs and it hooks drawing functions in memory only. Disable the mod (or Windhawk) and every window is back to stock immediately. The mod has no network code and writes no files; see [SECURITY.md](SECURITY.md) for exactly what it touches.
</details>

<details>
<summary><b>Something still looks light. What do I do?</b></summary>

[Open an issue](https://github.com/Bilal-ALi69/dark-legacy-dialogs/issues/new/choose) with the window's name, how you opened it and a screenshot. If it's a dialog of a third-party program, first try the [every-program option](#optional-dark-dialogs-in-every-program).
</details>

<details>
<summary><b>The UAC (admin) prompt looks wrong. How do I switch that part off?</b></summary>

The prompt's colouring switches itself off when anything is unexpected. To switch it off by hand **without admin rights**, press <kbd>Win</kbd>+<kbd>R</kbd> and run:

```
reg add HKCU\Software\DarkLegacyDialogs /v UacAccentOff /t REG_DWORD /d 1 /f
```

Starting Windows in Safe Mode also works: Windhawk does not load there.
</details>

<details>
<summary><b>A game or anti-cheat program complains.</b></summary>

The mod only loads into Windows' own tools by default. If you enabled *dark dialogs in every program*, add the game's executable to **Excluded processes** — or remove `*` from the custom inclusion list.
</details>

<details>
<summary><b>How do I uninstall?</b></summary>

Run `Setup.cmd` again and choose **Uninstall**, or remove the mod in Windhawk. Windhawk itself stays installed; uninstall it from Windows Settings → Apps if you no longer need it.
</details>

<details>
<summary><b>Does it work on Windows 10?</b></summary>

No. The dark theme parts it relies on come from Windows 11's own theme files.
</details>

## ⚠️ Known limits

- **User Account Control settings** runs elevated and blocks screenshots, so it couldn't be tested from outside. It is styled by the same code as everything else — please report anything off.
- Programs that draw everything themselves (games, browsers, most modern apps) aren't affected; they already handle dark mode or ignore Windows' controls.
- Windows' own title bars, program icons and pictures (like the mouse in Mouse Properties) stay as Windows draws them.
- While a long Control Panel page scrolls, Windows itself shows a frame or two with old and new content mixed (exactly the same without the mod).
- Control Panel pages that were open before the mod was first turned on switch to dark when they navigate or are reopened.
- In MMC consoles the main tree and list keep Windows' own dark selection (MMC manages those windows itself), and the menu bar's keyboard highlight (after pressing <kbd>Alt</kbd>) is Windows' light box.
- Resource Monitor: the "select all" check box in a list header stays Windows' white box.
- Tested on Windows 11 build 26300 at 100 % and 125 % display scaling. 150 % and larger are untested.
- Out of scope: the UAC prompt's own dark mode (secure desktop), the sign-in and lock screens, and the Settings app (already dark).

## 🛠️ Building and contributing

The whole mod is one C++ file, [`setup-files/dark-dialogs.wh.cpp`](setup-files/dark-dialogs.wh.cpp), compiled with Windhawk's bundled clang. See [CONTRIBUTING.md](CONTRIBUTING.md) for the build commands, the test checklist and the design rules, and [docs/ARCHITECTURE.md](docs/ARCHITECTURE.md) for how the hooks fit together.

## 📁 Repository layout

| Path | Contents |
| --- | --- |
| [`Setup.cmd`](Setup.cmd) | Install, repair or uninstall — **the only file users need to open** |
| [`setup-files/dark-dialogs.wh.cpp`](setup-files/dark-dialogs.wh.cpp) | The mod (one source file) |
| [`setup-files/setup.ps1`](setup-files/setup.ps1) | The installer that `Setup.cmd` runs |
| [`screenshots/`](screenshots) | Before/after pictures |
| [`docs/`](docs) | Architecture notes |
| [`CHANGELOG.md`](CHANGELOG.md) | Version history |

## 🙏 Credits

- [Windhawk](https://windhawk.net) by Michael Maltsev, which loads and manages the mod.
- The undocumented menu-bar messages (`WM_UAHDRAWMENU`) and dark-mode entry points in `uxtheme.dll` are the ones documented by the Win32 dark-mode community (for example the Notepad++ and win32-darkmode projects).

## 📄 License

[MIT](LICENSE) © 2026 Bilal Ali
