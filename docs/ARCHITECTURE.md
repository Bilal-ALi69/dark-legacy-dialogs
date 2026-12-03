# Architecture

Dark Legacy Dialogs is a single [Windhawk](https://windhawk.net) mod,
`setup-files/dark-dialogs.wh.cpp`. Windhawk injects it into the programs on
its inclusion list and the mod hooks Win32 functions in memory. Nothing on
disk is changed; disabling the mod reverts every window live.

## Where it loads

| Kind of process | What it gets |
| --- | --- |
| Windows' own tools (the `@include` list: Explorer, rundll32, mmc, regedit, control, dllhost, msconfig, … `SystemProperties*.exe`) | Full styling: dialogs, Control Panel pages, classic app windows, scroll bars, menus |
| Programs on the user's custom inclusion list (or `*` = every program) | Dialogs only: Windows' own dialogs (message boxes, task dialogs, pickers, property sheets), scroll bars and menus. The program's own windows are never touched |
| Installers (`*setup*.exe`, Inno `*.tmp`, NSIS `Un.exe`, msiexec, …) with *Redesign installers* on | The installer redesign (`namespace Inst`) plus the dialog code as a fallback |
| `consent.exe` (UAC prompt), only if allowed in Windhawk | One XAML brush recoloured (`namespace Uac`); nothing else runs there |
| Anything else | `Wh_ModInit` returns `FALSE` and Windhawk unloads the mod at once |

With `*`, `IsNoDialogsProcess` skips session 0, service accounts,
AppContainer and win32k-lockdown processes and Chromium/Electron/WebView2
helper processes.

## How a dialog becomes dark

1. **Mark.** The `DefDlgProcW/A` hook sees every `#32770` dialog's messages.
   On `WM_INITDIALOG` the dialog is marked (window property) and its title bar
   switched to immersive dark mode (the caption keeps the accent colour).
2. **Theme.** Each child control goes through `ThemeControl`:
   `kControlRules` maps a class to one of Windows' own dark theme classes
   (`DarkMode_Explorer`, `DarkMode_CFD`, `DarkMode_ItemsView`) and
   `AllowDarkModeForWindow` is called.
3. **Custom paint.** Controls are subclassed with the mod's painters
   (GDI+, anti-aliased, double-buffered): rounded buttons and fields, pill
   selections, segmented tabs, group boxes, sliders, progress bars, the
   calendar and the clock. The default procedure's own drawing is swallowed
   so nothing flashes light.
4. **Answer colours.** `WM_CTLCOLOR*` returns the dark brushes and light text.
5. **Swap at paint time.** While a dark paint is in progress (thread-local
   depth counters), GDI and uxtheme hooks swap light fills, pictures, text
   colours and theme colours for dark ones.
6. **Revert.** A private registered message re-applies or reverts a window on
   its own thread. On unload every subclass, property, wrapped timer and
   event hook is removed (`RemoveAllSubclasses`, `RestoreWrappedTimers`), and
   the DLL stays loaded while any thread is still inside its code
   (`KeepLoadedWhileInUse`).

## Hooked functions

| Function | DLL | Why |
| --- | --- | --- |
| `DefDlgProcW`, `DefDlgProcA` | user32 | The core: every dialog's window procedure |
| `CreateWindowExW/A`, `SetTimer`, `EndPaint`, `AnimateWindow` | user32 | Late controls and app frames, self-painted control timers, drop-down animation |
| `GetSysColor(Brush)`, `FillRect`, `DrawEdge`, `FrameRect` | user32 | System colours and light fills during dark paints |
| `PatBlt`, `ExtTextOutW`, `Rectangle`, `BitBlt`, `StretchBlt`, `GdiGradientFill`, `GdiTransparentBlt`, `GdiAlphaBlend`, `SetTextColor`, `SetDCBrushColor` | gdi32 / gdi32full | White backgrounds, pictures and banners, gradients, text colours |
| `GdipFillRectangle`, `GdipDrawLine` | gdiplus | Light GDI+ fills in dark paints |
| `OpenThemeData(ForDpi/Ex)`, `OpenNcThemeData` | uxtheme | Theme substitution: a class is swapped for Windows' own `DarkMode_*` variant |
| `DrawThemeBackground(Ex)`, `GetThemeColor`, `DrawThemeText(Ex)` | uxtheme | Scroll bars, selection pills, classes without a dark variant |
| `DwmExtendFrameIntoClientArea`, `DwmSetWindowAttribute` | dwmapi | Glass windows; the UAC prompt's first frame |
| DirectUI window procedure | duser | Control Panel pages and standalone DirectUI windows (they can't be subclassed) |

All hooks are gated: outside an active dark context they call the original
function directly.

## Code map (by section, top to bottom)

| Section | Key symbols |
| --- | --- |
| Header, readme, settings | `@include` list, `@compilerOptions`, settings block |
| Design constants | `kDialogBg`, `kControlBg`, `kText`, button/scroll-bar/tab colours, radii |
| Undocumented uxtheme | `namespace UxDark`: `SetPreferredAppMode`, `AllowDarkModeForWindow` |
| Helpers and dark contexts | `ReadSystemDark`, `RefreshAccentColor`, `ShouldPaintDark`, `InDarkContext` |
| Drawing toolkit | `InitDrawing`, `EnsureDrawing`, `BackdropColor`, `PrintParentBackdrop` |
| Subclass registry | `SetSubclass`, `IsSubclassedByMmc`, `RemoveAllSubclasses` |
| Control painters | `ButtonSubclassProc`, `EditSubclassProc`, `ComboSubclassProc`, `DropdownSubclassProc`, `TabSubclassProc`, `TrackbarSubclassProc`, `PaintMonthCal`, … |
| `ThemeControl` | the per-class dispatcher |
| Dialogs and app windows | `ApplyTitleBar`, `SurfaceSubclassProc`, `AppFrameSubclassProc`, menu bar painting |
| Control Panel pages | `DuiWndProc_Hook`, `PageListSubclassProc` (Programs and Features table) |
| Dialog messages | `HandleDialogMessage`, `DefDlgProcW_Hook` |
| GDI / uxtheme hooks | `FillRect_Hook`, `BitBlt_Hook`, `DrawThemeBackground_Hook`, `DarkThemeClassFor`, … |
| Process gating and install | `kFullStylingProcesses`, `IsInUsersOwnIncludeList`, `IsNoDialogsProcess`, `InstallHooks`, `Activate`, `Deactivate` |
| UAC prompt | `namespace Uac` |
| Installer redesign | `namespace Inst` (renderer: Direct2D/DirectWrite overlay), adapters `Inno`, `Msi`, `Burn`, NSIS |
| Windhawk entry points | `Wh_ModInit`, `Wh_ModAfterInit`, `Wh_ModSettingsChanged`, `Wh_ModBeforeUninit`, `Wh_ModUninit` |

## Lessons that shaped the design

- **Hook `DefDlgProc`, not dialog creation.** Dialog APIs bypass the exported
  `CreateWindowExW` internally.
- **DirectUI windows can't be subclassed**: DUser replaces the window
  procedure and never calls earlier subclasses, so the DUser procedure itself
  is hooked.
- **Theme handles are shared process-wide.** Colours are only flipped inside
  a dark context on the current thread.
- **Unknown `DarkMode_*` class names silently fall back to light.** The list
  of dark variants is taken from Windows 11's `aero.msstyles`.
- **The desktop has the same window shape as Programs and Features' list**
  (`SHELLDLL_DefView > SysListView32`), so `IsDesktopWindow` guards every
  entry point.
- **Never leave a frame of the mod on a stack under a modal loop without a
  plan for unload**: hooks tail-call the original where no work follows, and
  unload waits until no thread is inside the mod's code.
