# Security policy

## Supported versions

Only the latest release receives fixes. Update by running `Setup.cmd` again
and choosing **Repair / Update**.

## Reporting a vulnerability

Please **do not** open a public issue for security problems. Use GitHub's
private reporting instead: **Security → Report a vulnerability** on this
repository. Include the Windows build, the mod version and the steps to
reproduce. You will get an answer as soon as possible.

## What the mod does and does not do

Knowing this helps judge a report quickly.

- **Runs inside other programs.** Windhawk loads the mod into the programs on
  its inclusion list (Windows' own tools by default; every program only if you
  opt in) and the mod hooks drawing functions in memory. It never patches
  files on disk.
- **No network access.** The mod contains no networking code.
- **No files written.** The mod writes no files. It reads its settings
  through Windhawk and reads a few registry values (dark/light mode, accent
  colour, its own inclusion list).
- **Registry writes:** only small status values under
  `HKCU\Software\DarkLegacyDialogs` (the UAC prompt option's safety record).
- **UAC prompt (`consent.exe`), optional:** only if you allow Windhawk into
  the prompt. The code there only recolours one brush of the prompt's XAML,
  never changes buttons or warning bands, switches itself off when anything
  is unexpected, writes no log file, and only reads harmless switches from
  the user's registry. A kill switch that needs no admin rights is described
  in the README.
- **System DLLs** are loaded from System32 only.

### Setup (`Setup.cmd` / `setup-files/setup.ps1`)

- Runs elevated, because Windhawk's folders and registry need it.
- Installs Windhawk with `winget` (package `RamenSoftware.Windhawk`) when it is
  missing. Only if winget is unavailable does it download the latest release
  from `github.com/ramensoftware/windhawk` over HTTPS, check its published
  SHA-256 and its signature, and run it from a private temporary folder.
- Compiles the mod with Windhawk's own compiler and registers it exactly like
  Windhawk's *Compile* button. Uninstall removes only what Setup added.
