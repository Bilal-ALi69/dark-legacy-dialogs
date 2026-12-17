# Changelog

All notable changes to Dark Legacy Dialogs. Versions follow the `@version`
line in the mod's header.

## [Unreleased]

### Fixed
- **DxDiag**: the page went blank when the window lost focus. Its tab control sits above its page dialogs, and our tab repaint (on focus change) painted the pane over them. Visible page dialogs are now kept out of the tab's paint.
- **Check boxes in list views** (Disk Cleanup's "Files to delete", upstream issue #1): checked and unchecked boxes looked identical. Windows 11's dark theme draws a dark tick on a light accent fill and a bordered empty box on a dark fill; the picture classifier read both as "mixed". It now compares against the box's own fill.

## [0.17.8] — 2026-12-05

### Fixed
- **Driver install prompt** ("Windows Security — Would you like to install
  this device software?", and "This driver software came from a publisher
  your Administrator does not trust"): the box with the device's name and
  publisher was a white block, its text unreadable. It is a DirectUI page
  that Windows' driver prompt (pnpui.dll) builds before the dialog exists;
  it is now darkened like a Control Panel page.

## [0.17.7] — 2026-12-05

### Fixed
- **Chrome, Edge, Brave and other Chromium browsers:** the boxes of their
  Open / Save As dialogs ("Path does not exist", "Confirm Save As", "File
  not found"…) stayed light. Chromium shows those dialogs from a separate
  helper process (`--type=utility --utility-sub-type=chrome.mojom.UtilWin`),
  and the mod skipped every helper process. That one helper is now included
  (with "dark dialogs in every program" on, or the browser on the custom
  inclusion list); renderers, GPU and the other helpers are still skipped.

## [0.17.6] — 2026-12-04

### Security
- System DLLs the mod loads on demand (`uxtheme.dll`, `user32.dll`) are now
  always taken from System32, never from a program's own folder (an installer
  started from Downloads could otherwise pick up a planted copy).
- Setup: a Windhawk installer downloaded as a fallback (when winget is not
  available) is checked against its published SHA-256 and its signature
  before it runs, from a new private folder instead of a fixed file name in
  TEMP. Compiler logs also go to a private folder.

## [0.17.5] — 2026-12-02

### Added
- **Dark Windows dialogs in every program** (opt-in): Setup asks on a fresh
  install (`-AllPrograms yes|no` for silent installs) and puts `*` on the
  mod's custom process inclusion list. Message boxes, "Save changes?" and
  "Confirm Save As" boxes, pickers and Properties windows of any program turn
  dark; the programs' own windows are left alone.

### Changed
- With `*`: installers still follow "Redesign installers"; services,
  AppContainer, win32k-lockdown and Chromium/Electron/WebView2 helper
  processes are skipped; a program's own preferred light/dark mode is kept.
- Lower start-up cost per program (no theme scan when a program has no window
  yet; GDI+ starts with the first dialog): about 5–17 ms in a typical app.

## [0.17.4] — 2026-12-02

### Fixed
- Programs added by hand to the mod's custom inclusion list now get dark
  Windows dialogs (task dialogs such as "Confirm Save As", message boxes,
  pickers), not only scroll bars and menus.

## [0.17.3] — 2026-11-23

### Fixed
- Installer redesign: a list placed in the redesigned layout scrolls its
  selected row into view (Everything's language list).

## [0.17.2] — 2026-11-23

### Added
- Installer redesign: MSI "Custom Setup" page, Inno Setup's "Select Setup
  Install Mode" box as cards, the app's own icon on Inno uninstallers.

### Fixed
- Empty NSIS drop-downs, MSI Next after Cancel → No, high idle CPU on NSIS
  pages with real drop-downs, headings of app questions.

## [0.17.0] — 2026-11-22

### Fixed
- The mod now loads into real Inno Setup uninstallers (both processes), WiX
  Burn's elevated clean room and Everything's own uninstaller.
- Message boxes keep Windows' keyboard focus; installer windows stay on the
  work area; progress bars no longer repaint on Windows' glow timer.

## [0.16.0] — 2026-11-21

### Added
- Installer redesign for Windows Installer (MSI) and WiX Burn; installer side
  artwork; Components pages on the redesigned layout.
- Hover fades for combo boxes and text fields.

## [0.15.0] — 2026-11-20

### Added
- Buttons, check boxes and radio buttons cross-fade with Windows' own
  timings; Windows 11–style scroll bars (thin at rest, pill and arrows on
  hover); Inno Setup uninstall progress in the redesign.

## [0.14.0] — 2026-11-18

### Added
- Installer redesign: Inno Setup adapter, compact installer message boxes,
  language boxes and the NSIS loading splash.

### Fixed
- Button colour flip right before a window closes; UAC prompt showed blue for
  its first frame.

## [0.13.0] — 2026-11-18

### Added
- Dark fallback look for every installer that is not redesigned.

## [0.12.x] — 2026-11-17/18

### Added
- Optional installer redesign (NSIS), setting *Installers → Redesign
  installers*, off by default.

### Fixed
- Drop-down field flash on close, stuck hover look on default buttons,
  drop-down open/close animation, white Programs and Features list on open,
  missing details-bar icons.

## [0.11.x] — 2026-11-14/15

### Fixed
- Computer Management / Performance Monitor crash (subclass on top of MMC's
  own), crashes when the mod unloaded under an open modal dialog, GDI leak in
  Programs and Features, drop-down and button glitches, Ease of Access black
  boxes and scroll smear, BitLocker wizard across reloads.

## [0.10.x] — 2026-11-08/12

### Added
- Programs and Features as a dark table, a fully redrawn calendar, the
  BitLocker wizard, accent colour on the UAC prompt (optional).

### Fixed
- The desktop wallpaper was painted over when Explorer started with the mod on.

### Changed
- The mod loads only into Windows' own tools (a named list) instead of every
  program.

## [0.1.0 – 0.9.9] — 2026-10-31 to 2026-11-04

- First versions: DefDlgProc hook and the Run box, the design system on all
  standard controls, live accent colour, theme substitution, task dialogs and
  wizards, Control Panel pages, MMC and WinForms consoles, custom scroll bars,
  dark menus and the Setup script.

[0.17.6]: https://github.com/Bilal-ALi69/dark-legacy-dialogs/releases/tag/v0.17.6
