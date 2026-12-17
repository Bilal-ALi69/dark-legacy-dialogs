// ==WindhawkMod==
// @id              dark-legacy-dialogs
// @name            Dark Legacy Dialogs
// @description     Dark mode for the parts of Windows 11 that ignore it: classic dialogs, Control Panel pages, MMC consoles and the old tools. Optional: a Windows 11 redesign of installer windows (NSIS, Inno Setup, MSI, WiX Burn)
// @version         0.17.8
// @author          Bilal
// @include         explorer.exe
// @include         notepad.exe
// @include         mmc.exe
// @include         regedit.exe
// @include         rundll32.exe
// @include         control.exe
// @include         dllhost.exe
// @include         msconfig.exe
// @include         charmap.exe
// @include         odbcad32.exe
// @include         winver.exe
// @include         colorcpl.exe
// @include         UserAccountControlSettings.exe
// @include         OptionalFeatures.exe
// @include         msinfo32.exe
// @include         perfmon.exe
// @include         dfrgui.exe
// @include         cleanmgr.exe
// @include         iscsicpl.exe
// @include         MdSched.exe
// @include         RecoveryDrive.exe
// @include         recdisc.exe
// @include         rstrui.exe
// @include         sdclt.exe
// @include         WFS.exe
// @include         WorkFolders.exe
// @include         credwiz.exe
// @include         Netplwiz.exe
// @include         rekeywiz.exe
// @include         iexpress.exe
// @include         eudcedit.exe
// @include         fsquirt.exe
// @include         msdt.exe
// @include         EaseOfAccessDialog.exe
// @include         mblctr.exe
// @include         cttune.exe
// @include         dccw.exe
// @include         DpiScaling.exe
// @include         tabcal.exe
// @include         SndVol.exe
// @include         printui.exe
// @include         dxdiag.exe
// @include         mstsc.exe
// @include         wiaacmgr.exe
// @include         lpksetup.exe
// @include         DevicePairingWizard.exe
// @include         hdwwiz.exe
// @include         verifiergui.exe
// @include         shrpubw.exe
// @include         sigverif.exe
// @include         fontview.exe
// @include         ComputerDefaults.exe
// @include         SystemSettingsAdminFlows.exe
// @include         rasphone.exe
// @include         xpsrchvw.exe
// @include         wscript.exe
// @include         msiexec.exe
// @include         BitLockerWizard.exe
// @include         BitLockerWizardElev.exe
// @include         FXSCOVER.exe
// @include         WerCon.exe
// @include         CompMgmtLauncher.exe
// @include         SystemProperties*.exe
// @include         *setup*.exe
// @include         *install*.exe
// @include         *uninst*.exe
// @include         unins*.exe
// @include         Un.exe
// @include         Un_?.exe
// @include         Au_.exe
// @include         *.tmp
// @include         *\Downloads\*.exe
// @include         *\AppData\Local\Temp\*.exe
// @include         *\Windows\Temp\*\.cr\*.exe
// @include         *\Windows\SystemTemp\*.exe
// @include         *\Package Cache\*.exe
// @include         oalinst.exe
// @include         Everything.exe
// @include         consent.exe
// @compilerOptions -ldwmapi -luxtheme -ladvapi32 -lgdi32 -lcomctl32 -lgdiplus -lole32 -loleaut32 -luuid -lruntimeobject
// ==/WindhawkMod==

// ==WindhawkModReadme==
/*
# Dark Legacy Dialogs

Old-school Win32 dialogs (Run box, Properties windows, regedit's Find box,
MMC property pages...) ignore Windows dark mode. This mod restyles them at
runtime: dark title bar, dark background, light text, and dark themes for the
standard controls (buttons, edits, combo boxes, list views, tree views,
scroll bars).

Covers classic dialogs and property sheets, task dialogs ("Do you really
want to...?" boxes with blue headings), Aero wizards (Update Drivers, the
Sharing wizard), message boxes, the Font/Color/Open pickers, and Explorer
views embedded in dialogs (Previous Versions). Unknown custom controls get
dark system colors and dark scroll bars. Buttons keep their UAC shield.

Classic app windows (Registry Editor, Device Manager and other MMC consoles)
get a dark title bar, menu bar, tree, list, toolbar and status bar too. This
can be turned off in the settings.

Control Panel pages inside Explorer (Control Panel Home, Power Options,
Network and Sharing Center, User Accounts, System, Programs and Features...)
get a dark background with light text and light-blue links. A Control Panel
window that was already open when the mod loaded switches after it navigates
(or reopen it). The tools Control Panel opens (System Properties, Color
Management, Windows Features, System Information, Disk Cleanup...) are
included too. Can be turned off in the settings.

Also covered: MMC 3.0 / .NET WinForms consoles (Event Viewer, Task
Scheduler and their dialogs), embedded web pages in MMC (Performance
Monitor), custom controls drawn with system colors (Volume Mixer), picture
banners (Remote Desktop Connection), glass windows (Mobility Center), MDI
buttons, calendars and date pickers, and the analog clock (Date and Time)
drawn in the same design. Drop-down lists open as rounded menus that stay
on screen, and window and right-click menus are dark in these programs.

**Scroll bars:** every classic scroll bar in the programs the mod loads
into gets one custom design while dark mode is on: a quiet dark track, a
rounded pill thumb that brightens on hover and turns accent-colored while
dragged, and small chevron arrows.

**Where it loads:** Explorer and Windows' own classic tools (the @include
list above). The desktop (wallpaper, icons) and the taskbar are never
touched. A program added by hand under Advanced > custom process inclusion
list (for example `WhatsApp.Root.exe`, or `*` for every program: Setup
offers that) gets dark Windows dialogs (message boxes, "Confirm Save As",
"Save changes?" boxes, Open/Save pickers' boxes, Font/Color pickers,
Properties), scroll bars and menus; its own windows stay as they are, and
a program that picked its own light or dark look keeps it. With `*`,
installers still follow "Redesign installers", and services, sandboxed
and browser helper processes are skipped. The list also names programs
that look like installers (`*setup*.exe`, `*install*.exe`, Inno Setup's
`unins000.exe` and its `.tmp` engine copies, programs started from Downloads
or Temp, Everything's own uninstaller...): there the mod only checks whether the program
is an installer and whether "Redesign installers" is on, and otherwise
unloads at once.

## Optional: Redesign installers

Turn it on in the mod's **Settings** tab: **Installers > Redesign installers**
(off by default). Installer windows made with **NSIS**, **Inno Setup**,
**Windows Installer (MSI)** and **WiX Burn** (its standard look), also their
uninstallers, then get a
Windows 11 design: a title bar in your accent colour, the app's own icon
with a soft glow, clear headings ("Installing Nova"), Windows 11 buttons,
check boxes and progress bar with smooth animations, the current file and an
estimate of the time left, and (NSIS) a "Show details" panel. All look the
same page for page; their small boxes ("Exit Setup?", "... is running", the
language selection, NSIS's loading window, Windows Installer's "Please wait"
box) share one compact look; "Change / Repair / Remove" and Inno's "Install
for all users / for me only" become cards; MSI's "Custom Setup" page and
Everything's own installer get the same design. An
installer's own tall side picture fills the left column (the app's icon on
top, unless the picture shows its logo; stock framework pictures left out).

It only changes how the window **looks**. Every button, check box, path and
option is the installer's own and does exactly what it always did: no
automatic clicks, no changed paths, no skipped pages. Pages it can't redraw
cleanly (some pages an installer adds itself) keep their own layout in the dark
style. If anything about a window is unexpected, it steps back and shows the
installer's own window. Keyboard use (Tab, Enter, Esc, Space, Alt+letter)
is unchanged. Follows Windows' "Animation effects" setting and your accent
colour live.

Good to know: an installer that is already open when you switch the setting
(or update the mod) goes back to its own look and gets the redesign the next
time it is started. Other installers (custom ones, other bootstrapper
looks) are not redesigned but get the dark look: dark windows, Windows 11 buttons,
fields, check boxes and progress bars (also their Delphi controls), dark
message boxes and Browse for Folder, no white header pictures.
electron-builder one-click installers get the redesigned progress window.

**UAC prompt accent (experimental, optional):** the blue of the admin
prompt (the highlighted button, the links) is fixed in Windows, not your
accent. Only if you add `consent.exe` to Windhawk's own process inclusion
list (Windhawk > Settings > Advanced) does the mod load there, and then,
with "Accent color on the UAC prompt" on, it gives those parts your accent
(or the color you enter as #RRGGBB), keeping text readable. The yellow and
red warning bands are never changed, no button does anything different, and
the prompt is not made dark (it runs on the secure desktop: out of scope).
If anything about the prompt is unexpected, the mod does nothing there. To
switch it off without admin rights, run
`reg add HKCU\Software\DarkLegacyDialogs /v UacAccentOff /t REG_DWORD /d 1 /f`
(or start Windows in Safe Mode, where Windhawk does not load at all).

- Follows the system **Apps** dark/light setting and the accent color live,
  also for windows that are open while you switch. Light mode = untouched.
  High Contrast on = the mod stands back completely.
- Never patches system files. Disable the mod and everything reverts.
- Dialogs of other programs: add them under the mod's Advanced settings
  (custom process inclusion list), or `*` for every program.

**Tested on:** Windows 11 build 26300, 64-bit, at 100% and 125% display
scaling. 150% and larger are untested (the test screen doesn't offer
them). Other Windows 11 builds should work; Windows 10 is untested. The
dark theme classes it borrows come from Windows 11's own aero.msstyles.

**Known limitations**
- Windows' own dark title bar is kept as it is (with your accent color if
  "Show accent color on title bars" is on).
- Programs with their own UI engines (browsers, Electron, WinUI/XAML apps,
  Java, games) are not touched, except for their right-click menus.
- Settings pages of the Settings app are already dark and are not touched.
- Some pictures drawn by Windows itself stay as they are (program icons,
  the mouse picture in Mouse Properties).
- Control Panel pages and DirectUI wizards that were open before the mod
  was first turned on switch to dark when they navigate or are reopened.
- While a long Control Panel page scrolls, Windows itself shows a frame or
  two of mixed content (the same without the mod); it always ends clean.
- Turned off or updated while a dialog opened from one of its windows is
  still open, that program keeps the old copy until the dialog closes (and
  stays in Windows' own look if the mod is turned back on meanwhile, until
  it restarts).
- MMC consoles' main tree and list show Windows' own dark selection (MMC
  manages those windows itself); Resource Monitor's "select all" header
  check box stays Windows' white box.
- Elevated windows that block screen capture (User Account Control
  settings) were checked by eye only.

**Out of scope:** the UAC prompt's own dark mode (secure desktop), the
sign-in screen, and programs that are not Windows' own tools.
*/
// ==/WindhawkModReadme==

// ==WindhawkModSettings==
/*
- enabled: true
  $name: Enabled
  $description: Turn the dark styling on/off without uninstalling the mod
- appWindows: true
  $name: Dark app windows
  $description: Also darken the title bar, menu bar, tree, list, toolbar and status bar of classic app windows (Registry Editor, Device Manager and other MMC consoles)
- customScrollbars: true
  $name: Custom scroll bars
  $description: Draw every scroll bar in the mod's dark design while dark mode is on
- controlPanel: true
  $name: Dark Control Panel
  $description: Also darken the Control Panel pages shown inside Explorer windows (Power Options, Network and Sharing Center, User Accounts...)
- uacAccent: true
  $name: Accent color on the UAC prompt
  $description: Use your accent color for the blue parts of the admin (UAC) prompt - the band of verified programs, the highlighted button and the links. The yellow and red warning bands are never changed. Does nothing if anything about the prompt is unexpected
- uacCustomColor: ""
  $name: UAC prompt color
  $description: Leave empty to use your accent color, or enter a color as #RRGGBB
- excludedProcesses: [""]
  $name: Excluded processes
  $description: Process file names (for example notepad.exe) where the mod does nothing
- installers:
  - redesign: false
    $name: Redesign installers
    $description: Optional. Gives installer windows (NSIS, Inno Setup, Windows Installer (MSI) and WiX Burn setups and uninstallers) a new Windows 11 look with your accent colour, the app's own icon and smooth animations. It only changes how they look - every button, path and option does exactly what the installer itself does. Pages it can't redraw cleanly keep their own layout in the dark style. Off = installers are left alone and the mod unloads from every program it doesn't style. An installer that is already open picks up a change the next time it starts
  $name: Installers
  $description: Optional redesign of installer windows (separate from the dark legacy dialogs above, which are always on)
*/
// ==/WindhawkModSettings==

// ---------------------------------------------------------------------------
// HOW THIS WORKS (short version)
//
// Every standard dialog window (class "#32770") uses user32's DefDlgProcW
// (or DefDlgProcA) as its window procedure. That means EVERY message a dialog
// gets goes through that one function. So instead of hooking all the
// different ways a dialog can be created (CreateDialogParam, DialogBoxParam,
// the Indirect variants, MessageBox, PropertySheet...), we hook DefDlgProc
// itself. Then:
//
//   WM_INITDIALOG   -> the dialog and its child controls now exist, so we
//                      mark the dialog as "ours" and apply dark themes.
//   WM_CTLCOLOR*    -> controls ask their parent "what colors do I use?"
//                      We answer with dark background + light text.
//   WM_SETTINGCHANGE-> user flipped dark/light mode; re-apply or revert.
//
// Controls that we draw ourselves are subclassed (SetSubclass), and every
// subclass is recorded so that the unload takes all of them off again
// (RemoveAllSubclasses). See KeepLoadedWhileInUse for windows that are inside
// our code (a modal loop) when the mod unloads.
//
// Bookkeeping uses window properties (SetProp/GetProp): little named tags we
// stick on windows so we remember what we changed and can undo exactly that.
// ---------------------------------------------------------------------------

#include <windows.h>
#include <commctrl.h>
#include <dwmapi.h>
#include <uxtheme.h>
#include <vssym32.h>
#include <wchar.h>
#include <windhawk_utils.h>
#include <gdiplus.h>
#include <shlobj.h>
#include <shobjidl.h>

#include <algorithm>
#include <mshtml.h>
#include <cmath>
#include <atomic>
#include <mutex>
#include <string>
#include <utility>
#include <vector>

// XAML types, used only for the UAC prompt (see namespace Uac).
#undef GetCurrentTime
#include <winrt/base.h>
#include <winrt/Windows.Foundation.h>
#include <winrt/Windows.Foundation.Collections.h>
#include <winrt/Windows.UI.h>
#include <winrt/Windows.UI.Xaml.h>
#include <winrt/Windows.UI.Xaml.Media.h>
#include <winrt/Windows.UI.Xaml.Input.h>
#include <winrt/Windows.UI.Xaml.Controls.h>
#include <winrt/Windows.UI.Xaml.Shapes.h>
#include <winrt/Windows.UI.Xaml.Media.Animation.h>
#include <sddl.h>
#include <tlhelp32.h>

// Installer redesign only (namespace Inst). Direct2D and DirectWrite are
// loaded at run time, only in installers: no import of d2d1/dwrite.
#include <d2d1.h>
#include <d2d1_1.h>
#include <dwrite.h>
#include <dwrite_1.h>
#include <richedit.h>

// ---------------------------------------------------------------------------
// Design language: macOS-style dark. Soft rounded shapes, no light outlines,
// generous spacing, the user's accent color for the important bits (default
// button, highlighted item, focus ring). Tweak the look here.
// ---------------------------------------------------------------------------
constexpr COLORREF kDialogBg = RGB(32, 32, 32);      // dialog background
constexpr COLORREF kControlBg = RGB(43, 43, 45);     // inside of text fields and lists
constexpr COLORREF kFieldBorder = RGB(58, 58, 62);   // very subtle field edge
constexpr COLORREF kFieldBorderHot = RGB(96, 96, 102);  // field edge under the mouse (Round 5 hover fade)
constexpr COLORREF kText = RGB(255, 255, 255);       // normal text
constexpr COLORREF kDisabledText = RGB(118, 118, 122);
constexpr COLORREF kDisabledBg = RGB(44, 44, 47);

// Push buttons (the default button uses the accent color instead).
constexpr COLORREF kButtonBg = RGB(66, 66, 70);
constexpr COLORREF kButtonHot = RGB(76, 76, 80);
constexpr COLORREF kButtonPressed = RGB(54, 54, 58);

// Checkboxes / radio buttons when off.
constexpr COLORREF kCheckOff = RGB(52, 52, 56);
constexpr COLORREF kCheckEdge = RGB(86, 86, 90);

// Group boxes, separators, tab panels: one soft edge color.
constexpr COLORREF kGroupEdge = RGB(60, 60, 64);
constexpr COLORREF kSecondaryText = RGB(200, 200, 205);  // group titles, other tabs

// Tabs as a macOS segmented control.
constexpr COLORREF kTabStrip = RGB(44, 44, 47);
constexpr COLORREF kTabSelected = RGB(82, 82, 87);
constexpr COLORREF kTabHot = RGB(58, 58, 62);

// Lists: selection pill when the list doesn't have focus, and hover pill.
constexpr COLORREF kUnfocusedSelection = RGB(70, 70, 74);
constexpr COLORREF kListHot = RGB(56, 56, 60);
constexpr int kListItemHeight = 22;  // normal list boxes, px at 100% scale

// Progress bars and sliders.
constexpr COLORREF kTrackBg = RGB(62, 62, 66);
constexpr COLORREF kKnob = RGB(236, 236, 240);
constexpr COLORREF kTickColor = RGB(96, 96, 100);
constexpr COLORREF kErrorColor = RGB(232, 72, 85);
constexpr COLORREF kPausedColor = RGB(232, 180, 40);

constexpr int kControlRadius = 6;  // buttons
constexpr int kFieldRadius = 5;    // text fields and combo boxes

// Installer redesign (namespace Inst, near the end). In an installer process
// the dialog code below is the fallback look for what the redesign leaves
// alone, with Windows 11's 4px corners (the installer design tokens).
bool g_instProcess = false;
bool g_instGeneric = false;  // an installer no adapter knows: only the fallback look
constexpr wchar_t kPropInstFrame[] = L"WhInst.Frame";  // its title bar belongs to the redesign
constexpr wchar_t kInstOverlayClass[] = L"WhInstOverlay";
inline int ControlRadius() {
    return g_instProcess ? 4 : kControlRadius;
}
inline int FieldRadius() {
    return g_instProcess ? 4 : kFieldRadius;
}

// Dropdown lists (the list that opens under a combo box), like macOS menus.
constexpr COLORREF kPopupBg = RGB(44, 44, 46);      // flyout background, lifted off the dialog
constexpr COLORREF kPopupBorder = RGB(74, 74, 78);  // soft window border (drawn by DWM)
constexpr int kPopupItemHeight = 26;                // px at 100% scale
constexpr int kPopupPillInset = 5;                  // gap between pill and list edge
constexpr int kPopupPillRadius = 5;                 // pill corner roundness
constexpr int kPopupPadding = 5;                    // space above first/below last item
constexpr int kPopupGap = 4;                        // space between field and dropdown

// DWM attributes. Defined as our own constants because some SDK headers have
// them as enum values and others don't have them at all.
constexpr DWORD kDwmUseImmersiveDarkMode = 20;  // DWMWA_USE_IMMERSIVE_DARK_MODE
constexpr DWORD kDwmCornerPreference = 33;      // DWMWA_WINDOW_CORNER_PREFERENCE
constexpr DWORD kDwmBorderColor = 34;           // DWMWA_BORDER_COLOR
constexpr DWORD kDwmCaptionColor = 35;          // DWMWA_CAPTION_COLOR
constexpr DWORD kDwmTextColor = 36;             // DWMWA_TEXT_COLOR
constexpr COLORREF kDwmColorDefault = 0xFFFFFFFF;  // DWMWA_COLOR_DEFAULT
constexpr int kDwmCornerDefault = 0;            // DWMWCP_DEFAULT
constexpr int kDwmCornerRound = 2;              // DWMWCP_ROUND (~8px, softer)

// Window property names (our "tags").
constexpr wchar_t kPropDialog[] = L"WhDarkDlg.Dialog";    // dialog is handled by us
constexpr wchar_t kPropDark[] = L"WhDarkDlg.Dark";        // dialog frame currently dark
constexpr wchar_t kPropControl[] = L"WhDarkDlg.Control";  // control has our dark theme
constexpr wchar_t kPropItemHeight[] = L"WhDarkDlg.ItemH";  // combo's original item height + 1
constexpr wchar_t kPropDropdown[] = L"WhDarkDlg.Dropdown";  // a combo's list in our popup design
constexpr wchar_t kPropShield[] = L"WhDarkDlg.Shield";     // button asked for the UAC shield
constexpr wchar_t kPropRealDefault[] = L"WhDarkDlg.RealDef";  // default button by itself, not by focus
constexpr wchar_t kPropCtlColorParent[] = L"WhDarkDlg.CtlParent";  // answers WM_CTLCOLOR* for us
LRESULT CALLBACK CtlColorSubclassProc(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam,
                                      DWORD_PTR refData);

// Value our refresh message returns so the sender knows our hook handled it.
constexpr LRESULT kRefreshHandled = 0x0DA4C;

// ---------------------------------------------------------------------------
// Global state
// ---------------------------------------------------------------------------
std::atomic<bool> g_active{false};  // enabled in settings AND process not excluded
std::atomic<bool> g_isDark{false};  // system "apps" theme is dark
HBRUSH g_dialogBrush = nullptr;
HBRUSH g_controlBrush = nullptr;
UINT g_refreshMsg = 0;  // private message: "re-apply (wParam=1) / revert (wParam=0)"

// ===========================================================================
// Undocumented uxtheme.dll functions  (RISKY PART)
//
// These are exported by ordinal only (no name) and aren't officially
// documented. They've been stable since Windows 10 1903 (build 18362), and
// every Windows 11 build is newer than that, but Microsoft could change them.
// So: we only load them on build >= 18362, we check every pointer for null,
// and the mod still works (just a bit less dark: scrollbars/context menus)
// if they're missing.
// ===========================================================================
extern bool g_dialogsOnly;  // with the process checks: a program added by hand

namespace UxDark {

// uxtheme ordinal 135: SetPreferredAppMode(mode) -> previous mode
// Modes: 0 = Default, 1 = AllowDark (follow system), 2 = ForceDark, 3 = ForceLight
using SetPreferredAppMode_t = int(WINAPI*)(int);
// ordinal 133: AllowDarkModeForWindow(hwnd, allow)
using AllowDarkModeForWindow_t = bool(WINAPI*)(HWND, bool);
// ordinal 104: RefreshImmersiveColorPolicyState()
// ordinal 136: FlushMenuThemes()
using VoidFn_t = void(WINAPI*)();

constexpr int kAppModeAllowDark = 1;

SetPreferredAppMode_t pSetPreferredAppMode = nullptr;
AllowDarkModeForWindow_t pAllowDarkModeForWindow = nullptr;
VoidFn_t pRefreshImmersiveColorPolicyState = nullptr;
VoidFn_t pFlushMenuThemes = nullptr;

int g_previousAppMode = -1;  // -1 = we haven't changed it

// GetVersionEx lies about the version, RtlGetVersion (ntdll) doesn't.
DWORD GetBuildNumber() {
    using RtlGetVersion_t = LONG(WINAPI*)(OSVERSIONINFOW*);
    HMODULE ntdll = GetModuleHandleW(L"ntdll.dll");
    if (!ntdll) {
        return 0;
    }
    auto rtlGetVersion = reinterpret_cast<RtlGetVersion_t>(
        reinterpret_cast<void*>(GetProcAddress(ntdll, "RtlGetVersion")));
    if (!rtlGetVersion) {
        return 0;
    }
    OSVERSIONINFOW info = {};
    info.dwOSVersionInfoSize = sizeof(info);
    if (rtlGetVersion(&info) != 0) {
        return 0;
    }
    return info.dwBuildNumber;
}

template <typename T>
T LoadOrdinal(HMODULE module, WORD ordinal) {
    return reinterpret_cast<T>(reinterpret_cast<void*>(
        GetProcAddress(module, MAKEINTRESOURCEA(ordinal))));
}

void Load() {
    DWORD build = GetBuildNumber();
    if (build < 18362) {
        Wh_Log(L"Build %lu too old for uxtheme dark ordinals, skipping them", build);
        return;
    }

    HMODULE uxtheme = GetModuleHandleW(L"uxtheme.dll");
    if (!uxtheme) {
        // System32 only: an installer started from Downloads must not pick up
        // a uxtheme.dll lying next to it.
        uxtheme = LoadLibraryExW(L"uxtheme.dll", nullptr, LOAD_LIBRARY_SEARCH_SYSTEM32);
    }
    if (!uxtheme) {
        return;
    }

    pRefreshImmersiveColorPolicyState = LoadOrdinal<VoidFn_t>(uxtheme, 104);
    pAllowDarkModeForWindow = LoadOrdinal<AllowDarkModeForWindow_t>(uxtheme, 133);
    pSetPreferredAppMode = LoadOrdinal<SetPreferredAppMode_t>(uxtheme, 135);
    pFlushMenuThemes = LoadOrdinal<VoidFn_t>(uxtheme, 136);

    Wh_Log(L"Build %lu, uxtheme ordinals: 104=%d 133=%d 135=%d 136=%d", build,
           pRefreshImmersiveColorPolicyState != nullptr, pAllowDarkModeForWindow != nullptr,
           pSetPreferredAppMode != nullptr, pFlushMenuThemes != nullptr);
}

void RefreshPolicy() {
    if (pRefreshImmersiveColorPolicyState) {
        pRefreshImmersiveColorPolicyState();
    }
    if (pFlushMenuThemes) {
        pFlushMenuThemes();
    }
}

// Tell uxtheme this whole process may use dark mode (scrollbars, context
// menus). "AllowDark" means "follow the system", so in light mode nothing
// changes. We remember the previous mode so we can put it back on unload.
void EnableForProcess() {
    if (!pSetPreferredAppMode || g_previousAppMode >= 0) {
        return;
    }
    int previous = pSetPreferredAppMode(kAppModeAllowDark);
    if (g_dialogsOnly && previous != 0 && previous != kAppModeAllowDark) {
        // A program added by hand (or "*") that picked its own look already
        // (forced light or dark: Chromium / Electron apps, light-only apps,
        // seen when the mod loads into a running program): its choice stays.
        pSetPreferredAppMode(previous);
        return;
    }
    g_previousAppMode = previous;
    RefreshPolicy();
}

void RestoreForProcess() {
    if (!pSetPreferredAppMode || g_previousAppMode < 0) {
        return;
    }
    pSetPreferredAppMode(g_previousAppMode);
    g_previousAppMode = -1;
    RefreshPolicy();
}

void AllowForWindow(HWND hwnd, bool allow) {
    if (pAllowDarkModeForWindow) {
        pAllowDarkModeForWindow(hwnd, allow);
    }
}

}  // namespace UxDark

// ===========================================================================
// Small helpers
// ===========================================================================

bool IsClass(HWND hwnd, const wchar_t* className) {
    wchar_t buffer[64];
    if (!GetClassNameW(hwnd, buffer, ARRAYSIZE(buffer))) {
        return false;
    }
    return _wcsicmp(buffer, className) == 0;
}

bool IsTopLevel(HWND hwnd) {
    return (GetWindowLongPtrW(hwnd, GWL_STYLE) & WS_CHILD) == 0;
}

// The desktop (wallpaper, icons) and the taskbar: never ours. Explorer's
// desktop is Progman or a top-level WorkerW holding SHELLDLL_DefView >
// SysListView32, the same shape as Programs and Features' list, and taking
// it for that list painted the wallpaper over in the page color (whenever
// Explorer started with the mod already on). Judged by the top-level
// window: a WorkerW INSIDE an Explorer window is its toolbar band, not this.
bool IsDesktopWindow(HWND hwnd) {
    if (!hwnd) {
        return false;
    }
    HWND root = GetAncestor(hwnd, GA_ROOT);
    if (!root) {
        root = hwnd;
    }
    if (root == GetShellWindow()) {
        return true;
    }
    wchar_t className[64];
    if (!GetClassNameW(root, className, ARRAYSIZE(className))) {
        return false;
    }
    for (const wchar_t* shell : {L"Progman", L"WorkerW", L"Shell_TrayWnd",
                                 L"Shell_SecondaryTrayWnd"}) {
        if (_wcsicmp(className, shell) == 0) {
            return true;
        }
    }
    return false;
}

bool HasProp(HWND hwnd, const wchar_t* name) {
    return GetPropW(hwnd, name) != nullptr;
}

void SetFlagProp(HWND hwnd, const wchar_t* name, bool on) {
    if (on) {
        SetPropW(hwnd, name, reinterpret_cast<HANDLE>(1));
    } else {
        RemovePropW(hwnd, name);
    }
}

// Reads HKCU\...\Themes\Personalize\AppsUseLightTheme. 0 = dark.
// This is the same switch as Settings > Personalization > Colors > "app mode".
bool ReadSystemDark() {
    // High Contrast is its own color scheme, chosen for legibility: the mod
    // stands back completely while it is on.
    HIGHCONTRASTW contrast = {};
    contrast.cbSize = sizeof(contrast);
    if (SystemParametersInfoW(SPI_GETHIGHCONTRAST, sizeof(contrast), &contrast, 0) &&
        (contrast.dwFlags & HCF_HIGHCONTRASTON)) {
        return false;
    }
    DWORD value = 1;
    DWORD size = sizeof(value);
    LSTATUS status = RegGetValueW(
        HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
        L"AppsUseLightTheme", RRF_RT_REG_DWORD, nullptr, &value, &size);
    return status == ERROR_SUCCESS && value == 0;
}

// The user's Windows accent color (gold on Bilal's PC). Stored in the
// registry as 0xAABBGGRR, which is the same byte order as COLORREF.
std::atomic<COLORREF> g_accentColor{RGB(0, 120, 215)};

void UpdateSelectionBrush();  // defined further down, next to the edit code

void RefreshAccentColor() {
    DWORD value = 0;
    DWORD size = sizeof(value);
    if (RegGetValueW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\DWM", L"AccentColor",
                     RRF_RT_REG_DWORD, nullptr, &value, &size) != ERROR_SUCCESS) {
        return;
    }
    COLORREF accent = value & 0x00FFFFFF;
    if (g_accentColor.exchange(accent) != accent) {
        UpdateSelectionBrush();
    }
}

// Re-reads the system setting. If it changed, poke uxtheme so menus etc. update.
void RefreshDarkState() {
    bool now = ReadSystemDark();
    if (g_isDark.exchange(now) != now) {
        UxDark::RefreshPolicy();
    }
    RefreshAccentColor();
}

// Explorer parts embedded in a dialog: the modern file picker's file list,
// navigation pane, address bar and toolbar (DUIViewWndClassName, WorkerW
// with its ReBar). Windows already draws those dark by itself, and they are
// built from controls used in unusual ways (the address bar is a progress bar
// underneath), so our restyling only breaks them. We leave them alone.
bool IsInsideExplorerChrome(HWND hwnd) {
    for (HWND w = hwnd; w; w = GetParent(w)) {
        wchar_t className[64];
        if (!GetClassNameW(w, className, ARRAYSIZE(className))) {
            return false;
        }
        if (_wcsicmp(className, L"#32770") == 0) {
            return false;  // reached the dialog
        }
        if (_wcsicmp(className, L"DUIViewWndClassName") == 0 ||
            _wcsicmp(className, L"WorkerW") == 0 ||
            _wcsicmp(className, L"ReBarWindow32") == 0) {
            return true;
        }
        if (!(GetWindowLongPtrW(w, GWL_STYLE) & WS_CHILD)) {
            return false;
        }
    }
    return false;
}

// Only dialogs that are top-level, or that live inside a top-level dialog
// (like property sheet pages). A dialog embedded inside a normal app window
// would look weird going dark on its own, so we skip those.
bool IsEligibleDialog(HWND dialog) {
    HWND root = GetAncestor(dialog, GA_ROOT);
    if (!root || root == dialog) {
        return true;
    }
    // NativeHWNDHost = the DirectUI frame of Aero wizards (Update Drivers,
    // the Sharing wizard...). Its pages are normal dialogs inside it.
    return IsClass(root, L"#32770") || IsClass(root, L"NativeHWNDHost");
}

// Should this dialog answer WM_CTLCOLOR* with dark colors right now?
bool ShouldPaintDark(HWND dialog) {
    return g_isDark && g_dialogBrush && g_controlBrush && HasProp(dialog, kPropDialog);
}

// ===========================================================================
// System color swapping while a dark dialog paints itself
//
// Some dialogs (Run box, message boxes) paint their own background in
// WM_PAINT using system colors like "window white" and "button face gray".
// While one of OUR dark dialogs is inside WM_PAINT on this thread, we answer
// those color requests with dark colors instead. Outside of that, every
// GetSysColor call in the process gets the normal answer.
// ===========================================================================

// How many dark-dialog paints are running on this thread right now.
// thread_local = every thread gets its own copy, so threads can't mix it up.
thread_local int t_darkPaintDepth = 0;
// Installer redesign: an Inno Setup check list (TNewCheckListBox) is painting
// (its rows, check boxes and colours are mapped to the design's, see
// InstListColor / InstListCheck in the installer section). Only ever set in
// installer processes.
thread_local HWND t_instList = nullptr;
thread_local bool t_instListPlain = false;  // that list sits on the page itself (Inno's run list)
bool InstListColor(COLORREF color, bool fill, COLORREF* out);
bool InstListCheck(HDC hdc, int part, int state, const RECT* rect);

// A control of ours whose own (light) drawing is being swallowed right now:
// while Windows' code reacts to a click, hover or timer it draws the control
// directly, which flashed white before our painter could redraw it.
thread_local HWND t_silentControl = nullptr;

// Drop-down animation (see RunDropOpen).
thread_local HWND t_dropAnimMove = nullptr;    // our own moves: not adjusted
thread_local HWND t_dropOpening = nullptr;     // shown by AnimateWindow_Hook: it animates
thread_local HWND t_dropClosedCombo = nullptr; // painted closed while its list fades out

bool IsSilencedDc(HDC hdc) {
    return t_silentControl && hdc && WindowFromDC(hdc) == t_silentControl;
}

// How many dark dialogs are inside WM_INITDIALOG on this thread right now.
// Child windows created during init (task dialog content, wizard pages) load
// their theme then, before we get a chance to look at them.
thread_local int t_darkInitDepth = 0;

// How many messages for a DirectUI surface inside a dark dialog (task dialog
// content, Aero wizard area) are being handled on this thread right now.
// DirectUI looks colors up whenever it likes (layout, paint, hover), so the
// whole message counts.
thread_local int t_darkSurfaceDepth = 0;

// How many WM_DRAWITEM messages of dark dialogs are running on this thread.
// Owner-drawn lists (Font picker, color combos) paint their items with
// system colors: classic blue highlight, white background.
thread_local int t_darkDrawItemDepth = 0;

// How many paints of field-like controls without a theme of their own (hot-key,
// IP address) are running on this thread: "window" color = the field color.
thread_local int t_fieldPaintDepth = 0;

// How many paints of toolbars inside dark app frames are running on this
// thread. MMC's menu bar is such a toolbar; in keyboard menu mode it draws the
// selected menu as a white box with dark text (its own GDI drawing).
thread_local int t_frameToolbarDepth = 0;

// How many messages for a Control Panel page in Explorer are being handled
// on this thread. Those pages opened their themes long before we could see
// them, so while they work EVERY theme color is flipped, not just tracked ones.
thread_local int t_darkPageDepth = 0;
// > 0 while uxtheme draws theme text for a caller (DrawThemeText(Ex)). For
// text on glass it builds its own scratch pictures (a white fill, black
// text) to work out the text's transparency; our fill and color swaps
// corrupted that (BitLocker's wizard title came out as a white box), so the
// drawing hooks stay out of the way meanwhile.
thread_local int t_themeTextDepth = 0;
// The row of an address-bar drop-down that Windows is drawing right now on
// this thread (see CrumbPopupSubclassProc), or null.
thread_local const RECT* t_crumbRow = nullptr;

// How many paint messages of WinForms windows (MMC 3.0 snap-ins) are running
// on this thread (see WinFormsSubclassProc and DarkTwinFor).
thread_local int t_darkWinFormsDepth = 0;
// A link control on a dark page is painting (its blue link text is redone).
thread_local int t_darkLinkDepth = 0;
// A page link rendering into our picture in plain colors (PaintPageLink):
// its parent answers WM_CTLCOLORSTATIC with black on white for it.
thread_local HWND t_neutralLink = nullptr;

// Code on this thread is working for one of our dark dialogs right now.
bool InDarkContext() {
    return t_darkInitDepth > 0 || t_darkPaintDepth > 0 || t_darkSurfaceDepth > 0;
}

// Diagnostics (test builds only; compiled out of the mod): logs the first
// few paint calls made inside dark dialog paints, so we can see HOW a dialog
// paints itself, and the first theme opens.
#ifdef DARK_DIALOGS_TEST_HOST
constexpr bool kDiagnostics = true;
#else
constexpr bool kDiagnostics = false;
#endif
std::atomic<int> g_paintLogBudget{60};

bool PaintLogAllowed() {
    return kDiagnostics && g_paintLogBudget.fetch_sub(1) > 0;
}

// Which system colors get swapped, and for what. Returns false = don't swap.
// One solid brush per color, created once and kept (a handful in total).
// GDI objects kept for the life of the mod and freed when it unloads
// (FreeCachedGdiObjects): without that every reload of the mod left its
// brushes and pens behind in programs that keep running, like Explorer.
struct GdiCache {
    std::mutex lock;
    std::vector<std::pair<COLORREF, HBRUSH>> brushes;
    std::vector<std::pair<int, HPEN>> pens;  // by width
};
GdiCache g_gdiCache;

void FreeCachedGdiObjects() {
    std::lock_guard<std::mutex> guard(g_gdiCache.lock);
    for (auto& entry : g_gdiCache.brushes) {
        DeleteObject(entry.second);
    }
    for (auto& entry : g_gdiCache.pens) {
        DeleteObject(entry.second);
    }
    g_gdiCache.brushes.clear();
    g_gdiCache.pens.clear();
}

HBRUSH CachedSolidBrush(COLORREF color) {
    auto& brushes = g_gdiCache.brushes;
    std::lock_guard<std::mutex> guard(g_gdiCache.lock);
    for (auto& entry : brushes) {
        if (entry.first == color) {
            return entry.second;
        }
    }
    HBRUSH brush = CreateSolidBrush(color);
    brushes.emplace_back(color, brush);
    return brush;
}

bool DarkSysColor(int index, COLORREF* color, HBRUSH* brush) {
    switch (index) {
        case COLOR_WINDOW:  // the white top area
            // Inside DirectUI surfaces "window" means a content area (like
            // the file list on Previous Versions): use the field color there.
            // Same inside field-like controls (hot-key, IP address).
            if (((t_darkSurfaceDepth > 0 || t_darkDrawItemDepth > 0) && t_darkPaintDepth <= 0) ||
                t_fieldPaintDepth > 0) {
                *color = kControlBg;
                *brush = g_controlBrush;
                return true;
            }
            *color = kDialogBg;
            *brush = g_dialogBrush;
            return true;
        case COLOR_BTNFACE:  // the gray button strip at the bottom
            *color = kControlBg;
            *brush = g_controlBrush;
            return true;
        case COLOR_WINDOWTEXT:
        case COLOR_BTNTEXT:
            *color = kText;
            *brush = nullptr;  // no brush for text colors; use the original
            return true;
        // 3D edges and frames: custom controls draw their borders and lines
        // with these (Volume Mixer's group boxes, level line). White lines
        // on a dark window look broken; soft grays fit the design.
        case COLOR_3DHILIGHT:
        case COLOR_3DLIGHT:
            *color = RGB(66, 66, 70);
            *brush = CachedSolidBrush(*color);
            return true;
        case COLOR_3DSHADOW:
            *color = RGB(54, 54, 58);
            *brush = CachedSolidBrush(*color);
            return true;
        case COLOR_3DDKSHADOW:
            *color = RGB(16, 16, 18);
            *brush = CachedSolidBrush(*color);
            return true;
        case COLOR_WINDOWFRAME:
            *color = RGB(58, 58, 62);
            *brush = CachedSolidBrush(*color);
            return true;
        case COLOR_APPWORKSPACE:
            *color = kDialogBg;
            *brush = g_dialogBrush;
            return true;
        case COLOR_GRAYTEXT:
            *color = RGB(118, 118, 122);
            *brush = nullptr;
            return true;
    }
    return false;
}

// ===========================================================================
// Theming child controls
// ===========================================================================

// Which dark theme to give each control class. Static text has no entry:
// it's colored through WM_CTLCOLORSTATIC instead. Add rows here to extend.
struct ControlRule {
    const wchar_t* className;
    const wchar_t* darkTheme;
};

// darkTheme = nullptr means "no system theme, we only custom-draw it"
// (see ApplyCustomPainting).
constexpr ControlRule kControlRules[] = {
    {L"Button", L"DarkMode_Explorer"},
    {L"Edit", L"DarkMode_CFD"},
    {L"ComboBox", L"DarkMode_CFD"},
    {L"ListBox", L"DarkMode_Explorer"},
    {L"ScrollBar", L"DarkMode_Explorer"},
    {L"SysListView32", L"DarkMode_Explorer"},
    {L"SysHeader32", L"DarkMode_ItemsView"},
    {L"SysTreeView32", L"DarkMode_Explorer"},
    {L"SysTabControl32", L"DarkMode_Explorer"},
    {L"msctls_progress32", L"DarkMode_Explorer"},
    {L"msctls_trackbar32", L"DarkMode_Explorer"},
    {L"msctls_updown32", L"DarkMode_Explorer"},
    {L"Static", nullptr},
};

const ControlRule* FindControlRule(const wchar_t* className) {
    for (const ControlRule& rule : kControlRules) {
        if (_wcsicmp(className, rule.className) == 0) {
            return &rule;
        }
    }
    return nullptr;
}

// List views and tree views don't use WM_CTLCOLOR*; they have their own
// color messages. On revert there's no way to read the "original" colors back
// after we've changed them, so we restore the system defaults.
void ApplyListColors(HWND control, const wchar_t* className, bool dark) {
    if (_wcsicmp(className, L"SysListView32") == 0) {
        COLORREF bg = dark ? kControlBg : GetSysColor(COLOR_WINDOW);
        COLORREF fg = dark ? kText : GetSysColor(COLOR_WINDOWTEXT);
        ListView_SetBkColor(control, bg);
        ListView_SetTextBkColor(control, bg);
        ListView_SetTextColor(control, fg);
        // The dark Explorer theme brings hover highlights; a list without
        // double buffering repaints rows straight to the screen and showed
        // them empty for a frame as the mouse moved (ODBC). Explorer's own
        // lists are double-buffered. Switched back off on revert if it was.
        constexpr wchar_t kPropAddedBuffer[] = L"WhDarkDlg.ListBuffer";
        DWORD ex = ListView_GetExtendedListViewStyle(control);
        if (dark && !(ex & LVS_EX_DOUBLEBUFFER)) {
            SetFlagProp(control, kPropAddedBuffer, true);
            ListView_SetExtendedListViewStyleEx(control, LVS_EX_DOUBLEBUFFER, LVS_EX_DOUBLEBUFFER);
        } else if (!dark && RemovePropW(control, kPropAddedBuffer)) {
            ListView_SetExtendedListViewStyleEx(control, LVS_EX_DOUBLEBUFFER, 0);
        }
    } else if (_wcsicmp(className, L"SysTreeView32") == 0) {
        // (COLORREF)-1 = "use default" for tree views.
        TreeView_SetBkColor(control, dark ? kControlBg : static_cast<COLORREF>(-1));
        TreeView_SetTextColor(control, dark ? kText : static_cast<COLORREF>(-1));
    }
}

// ===========================================================================
// Drawing toolkit
//
// Everything custom-drawn goes through these helpers so all controls share
// one look. Shapes use GDI+ because plain GDI can't anti-alias: its rounded
// corners come out jagged ("stair steps"), which is the opposite of the
// macOS feel. If GDI+ failed to start we fall back to plain GDI shapes.
// ===========================================================================

ULONG_PTR g_gdiplusToken = 0;  // non-zero = GDI+ is running

void InitDrawing() {
    Gdiplus::GdiplusStartupInput input;
    if (Gdiplus::GdiplusStartup(&g_gdiplusToken, &input, nullptr) != Gdiplus::Ok) {
        g_gdiplusToken = 0;
    }
}

// Programs added by hand (or "*") start GDI+ with their first dialog, not
// with every program start (0.17.5; ~2 ms).
void EnsureDrawing() {
    static std::once_flag started;
    std::call_once(started, [] {
        if (!g_gdiplusToken) {
            InitDrawing();
        }
    });
}

void ShutdownDrawing() {
    if (g_gdiplusToken) {
        Gdiplus::GdiplusShutdown(g_gdiplusToken);
        g_gdiplusToken = 0;
    }
}

int ScaleForWindow(HWND hwnd, int value) {
    UINT dpi = GetDpiForWindow(hwnd);
    return MulDiv(value, dpi ? dpi : 96, 96);
}

float ScaleFactor(HWND hwnd) {
    UINT dpi = GetDpiForWindow(hwnd);
    return (dpi ? dpi : 96) / 96.0f;
}

// Blend two colors: percentB = 0 gives a, 100 gives b.
COLORREF Mix(COLORREF a, COLORREF b, int percentB) {
    int percentA = 100 - percentB;
    return RGB((GetRValue(a) * percentA + GetRValue(b) * percentB) / 100,
               (GetGValue(a) * percentA + GetGValue(b) * percentB) / 100,
               (GetBValue(a) * percentA + GetBValue(b) * percentB) / 100);
}

COLORREF Accent() {
    return g_accentColor;
}

// Accent for a control state: brighter on hover, darker while pressed.
COLORREF AccentFor(bool hot, bool pressed) {
    if (pressed) {
        return Mix(Accent(), RGB(0, 0, 0), 20);
    }
    return hot ? Mix(Accent(), RGB(255, 255, 255), 10) : Accent();
}

// Fill a rectangle with a solid color without creating a brush object.
// The color right behind a control, for the corners outside our rounded
// shapes. Usually the dialog background; buttons in an Aero wizard's bottom
// bar (hosted by DirectUI through a "CtrlNotifySink" window) sit on the
// lighter command-area color instead (see PaintThemePartDark, AeroWizard
// part 4). Using the wrong one shows a dark box around the button.
// Control Panel pages host their controls through CtrlNotifySink too, but
// their background is the page color (kDialogBg): only a sink that is NOT on
// a page we paint gets the command-area color.
constexpr wchar_t kPropPageHostEarly[] = L"WhDarkDlg.PageHost";  // = kPropPageHost
constexpr wchar_t kPropPageDarkEarly[] = L"WhDarkDlg.PageDark";  // = kPropPageDark
bool IsLightColor(COLORREF color);  // with the paint hooks

// What the parent really shows right outside the control: one pixel beyond
// the middle of each side. Many windows paint their own background in a tone
// other than ours (Windows Features: #2B2B2D), and filling the corners of a
// rounded button with our dialog color cut a dark rectangle around it. A
// color counts when two sides agree and it's dark (an area the parent hasn't
// painted yet is never taken).
// The colors right outside the control's four sides (left, right, top,
// bottom), read from the first ancestor that really has pixels around it:
// DirectUI wraps each control in a "CtrlNotifySink" window of exactly its
// size (Windows Features' OK/Cancel), so the parent itself has none. A side
// that is off the window or light counts as missing.
bool SampleBackdropSides(HWND control, COLORREF sides[4], bool valid[4]) {
    for (int i = 0; i < 4; i++) {
        valid[i] = false;
    }
    if (!IsWindowVisible(control)) {
        return false;
    }
    RECT screenBox;
    GetWindowRect(control, &screenBox);
    HWND parent = GetParent(control);
    RECT box = {}, client = {};
    while (parent) {
        box = screenBox;
        MapWindowPoints(nullptr, parent, reinterpret_cast<POINT*>(&box), 2);
        GetClientRect(parent, &client);
        bool roomAround = box.left - 1 >= client.left && box.right < client.right;
        if (roomAround || !(GetWindowLongPtrW(parent, GWL_STYLE) & WS_CHILD)) {
            break;
        }
        parent = GetParent(parent);
    }
    if (!parent) {
        return false;
    }
    int cx = (box.left + box.right) / 2, cy = (box.top + box.bottom) / 2;
    const POINT points[] = {{box.left - 1, cy}, {box.right, cy}, {cx, box.top - 1}, {cx, box.bottom}};
    HDC dc = GetDC(parent);
    if (!dc) {
        return false;
    }
    bool any = false;
    for (int i = 0; i < 4; i++) {
        if (!PtInRect(&client, points[i])) {
            continue;
        }
        COLORREF color = GetPixel(dc, points[i].x, points[i].y);
        if (color != CLR_INVALID && !IsLightColor(color)) {
            sides[i] = color;
            valid[i] = any = true;
        }
    }
    ReleaseDC(parent, dc);
    return any;
}

// What the parent really shows right outside the control: a color counts
// when two sides agree.
bool SampleBackdrop(HWND control, COLORREF* out) {
    COLORREF sides[4];
    bool valid[4];
    if (!SampleBackdropSides(control, sides, valid)) {
        return false;
    }
    for (int i = 0; i < 4; i++) {
        for (int j = i + 1; j < 4; j++) {
            if (valid[i] && valid[j] && sides[i] == sides[j]) {
                *out = sides[i];
                return true;
            }
        }
    }
    return false;
}

COLORREF GuessedBackdropColor(HWND control);

bool PrintParentBackdrop(HWND control, HDC hdc, const RECT& rect);

COLORREF BackdropColor(HWND control) {
    COLORREF guess = GuessedBackdropColor(control);
    if (!g_isDark) {
        return guess;
    }
    // On DirectUI surfaces the parent paints its own background for us:
    // exact, and far cheaper than reading the screen (about 3 ms a time).
    if (HWND parent = GetParent(control); parent && IsClass(parent, L"CtrlNotifySink")) {
        HDC dc = CreateCompatibleDC(nullptr);
        HDC screen = GetDC(nullptr);
        HBITMAP bitmap = screen ? CreateCompatibleBitmap(screen, 2, 2) : nullptr;
        if (screen) {
            ReleaseDC(nullptr, screen);
        }
        COLORREF printed = CLR_INVALID;
        if (dc && bitmap) {
            HGDIOBJ old = SelectObject(dc, bitmap);
            if (PrintParentBackdrop(control, dc, RECT{0, 0, 2, 2})) {
                printed = GetPixel(dc, 0, 0);
            }
            SelectObject(dc, old);
        }
        if (bitmap) {
            DeleteObject(bitmap);
        }
        if (dc) {
            DeleteDC(dc);
        }
        if (printed != CLR_INVALID) {
            return printed;
        }
    }
    COLORREF sampled;
    return SampleBackdrop(control, &sampled) ? sampled : guess;
}

COLORREF GuessedBackdropColor(HWND control) {
    HWND parent = GetParent(control);
    wchar_t className[32] = L"";
    if (parent && GetClassNameW(parent, className, ARRAYSIZE(className)) &&
        _wcsicmp(className, L"CtrlNotifySink") == 0) {
        for (HWND up = GetParent(parent); up; up = GetParent(up)) {
            if (GetPropW(up, kPropPageHostEarly)) {
                return kDialogBg;
            }
        }
        return kControlBg;
    }
    return kDialogBg;
}

void FillSolid(HDC hdc, const RECT& rect, COLORREF color) {
    SetDCBrushColor(hdc, color);
    FillRect(hdc, &rect, static_cast<HBRUSH>(GetStockObject(DC_BRUSH)));
}

// The area behind a control we paint. A see-through control
// (WS_EX_TRANSPARENT) shows what its parent painted there (System
// Information's Find bar is its own lighter strip): the color right next to
// it on both sides, when they agree. Others get the dialog color.
bool IsCloseColor(COLORREF a, COLORREF b, int tolerance) {
    return std::abs(GetRValue(a) - GetRValue(b)) <= tolerance &&
           std::abs(GetGValue(a) - GetGValue(b)) <= tolerance &&
           std::abs(GetBValue(a) - GetBValue(b)) <= tolerance;
}

// A soft gradient from `from` to `to` (left to right, or top to bottom).
void FillSoftGradient(HDC hdc, const RECT& rect, COLORREF from, COLORREF to, bool horizontal) {
    int length = horizontal ? rect.right - rect.left : rect.bottom - rect.top;
    for (int i = 0; i < length; i++) {
        int percent = length > 1 ? MulDiv(i, 100, length - 1) : 0;
        RECT line = horizontal ? RECT{rect.left + i, rect.top, rect.left + i + 1, rect.bottom}
                               : RECT{rect.left, rect.top + i, rect.right, rect.top + i + 1};
        FillSolid(hdc, line, Mix(from, to, percent));
    }
}

// Controls on DirectUI surfaces (Control Panel pages, wizards) sit in a
// CtrlNotifySink that can paint what the page shows behind them, the way
// Windows' own see-through controls ask for it (DrawThemeParentBackground).
// That is exact at any moment. Reading pixels back from the screen is not:
// on a first paint the page behind may not be painted yet (dark boxes behind
// Ease of Access Center's check boxes until a hover repainted them), and
// while a page scrolls the screen still shows the old position.
// Returns false when the parent painted nothing usable there.
bool PrintParentBackdrop(HWND control, HDC hdc, const RECT& rect) {
    HWND sink = GetParent(control);
    if (!sink || !IsClass(sink, L"CtrlNotifySink") || rect.right <= rect.left ||
        rect.bottom <= rect.top) {
        return false;
    }
    // The page paints through our hooks only in its dark context.
    bool page = false;
    for (HWND up = GetParent(sink); up; up = GetParent(up)) {
        if (GetPropW(up, kPropPageHostEarly)) {
            page = GetPropW(up, kPropPageDarkEarly) != nullptr;
            break;
        }
    }
    constexpr COLORREF kUnpainted = RGB(0xFE, 0x01, 0xFE);
    FillSolid(hdc, rect, kUnpainted);
    HWND silenced = t_silentControl;
    t_silentControl = nullptr;
    (page ? t_darkPageDepth : t_darkSurfaceDepth)++;
    t_darkPaintDepth++;
    RECT area = rect;
    HRESULT hr = DrawThemeParentBackground(control, hdc, &area);
    t_darkPaintDepth--;
    (page ? t_darkPageDepth : t_darkSurfaceDepth)--;
    t_silentControl = silenced;
    if (FAILED(hr)) {
        return false;
    }
    const POINT probes[] = {{rect.left, rect.top},
                            {rect.right - 1, rect.top},
                            {rect.left, rect.bottom - 1},
                            {rect.right - 1, rect.bottom - 1},
                            {(rect.left + rect.right) / 2, (rect.top + rect.bottom) / 2}};
    for (const POINT& probe : probes) {
        COLORREF color = GetPixel(hdc, probe.x, probe.y);  // a memory picture: cheap
        if (color == CLR_INVALID || color == kUnpainted || IsLightColor(color)) {
            return false;
        }
    }
    return true;
}

// The area behind a control we paint: what its parent shows there. Usually
// one color (sampled, or the dialog color); on a soft gradient panel (Ease of
// Access Center's "Quick access" box) the sides differ a little, and one
// solid color left a visible box: the same gradient is drawn instead.
void FillBackdrop(HWND control, HDC hdc, const RECT& rect) {
    if (g_isDark && PrintParentBackdrop(control, hdc, rect)) {
        return;
    }
    COLORREF sides[4];
    bool valid[4];
    if (g_isDark && SampleBackdropSides(control, sides, valid)) {
        constexpr int kGradientTolerance = 14;
        if (valid[0] && valid[1] && sides[0] != sides[1] &&
            IsCloseColor(sides[0], sides[1], kGradientTolerance)) {
            FillSoftGradient(hdc, rect, sides[0], sides[1], true);
            return;
        }
        if (valid[2] && valid[3] && sides[2] != sides[3] &&
            IsCloseColor(sides[2], sides[3], kGradientTolerance)) {
            FillSoftGradient(hdc, rect, sides[2], sides[3], false);
            return;
        }
    }
    FillSolid(hdc, rect, BackdropColor(control));  // sampled when possible
}

Gdiplus::Color ToGdiplus(COLORREF color, BYTE alpha = 255) {
    return Gdiplus::Color(alpha, GetRValue(color), GetGValue(color), GetBValue(color));
}

void AddRoundedRect(Gdiplus::GraphicsPath& path, const Gdiplus::RectF& rect, float radius) {
    float diameter = radius * 2;
    if (diameter > rect.Width) {
        diameter = rect.Width;
    }
    if (diameter > rect.Height) {
        diameter = rect.Height;
    }
    if (diameter <= 0) {
        path.AddRectangle(rect);
        return;
    }
    float right = rect.X + rect.Width - diameter;
    float bottom = rect.Y + rect.Height - diameter;
    path.AddArc(rect.X, rect.Y, diameter, diameter, 180, 90);
    path.AddArc(right, rect.Y, diameter, diameter, 270, 90);
    path.AddArc(right, bottom, diameter, diameter, 0, 90);
    path.AddArc(rect.X, bottom, diameter, diameter, 90, 90);
    path.CloseFigure();
}

// A smooth rounded rectangle. fill and/or outline can be CLR_NONE to skip
// them. The outline is drawn on the inside edge so nothing spills out.
// Tip: radius = half the height gives a pill / circle.
void DrawRoundRect(HDC hdc, const RECT& rect, float radius, COLORREF fill,
                   COLORREF outline = CLR_NONE, float outlineWidth = 1.0f,
                   BYTE outlineAlpha = 255) {
    if (rect.right <= rect.left || rect.bottom <= rect.top) {
        return;
    }
    if (!g_gdiplusToken) {
        // Fallback: jagged but working.
        HGDIOBJ oldPen = SelectObject(hdc, GetStockObject(NULL_PEN));
        HGDIOBJ oldBrush = SelectObject(hdc, GetStockObject(DC_BRUSH));
        SetDCBrushColor(hdc, fill != CLR_NONE ? fill : outline);
        int d = static_cast<int>(radius * 2);
        RoundRect(hdc, rect.left, rect.top, rect.right + 1, rect.bottom + 1, d, d);
        SelectObject(hdc, oldBrush);
        SelectObject(hdc, oldPen);
        return;
    }

    Gdiplus::Graphics graphics(hdc);
    graphics.SetSmoothingMode(Gdiplus::SmoothingModeAntiAlias);
    graphics.SetPixelOffsetMode(Gdiplus::PixelOffsetModeHalf);
    Gdiplus::RectF area(static_cast<float>(rect.left), static_cast<float>(rect.top),
                        static_cast<float>(rect.right - rect.left),
                        static_cast<float>(rect.bottom - rect.top));
    if (fill != CLR_NONE) {
        Gdiplus::GraphicsPath path;
        AddRoundedRect(path, area, radius);
        Gdiplus::SolidBrush brush(ToGdiplus(fill));
        graphics.FillPath(&brush, &path);
    }
    if (outline != CLR_NONE && outlineWidth > 0) {
        Gdiplus::RectF inner = area;
        inner.Inflate(-outlineWidth / 2, -outlineWidth / 2);
        Gdiplus::GraphicsPath path;
        AddRoundedRect(path, inner, radius - outlineWidth / 2);
        Gdiplus::Pen pen(ToGdiplus(outline, outlineAlpha), outlineWidth);
        graphics.DrawPath(&pen, &path);
    }
}

// Smooth line through a few points, with round ends (for checkmarks, chevrons).
void DrawStroke(HDC hdc, const Gdiplus::PointF* points, int count, COLORREF color,
                float width) {
    if (!g_gdiplusToken) {
        HPEN pen = CreatePen(PS_SOLID, static_cast<int>(width + 0.5f), color);
        HGDIOBJ oldPen = SelectObject(hdc, pen);
        MoveToEx(hdc, static_cast<int>(points[0].X), static_cast<int>(points[0].Y), nullptr);
        for (int i = 1; i < count; i++) {
            LineTo(hdc, static_cast<int>(points[i].X), static_cast<int>(points[i].Y));
        }
        SelectObject(hdc, oldPen);
        DeleteObject(pen);
        return;
    }
    Gdiplus::Graphics graphics(hdc);
    graphics.SetSmoothingMode(Gdiplus::SmoothingModeAntiAlias);
    Gdiplus::Pen pen(ToGdiplus(color), width);
    pen.SetLineJoin(Gdiplus::LineJoinRound);
    pen.SetStartCap(Gdiplus::LineCapRound);
    pen.SetEndCap(Gdiplus::LineCapRound);
    graphics.DrawLines(&pen, points, count);
}

// A small "v" chevron, like the arrow on macOS pop-up buttons.
void DrawChevronDown(HDC hdc, const RECT& box, COLORREF color, float scale) {
    float cx = (box.left + box.right) / 2.0f;
    float cy = (box.top + box.bottom) / 2.0f;
    float halfWidth = 3.5f * scale;
    float halfHeight = 1.75f * scale;
    Gdiplus::PointF points[3] = {{cx - halfWidth, cy - halfHeight},
                                 {cx, cy + halfHeight},
                                 {cx + halfWidth, cy - halfHeight}};
    DrawStroke(hdc, points, 3, color, 1.6f * scale);
}

// Keeps a control from painting over its own child windows (e.g. the
// scroll arrows of a tab control, or the edit box inside a combo box).
void ExcludeChildWindows(HWND parent, HDC hdc) {
    for (HWND child = GetWindow(parent, GW_CHILD); child; child = GetWindow(child, GW_HWNDNEXT)) {
        if (!IsWindowVisible(child)) {
            continue;
        }
        RECT rect;
        GetWindowRect(child, &rect);
        MapWindowPoints(nullptr, parent, reinterpret_cast<POINT*>(&rect), 2);
        ExcludeClipRect(hdc, rect.left, rect.top, rect.right, rect.bottom);
    }
}

// Draws into an off-screen bitmap, then copies to the screen in one go
// ("double buffering"), so controls never flicker while repainting.
class OffscreenDC {
   public:
    OffscreenDC(HWND owner, HDC target) : owner_(owner), target_(target) {
        GetClientRect(owner, &rect_);
        if (rect_.right <= 0 || rect_.bottom <= 0) {
            return;
        }
        dc_ = CreateCompatibleDC(target);
        bitmap_ = CreateCompatibleBitmap(target, rect_.right, rect_.bottom);
        if (dc_ && bitmap_) {
            oldBitmap_ = SelectObject(dc_, bitmap_);
        }
    }
    ~OffscreenDC() {
        if (oldBitmap_) {
            SelectObject(dc_, oldBitmap_);
        }
        if (bitmap_) {
            DeleteObject(bitmap_);
        }
        if (dc_) {
            DeleteDC(dc_);
        }
    }
    OffscreenDC(const OffscreenDC&) = delete;
    OffscreenDC& operator=(const OffscreenDC&) = delete;

    bool Ok() const { return dc_ && bitmap_ && oldBitmap_; }
    HDC Dc() const { return dc_; }
    const RECT& Rect() const { return rect_; }

    // Copy to the screen, skipping child windows (they paint themselves).
    void Present() {
        int saved = SaveDC(target_);
        ExcludeChildWindows(owner_, target_);
        BitBlt(target_, 0, 0, rect_.right, rect_.bottom, dc_, 0, 0, SRCCOPY);
        RestoreDC(target_, saved);
    }

   private:
    HWND owner_;
    HDC target_;
    RECT rect_ = {};
    HDC dc_ = nullptr;
    HBITMAP bitmap_ = nullptr;
    HGDIOBJ oldBitmap_ = nullptr;
};

// Text in the control's own font.
void DrawControlText(HWND control, HDC hdc, const wchar_t* text, RECT rect, COLORREF color,
                     UINT format) {
    auto font = reinterpret_cast<HFONT>(SendMessageW(control, WM_GETFONT, 0, 0));
    HGDIOBJ oldFont = font ? SelectObject(hdc, font) : nullptr;
    SetBkMode(hdc, TRANSPARENT);
    SetTextColor(hdc, color);
    if ((format & DT_WORDBREAK) && !(format & DT_SINGLELINE)) {
        // DT_VCENTER only works for single lines, so center wrapped text by hand.
        RECT measure = rect;
        DrawTextW(hdc, text, -1, &measure, format | DT_CALCRECT);
        int extra = (rect.bottom - rect.top) - (measure.bottom - measure.top);
        if (extra > 0) {
            rect.top += extra / 2;
        }
    }
    DrawTextW(hdc, text, -1, &rect, format);
    if (oldFont) {
        SelectObject(hdc, oldFont);
    }
}

std::wstring GetText(HWND hwnd) {
    int length = GetWindowTextLengthW(hwnd);
    std::wstring text(static_cast<size_t>(length) + 1, L'\0');
    GetWindowTextW(hwnd, text.data(), length + 1);
    text.resize(wcslen(text.c_str()));
    return text;
}

bool IsClassName(const wchar_t* className, const wchar_t* expected) {
    return _wcsicmp(className, expected) == 0;
}

// Every subclass we put on a window, so none is left behind when the mod
// unloads: a window still pointing into the unloaded DLL crashes its program
// on its next message (Windows Features, MMC and BitLocker did, inside
// SubclassProcWrapper, whenever a revert path missed one of its windows).
struct SubclassRegistry {
    std::mutex lock;
    std::vector<std::pair<HWND, WindhawkUtils::WH_SUBCLASSPROC>> entries;
};
SubclassRegistry g_subclasses;

// MMC subclasses some of its windows itself (SetWindowLongPtr, a procedure
// inside mmc.exe that keeps a list per window). A comctl32 subclass of ours on
// top of that stops MMC from taking its own off when it tears the window
// down: it frees its list, its procedure stays in the chain, and the next
// message walks freed memory. Computer Management crashed that way on every
// start (mmc.exe+0x287c, 2026-11-15; the two Performance Monitor crashes of
// 2026-11-14 have the same signature). Such windows are left alone.
bool IsSubclassedByMmc(HWND hwnd) {
    static const bool isMmc = [] {
        wchar_t path[MAX_PATH] = L"";
        GetModuleFileNameW(nullptr, path, MAX_PATH);
        const wchar_t* name = wcsrchr(path, L'\\');
        return _wcsicmp(name ? name + 1 : path, L"mmc.exe") == 0;
    }();
    // Child windows only (the crashes were MMC's view lists): the main frame
    // keeps our subclass (it carries the whole frame styling), and MMC only
    // takes its own subclass off that one when the process ends.
    if (!isMmc || !(GetWindowLongPtrW(hwnd, GWL_STYLE) & WS_CHILD)) {
        return false;
    }
    auto proc = GetWindowLongPtrW(hwnd, GWLP_WNDPROC);
    if (!proc || proc == static_cast<LONG_PTR>(GetClassLongPtrW(hwnd, GCLP_WNDPROC))) {
        return false;
    }
    HMODULE owner = nullptr;
    return GetModuleHandleExW(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS |
                                  GET_MODULE_HANDLE_EX_FLAG_UNCHANGED_REFCOUNT,
                              reinterpret_cast<LPCWSTR>(proc), &owner) &&
           owner == GetModuleHandleW(nullptr);
}

void SetSubclass(HWND hwnd, WindhawkUtils::WH_SUBCLASSPROC proc, bool on, DWORD_PTR refData = 0) {
    if (!hwnd || (on && IsDesktopWindow(hwnd))) {
        return;  // (nothing of ours ever goes on the desktop or the taskbar)
    }
    if (on && g_instProcess && IsClass(hwnd, kInstOverlayClass)) {
        return;  // the installer redesign's own window
    }
    // Sticky: Windows' own comctl32 subclasses (a list's tooltip) can end up on
    // top of MMC's later, hiding it from the check above.
    if (on && (GetPropW(hwnd, L"WhDarkDlg.MmcOwned") || IsSubclassedByMmc(hwnd))) {
        SetPropW(hwnd, L"WhDarkDlg.MmcOwned", reinterpret_cast<HANDLE>(1));
        wchar_t className[64] = L"";
        GetClassNameW(hwnd, className, ARRAYSIZE(className));
        Wh_Log(L"Left alone (subclassed by MMC): %p [%s]", hwnd, className);
        return;
    }
    if (on) {
        WindhawkUtils::SetWindowSubclassFromAnyThread(hwnd, proc, refData);
        std::lock_guard<std::mutex> guard(g_subclasses.lock);
        auto entry = std::make_pair(hwnd, proc);
        if (std::find(g_subclasses.entries.begin(), g_subclasses.entries.end(), entry) ==
            g_subclasses.entries.end()) {
            if (g_subclasses.entries.size() >= 2048) {
                // Long-lived Explorer: forget windows that are gone.
                std::erase_if(g_subclasses.entries, [](auto& e) { return !IsWindow(e.first); });
            }
            g_subclasses.entries.push_back(entry);
        }
    } else {
        WindhawkUtils::RemoveWindowSubclassFromAnyThread(hwnd, proc);
        std::lock_guard<std::mutex> guard(g_subclasses.lock);
        std::erase(g_subclasses.entries, std::make_pair(hwnd, proc));
    }
}

// Unloading: take off whatever the revert paths didn't (windows we never
// learned to revert, or that changed class or parent since).
void RemoveAllSubclasses() {
    std::vector<std::pair<HWND, WindhawkUtils::WH_SUBCLASSPROC>> entries;
    {
        std::lock_guard<std::mutex> guard(g_subclasses.lock);
        entries.swap(g_subclasses.entries);
    }
    int left = 0;
    for (auto& [hwnd, proc] : entries) {
        if (IsWindow(hwnd)) {
            if (left++ < 20) {
                wchar_t className[64] = L"";
                GetClassNameW(hwnd, className, ARRAYSIZE(className));
                Wh_Log(L"Unload: subclass left on %p [%s]", hwnd, className);
            }
            WindhawkUtils::RemoveWindowSubclassFromAnyThread(hwnd, proc);
        }
    }
}

// Keyboard cues: Windows hides focus rings and &underlines until you use the
// keyboard (press Tab/Alt). macOS behaves similarly, so we respect it.
bool ShowFocusCues(HWND control) {
    return !(SendMessageW(control, WM_QUERYUISTATE, 0, 0) & UISF_HIDEFOCUS);
}

UINT PrefixFlag(HWND control) {
    return (SendMessageW(control, WM_QUERYUISTATE, 0, 0) & UISF_HIDEACCEL) ? DT_HIDEPREFIX : 0;
}

bool IsMouseOver(HWND hwnd) {
    POINT cursor;
    RECT rect;
    return GetCursorPos(&cursor) && GetWindowRect(hwnd, &rect) && PtInRect(&rect, cursor) &&
           WindowFromPoint(cursor) == hwnd;
}

// --- Shared message handling for controls we paint completely ourselves ---

using PaintFn = void (*)(HWND, HDC);

// Handles erase/paint/print with the given painter. Returns true if handled.
bool HandlePaintMessages(HWND hwnd, UINT msg, WPARAM wParam, PaintFn paint, LRESULT* result) {
    if (msg != WM_ERASEBKGND && msg != WM_PAINT && msg != WM_PRINTCLIENT) {
        return false;
    }
    // Our own painting is never swallowed (see t_silentControl), not even when
    // it happens inside a message whose direct drawing we're swallowing.
    HWND silenced = t_silentControl;
    t_silentControl = nullptr;
    struct Restore {
        HWND value;
        ~Restore() { t_silentControl = value; }
    } restore{silenced};
    switch (msg) {
        case WM_ERASEBKGND:
            *result = 1;  // the painter covers everything
            return true;
        case WM_PAINT: {
            PAINTSTRUCT ps;
            HDC hdc = BeginPaint(hwnd, &ps);
            if (hdc) {
                paint(hwnd, hdc);
            }
            EndPaint(hwnd, &ps);
            *result = 0;
            return true;
        }
        case WM_PRINTCLIENT:  // used for animations and screenshots
            paint(hwnd, reinterpret_cast<HDC>(wParam));
            *result = 0;
            return true;
    }
    return false;
}

// Messages after which a control's look can change (focus, hover, press...).
bool IsStateChangeMessage(UINT msg) {
    switch (msg) {
        case WM_SETFOCUS:
        case WM_KILLFOCUS:
        case WM_ENABLE:
        case WM_SETTEXT:
        case WM_UPDATEUISTATE:
        case WM_STYLECHANGED:
        case WM_LBUTTONDOWN:
        case WM_LBUTTONUP:
        case WM_LBUTTONDBLCLK:
        case WM_MOUSEMOVE:
        case WM_MOUSELEAVE:
        case WM_CAPTURECHANGED:
        case WM_KEYDOWN:
        case WM_KEYUP:
            return true;
    }
    return false;
}

// Let the control handle the message, then repaint it our way. Also asks for
// a WM_MOUSELEAVE so hover effects switch off when the mouse leaves.
// The control's own (light) drawing during the message is swallowed (it used
// to show for a frame: the brief flicker on hover and click), and our
// painting follows at once, except for mouse moves, which come in floods.
// pressOnlyNow (buttons, BUG 12): only a change INTO the pressed state is
// painted at once; any other change (release, focus, default style) waits for
// the next WM_PAINT, as Windows' own buttons do. A button that closes its
// window is released inside the click, and the window hides before that
// WM_PAINT: painting the released ("hot") look at once put a different colour
// on the last frame the close animation fades.
LRESULT DefThenRepaint(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam,
                       bool pressOnlyNow = false) {
    if (msg == WM_MOUSEMOVE) {
        TRACKMOUSEEVENT track = {sizeof(track), TME_LEAVE, hwnd, 0};
        TrackMouseEvent(&track);
    }
    HWND silenced = t_silentControl;
    t_silentControl = hwnd;
    LRESULT result = DefSubclassProc(hwnd, msg, wParam, lParam);
    t_silentControl = silenced;
    if (IsWindow(hwnd)) {
        bool now = msg != WM_MOUSEMOVE;
        if (now && pressOnlyNow) {
            now = (SendMessageW(hwnd, BM_GETSTATE, 0, 0) & BST_PUSHED) != 0;
        }
        RedrawWindow(hwnd, nullptr, nullptr, RDW_INVALIDATE | (now ? RDW_UPDATENOW : 0));
    }
    return result;
}

// ===========================================================================
// Soft frames for bordered controls (text fields, lists, tree views)
//
// These controls have a thin border in their "non-client" area that the
// dark system theme draws as a light outline. We repaint that border as a
// soft rounded edge. For controls with scrollbars, call this AFTER the
// default WM_NCPAINT, so the scrollbars are already drawn; we only touch the
// thin outer ring.
// ===========================================================================

bool MakeDc(HDC& dc, HBITMAP& bmp, HGDIOBJ& old, int w, int h);
void FreeDc(HDC& dc, HBITMAP& bmp, HGDIOBJ& old);

void PaintSoftFrame(HWND control, COLORREF inside, COLORREF edge, float edgeWidth) {
    RECT window;
    GetWindowRect(control, &window);
    POINT clientOrigin = {0, 0};
    ClientToScreen(control, &clientOrigin);
    int thickness = clientOrigin.x - window.left;  // how far in the client area starts
    if (thickness <= 0) {
        return;  // no border at all
    }
    HDC dc = GetWindowDC(control);
    if (!dc) {
        return;
    }
    OffsetRect(&window, -window.left, -window.top);
    RECT inner = window;
    InflateRect(&inner, -thickness, -thickness);
    ExcludeClipRect(dc, inner.left, inner.top, inner.right, inner.bottom);

    // drawn off-screen and copied in one step: the fill and the shape
    // never show apart (the Round 5 hover fade repaints the frame 60 times
    // a second; a direct fill-then-draw blinked in the films)
    HDC memory = nullptr;
    HBITMAP bitmap = nullptr;
    HGDIOBJ old = nullptr;
    HDC target = MakeDc(memory, bitmap, old, window.right, window.bottom) ? memory : dc;
    FillSolid(target, window, BackdropColor(control));  // the corners outside the rounded shape
    DrawRoundRect(target, window, static_cast<float>(ScaleForWindow(control, FieldRadius())), inside,
                  edge, edgeWidth);
    if (memory) {
        BitBlt(dc, 0, 0, window.right, window.bottom, memory, 0, 0, SRCCOPY);
        FreeDc(memory, bitmap, old);
    }
    ReleaseDC(control, dc);
}

// ===========================================================================
// List views and tree views (the "Name / Type / Size" lists and folder trees)
//
// These are too complex to repaint completely, but they draw their
// selection and hover highlight through the visual theme (part 1 =
// LVP_LISTITEM / TVP_TREEITEM). While one of them is painting, our
// DrawThemeBackground hook swaps that boxy highlight for a rounded pill.
// ===========================================================================

// How many list/tree view paints are running on this thread right now.
thread_local int t_listPaintDepth = 0;

// Theme states of list/tree items (same numbers for both controls).
constexpr int kItemPart = 1;           // LVP_LISTITEM / TVP_TREEITEM
constexpr int kItemHot = 2;            // LISS_HOT
constexpr int kItemSelected = 3;       // LISS_SELECTED
constexpr int kItemSelectedNoFocus = 5;  // LISS_SELECTEDNOTFOCUS
constexpr int kItemHotSelected = 6;    // LISS_HOTSELECTED

// Called from the DrawThemeBackground hook. Returns true if we drew the item
// highlight ourselves (so the theme's version should be skipped).
bool PaintListItemHighlight(HDC hdc, int part, int state, LPCRECT rect, LPCRECT clip) {
    if (t_listPaintDepth <= 0 || !g_isDark || part != kItemPart || !rect) {
        return false;
    }
    COLORREF color;
    switch (state) {
        case kItemHot:
            color = kListHot;
            break;
        case kItemSelected:
            color = Accent();
            break;
        case kItemHotSelected:
            color = AccentFor(true, false);
            break;
        case kItemSelectedNoFocus:
            color = kUnfocusedSelection;
            break;
        default:
            return false;
    }
    RECT pill = *rect;
    InflateRect(&pill, -2, -1);
    int saved = SaveDC(hdc);
    if (clip) {
        IntersectClipRect(hdc, clip->left, clip->top, clip->right, clip->bottom);
    }
    DrawRoundRect(hdc, pill, 4.0f, color);
    RestoreDC(hdc, saved);
    return true;
}

void RedrawTreeStateImages(HWND tree);  // with the classic tree

// A control the installer redesign placed in one of its boxes ("WhInst.Hole"):
// its non-client ring (msftedit keeps a 2 px border from its creation styles)
// takes the box's colour instead of our field frame.
bool PaintInstallerHoleRing(HWND control) {
    if (!g_instProcess || !GetPropW(control, L"WhInst.Hole")) {
        return false;
    }
    RECT window;
    GetWindowRect(control, &window);
    POINT origin = {0, 0};
    ClientToScreen(control, &origin);
    RECT client;
    GetClientRect(control, &client);
    if (origin.x - window.left <= 0) {
        return true;  // no ring
    }
    HDC dc = GetWindowDC(control);
    if (!dc) {
        return true;
    }
    int ox = origin.x - window.left, oy = origin.y - window.top;
    OffsetRect(&window, -window.left, -window.top);
    ExcludeClipRect(dc, ox, oy, ox + client.right, oy + client.bottom);
    HBRUSH brush = CreateSolidBrush(RGB(0x14, 0x14, 0x14));  // --recess
    FillRect(dc, &window, brush);
    DeleteObject(brush);
    ReleaseDC(control, dc);
    return true;
}

// A rich edit placed in the box (it has none of our other subclasses): its
// own themed border goes, the ring takes the box colour.
LRESULT CALLBACK HoleRingSubclassProc(HWND control, UINT msg, WPARAM wParam, LPARAM lParam, DWORD_PTR) {
    LRESULT result = DefSubclassProc(control, msg, wParam, lParam);
    if (msg == WM_NCPAINT || msg == WM_SETFOCUS || msg == WM_KILLFOCUS || msg == WM_ENABLE) {
        PaintInstallerHoleRing(control);
    }
    return result;
}

LRESULT CALLBACK FrameSubclassProc(HWND control, UINT msg, WPARAM wParam, LPARAM lParam,
                                   DWORD_PTR /*refData*/) {
    if (msg == WM_NCPAINT && g_instProcess && GetPropW(control, L"WhInst.Hole")) {
        LRESULT result = DefSubclassProc(control, msg, wParam, lParam);
        PaintInstallerHoleRing(control);
        return result;
    }
    if (msg == WM_NCPAINT) {
        LRESULT result = DefSubclassProc(control, msg, wParam, lParam);
        PaintSoftFrame(control, kControlBg, kFieldBorder, 1.0f);
        return result;
    }
    if (msg == WM_PAINT || msg == WM_PRINTCLIENT) {
        if (msg == WM_PAINT && (GetPropW(control, L"WhDarkDlg.TreeChecks") ||
                                (g_isDark && IsClass(control, L"SysListView32") &&
                                 (ListView_GetExtendedListViewStyle(control) & LVS_EX_CHECKBOXES)))) {
            RedrawTreeStateImages(control);  // the program may set its pictures late
            if (HWND header = IsClass(control, L"SysListView32") ? ListView_GetHeader(control) : nullptr) {
                RedrawTreeStateImages(header);
            }
        }
        t_listPaintDepth++;
        LRESULT result = DefSubclassProc(control, msg, wParam, lParam);
        t_listPaintDepth--;
        return result;
    }
    return DefSubclassProc(control, msg, wParam, lParam);
}

// ===========================================================================
// Push buttons (OK / Cancel / Browse...)
//
// macOS style: solid rounded buttons with no outline. The default button
// (the one Enter presses) is filled with the accent color.
// ===========================================================================

LONG_PTR ButtonType(HWND button) {
    return GetWindowLongPtrW(button, GWL_STYLE) & BS_TYPEMASK;
}

bool HasImage(HWND button) {
    return GetWindowLongPtrW(button, GWL_STYLE) & (BS_ICON | BS_BITMAP);
}

bool IsPlainPushButton(HWND button) {
    LONG_PTR type = ButtonType(button);
    return (type == BS_PUSHBUTTON || type == BS_DEFPUSHBUTTON) && !HasImage(button);
}

// The UAC shield icon at one size (buttons in one process share a DPI almost
// always, so one cached size is enough).
HICON ShieldIcon(int size) {
    static std::mutex lock;
    static HICON icon = nullptr;
    static int iconSize = 0;
    std::lock_guard<std::mutex> guard(lock);
    if (!icon || iconSize != size) {
        // The old icon is not destroyed: a button on another thread may be
        // drawing it right now. Sizes only change with the DPI, so it's rare.
        icon = nullptr;
        // Windows' own shield lives in imageres.dll (stock icon SIID_SHIELD);
        // load it at the exact size so it stays crisp at any DPI.
        SHSTOCKICONINFO info = {};
        info.cbSize = sizeof(info);
        using GetStockIcon_t = HRESULT(WINAPI*)(SHSTOCKICONID, UINT, SHSTOCKICONINFO*);
        HMODULE shell = GetModuleHandleW(L"shell32.dll");
        auto getStockIcon = shell ? reinterpret_cast<GetStockIcon_t>(
                                        GetProcAddress(shell, "SHGetStockIconInfo"))
                                  : nullptr;
        if (getStockIcon && SUCCEEDED(getStockIcon(SIID_SHIELD, SHGSI_ICONLOCATION, &info)) &&
            info.iIcon < 0) {
            if (HMODULE resources = LoadLibraryExW(
                    info.szPath, nullptr,
                    LOAD_LIBRARY_AS_DATAFILE | LOAD_LIBRARY_AS_IMAGE_RESOURCE)) {
                icon = static_cast<HICON>(LoadImageW(resources, MAKEINTRESOURCEW(-info.iIcon),
                                                     IMAGE_ICON, size, size, 0));
                FreeLibrary(resources);
            }
        }
        iconSize = size;
    }
    return icon;
}

// Buttons get BCM_SETSHIELD from the dialog's own code, often before we theme
// them, and there's no message to ask for it later. This tiny subclass sits on
// every button from before WM_INITDIALOG and remembers the request.
LRESULT CALLBACK ShieldWatchProc(HWND button, UINT msg, WPARAM wParam, LPARAM lParam,
                                 DWORD_PTR /*refData*/) {
    if (msg == BCM_SETSHIELD) {
        if (wParam) {
            SetPropW(button, kPropShield, reinterpret_cast<HANDLE>(1));
        } else {
            RemovePropW(button, kPropShield);
        }
        InvalidateRect(button, nullptr, FALSE);
    } else if (msg == WM_NCDESTROY) {
        RemovePropW(button, kPropShield);
    }
    return DefSubclassProc(button, msg, wParam, lParam);
}

BOOL CALLBACK WatchShieldProc(HWND child, LPARAM on) {
    wchar_t className[16] = L"";
    GetClassNameW(child, className, ARRAYSIZE(className));
    if (_wcsicmp(className, WC_BUTTONW) == 0) {
        SetSubclass(child, ShieldWatchProc, on != 0);
        if (!on) {
            RemovePropW(child, kPropShield);
        }
    }
    return TRUE;
}

void WatchShields(HWND dialog, bool on) {
    EnumChildWindows(dialog, WatchShieldProc, on ? 1 : 0);
}

// Which push button is drawn as "the default" (filled with the accent color).
// Windows moves its default-button look to whichever push button has the
// focus, so a button that was only clicked (or pressed and let go outside)
// kept the accent fill afterwards and looked stuck. While the mouse is in
// use (focus marks hidden) the accent stays on the dialog's real default
// button; with the keyboard in use it follows the focus as Windows shows it.
bool ShownAsDefault(HWND button) {
    LONG_PTR type = ButtonType(button);
    bool styled = type == BS_DEFPUSHBUTTON || type == BS_DEFSPLITBUTTON;
    if (ShowFocusCues(button)) {
        return styled;
    }
    HWND parent = GetParent(button);
    if (parent && IsClass(parent, L"#32770")) {
        LRESULT def = SendMessageW(parent, DM_GETDEFID, 0, 0);
        if (HIWORD(def) == DC_HASDEFID) {
            return LOWORD(def) == LOWORD(GetDlgCtrlID(button));
        }
    }
    return styled && (GetFocus() != button || HasProp(button, kPropRealDefault));
}

void PaintPushButton(HWND button, HDC target) {
    OffscreenDC buffer(button, target);
    if (!buffer.Ok()) {
        return;
    }
    HDC hdc = buffer.Dc();
    RECT client = buffer.Rect();
    FillBackdrop(button, hdc, client);

    LRESULT state = SendMessageW(button, BM_GETSTATE, 0, 0);
    bool enabled = IsWindowEnabled(button);
    bool pressed = state & BST_PUSHED;
    bool hot = state & BST_HOT;
    bool focused = GetFocus() == button;
    bool isDefault = ShownAsDefault(button);

    COLORREF fill;
    COLORREF textColor = kText;
    if (!enabled) {
        fill = kDisabledBg;
        textColor = kDisabledText;
    } else if (isDefault) {
        fill = AccentFor(hot, pressed);
    } else {
        fill = pressed ? kButtonPressed : hot ? kButtonHot : kButtonBg;
    }

    float radius = static_cast<float>(ScaleForWindow(button, ControlRadius()));
    RECT body = client;
    InflateRect(&body, -ScaleForWindow(button, 1), -ScaleForWindow(button, 1));
    DrawRoundRect(hdc, body, radius, fill);

    // Keyboard focus ring (only after Tab, like macOS), soft accent glow.
    if (focused && enabled && !isDefault && ShowFocusCues(button)) {
        DrawRoundRect(hdc, client, radius + 1, CLR_NONE, Accent(),
                      static_cast<float>(ScaleForWindow(button, 2)), 200);
    }

    std::wstring text = GetText(button);
    RECT textRect = body;
    if (HasProp(button, kPropShield)) {
        // UAC shield (BCM_SETSHIELD) left of the text, centered as a group.
        int iconSize = ScaleForWindow(button, 16);
        int gap = ScaleForWindow(button, 5);
        auto font = reinterpret_cast<HFONT>(SendMessageW(button, WM_GETFONT, 0, 0));
        HGDIOBJ oldFont = font ? SelectObject(hdc, font) : nullptr;
        RECT measure = {0, 0, 0, 0};
        DrawTextW(hdc, text.c_str(), -1, &measure, DT_CALCRECT | DT_SINGLELINE | PrefixFlag(button));
        if (oldFont) {
            SelectObject(hdc, oldFont);
        }
        int groupWidth = iconSize + gap + (measure.right - measure.left);
        int left = std::max<int>(body.left + gap, (body.left + body.right - groupWidth) / 2);
        int top = (body.top + body.bottom - iconSize) / 2;
        if (HICON shield = ShieldIcon(iconSize)) {
            DrawIconEx(hdc, left, top, shield, iconSize, iconSize, 0, nullptr, DI_NORMAL);
        }
        textRect.left = left + iconSize + gap;
        DrawControlText(button, hdc, text.c_str(), textRect, textColor,
                        DT_LEFT | DT_VCENTER | DT_SINGLELINE | DT_END_ELLIPSIS |
                            PrefixFlag(button));
    } else {
        DrawControlText(button, hdc, text.c_str(), textRect, textColor,
                        DT_CENTER | DT_VCENTER | DT_SINGLELINE | DT_END_ELLIPSIS |
                            PrefixFlag(button));
    }
    buffer.Present();
}

// ===========================================================================
// Checkboxes and radio buttons
//
// macOS style: a small rounded square (checkbox) or circle (radio). Off = dark
// with a faint edge; on = filled with the accent color and a white checkmark
// or dot. Fixes the classic dark-mode problem of black text on dark gray.
// ===========================================================================

bool IsCheckBox(HWND button) {
    LONG_PTR type = ButtonType(button);
    return (type == BS_CHECKBOX || type == BS_AUTOCHECKBOX || type == BS_3STATE ||
            type == BS_AUTO3STATE) &&
           !HasImage(button) && !(GetWindowLongPtrW(button, GWL_STYLE) & BS_PUSHLIKE);
}

bool IsRadioButton(HWND button) {
    LONG_PTR type = ButtonType(button);
    return (type == BS_RADIOBUTTON || type == BS_AUTORADIOBUTTON) && !HasImage(button) &&
           !(GetWindowLongPtrW(button, GWL_STYLE) & BS_PUSHLIKE);
}

void DrawCheckmark(HDC hdc, const RECT& box, COLORREF color, float scale) {
    float x = static_cast<float>(box.left);
    float y = static_cast<float>(box.top);
    float size = static_cast<float>(box.right - box.left);
    Gdiplus::PointF points[3] = {{x + size * 0.26f, y + size * 0.53f},
                                 {x + size * 0.43f, y + size * 0.69f},
                                 {x + size * 0.74f, y + size * 0.33f}};
    DrawStroke(hdc, points, 3, color, 1.8f * scale);
}

void PaintCheckButton(HWND button, HDC target) {
    OffscreenDC buffer(button, target);
    if (!buffer.Ok()) {
        return;
    }
    HDC hdc = buffer.Dc();
    RECT client = buffer.Rect();
    FillBackdrop(button, hdc, client);

    LONG_PTR style = GetWindowLongPtrW(button, GWL_STYLE);
    LRESULT state = SendMessageW(button, BM_GETSTATE, 0, 0);
    bool radio = IsRadioButton(button);
    bool enabled = IsWindowEnabled(button);
    bool pressed = state & BST_PUSHED;
    bool hot = state & BST_HOT;
    bool checked = state & BST_CHECKED;
    bool mixed = state & BST_INDETERMINATE;
    bool on = checked || mixed;
    float scale = ScaleFactor(button);

    // Where the box goes: left (normal) or right (BS_RIGHTBUTTON), and
    // top / bottom / vertically centered.
    int size = ScaleForWindow(button, 14);
    int margin = ScaleForWindow(button, 2);  // room for the focus ring
    bool boxOnRight = style & BS_RIGHTBUTTON;
    // Programs size check boxes to fit Windows' own (smaller) box and gap:
    // when our layout would cut the label off, use Windows' spacing (no
    // focus-ring margin, smaller gap) so the whole label fits.
    int gap = ScaleForWindow(button, 7);
    std::wstring label = GetText(button);
    int textWidth = 0;
    if (auto font = reinterpret_cast<HFONT>(SendMessageW(button, WM_GETFONT, 0, 0))) {
        HGDIOBJ oldFont = SelectObject(hdc, font);
        RECT measure = {0, 0, 0, 0};
        DrawTextW(hdc, label.c_str(), -1, &measure, DT_CALCRECT | DT_SINGLELINE | PrefixFlag(button));
        textWidth = measure.right;
        SelectObject(hdc, oldFont);
    }
    bool fitsOnOneLine = false;
    if (textWidth > 0) {
        if (size + margin + gap + textWidth > client.right) {
            margin = 0;
            size = std::min(size, ScaleForWindow(button, 13));
            gap = std::max<int>(ScaleForWindow(button, 3), client.right - size - textWidth);
        }
        fitsOnOneLine = size + margin + gap + textWidth <= client.right;
    }
    int top;
    switch (style & BS_VCENTER) {
        case BS_TOP:
            top = margin;
            break;
        case BS_BOTTOM:
            top = client.bottom - size - margin;
            break;
        default:
            top = (client.bottom - size) / 2;
    }
    RECT box = {boxOnRight ? client.right - margin - size : margin, top, 0, top + size};
    box.right = box.left + size;

    COLORREF fill;
    if (!enabled) {
        fill = kDisabledBg;
    } else if (on) {
        fill = AccentFor(hot, pressed);
    } else {
        fill = pressed ? kButtonPressed : hot ? kButtonHot : kCheckOff;
    }
    float radius = radio ? size / 2.0f : 4.0f * scale;
    DrawRoundRect(hdc, box, radius, fill, on ? CLR_NONE : kCheckEdge, 1.0f);

    COLORREF markColor = enabled ? kText : kDisabledText;
    if (radio && checked) {
        int dot = ScaleForWindow(button, 6);
        RECT dotRect = {box.left + (size - dot) / 2, box.top + (size - dot) / 2, 0, 0};
        dotRect.right = dotRect.left + dot;
        dotRect.bottom = dotRect.top + dot;
        DrawRoundRect(hdc, dotRect, dot / 2.0f, markColor);
    } else if (!radio && checked) {
        DrawCheckmark(hdc, box, markColor, scale);
    } else if (!radio && mixed) {
        float cy = (box.top + box.bottom) / 2.0f;
        Gdiplus::PointF dash[2] = {{box.left + size * 0.28f, cy}, {box.right - size * 0.28f, cy}};
        DrawStroke(hdc, dash, 2, markColor, 1.8f * scale);
    }

    if (GetFocus() == button && enabled && ShowFocusCues(button)) {
        int ringWidth = std::max(margin, ScaleForWindow(button, 1));
        RECT ring = box;
        InflateRect(&ring, ringWidth, ringWidth);
        DrawRoundRect(hdc, ring, radius + ringWidth, CLR_NONE, Accent(),
                      static_cast<float>(ringWidth), 200);
    }

    // The label (spacing decided above).
    RECT textRect = client;
    if (boxOnRight) {
        textRect.right = box.left - gap;
    } else {
        textRect.left = box.right + gap;
    }
    UINT format = DT_END_ELLIPSIS | PrefixFlag(button);
    bool wrap = (style & BS_MULTILINE) && !fitsOnOneLine;
    format |= wrap ? DT_WORDBREAK : (DT_SINGLELINE | DT_VCENTER);
    switch (style & BS_CENTER) {
        case BS_CENTER:
            format |= DT_CENTER;
            break;
        case BS_RIGHT:
            format |= DT_RIGHT;
            break;
    }
    DrawControlText(button, hdc, label.c_str(), textRect, enabled ? kText : kDisabledText, format);
    buffer.Present();
}

// ===========================================================================
// Group boxes
//
// macOS style: the title sits ABOVE a softly rounded box, instead of being
// cut into the border line. We only draw the title strip and the border;
// the inside is left alone because other controls live there.
// ===========================================================================

bool IsGroupBox(HWND button) {
    return ButtonType(button) == BS_GROUPBOX;
}

void PaintGroupBox(HWND box, HDC hdc) {
    RECT client;
    GetClientRect(box, &client);
    std::wstring title = GetText(box);

    auto font = reinterpret_cast<HFONT>(SendMessageW(box, WM_GETFONT, 0, 0));
    HGDIOBJ oldFont = font ? SelectObject(hdc, font) : nullptr;
    SIZE textSize = {};
    if (!title.empty()) {
        GetTextExtentPoint32W(hdc, title.c_str(), static_cast<int>(title.size()), &textSize);
    }
    if (oldFont) {
        SelectObject(hdc, oldFont);
    }

    RECT frame = client;
    if (textSize.cy > 0) {
        frame.top += textSize.cy + ScaleForWindow(box, 3);
        RECT titleStrip = {client.left, client.top, client.right, frame.top};
        FillSolid(hdc, titleStrip, kDialogBg);
        RECT titleRect = titleStrip;
        titleRect.left += ScaleForWindow(box, 2);
        DrawControlText(box, hdc, title.c_str(), titleRect,
                        IsWindowEnabled(box) ? kSecondaryText : kDisabledText,
                        DT_SINGLELINE | DT_TOP | DT_END_ELLIPSIS | PrefixFlag(box));
    }
    // The box is see-through, so whatever the program drew before (its own
    // square light frame) would show around our rounded corners: clear a
    // thin strip along the edges and the corner squares first.
    int radius = ScaleForWindow(box, 7);
    int strip = ScaleForWindow(box, 2);
    RECT edges[4] = {{frame.left, frame.top, frame.left + strip, frame.bottom},
                     {frame.right - strip, frame.top, frame.right, frame.bottom},
                     {frame.left, frame.top, frame.right, frame.top + strip},
                     {frame.left, frame.bottom - strip, frame.right, frame.bottom}};
    for (const RECT& edge : edges) {
        FillSolid(hdc, edge, kDialogBg);
    }
    RECT corners[4] = {{frame.left, frame.top, frame.left + radius, frame.top + radius},
                       {frame.right - radius, frame.top, frame.right, frame.top + radius},
                       {frame.left, frame.bottom - radius, frame.left + radius, frame.bottom},
                       {frame.right - radius, frame.bottom - radius, frame.right, frame.bottom}};
    for (const RECT& corner : corners) {
        FillSolid(hdc, corner, kDialogBg);
    }
    DrawRoundRect(hdc, frame, static_cast<float>(radius), CLR_NONE, kGroupEdge, 1.0f);
}

LRESULT CALLBACK GroupBoxSubclassProc(HWND box, UINT msg, WPARAM wParam, LPARAM lParam,
                                      DWORD_PTR /*refData*/) {
    LRESULT result;
    if (HandlePaintMessages(box, msg, wParam, PaintGroupBox, &result)) {
        return result;
    }
    if (msg == WM_SETTEXT || msg == WM_ENABLE || msg == WM_UPDATEUISTATE) {
        return DefThenRepaint(box, msg, wParam, lParam);
    }
    return DefSubclassProc(box, msg, wParam, lParam);
}

// ---------------------------------------------------------------------------
// Command links ("→ Search automatically for drivers" in wizards): a quiet
// card. Accent arrow, white title, gray note underneath; the card only shows
// a soft fill on hover/press, and an accent ring for keyboard focus.
// ---------------------------------------------------------------------------

bool IsCommandLink(HWND button) {
    LONG_PTR type = ButtonType(button);
    return type == BS_COMMANDLINK || type == BS_DEFCOMMANDLINK;
}

std::wstring GetCommandLinkNote(HWND button) {
    LRESULT length = SendMessageW(button, BCM_GETNOTELENGTH, 0, 0);
    if (length <= 0) {
        return {};
    }
    std::wstring note(static_cast<size_t>(length) + 1, L'\0');
    DWORD size = static_cast<DWORD>(note.size());
    if (!SendMessageW(button, BCM_GETNOTE, reinterpret_cast<WPARAM>(&size),
                      reinterpret_cast<LPARAM>(note.data()))) {
        return {};
    }
    note.resize(wcslen(note.c_str()));
    return note;
}

void DrawArrowRight(HDC hdc, float x, float cy, COLORREF color, float scale) {
    float half = 4.5f * scale;
    Gdiplus::PointF shaft[2] = {{x, cy}, {x + 12.0f * scale, cy}};
    DrawStroke(hdc, shaft, 2, color, 1.6f * scale);
    Gdiplus::PointF head[3] = {{x + 12.0f * scale - half, cy - half},
                               {x + 12.0f * scale, cy},
                               {x + 12.0f * scale - half, cy + half}};
    DrawStroke(hdc, head, 3, color, 1.6f * scale);
}

void PaintCommandLink(HWND button, HDC target) {
    OffscreenDC buffer(button, target);
    if (!buffer.Ok()) {
        return;
    }
    HDC hdc = buffer.Dc();
    RECT client = buffer.Rect();
    FillBackdrop(button, hdc, client);

    LRESULT state = SendMessageW(button, BM_GETSTATE, 0, 0);
    bool enabled = IsWindowEnabled(button);
    bool pressed = state & BST_PUSHED;
    bool hot = (state & BST_HOT) || IsMouseOver(button);
    bool focused = GetFocus() == button;
    float scale = ScaleFactor(button);
    float radius = static_cast<float>(ScaleForWindow(button, ControlRadius() + 2));

    RECT body = client;
    InflateRect(&body, -ScaleForWindow(button, 1), -ScaleForWindow(button, 1));
    if (enabled && (pressed || hot)) {
        DrawRoundRect(hdc, body, radius, pressed ? kButtonPressed : kTabHot);
    }
    if (focused && enabled && ShowFocusCues(button)) {
        DrawRoundRect(hdc, client, radius + 1, CLR_NONE, Accent(),
                      static_cast<float>(ScaleForWindow(button, 2)), 200);
    }

    // Title font: the control's font, a bit bigger (like Windows does).
    auto baseFont = reinterpret_cast<HFONT>(SendMessageW(button, WM_GETFONT, 0, 0));
    LOGFONTW lf = {};
    GetObjectW(baseFont ? static_cast<HGDIOBJ>(baseFont) : GetStockObject(DEFAULT_GUI_FONT),
               sizeof(lf), &lf);
    lf.lfHeight = lf.lfHeight * 5 / 4;
    HFONT titleFont = CreateFontIndirectW(&lf);

    int padding = ScaleForWindow(button, 12);
    int arrowWidth = ScaleForWindow(button, 26);
    RECT text = body;
    text.left += padding + arrowWidth;
    text.right -= padding;
    text.top += ScaleForWindow(button, 8);

    COLORREF titleColor = enabled ? kText : kDisabledText;
    COLORREF noteColor = enabled ? kSecondaryText : kDisabledText;
    std::wstring title = GetText(button);
    std::wstring note = GetCommandLinkNote(button);

    SetBkMode(hdc, TRANSPARENT);
    HGDIOBJ oldFont = SelectObject(hdc, titleFont);
    RECT titleRect = text;
    DrawTextW(hdc, title.c_str(), -1, &titleRect,
              DT_CALCRECT | DT_WORDBREAK | PrefixFlag(button));
    titleRect.right = text.right;
    SetTextColor(hdc, titleColor);
    DrawTextW(hdc, title.c_str(), -1, &titleRect, DT_WORDBREAK | PrefixFlag(button));
    TEXTMETRICW metrics = {};
    GetTextMetricsW(hdc, &metrics);
    SelectObject(hdc, oldFont);

    // Arrow, centered on the first line of the title.
    // A command link that needs elevation shows the UAC shield instead.
    float arrowY = text.top + metrics.tmHeight / 2.0f;
    HICON shield = HasProp(button, kPropShield) ? ShieldIcon(ScaleForWindow(button, 16)) : nullptr;
    if (shield) {
        int iconSize = ScaleForWindow(button, 16);
        DrawIconEx(hdc, body.left + padding, static_cast<int>(arrowY) - iconSize / 2, shield,
                   iconSize, iconSize, 0, nullptr, DI_NORMAL);
    } else {
        DrawArrowRight(hdc, static_cast<float>(body.left + padding), arrowY,
                       enabled ? Accent() : kDisabledText, scale);
    }

    if (!note.empty()) {
        RECT noteRect = text;
        noteRect.top = titleRect.bottom + ScaleForWindow(button, 2);
        DrawControlText(button, hdc, note.c_str(), noteRect, noteColor,
                        DT_WORDBREAK | DT_NOPREFIX);
    }
    DeleteObject(titleFont);
    buffer.Present();
}

// ---------------------------------------------------------------------------
// Split buttons ("Open ▾" on Previous Versions): a push button with a thin
// divider and a chevron on the right.
// ---------------------------------------------------------------------------

bool IsSplitButton(HWND button) {
    LONG_PTR type = ButtonType(button);
    return (type == BS_SPLITBUTTON || type == BS_DEFSPLITBUTTON) && !HasImage(button);
}

void PaintSplitButton(HWND button, HDC target) {
    OffscreenDC buffer(button, target);
    if (!buffer.Ok()) {
        return;
    }
    HDC hdc = buffer.Dc();
    RECT client = buffer.Rect();
    FillBackdrop(button, hdc, client);

    LRESULT state = SendMessageW(button, BM_GETSTATE, 0, 0);
    bool enabled = IsWindowEnabled(button);
    bool pressed = state & BST_PUSHED;
    bool hot = state & BST_HOT;
    bool isDefault = ShownAsDefault(button);
    COLORREF fill = !enabled ? kDisabledBg
                    : isDefault ? AccentFor(hot, pressed)
                                : (pressed ? kButtonPressed : hot ? kButtonHot : kButtonBg);
    COLORREF textColor = enabled ? kText : kDisabledText;

    float radius = static_cast<float>(ScaleForWindow(button, ControlRadius()));
    RECT body = client;
    InflateRect(&body, -ScaleForWindow(button, 1), -ScaleForWindow(button, 1));
    DrawRoundRect(hdc, body, radius, fill);
    if (GetFocus() == button && enabled && !isDefault && ShowFocusCues(button)) {
        DrawRoundRect(hdc, client, radius + 1, CLR_NONE, Accent(),
                      static_cast<float>(ScaleForWindow(button, 2)), 200);
    }

    int splitWidth = ScaleForWindow(button, 20);
    RECT arrow = body;
    arrow.left = body.right - splitWidth;
    RECT divider = {arrow.left, body.top + ScaleForWindow(button, 5), arrow.left + 1,
                    body.bottom - ScaleForWindow(button, 5)};
    FillSolid(hdc, divider, enabled ? Mix(fill, kText, 25) : kDisabledText);
    DrawChevronDown(hdc, arrow, textColor, ScaleFactor(button));

    RECT label = body;
    label.right = arrow.left;
    DrawControlText(button, hdc, GetText(button).c_str(), label, textColor,
                    DT_CENTER | DT_VCENTER | DT_SINGLELINE | DT_END_ELLIPSIS |
                        PrefixFlag(button));
    buffer.Present();
}

PaintFn ButtonPainter(HWND button) {
    if (IsPlainPushButton(button)) {
        return PaintPushButton;
    }
    if (IsCommandLink(button)) {
        return PaintCommandLink;
    }
    if (IsSplitButton(button)) {
        return PaintSplitButton;
    }
    return PaintCheckButton;
}


// ---------------------------------------------------------------------------
// State transitions like Windows' own buttons (Round 4, Part 2). comctl32
// cross-fades a button between two looks with BeginBufferedAnimation for
// the theme's TRANSITIONDURATIONS (BUTTON: hover in/out 225 ms, press 150 ms,
// release 225 ms; check box press 100 ms; linear). Our painters drew every
// change at once. Now the same mechanism and the same durations: the last
// painted frame (kept per button) fades into the new one. "Animation
// effects" off = at once, like Windows.
// ---------------------------------------------------------------------------
struct VisualKey {
    int part = 0, state = 0;  // BUTTON theme part / state of this look
    UINT bits = 0;            // everything the painter draws from (0 = none yet)
};

VisualKey ButtonVisual(HWND button) {
    VisualKey key;
    LRESULT s = SendMessageW(button, BM_GETSTATE, 0, 0);
    bool enabled = IsWindowEnabled(button);
    bool pressed = s & BST_PUSHED, hot = s & BST_HOT;
    bool focused = GetFocus() == button;
    int base = !enabled ? 4 : pressed ? 3 : hot ? 2 : 1;  // PBS_/CBS_/RBS_ order
    if (IsPlainPushButton(button) || IsSplitButton(button) || IsCommandLink(button)) {
        bool isDefault = IsPlainPushButton(button) && ShownAsDefault(button);
        key.part = BP_PUSHBUTTON;
        key.state = (base == 1 && isDefault) ? PBS_DEFAULTED : base;
        key.bits = 1u | (base << 1) | (isDefault << 4) | (focused << 5);
    } else {
        bool checked = s & BST_CHECKED, mixed = s & BST_INDETERMINATE;
        key.part = IsRadioButton(button) ? BP_RADIOBUTTON : BP_CHECKBOX;
        key.state = base + (mixed ? 8 : checked ? 4 : 0);
        key.bits = 1u | (base << 1) | (checked << 4) | (mixed << 5) | (focused << 6);
    }
    key.bits |= (ShowFocusCues(button) ? 1u : 0u) << 8;
    return key;
}

bool ClientAnimationsOn() {
    static std::atomic<ULONGLONG> checkedAt{0};
    static std::atomic<bool> on{true};
    ULONGLONG now = GetTickCount64();
    if (now - checkedAt.load() > 1000) {
        BOOL value = TRUE;
        SystemParametersInfoW(SPI_GETCLIENTAREAANIMATION, 0, &value, 0);
        on = value != FALSE;
        checkedAt = now;
    }
    return on.load();
}

// Windows' duration for this change (the theme data, read once per pair).
DWORD ButtonTransitionMs(int part, int from, int to) {
    static std::mutex lock;
    static std::map<int, DWORD> cache;
    int index = (part << 16) | (from << 8) | to;
    std::lock_guard<std::mutex> guard(lock);
    auto it = cache.find(index);
    if (it != cache.end()) {
        return it->second;
    }
    DWORD ms = 0;
    if (HTHEME theme = OpenThemeData(nullptr, L"BUTTON")) {
        if (FAILED(GetThemeTransitionDuration(theme, part, from, to, TMT_TRANSITIONDURATIONS, &ms))) {
            ms = 0;
        }
        CloseThemeData(theme);
    }
    if (ms > 1000) {
        ms = 0;  // "defaulted -> 1000 ms" is the default-button pulse, not a fade
    }
    cache[index] = ms;
    return ms;
}

struct ButtonFrame {
    HDC look = nullptr, shown = nullptr, from = nullptr;  // new look / on screen / fade source
    HBITMAP lookBmp = nullptr, shownBmp = nullptr, fromBmp = nullptr;
    HGDIOBJ lookOld = nullptr, shownOld = nullptr, fromOld = nullptr;
    int width = 0, height = 0;
    VisualKey key;
    LONGLONG start = 0;  // QPC ticks; 0 = no fade running
    DWORD ms = 0;
};
std::mutex g_framesLock;
std::unordered_map<HWND, ButtonFrame> g_buttonFrames;

// Hover fades of fields (Round 5): combo boxes and text fields change their
// look on hover with Windows' own durations (theme TRANSITIONDURATIONS of the
// combo field / edit border: in 225 ms, out 635 ms, linear). Only the hover
// amount fades; focus, the press and the open list stay instant (BUG 6: the
// drop-down close path paints exactly as before). Colours, not bitmaps: an
// editable combo's own edit box is never painted over.
struct HoverFade {
    float from = 0, to = 0;
    LONGLONG start = 0;  // QPC; 0 = settled at `to`
    DWORD ms = 0;
    bool frame = false;  // repaint the non-client frame (edits), not the client
};
std::unordered_map<HWND, HoverFade> g_hoverFades;  // under g_framesLock
constexpr DWORD kFieldHoverInMs = 225, kFieldHoverOutMs = 635;

LONGLONG QpcNow() {
    LARGE_INTEGER c;
    QueryPerformanceCounter(&c);
    return c.QuadPart;
}
LONGLONG QpcPerMs() {
    static LONGLONG perMs = [] {
        LARGE_INTEGER f;
        QueryPerformanceFrequency(&f);
        return f.QuadPart / 1000;
    }();
    return perMs;
}

void FreeDc(HDC& dc, HBITMAP& bmp, HGDIOBJ& old) {
    if (dc) {
        SelectObject(dc, old);
        DeleteDC(dc);
    }
    if (bmp) {
        DeleteObject(bmp);
    }
    dc = nullptr;
    bmp = nullptr;
    old = nullptr;
}
bool MakeDc(HDC& dc, HBITMAP& bmp, HGDIOBJ& old, int w, int h) {
    HDC screen = GetDC(nullptr);
    dc = CreateCompatibleDC(screen);
    bmp = CreateCompatibleBitmap(screen, w, h);
    ReleaseDC(nullptr, screen);
    if (!dc || !bmp) {
        FreeDc(dc, bmp, old);
        return false;
    }
    old = SelectObject(dc, bmp);
    return true;
}
void FreeButtonFrame(ButtonFrame& f) {
    FreeDc(f.look, f.lookBmp, f.lookOld);
    FreeDc(f.shown, f.shownBmp, f.shownOld);
    FreeDc(f.from, f.fromBmp, f.fromOld);
    f = ButtonFrame{};
}

// The pacing thread: while any fade runs it wakes every ~16.7 ms on a
// high-resolution waitable timer (not WM_TIMER, which a busy UI thread
// delays) and invalidates exactly the buttons that are fading.
HANDLE g_fadeThread = nullptr, g_fadeWake = nullptr;
std::atomic<bool> g_fadeStop{false};
DWORD WINAPI FadeThreadProc(LPVOID) {
    HANDLE timer = CreateWaitableTimerExW(nullptr, nullptr, CREATE_WAITABLE_TIMER_HIGH_RESOLUTION, TIMER_ALL_ACCESS);
    if (!timer) {
        timer = CreateWaitableTimerW(nullptr, FALSE, nullptr);
    }
    LARGE_INTEGER due;
    due.QuadPart = -166667;  // 16.7 ms
    SetWaitableTimer(timer, &due, 0, nullptr, nullptr, FALSE);
    while (!g_fadeStop.load()) {
        std::vector<HWND> due2, frames;
        {
            std::lock_guard<std::mutex> guard(g_framesLock);
            for (auto& [hwnd, f] : g_buttonFrames) {
                if (f.start) {
                    due2.push_back(hwnd);
                }
            }
            for (auto& [hwnd, f] : g_hoverFades) {
                if (f.start) {
                    (f.frame ? frames : due2).push_back(hwnd);
                }
            }
        }
        for (HWND hwnd : frames) {
            // only the frame ring (client coordinates), not the text inside
            RECT window{}, client{};
            POINT origin{0, 0};
            if (GetWindowRect(hwnd, &window) && GetClientRect(hwnd, &client) && ClientToScreen(hwnd, &origin)) {
                HRGN ring = CreateRectRgn(window.left - origin.x, window.top - origin.y, window.right - origin.x,
                                          window.bottom - origin.y);
                HRGN inside = CreateRectRgn(0, 0, client.right, client.bottom);
                CombineRgn(ring, ring, inside, RGN_DIFF);
                RedrawWindow(hwnd, nullptr, ring, RDW_FRAME | RDW_INVALIDATE);
                DeleteObject(inside);
                DeleteObject(ring);
            }
        }
        if (due2.empty() && frames.empty()) {
            WaitForSingleObject(g_fadeWake, INFINITE);  // nothing fading: sleep
            SetWaitableTimer(timer, &due, 0, nullptr, nullptr, FALSE);
            continue;
        }
        for (HWND hwnd : due2) {
            InvalidateRect(hwnd, nullptr, FALSE);
        }
        WaitForSingleObject(timer, 100);
        SetWaitableTimer(timer, &due, 0, nullptr, nullptr, FALSE);
    }
    CloseHandle(timer);
    return 0;
}
void WakeFadeThread() {
    if (!g_fadeThread) {
        g_fadeWake = CreateEventW(nullptr, FALSE, FALSE, nullptr);
        g_fadeStop = false;
        g_fadeThread = CreateThread(nullptr, 0, FadeThreadProc, nullptr, 0, nullptr);
    }
    if (g_fadeWake) {
        SetEvent(g_fadeWake);
    }
}
void StopFadeThread() {
    if (g_fadeThread) {
        g_fadeStop = true;
        SetEvent(g_fadeWake);
        WaitForSingleObject(g_fadeThread, 2000);
        CloseHandle(g_fadeThread);
        CloseHandle(g_fadeWake);
        g_fadeThread = g_fadeWake = nullptr;
    }
}

bool ClientAnimationsOn();
void WakeFadeThread();

// 0 (normal) .. 1 (hot) for this field now; starts a fade when `hot` changed.
float HoverAmount(HWND hwnd, bool hot, bool frame) {
    bool animate = ClientAnimationsOn();
    LONGLONG now = QpcNow();
    bool wake = false;
    float value;
    {
        std::lock_guard<std::mutex> guard(g_framesLock);
        auto it = g_hoverFades.find(hwnd);
        if (it == g_hoverFades.end()) {
            if (!hot) {
                return 0;
            }
            it = g_hoverFades.emplace(hwnd, HoverFade{}).first;
        }
        HoverFade& f = it->second;
        f.frame = frame;
        float current = f.to;
        if (f.start) {
            double t = static_cast<double>(now - f.start) / QpcPerMs() / f.ms;
            if (t >= 1) {
                f.start = 0;
            } else {
                current = f.from + (f.to - f.from) * static_cast<float>(t);
            }
        }
        float target = hot ? 1.0f : 0.0f;
        if (target != f.to) {
            if (animate) {
                f.from = current;
                f.start = now;
                f.ms = hot ? kFieldHoverInMs : kFieldHoverOutMs;
                wake = true;
            } else {
                current = target;
                f.start = 0;
            }
            f.to = target;
        }
        value = current;
        if (!f.start && f.to == 0) {
            g_hoverFades.erase(it);
            value = 0;
        }
    }
    if (wake) {
        WakeFadeThread();
    }
    return value;
}

void ForgetButtonFrame(HWND button) {
    std::lock_guard<std::mutex> guard(g_framesLock);
    auto it = g_buttonFrames.find(button);
    if (it != g_buttonFrames.end()) {
        FreeButtonFrame(it->second);
        g_buttonFrames.erase(it);
    }
}

void ForgetAllButtonFrames() {
    StopFadeThread();
    std::lock_guard<std::mutex> guard(g_framesLock);
    for (auto& entry : g_buttonFrames) {
        FreeButtonFrame(entry.second);
    }
    g_buttonFrames.clear();
    g_hoverFades.clear();
}

// WM_PAINT of a button with the cross-fade: the new look is painted into the
// button's own bitmap, then (while a fade runs) the old look is blended over
// it with the remaining opacity, linear in time like Windows' BPAS_LINEAR.
void PaintButtonAnimated(HWND button, HDC hdc, PaintFn paint) {
    RECT rc;
    GetClientRect(button, &rc);
    int w = rc.right, h = rc.bottom;
    if (w <= 0 || h <= 0) {
        return;
    }
    VisualKey key = ButtonVisual(button);
    bool animate = ClientAnimationsOn();
    std::unique_lock<std::mutex> guard(g_framesLock);
    ButtonFrame& f = g_buttonFrames[button];
    VisualKey previous = f.key;
    bool had = f.look && f.width == w && f.height == h;
    if (!had) {
        FreeButtonFrame(f);
        if (!MakeDc(f.look, f.lookBmp, f.lookOld, w, h) || !MakeDc(f.shown, f.shownBmp, f.shownOld, w, h)) {
            FreeButtonFrame(f);
            g_buttonFrames.erase(button);
            guard.unlock();
            paint(button, hdc);
            return;
        }
        f.width = w;
        f.height = h;
    }
    LONGLONG now = QpcNow();
    if (had && previous.bits && previous.bits != key.bits) {
        DWORD ms = 0;
        // Into the pressed look: at once (BUG 12). A press fade still
        // running at the release kept repainting the button, and a closing
        // window showed that frame in its close animation. Hover in/out and
        // the release fade like Windows.
        bool intoPressed = ((key.bits >> 1) & 7) == 3;
        if (animate && !intoPressed && previous.part == key.part && previous.state != key.state) {
            ms = ButtonTransitionMs(key.part, previous.state, key.state);
        }
        if (ms && (f.from || MakeDc(f.from, f.fromBmp, f.fromOld, w, h))) {
            BitBlt(f.from, 0, 0, w, h, f.shown, 0, 0, SRCCOPY);  // fade from what is on screen now
            f.start = now;
            f.ms = ms;
        } else {
            f.start = 0;
        }
    }
    f.key = key;
    paint(button, f.look);
    BitBlt(f.shown, 0, 0, w, h, f.look, 0, 0, SRCCOPY);
    if (f.start) {
        double t = static_cast<double>(now - f.start) / QpcPerMs() / f.ms;
        if (t >= 1 || !animate) {
            f.start = 0;
            FreeDc(f.from, f.fromBmp, f.fromOld);
        } else {
            BLENDFUNCTION blend{AC_SRC_OVER, 0, static_cast<BYTE>(std::lround((1 - t) * 255)), 0};
            GdiAlphaBlend(f.shown, 0, 0, w, h, f.from, 0, 0, w, h, blend);
        }
    }
    bool fading = f.start != 0;
    BitBlt(hdc, 0, 0, w, h, f.shown, 0, 0, SRCCOPY);
    guard.unlock();
    if (fading) {
        WakeFadeThread();
    }
}

LRESULT CALLBACK ButtonSubclassProc(HWND button, UINT msg, WPARAM wParam, LPARAM lParam,
                                    DWORD_PTR /*refData*/) {
    LRESULT result;
    if (msg == WM_PAINT && IsWindowVisible(button)) {
        HWND silenced = t_silentControl;
        t_silentControl = nullptr;
        PAINTSTRUCT ps;
        HDC hdc = BeginPaint(button, &ps);
        if (hdc) {
            PaintButtonAnimated(button, hdc, ButtonPainter(button));
        }
        EndPaint(button, &ps);
        t_silentControl = silenced;
        return 0;
    }
    if (msg == WM_NCDESTROY) {
        ForgetButtonFrame(button);
    }
    if (HandlePaintMessages(button, msg, wParam, ButtonPainter(button), &result)) {
        return result;
    }
    if (msg == BM_SETSTYLE && GetFocus() != button) {
        LONG_PTR type = wParam & BS_TYPEMASK;
        if (type == BS_DEFPUSHBUTTON || type == BS_DEFSPLITBUTTON) {
            SetFlagProp(button, kPropRealDefault, true);  // see ShownAsDefault
        }
    }
    if (IsStateChangeMessage(msg) || msg == BM_SETSTATE || msg == BM_SETSTYLE ||
        msg == BM_SETCHECK) {
        return DefThenRepaint(button, msg, wParam, lParam, true);
    }
    return DefSubclassProc(button, msg, wParam, lParam);
}

void ThemeButton(HWND button, bool dark) {
    if ((GetDlgCtrlID(button) == 1038 || GetDlgCtrlID(button) == 1039) &&
        (GetWindowLongPtrW(button, GWL_STYLE) & BS_TYPEMASK) <= BS_DEFPUSHBUTTON) {
        // Possibly Print Pictures' page arrows: still plain push buttons
        // here, made owner-drawn by the wizard afterwards. Marked; checked
        // when they paint (see EndPaint_Hook).
        SetFlagProp(button, L"WhDarkDlg.PageArrow", dark);
    }
    if (IsPlainPushButton(button) || IsCheckBox(button) || IsRadioButton(button) ||
        IsCommandLink(button) || IsSplitButton(button)) {
        LONG_PTR type = ButtonType(button);
        SetFlagProp(button, kPropRealDefault,
                    dark && (type == BS_DEFPUSHBUTTON || type == BS_DEFSPLITBUTTON) &&
                        GetFocus() != button);
        SetSubclass(button, ButtonSubclassProc, dark);
        if (!dark) {
            ForgetButtonFrame(button);
        }
    } else if (IsGroupBox(button)) {
        SetSubclass(button, GroupBoxSubclassProc, dark);
    }
}

// ===========================================================================
// Text fields (Edit controls)
//
// The text inside is drawn by the edit control itself (with our dark colors
// from WM_CTLCOLOREDIT). We only redraw its border as a soft rounded field,
// with an accent ring while it has focus. We also swap the harsh blue
// text-selection color for an accent tint (through the GetSysColor hook).
// ===========================================================================

// How many messages for one of our dark edit controls are running on this
// thread. While > 0, GetSysColor(COLOR_HIGHLIGHT) answers with the accent tint.
thread_local int t_darkEditDepth = 0;

// The selected item of an owner-drawn combo box is drawn in its field
// (the program draws it "selected" while the combo has focus). Our fields
// show focus with the accent edge, so there the selection is the field color.
thread_local int t_comboFieldDepth = 0;

COLORREF SelectionColor() {
    if (t_comboFieldDepth > 0) {
        return kControlBg;
    }
    return Mix(kControlBg, g_accentColor, 60);
}

HBRUSH CurrentSelectionBrush();  // below

// Brush for selected text in our edits (accent tint). Recreated when the
// accent color changes. The old one is deliberately not deleted: an edit on
// another thread might be painting with it right now. It's one tiny GDI
// object per accent color change, so that's fine.
std::atomic<HBRUSH> g_selectionBrush{nullptr};

void UpdateSelectionBrush() {
    if (HBRUSH brush = CreateSolidBrush(SelectionColor())) {
        g_selectionBrush = brush;
    }
}

HBRUSH CurrentSelectionBrush() {
    if (t_comboFieldDepth > 0 && g_controlBrush) {
        return g_controlBrush;
    }
    return g_selectionBrush;
}

bool HasScrollBars(HWND control) {
    return GetWindowLongPtrW(control, GWL_STYLE) & (WS_VSCROLL | WS_HSCROLL);
}

constexpr wchar_t kPropFieldFrame[] = L"WhDarkDlg.FieldFrame";  // FieldFrameSubclassProc

void PaintEditFrame(HWND edit) {
    LONG_PTR style = GetWindowLongPtrW(edit, GWL_STYLE);
    bool editable = IsWindowEnabled(edit) && !(style & ES_READONLY);
    bool focused = GetFocus() == edit && editable;
    // Read-only/disabled edits get dialog-colored insides (WM_CTLCOLORSTATIC),
    // so match that.
    // hover (Round 5): the border lights up, faded like Windows' edit border
    float hover = editable && !focused ? HoverAmount(edit, IsMouseOver(edit), true) : 0.0f;
    COLORREF border = hover > 0 ? Mix(kFieldBorder, kFieldBorderHot, static_cast<int>(hover * 100 + 0.5f)) : kFieldBorder;
    PaintSoftFrame(edit, editable ? kControlBg : kDialogBg, focused ? Accent() : border,
                   focused ? static_cast<float>(ScaleForWindow(edit, 2)) : 1.0f);
}

LRESULT CALLBACK EditSubclassProc(HWND edit, UINT msg, WPARAM wParam, LPARAM lParam,
                                  DWORD_PTR /*refData*/) {
    if (msg == WM_NCPAINT && g_instProcess && GetPropW(edit, L"WhInst.Hole")) {
        LRESULT result = DefSubclassProc(edit, msg, wParam, lParam);  // the installer redesign draws its box
        PaintInstallerHoleRing(edit);
        return result;
    }
    if (msg == WM_NCPAINT) {
        if (HasScrollBars(edit)) {
            // Let the scrollbars draw first, then soften only the outer ring.
            LRESULT result = DefSubclassProc(edit, msg, wParam, lParam);
            PaintEditFrame(edit);
            return result;
        }
        PaintEditFrame(edit);
        return 0;
    }

    t_darkEditDepth++;
    LRESULT result = DefSubclassProc(edit, msg, wParam, lParam);
    t_darkEditDepth--;

    if ((msg == WM_SETFOCUS || msg == WM_KILLFOCUS || msg == WM_ENABLE) && IsWindow(edit)) {
        RedrawWindow(edit, nullptr, nullptr, RDW_FRAME | RDW_INVALIDATE);
        // One of an IP address control's four fields: its frame shows the focus.
        HWND parent = GetParent(edit);
        if (msg != WM_ENABLE && parent && HasProp(parent, kPropFieldFrame)) {
            RedrawWindow(parent, nullptr, nullptr, RDW_FRAME | RDW_INVALIDATE);
        }
    }
    return result;
}

// Hot-key and IP address controls have no theme; Windows gives them a sunken
// client edge, white and grey lines on a dark dialog. Our field frame instead
// (accent while the control or one of its fields has the focus), and the
// field color inside.
bool IsCtlColorMessage(UINT msg);                   // with the app frame code
LRESULT OnCtlColor(UINT msg, HDC hdc, HWND control);  // with the dialog message handlers

LRESULT CALLBACK FieldFrameSubclassProc(HWND control, UINT msg, WPARAM wParam, LPARAM lParam,
                                        DWORD_PTR /*refData*/) {
    if (msg == WM_NCPAINT && g_isDark) {
        bool enabled = IsWindowEnabled(control);
        HWND focus = GetFocus();
        bool focused = enabled && focus && (focus == control || IsChild(control, focus));
        PaintSoftFrame(control, enabled ? kControlBg : kDialogBg,
                       focused ? Accent() : kFieldBorder,
                       focused ? static_cast<float>(ScaleForWindow(control, 2)) : 1.0f);
        return 0;
    }
    if (IsCtlColorMessage(msg) && g_isDark && HasProp(reinterpret_cast<HWND>(lParam), kPropControl)) {
        // The IP address control's four fields ask it for their colors.
        // Disabling the control leaves them enabled: dim them to match.
        if (!IsWindowEnabled(control)) {
            HDC hdc = reinterpret_cast<HDC>(wParam);
            SetTextColor(hdc, kDisabledText);
            SetBkColor(hdc, kDialogBg);
            return reinterpret_cast<LRESULT>(g_dialogBrush);
        }
        return OnCtlColor(msg, reinterpret_cast<HDC>(wParam), reinterpret_cast<HWND>(lParam));
    }
    if (msg == WM_PAINT || msg == WM_ERASEBKGND || msg == WM_PRINTCLIENT) {
        bool field = g_isDark && IsWindowEnabled(control);
        t_fieldPaintDepth += field;
        LRESULT result = DefSubclassProc(control, msg, wParam, lParam);
        t_fieldPaintDepth -= field;
        return result;
    }
    LRESULT result = DefSubclassProc(control, msg, wParam, lParam);
    if ((msg == WM_SETFOCUS || msg == WM_KILLFOCUS || msg == WM_ENABLE) && IsWindow(control)) {
        RedrawWindow(control, nullptr, nullptr,
                     RDW_FRAME | RDW_INVALIDATE | RDW_ERASE | RDW_ALLCHILDREN);
    }
    return result;
}

// ===========================================================================
// Combo boxes (closed state)
//
// One soft rounded field with an accent-colored square holding a chevron on
// the right, like macOS pop-up buttons. No outlines, no separate gray box.
// ===========================================================================

// ---------------------------------------------------------------------------
// Recoloring what Windows draws (calendars, owner-drawn combo boxes and lists)
// ---------------------------------------------------------------------------

// A 32-bit top-down picture we can draw into and read back.
class PixelCanvas {
   public:
    PixelCanvas(int width, int height) : width_(width), height_(height) {
        if (width <= 0 || height <= 0) {
            return;
        }
        BITMAPINFO info = {};
        info.bmiHeader.biSize = sizeof(info.bmiHeader);
        info.bmiHeader.biWidth = width;
        info.bmiHeader.biHeight = -height;
        info.bmiHeader.biPlanes = 1;
        info.bmiHeader.biBitCount = 32;
        dc_ = CreateCompatibleDC(nullptr);
        void* bits = nullptr;
        bitmap_ = CreateDIBSection(dc_, &info, DIB_RGB_COLORS, &bits, nullptr, 0);
        pixels_ = static_cast<DWORD*>(bits);
        if (dc_ && bitmap_) {
            old_ = SelectObject(dc_, bitmap_);
        }
    }
    ~PixelCanvas() {
        if (old_) SelectObject(dc_, old_);
        if (bitmap_) DeleteObject(bitmap_);
        if (dc_) DeleteDC(dc_);
    }
    PixelCanvas(const PixelCanvas&) = delete;
    PixelCanvas& operator=(const PixelCanvas&) = delete;
    bool Ok() const { return dc_ && bitmap_ && old_ && pixels_; }
    HDC Dc() const { return dc_; }
    DWORD* Pixels() const { return pixels_; }
    int Width() const { return width_; }
    int Height() const { return height_; }

   private:
    int width_, height_;
    HDC dc_ = nullptr;
    HBITMAP bitmap_ = nullptr;
    HGDIOBJ old_ = nullptr;
    DWORD* pixels_ = nullptr;
};

constexpr DWORD PixelOf(COLORREF color) {
    return (static_cast<DWORD>(GetRValue(color)) << 16) |
           (static_cast<DWORD>(GetGValue(color)) << 8) | GetBValue(color);
}

// The canvas is filled with this before Windows draws: what is still this
// color afterwards wasn't drawn (a calendar's margin around its months).
constexpr DWORD kUndrawnPixel = 0xFE01FE;

// The most common of a few sampled pixels inside `area`: the paper.
DWORD PaperPixel(const PixelCanvas& canvas, const RECT& area) {
    DWORD samples[16];
    int count = 0;
    for (int i = 1; i <= 4; i++) {
        for (int j = 1; j <= 4; j++) {
            int x = area.left + (area.right - area.left) * i / 5;
            int y = area.top + (area.bottom - area.top) * j / 5;
            if (x >= 0 && y >= 0 && x < canvas.Width() && y < canvas.Height() &&
                (canvas.Pixels()[y * canvas.Width() + x] & 0xFFFFFF) != kUndrawnPixel) {
                samples[count++] = canvas.Pixels()[y * canvas.Width() + x] & 0xFFFFFF;
            }
        }
    }
    DWORD best = 0xFFFFFF;
    int bestVotes = 0;
    for (int i = 0; i < count; i++) {
        int votes = 0;
        for (int j = 0; j < count; j++) {
            votes += samples[j] == samples[i];
        }
        if (votes > bestVotes) {
            best = samples[i];
            bestVotes = votes;
        }
    }
    return best;
}

void RecolorPicture(PixelCanvas& canvas, const RECT& area, DWORD paper, COLORREF back,
                    COLORREF ink, COLORREF undrawn) {
    const int paperC[3] = {static_cast<int>((paper >> 16) & 0xFF),
                           static_cast<int>((paper >> 8) & 0xFF), static_cast<int>(paper & 0xFF)};
    const int backC[3] = {GetRValue(back), GetGValue(back), GetBValue(back)};
    const int inkC[3] = {GetRValue(ink), GetGValue(ink), GetBValue(ink)};
    // Windows' own (light theme) marks: selected day, hot day, today's
    // frame, the highlighted field of a picker.
    const DWORD selected = PixelOf(Mix(back, Accent(), 70));
    const DWORD hot = PixelOf(Mix(back, ink, 12));
    const DWORD accent = PixelOf(Accent());
    RECT clip = {std::max(0L, area.left), std::max(0L, area.top),
                 std::min(static_cast<LONG>(canvas.Width()), area.right),
                 std::min(static_cast<LONG>(canvas.Height()), area.bottom)};
    // A picker's highlighted part: white text on the system highlight blue.
    // Inside its box, blue becomes the accent and white our text color.
    auto isHighlight = [](DWORD pixel) { return pixel == 0x0078D7 || pixel == 0x0078D4; };
    RECT mark = {clip.right, clip.bottom, clip.left, clip.top};
    for (int y = clip.top; y < clip.bottom; y++) {
        const DWORD* row = canvas.Pixels() + y * canvas.Width();
        for (int x = clip.left; x < clip.right; x++) {
            if (isHighlight(row[x] & 0xFFFFFF)) {
                mark.left = std::min(mark.left, static_cast<LONG>(x));
                mark.top = std::min(mark.top, static_cast<LONG>(y));
                mark.right = std::max(mark.right, static_cast<LONG>(x + 1));
                mark.bottom = std::max(mark.bottom, static_cast<LONG>(y + 1));
            }
        }
    }
    const COLORREF markFill = Accent();
    for (int y = clip.top; y < clip.bottom; y++) {
        DWORD* row = canvas.Pixels() + y * canvas.Width();
        for (int x = clip.left; x < clip.right; x++) {
            DWORD pixel = row[x] & 0xFFFFFF;
            if (x >= mark.left && x < mark.right && y >= mark.top && y < mark.bottom) {
                // 0 at the highlight blue, 256 at white.
                const int blue[3] = {0x00, 0x78, 0xD7};
                int t = 0;
                for (int c = 0; c < 3; c++) {
                    int value = static_cast<int>((pixel >> (16 - 8 * c)) & 0xFF);
                    t += std::clamp((value - blue[c]) * 256 / std::max(1, 255 - blue[c]), 0, 256);
                }
                row[x] = 0xFF000000 | PixelOf(Mix(markFill, kText, t / 3 * 100 / 256));
                continue;
            }
            switch (pixel) {
                case 0xCCE8FF:  // selected day
                case 0xCDE8FF:
                    row[x] = 0xFF000000 | selected;
                    continue;
                case 0xE5F3FF:  // hot day
                    row[x] = 0xFF000000 | hot;
                    continue;
                case 0x0066CC:  // today's frame
                case 0x3399FF:
                    row[x] = 0xFF000000 | accent;
                    continue;
            }
            if (pixel == kUndrawnPixel) {
                row[x] = 0xFF000000 | PixelOf(undrawn);  // Windows left it alone
                continue;
            }
            // How far from the paper towards black (0..256), averaged over
            // the channels: ClearType's colored edges become plain gray ones,
            // which stay clean once the picture is inverted.
            int t = 0;
            for (int c = 0; c < 3; c++) {
                int value = static_cast<int>((pixel >> (16 - 8 * c)) & 0xFF);
                t += paperC[c] > 0 ? std::clamp((paperC[c] - value) * 256 / paperC[c], 0, 256) : 0;
            }
            t /= 3;
            DWORD out = 0;
            for (int c = 0; c < 3; c++) {
                int mapped = backC[c] + (inkC[c] - backC[c]) * t / 256;
                out |= static_cast<DWORD>(std::clamp(mapped, 0, 255)) << (16 - 8 * c);
            }
            row[x] = 0xFF000000 | out;
        }
    }
}

bool IsSimpleCombo(HWND combo) {
    return (GetWindowLongPtrW(combo, GWL_STYLE) & 3) == CBS_SIMPLE;
}

bool IsOwnerDrawCombo(HWND combo) {
    return GetWindowLongPtrW(combo, GWL_STYLE) & (CBS_OWNERDRAWFIXED | CBS_OWNERDRAWVARIABLE);
}

void PaintCombo(HWND combo, HDC target) {
    COMBOBOXINFO info = {};
    info.cbSize = sizeof(info);
    if (!GetComboBoxInfo(combo, &info)) {
        return;
    }
    OffscreenDC buffer(combo, target);
    if (!buffer.Ok()) {
        return;
    }
    HDC hdc = buffer.Dc();
    RECT client = buffer.Rect();
    FillBackdrop(combo, hdc, client);

    bool enabled = IsWindowEnabled(combo);
    HWND focus = GetFocus();
    bool focused = enabled && focus && (focus == combo || focus == info.hwndItem);
    bool open = SendMessageW(combo, CB_GETDROPPEDSTATE, 0, 0) != 0 && t_dropClosedCombo != combo;
    bool hot = enabled && IsMouseOver(combo);
    // hover fades in / out with Windows' durations (Round 5); open = at once
    float hover = enabled && !open ? HoverAmount(combo, hot, false) : (hot ? 1.0f : 0.0f);
    int hoverPct = static_cast<int>(hover * 100 + 0.5f);

    // The field.
    float radius = static_cast<float>(ScaleForWindow(combo, FieldRadius()));
    DrawRoundRect(hdc, client, radius, enabled ? kControlBg : kDialogBg,
                  focused ? Accent() : Mix(kFieldBorder, kFieldBorderHot, hoverPct),
                  focused ? static_cast<float>(ScaleForWindow(combo, 2)) : 1.0f);

    // The accent square with the chevron, flush right.
    int inset = ScaleForWindow(combo, 4);
    int side = (client.bottom - client.top) - inset * 2;
    RECT square = {client.right - inset - side, client.top + inset, client.right - inset,
                   client.bottom - inset};
    DrawRoundRect(hdc, square, radius - 1,
                  !enabled ? kDisabledBg
                  : open   ? AccentFor(hot, true)
                           : Mix(AccentFor(false, false), AccentFor(true, false), hoverPct));
    DrawChevronDown(hdc, square, enabled ? kText : kDisabledText, ScaleFactor(combo));

    // Drop-down-list combos (no edit box) show the selected text themselves.
    // (For these, Windows reports the combo itself as the "edit box".)
    if ((!info.hwndItem || info.hwndItem == combo) && IsOwnerDrawCombo(combo)) {
        // The program draws the selected item (icon + text): let it, inside
        // the item area only, with dark colors (see t_darkDrawItemDepth).
        RECT item = info.rcItem;
        item.right = std::min(item.right, square.left - ScaleForWindow(combo, 2));
        int saved = SaveDC(hdc);
        IntersectClipRect(hdc, item.left, item.top, item.right, item.bottom);
        FillSolid(hdc, item, enabled ? kControlBg : kDialogBg);
        t_darkDrawItemDepth++;
        t_comboFieldDepth++;
        DefSubclassProc(combo, WM_PRINTCLIENT, reinterpret_cast<WPARAM>(hdc), PRF_CLIENT);
        t_comboFieldDepth--;
        t_darkDrawItemDepth--;
        RestoreDC(hdc, saved);
    } else if (!info.hwndItem || info.hwndItem == combo) {
        RECT textRect = info.rcItem;
        textRect.left += ScaleForWindow(combo, 4);
        textRect.right = square.left - ScaleForWindow(combo, 4);
        DrawControlText(combo, hdc, GetText(combo).c_str(), textRect,
                        enabled ? kText : kDisabledText,
                        DT_SINGLELINE | DT_VCENTER | DT_END_ELLIPSIS | DT_NOPREFIX);
    }
    buffer.Present();  // skips the edit box inside; it draws its own text
}

LRESULT CALLBACK ComboSubclassProc(HWND combo, UINT msg, WPARAM wParam, LPARAM lParam,
                                   DWORD_PTR /*refData*/) {
    LRESULT result;
    if (msg == WM_PAINT) {
        // Windows invalidates only ITS parts of the field (its narrower
        // button when the list opens or closes): our painter clipped to that
        // showed the chevron square half in the old state, half in the new
        // one, for a frame (BUG 6). The field is always painted whole.
        InvalidateRect(combo, nullptr, FALSE);
    }
    if (HandlePaintMessages(combo, msg, wParam, PaintCombo, &result)) {
        return result;
    }
    // WM_COMMAND: focus changes of the edit inside arrive this way.
    if (IsStateChangeMessage(msg) || msg == WM_COMMAND || msg == CB_SHOWDROPDOWN ||
        msg == CB_SETCURSEL || msg == WM_MOUSEWHEEL) {
        return DefThenRepaint(combo, msg, wParam, lParam);
    }
    return DefSubclassProc(combo, msg, wParam, lParam);
}

// ===========================================================================
// Lists: combo box dropdowns and normal list boxes
//
// Both are the same "list box" control underneath. We paint the items
// ourselves: white text, and the selected item as a rounded pill (accent
// color; gray when a normal list doesn't have focus, like macOS tables).
// The dropdown kind additionally gets rounded window corners, padding and a
// small gap below its field so it "floats" like a macOS menu.
// ===========================================================================

// The list that opens under a combo box. Windows creates it with WS_CHILD
// but with the desktop as its parent, so the style alone doesn't tell (the
// always-open list of a "simple" combo box is a real child of the combo).
bool IsPopupList(HWND list) {
    return !(GetWindowLongPtrW(list, GWL_STYLE) & WS_CHILD) ||
           GetAncestor(list, GA_PARENT) == GetDesktopWindow();
}

bool IsOwnerDrawList(HWND list) {
    return GetWindowLongPtrW(list, GWL_STYLE) & (LBS_OWNERDRAWFIXED | LBS_OWNERDRAWVARIABLE);
}

// Rounded corners + soft border, drawn by DWM (smooth, unlike anything GDI
// can do). Only for the popup kind of list.
void SetPopupFrame(HWND list, bool dark) {
    if (!IsPopupList(list)) {
        return;
    }
    int corner = dark ? kDwmCornerRound : kDwmCornerDefault;
    COLORREF border = dark ? kPopupBorder : kDwmColorDefault;
    DwmSetWindowAttribute(list, kDwmCornerPreference, &corner, sizeof(corner));
    DwmSetWindowAttribute(list, kDwmBorderColor, &border, sizeof(border));
}

// Hides a popup from the screen (DWM "cloak") while it stays a visible window
// that paints normally, or shows it again.
void CloakPopup(HWND popup, bool cloak) {
    BOOL value = cloak;
    if (!cloak) {
        GdiFlush();
        DwmFlush();  // what was just painted reaches DWM before it shows
    }
    DwmSetWindowAttribute(popup, 13 /* DWMWA_CLOAK */, &value, sizeof(value));
}

void DrawListItemText(HWND list, HDC hdc, int index, const RECT& item, COLORREF color) {
    LRESULT length = SendMessageW(list, LB_GETTEXTLEN, index, 0);
    if (length == LB_ERR || length <= 0) {
        return;
    }
    std::wstring text(static_cast<size_t>(length) + 1, L'\0');
    if (SendMessageW(list, LB_GETTEXT, index, reinterpret_cast<LPARAM>(text.data())) ==
        LB_ERR) {
        return;
    }
    RECT textRect = item;
    textRect.left += ScaleForWindow(list, kPopupPillInset + 9);
    textRect.right -= ScaleForWindow(list, kPopupPillInset + 9);
    DrawControlText(list, hdc, text.c_str(), textRect, color,
                    DT_SINGLELINE | DT_VCENTER | DT_END_ELLIPSIS | DT_NOPREFIX);
}

void PaintList(HWND list, HDC target, COLORREF background, COLORREF pillColor) {
    OffscreenDC buffer(list, target);
    if (!buffer.Ok()) {
        return;
    }
    HDC hdc = buffer.Dc();
    RECT client = buffer.Rect();
    FillSolid(hdc, client, background);

    if (IsOwnerDrawList(list)) {
        // The program draws the items (icons, its own layout): let it, with
        // dark colors (light fills -> dark, dark text -> light, the blue
        // highlight -> our selection color).
        t_darkDrawItemDepth++;
        DefSubclassProc(list, WM_PRINTCLIENT, reinterpret_cast<WPARAM>(hdc), PRF_CLIENT);
        t_darkDrawItemDepth--;
        buffer.Present();
        return;
    }

    LONG_PTR style = GetWindowLongPtrW(list, GWL_STYLE);
    // Lists that aren't owner-drawn always keep their strings, with or
    // without LBS_HASSTRINGS.
    bool hasStrings = (style & LBS_HASSTRINGS) || !IsOwnerDrawList(list);
    bool multiSelect = (style & (LBS_MULTIPLESEL | LBS_EXTENDEDSEL)) != 0;
    bool enabled = IsWindowEnabled(list);
    int count = static_cast<int>(SendMessageW(list, LB_GETCOUNT, 0, 0));
    int current = static_cast<int>(SendMessageW(list, LB_GETCURSEL, 0, 0));
    int top = static_cast<int>(SendMessageW(list, LB_GETTOPINDEX, 0, 0));

    for (int i = top; i >= 0 && i < count; i++) {
        RECT item;
        if (SendMessageW(list, LB_GETITEMRECT, i, reinterpret_cast<LPARAM>(&item)) == LB_ERR ||
            item.top >= client.bottom) {
            break;  // past the visible part
        }
        bool selected = multiSelect ? SendMessageW(list, LB_GETSEL, i, 0) > 0 : i == current;
        if (selected) {
            RECT pill = item;
            InflateRect(&pill, -ScaleForWindow(list, kPopupPillInset), -ScaleForWindow(list, 1));
            DrawRoundRect(hdc, pill, static_cast<float>(ScaleForWindow(list, kPopupPillRadius)),
                          pillColor);
        }
        if (hasStrings) {
            DrawListItemText(list, hdc, i, item, enabled ? kText : kDisabledText);
        }
    }
    buffer.Present();
}

void PaintDropdown(HWND list, HDC target) {
    PaintList(list, target, kPopupBg, Accent());
}

void PaintListBox(HWND list, HDC target) {
    PaintList(list, target, kControlBg, GetFocus() == list ? Accent() : kUnfocusedSelection);
}

// Repaints the frame around the dropdown: the padding strips we added and the
// thin window border, all in the flyout color (DWM draws the real border).
// The scrollbar, if any, is left alone.
void PaintDropdownFrame(HWND list, HDC given = nullptr) {
    HDC dc = given ? given : GetWindowDC(list);
    if (!dc) {
        return;
    }
    int saved = SaveDC(dc);
    RECT window;
    GetWindowRect(list, &window);
    POINT clientOrigin = {0, 0};
    ClientToScreen(list, &clientOrigin);
    RECT client;
    GetClientRect(list, &client);
    OffsetRect(&client, clientOrigin.x - window.left, clientOrigin.y - window.top);

    ExcludeClipRect(dc, client.left, client.top, client.right, client.bottom);
    SCROLLBARINFO scrollBar = {};
    scrollBar.cbSize = sizeof(scrollBar);
    if (GetScrollBarInfo(list, OBJID_VSCROLL, &scrollBar) &&
        !(scrollBar.rgstate[0] & (STATE_SYSTEM_INVISIBLE | STATE_SYSTEM_OFFSCREEN))) {
        RECT bar = scrollBar.rcScrollBar;
        OffsetRect(&bar, -window.left, -window.top);
        ExcludeClipRect(dc, bar.left, bar.top, bar.right, bar.bottom);
    }
    OffsetRect(&window, -window.left, -window.top);
    FillSolid(dc, window, kPopupBg);
    RestoreDC(dc, saved);
    if (!given) {
        ReleaseDC(list, dc);
    }
}

// A list box normally redraws the highlight DIRECTLY when the mouse moves
// (without going through WM_PAINT), which would flash the old blue highlight.
// So for input messages we switch its drawing off, let it update, switch
// drawing back on, and repaint through our own WM_PAINT.
LRESULT CallWithoutDirectDrawing(HWND list, UINT msg, WPARAM wParam, LPARAM lParam,
                                 bool alwaysRepaint) {
    LRESULT selectedBefore = SendMessageW(list, LB_GETCURSEL, 0, 0);
    LRESULT topBefore = SendMessageW(list, LB_GETTOPINDEX, 0, 0);

    DefSubclassProc(list, WM_SETREDRAW, FALSE, 0);
    LRESULT result = DefSubclassProc(list, msg, wParam, lParam);
    if (!IsWindow(list)) {
        return result;
    }
    DefSubclassProc(list, WM_SETREDRAW, TRUE, 0);

    bool scrolled = SendMessageW(list, LB_GETTOPINDEX, 0, 0) != topBefore;
    bool changed = alwaysRepaint || scrolled ||
                   SendMessageW(list, LB_GETCURSEL, 0, 0) != selectedBefore;
    if (changed) {
        InvalidateRect(list, nullptr, FALSE);
    }
    if (scrolled) {
        // The scroll bar moved while drawing was off (mouse wheel, keys):
        // redraw it too, or its thumb stays where it was.
        RedrawWindow(list, nullptr, nullptr, RDW_INVALIDATE | RDW_FRAME);
    }
    if (changed && msg != WM_MOUSEMOVE && msg != WM_TIMER) {
        // Keys and clicks: painted now, together with the combo's field
        // (which repaints at once); the list used to follow a frame later.
        UpdateWindow(list);
    }
    return result;
}

bool IsListInputMessage(UINT msg) {
    switch (msg) {
        case WM_MOUSEMOVE:
        case WM_LBUTTONDOWN:
        case WM_LBUTTONUP:
        case WM_LBUTTONDBLCLK:
        case WM_MOUSEWHEEL:
        case WM_KEYDOWN:
        case WM_CHAR:
        case WM_VSCROLL:
        case WM_HSCROLL:
        case WM_TIMER:  // auto-scroll while dragging past the edge
        case LB_SETCURSEL:
        case LB_SETSEL:
        case LB_SELITEMRANGE:
        case LB_SELITEMRANGEEX:
        case LB_SETTOPINDEX:
        case LB_SETCARETINDEX:
        // What a combo box tells its list in private (LBCB_CARETON, _CARETOFF,
        // _STARTTRACK, _ENDTRACK): the list answers by drawing the selection
        // straight to the screen. Closing with Esc put one frame of Windows'
        // own white highlight there.
        case 0x01A3:
        case 0x01A4:
        case 0x01AE:
        case 0x01AF:
        case WM_CAPTURECHANGED:
        case WM_CANCELMODE:
            return true;
    }
    return false;
}

// A list box counts the rows that fit, and decides whether it needs a scroll
// bar, when its size changes. It first rounds its height to whole rows by
// resizing itself and leaves the counting to the size message that follows.
// With our padding that resize changes nothing (the padding is added back in
// WM_WINDOWPOSCHANGING), no second size message comes, and the list keeps the
// row count of whatever size it had before: a scroll bar on a list that
// shows every row, until something made it count again (the first mouse
// move). So after every size change it is told to count now. Only to be
// called from inside DropdownSubclassProc.
void RecountDropdownRows(HWND list) {
    static thread_local bool busy = false;
    if (busy) {
        return;  // hiding the scroll bar changes the size once more
    }
    busy = true;
    if (!(GetWindowLongPtrW(list, GWL_STYLE) & LBS_OWNERDRAWVARIABLE)) {
        LRESULT row = DefSubclassProc(list, LB_GETITEMHEIGHT, 0, 0);
        if (row > 0 && row != LB_ERR) {
            DefSubclassProc(list, LB_SETITEMHEIGHT, 0, row);  // counts the rows
        }
    }
    // Switching its drawing off and on makes it decide about the scroll bar.
    DefSubclassProc(list, WM_SETREDRAW, FALSE, 0);
    DefSubclassProc(list, WM_SETREDRAW, TRUE, 0);
    // It does not always decide right then (a long list got its scroll bar
    // one frame after opening): the same decision, made here.
    LONG_PTR style = GetWindowLongPtrW(list, GWL_STYLE);
    LRESULT row = DefSubclassProc(list, LB_GETITEMHEIGHT, 0, 0);
    if (!(style & (LBS_OWNERDRAWVARIABLE | LBS_MULTICOLUMN | LBS_DISABLENOSCROLL)) && row > 0 &&
        row != LB_ERR && IsWindowVisible(list)) {
        RECT client;
        GetClientRect(list, &client);
        int count = static_cast<int>(DefSubclassProc(list, LB_GETCOUNT, 0, 0));
        int page = std::max(1, static_cast<int>(client.bottom / row));
        bool needed = count > page;
        if (needed != ((style & WS_VSCROLL) != 0)) {
            if (needed) {
                SCROLLINFO info = {sizeof(info), SIF_RANGE | SIF_PAGE | SIF_POS, 0, count - 1,
                                   static_cast<UINT>(page),
                                   static_cast<int>(DefSubclassProc(list, LB_GETTOPINDEX, 0, 0)), 0};
                SetScrollInfo(list, SB_VERT, &info, FALSE);
            }
            ShowScrollBar(list, SB_VERT, needed);
        }
    }
    busy = false;
}

// ---------------------------------------------------------------------------
// Drop-down animation (BUG 8, 0.12.1). Windows' own slide (AnimateWindow) is
// replaced (see AnimateWindow_Hook): it moved a picture inside a window
// already at its final size and showed a half-painted list. Ours: the list is
// a layered window at alpha 0 while it is painted completely (cloaked), then
// fades in and slides a few pixels in its opening direction (Fluent
// decelerate, 170 ms). Closing: it fades out (80 ms) before Windows hides it.
// Like AnimateWindow itself, both run synchronously, one step per composed
// frame (DwmFlush): timer messages arrived ~110 ms late (lowest priority) and
// the list then popped in at once. With "Animation effects" or "Slide open
// combo boxes" off, both are instant.
// ---------------------------------------------------------------------------
constexpr wchar_t kPropDropCombo[] = L"WhDarkDlg.DropCombo";  // the list's combo box
constexpr double kDropOpenMs = 170;
constexpr double kDropFadeInMs = 110;
constexpr double kDropCloseMs = 80;


bool DropAnimationsOn() {
    BOOL client = TRUE, combo = TRUE;
    SystemParametersInfoW(SPI_GETCLIENTAREAANIMATION, 0, &client, 0);
    SystemParametersInfoW(SPI_GETCOMBOBOXANIMATION, 0, &combo, 0);
    return client && combo;
}

bool IsDropLayered(HWND list) {
    return (GetWindowLongPtrW(list, GWL_EXSTYLE) & WS_EX_LAYERED) != 0;
}

void SetDropLayered(HWND list, bool layered, bool clickThrough) {
    LONG_PTR ex = GetWindowLongPtrW(list, GWL_EXSTYLE);
    LONG_PTR wanted = ex & ~(WS_EX_LAYERED | WS_EX_TRANSPARENT);
    if (layered) {
        wanted |= WS_EX_LAYERED | (clickThrough ? WS_EX_TRANSPARENT : 0);
    }
    if (wanted != ex) {
        SetWindowLongPtrW(list, GWL_EXSTYLE, wanted);
    }
}

BYTE DropAlpha(HWND list) {
    BYTE alpha = 255;
    DWORD flags = 0;
    if (IsDropLayered(list) && GetLayeredWindowAttributes(list, nullptr, &alpha, &flags) &&
        (flags & LWA_ALPHA)) {
        return alpha;
    }
    return 255;
}

double DropNowMs() {
    static LARGE_INTEGER frequency = [] {
        LARGE_INTEGER f;
        QueryPerformanceFrequency(&f);
        return f;
    }();
    LARGE_INTEGER now;
    QueryPerformanceCounter(&now);
    return static_cast<double>(now.QuadPart) * 1000.0 / static_cast<double>(frequency.QuadPart);
}

// Waits for the next composed frame (falls back to a short sleep).
void DropNextFrame() {
    if (FAILED(DwmFlush())) {
        Sleep(8);
    }
}

void MoveDropTo(HWND list, int x, int y) {
    HWND outer = t_dropAnimMove;
    t_dropAnimMove = list;
    SetWindowPos(list, nullptr, x, y, 0, 0,
                 SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE | SWP_NOOWNERZORDER);
    t_dropAnimMove = outer;
}

// The list is shown, painted and at alpha 0: fade + slide to its place.
void RunDropOpen(HWND list) {
    if (!IsDropLayered(list) || !IsWindowVisible(list)) {
        return;
    }
    auto combo = static_cast<HWND>(GetPropW(list, kPropDropCombo));
    RECT now;
    GetWindowRect(list, &now);
    int offset = 0;
    RECT comboRect;
    if (combo && IsWindow(combo) && GetWindowRect(combo, &comboRect)) {
        // It slides in from its field's edge, never over the field: the
        // distance is the gap between them (8 px covered the field's edge).
        bool below = now.top >= comboRect.bottom - 2;
        int gap = below ? now.top - comboRect.bottom : comboRect.top - now.bottom;
        offset = std::clamp(gap, 0, ScaleForWindow(list, kPopupGap * 2)) * (below ? -1 : 1);
        // The field shows "open" in the same frame the list starts to appear.
        RedrawWindow(combo, nullptr, nullptr, RDW_INVALIDATE | RDW_UPDATENOW);
    }
    double start = DropNowMs();
    for (int guard = 0; guard < 60; guard++) {
        double elapsed = DropNowMs() - start;
        if (elapsed >= kDropOpenMs || !IsWindowVisible(list)) {
            break;
        }
        double t = elapsed / kDropOpenMs;
        double eased = 1.0 - std::pow(1.0 - t, 3.0);  // decelerate
        double fade = std::min(1.0, elapsed / kDropFadeInMs);
        fade = 1.0 - (1.0 - fade) * (1.0 - fade);
        MoveDropTo(list, now.left, now.top + static_cast<int>(std::lround(offset * (1.0 - eased))));
        SetLayeredWindowAttributes(list, 0, static_cast<BYTE>(std::clamp(fade * 255.0, 24.0, 255.0)),
                                   LWA_ALPHA);
        DropNextFrame();
    }
    if (IsWindow(list)) {
        MoveDropTo(list, now.left, now.top);
        SetLayeredWindowAttributes(list, 0, 255, LWA_ALPHA);
    }
}

// The combo hides its list: fade it out first (the hide follows at once).
void RunDropClose(HWND list) {
    if (!IsDropLayered(list) || !IsWindowVisible(list) || !DropAnimationsOn()) {
        return;
    }
    auto combo = static_cast<HWND>(GetPropW(list, kPropDropCombo));
    if (combo && IsWindow(combo)) {
        // The field shows "closed" in the first frame of the fade.
        HWND outer = t_dropClosedCombo;
        t_dropClosedCombo = combo;
        RedrawWindow(combo, nullptr, nullptr, RDW_INVALIDATE | RDW_UPDATENOW);
        t_dropClosedCombo = outer;
    }
    SetDropLayered(list, true, true);  // clicks go through while it fades
    BYTE alpha0 = DropAlpha(list);
    double start = DropNowMs();
    for (int guard = 0; guard < 30; guard++) {
        double elapsed = DropNowMs() - start;
        if (elapsed >= kDropCloseMs) {
            break;
        }
        double t = elapsed / kDropCloseMs;
        SetLayeredWindowAttributes(list, 0, static_cast<BYTE>(alpha0 * (1.0 - t)), LWA_ALPHA);
        DropNextFrame();
    }
    SetLayeredWindowAttributes(list, 0, 0, LWA_ALPHA);
}

LRESULT CALLBACK DropdownSubclassProc(HWND list, UINT msg, WPARAM wParam, LPARAM lParam,
                                      DWORD_PTR refData) {
    LRESULT result;
    if (HandlePaintMessages(list, msg, wParam, PaintDropdown, &result)) {
        return result;
    }
    switch (msg) {
        case WM_NCPAINT:
            result = DefSubclassProc(list, msg, wParam, lParam);
            PaintDropdownFrame(list);
            return result;

        case WM_PRINT:
            // The slide-open animation draws the list through WM_PRINT,
            // which paints the frame without WM_NCPAINT.
            result = DefSubclassProc(list, msg, wParam, lParam);
            if ((lParam & PRF_NONCLIENT) && wParam) {
                PaintDropdownFrame(list, reinterpret_cast<HDC>(wParam));
            }
            return result;

        case WM_WINDOWPOSCHANGED:
            result = DefSubclassProc(list, msg, wParam, lParam);
            if (reinterpret_cast<WINDOWPOS*>(lParam)->flags & SWP_SHOWWINDOW) {
                // (At alpha 0 for our fade it was never cloaked: one DwmFlush
                // less before the first frame.)
                struct Uncloak {
                    HWND list;
                    bool cloaked;
                    ~Uncloak() {
                        if (cloaked) {
                            CloakPopup(list, false);
                        }
                    }
                } uncloak{list, !(t_dropOpening == list && IsDropLayered(list))};
                // Rows and scroll bar from its real size (see above; Region's
                // last entries were unreachable without this).
                RecountDropdownRows(list);
                // Now that it's shown: DWM takes the rounded corners, and
                // frame, scroll bar and rows are painted before this call
                // returns, so the very first frame on screen is complete.
                SetPopupFrame(list, true);
                RedrawWindow(list, nullptr, nullptr,
                             RDW_INVALIDATE | RDW_ERASE | RDW_FRAME | RDW_ALLCHILDREN |
                                 RDW_UPDATENOW);
                // Painted. AnimateWindow_Hook fades it in from here; shown
                // any other way, it is simply there, complete.
                if (t_dropOpening != list && IsDropLayered(list)) {
                    SetLayeredWindowAttributes(list, 0, 255, LWA_ALPHA);
                }
            } else if (reinterpret_cast<WINDOWPOS*>(lParam)->flags & SWP_HIDEWINDOW) {
                SetDropLayered(list, false, false);  // hidden: back to a plain window
            }
            return result;

        case WM_SIZE:
            result = DefSubclassProc(list, msg, wParam, lParam);
            RecountDropdownRows(list);
            return result;

        case WM_NCCALCSIZE: {
            // Shrink the item area a bit at the top and bottom = padding.
            result = DefSubclassProc(list, msg, wParam, lParam);
            if (IsPopupList(list)) {
                RECT* rect = wParam ? &reinterpret_cast<NCCALCSIZE_PARAMS*>(lParam)->rgrc[0]
                                    : reinterpret_cast<RECT*>(lParam);
                int padding = ScaleForWindow(list, kPopupPadding);
                rect->top += padding;
                rect->bottom -= padding;
            }
            return result;
        }

        case WM_WINDOWPOSCHANGING: {
            // The combo box positions and sizes the list right before it
            // opens. Make room for the padding and leave a small gap.
            auto* pos = reinterpret_cast<WINDOWPOS*>(lParam);
            auto combo = reinterpret_cast<HWND>(refData);
            if (t_dropAnimMove == list) {
                break;  // our own animation step: exactly as asked
            }
            if ((pos->flags & SWP_HIDEWINDOW) && IsPopupList(list) && IsWindowVisible(list)) {
                RunDropClose(list);  // fades out; the hide goes on afterwards
            }
            if ((pos->flags & SWP_SHOWWINDOW) && IsPopupList(list) && !IsWindowVisible(list)) {
                // Layered at alpha 0 BEFORE it is painted (switching later
                // loses the picture), only when AnimateWindow_Hook animates.
                bool animate = t_dropOpening == list && DropAnimationsOn();
                SetDropLayered(list, animate, false);
                if (animate) {
                    SetLayeredWindowAttributes(list, 0, 0, LWA_ALPHA);
                }
            }
            if (pos->flags & SWP_SHOWWINDOW) {
                // DWM forgets the frame settings while the list is hidden,
                // so apply them every time it opens.
                SetPopupFrame(list, true);
                if (!IsWindowVisible(list) && IsPopupList(list) &&
                    !(t_dropOpening == list && IsDropLayered(list))) {
                    // DWM would show the new window's frame one screen
                    // refresh before our first paint arrives (an empty
                    // outline over the dialog): kept out of sight until it
                    // is painted (see WM_WINDOWPOSCHANGED).
                    CloakPopup(list, true);
                }
            }
            if (IsPopupList(list) && IsWindow(combo) &&
                (pos->flags & (SWP_NOSIZE | SWP_NOMOVE)) != (SWP_NOSIZE | SWP_NOMOVE)) {
                // The combo sets size and position together or separately;
                // either way the size is its own (without our padding).
                RECT comboRect;
                GetWindowRect(combo, &comboRect);
                int gap = ScaleForWindow(list, kPopupGap);
                int extra = (pos->flags & SWP_NOSIZE) ? 0 : ScaleForWindow(list, kPopupPadding) * 2;
                if (!(pos->flags & SWP_NOSIZE) && SendMessageW(list, LB_GETCOUNT, 0, 0) == 0) {
                    // Nothing to show (Remote Desktop with no saved computers):
                    // one empty row instead of a tall empty box.
                    int row = static_cast<int>(SendMessageW(list, LB_GETITEMHEIGHT, 0, 0));
                    pos->cy = std::min(pos->cy, std::max(row, ScaleForWindow(list, 20)) +
                                                    ScaleForWindow(list, 2));
                }
                pos->cy += extra;
                // Final place: what this call sets, the rest as it is now.
                // Opening upwards (no room below), it grows upwards too. And
                // it stays on the screen: Windows asks for its full height
                // even where that doesn't fit (Region's 600-entry list ran
                // off the top), so it gets as many whole rows as there's room.
                RECT now;
                GetWindowRect(list, &now);
                if (pos->flags & SWP_NOMOVE) {
                    pos->x = now.left;
                    pos->y = now.top;
                }
                if (pos->flags & SWP_NOSIZE) {
                    pos->cx = now.right - now.left;
                    pos->cy = now.bottom - now.top;
                }
                pos->flags &= ~(SWP_NOMOVE | SWP_NOSIZE);
                MONITORINFO monitor = {};
                monitor.cbSize = sizeof(monitor);
                GetMonitorInfoW(MonitorFromRect(&comboRect, MONITOR_DEFAULTTONEAREST), &monitor);
                int roomBelow = monitor.rcWork.bottom - (comboRect.bottom + gap);
                int roomAbove = (comboRect.top - gap) - monitor.rcWork.top;
                // Below the field, or above it when Windows flipped it there.
                // A list that fits on neither side is pushed by Windows to the
                // top of the screen, across its own field (Character Map's
                // font list): that is not "above", it goes where there is
                // more room.
                bool below = pos->y >= comboRect.bottom - 2;
                if (!below && pos->y + pos->cy - extra > comboRect.top + 2) {
                    below = roomBelow >= roomAbove;
                }
                int room = below ? roomBelow : roomAbove;
                int row = std::max(1, static_cast<int>(SendMessageW(list, LB_GETITEMHEIGHT, 0, 0)));
                int frame = ScaleForWindow(list, kPopupPadding) * 2 + 2;
                if (pos->cy > room && room > row + frame) {
                    pos->cy = frame + (room - frame) / row * row;
                }
                pos->y = below ? comboRect.bottom + gap : comboRect.top - gap - pos->cy;
            }
            break;
        }
    }
    if (IsListInputMessage(msg)) {
        auto combo = reinterpret_cast<HWND>(refData);
        if (!combo || !IsWindow(combo) || !IsPopupList(list)) {
            return CallWithoutDirectDrawing(list, msg, wParam, lParam, false);
        }
        // What the list does to its combo box while it handles input (the
        // closing click or key, Esc, a click outside) includes drawing the
        // field straight to the screen in Windows' own look: one frame of a
        // different field (BUG 6). That drawing is swallowed, and the field
        // is painted in ours at once, in step with the list.
        bool flood = msg == WM_MOUSEMOVE || msg == WM_TIMER;
        LRESULT selectionBefore = SendMessageW(combo, CB_GETCURSEL, 0, 0);
        bool openBefore = SendMessageW(combo, CB_GETDROPPEDSTATE, 0, 0) != 0;
        HWND silenced = t_silentControl;
        t_silentControl = combo;
        result = CallWithoutDirectDrawing(list, msg, wParam, lParam, false);
        t_silentControl = silenced;
        if (IsWindow(combo) &&
            (!flood || SendMessageW(combo, CB_GETCURSEL, 0, 0) != selectionBefore ||
             (SendMessageW(combo, CB_GETDROPPEDSTATE, 0, 0) != 0) != openBefore)) {
            RedrawWindow(combo, nullptr, nullptr, RDW_INVALIDATE | (flood ? 0 : RDW_UPDATENOW));
        }
        return result;
    }
    return DefSubclassProc(list, msg, wParam, lParam);
}

LRESULT CALLBACK ListBoxSubclassProc(HWND list, UINT msg, WPARAM wParam, LPARAM lParam,
                                     DWORD_PTR /*refData*/) {
    LRESULT result;
    if (HandlePaintMessages(list, msg, wParam, PaintListBox, &result)) {
        return result;
    }
    if (msg == WM_NCPAINT) {
        result = DefSubclassProc(list, msg, wParam, lParam);
        PaintSoftFrame(list, kControlBg, kFieldBorder, 1.0f);
        return result;
    }
    if (msg == WM_SETFOCUS || msg == WM_KILLFOCUS || msg == WM_ENABLE) {
        return DefThenRepaint(list, msg, wParam, lParam);  // pill color follows focus
    }
    if (IsListInputMessage(msg)) {
        // Multi-select lists can change without the "current" item changing,
        // so always repaint after input.
        return CallWithoutDirectDrawing(list, msg, wParam, lParam, true);
    }
    return DefSubclassProc(list, msg, wParam, lParam);
}

// Taller items for breathing room (combo dropdowns and list boxes). The
// original height is remembered in a window property so it can be restored.
// getMsg/setMsg: CB_GETITEMHEIGHT/CB_SETITEMHEIGHT or the LB_ versions.
void SetTallerItems(HWND control, UINT getMsg, UINT setMsg, int height, bool dark) {
    if (dark) {
        LRESULT current = SendMessageW(control, getMsg, 0, 0);
        int wanted = ScaleForWindow(control, height);
        if (current > 0 && current < wanted && !HasProp(control, kPropItemHeight)) {
            SetPropW(control, kPropItemHeight, reinterpret_cast<HANDLE>(current + 1));
            SendMessageW(control, setMsg, 0, wanted);
        }
    } else if (auto saved = reinterpret_cast<INT_PTR>(GetPropW(control, kPropItemHeight))) {
        SendMessageW(control, setMsg, 0, saved - 1);
        RemovePropW(control, kPropItemHeight);
    }
}

void ThemeComboDropdown(HWND combo, HWND list, bool dark) {
    if (!IsOwnerDrawCombo(combo)) {  // owner-drawn items keep the program's layout
        SetTallerItems(combo, CB_GETITEMHEIGHT, CB_SETITEMHEIGHT, kPopupItemHeight, dark);
    }

    // Dark scrollbar for the list.
    UxDark::AllowForWindow(list, dark);
    SetWindowTheme(list, dark ? L"DarkMode_Explorer" : nullptr, nullptr);

    if (dark) {
        SetPropW(list, kPropDropCombo, combo);
    } else {
        RemovePropW(list, kPropDropCombo);
        if (IsDropLayered(list)) {
            SetDropLayered(list, false, false);  // plain window again
            RedrawWindow(list, nullptr, nullptr, RDW_INVALIDATE | RDW_FRAME);
        }
    }
    SetPopupFrame(list, dark);
    SetFlagProp(list, kPropDropdown, dark);
    SetSubclass(list, DropdownSubclassProc, dark, reinterpret_cast<DWORD_PTR>(combo));
    // Make Windows re-ask WM_NCCALCSIZE so the padding appears/disappears.
    SetWindowPos(list, nullptr, 0, 0, 0, 0,
                 SWP_FRAMECHANGED | SWP_NOMOVE | SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE);
    InvalidateRect(list, nullptr, TRUE);
}

// Combo boxes slide their list open (AnimateWindow) when Windows' "Slide open
// combo boxes" effect is on. The slide moves a picture of the list inside a
// window that already has its final size, which with our rounded popup frame
// showed as an empty outline over the dialog, then rows sliding in under it,
// and left the list half painted. Our drop-downs open at once and complete,
// like a menu.
using AnimateWindow_t = BOOL(WINAPI*)(HWND, DWORD, DWORD);
AnimateWindow_t AnimateWindow_Original = nullptr;

BOOL WINAPI AnimateWindow_Hook(HWND hwnd, DWORD time, DWORD flags) {
    if (g_active && g_isDark && hwnd && !(flags & AW_HIDE) && HasProp(hwnd, kPropDropdown)) {
        // What the combo box does with the effect off, then our own fade.
        HWND outer = t_dropOpening;
        t_dropOpening = hwnd;
        ShowWindow(hwnd, SW_SHOWNA);
        t_dropOpening = outer;
        RunDropOpen(hwnd);
        return TRUE;
    }
    return AnimateWindow_Original(hwnd, time, flags);
}

// "Simple" combo boxes (always open, like the Font picker's three lists):
// the combo itself only draws the frame around its text box, light. We draw
// the backdrop and our rounded field around the text box instead; the text
// box and the list are separate windows and paint themselves.
void PaintSimpleCombo(HWND combo, HDC target) {
    COMBOBOXINFO info = {};
    info.cbSize = sizeof(info);
    if (!GetComboBoxInfo(combo, &info)) {
        return;
    }
    OffscreenDC buffer(combo, target);
    if (!buffer.Ok()) {
        return;
    }
    HDC hdc = buffer.Dc();
    FillBackdrop(combo, hdc, buffer.Rect());
    if (info.hwndItem && info.hwndItem != combo) {
        RECT field;
        GetWindowRect(info.hwndItem, &field);
        MapWindowPoints(nullptr, combo, reinterpret_cast<POINT*>(&field), 2);
        int pad = ScaleForWindow(combo, 2);
        InflateRect(&field, pad, pad);
        bool enabled = IsWindowEnabled(combo);
        bool focused = enabled && GetFocus() == info.hwndItem;
        DrawRoundRect(hdc, field, static_cast<float>(ScaleForWindow(combo, FieldRadius())),
                      enabled ? kControlBg : kDialogBg, focused ? Accent() : kFieldBorder,
                      focused ? static_cast<float>(ScaleForWindow(combo, 2)) : 1.0f);
    }
    buffer.Present();  // skips the text box and the list
}

LRESULT CALLBACK SimpleComboSubclassProc(HWND combo, UINT msg, WPARAM wParam, LPARAM lParam,
                                         DWORD_PTR /*refData*/) {
    LRESULT result;
    if (HandlePaintMessages(combo, msg, wParam, PaintSimpleCombo, &result)) {
        return result;
    }
    if (msg == WM_COMMAND || msg == WM_ENABLE) {
        // EN_SETFOCUS / EN_KILLFOCUS from the text box: the edge follows focus.
        result = DefSubclassProc(combo, msg, wParam, lParam);
        if (IsWindow(combo)) {
            InvalidateRect(combo, nullptr, FALSE);
        }
        return result;
    }
    return DefSubclassProc(combo, msg, wParam, lParam);
}

LRESULT CALLBACK DrawItemSubclassProc(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam,
                                      DWORD_PTR refData);  // with the app frames

void ThemeCombo(HWND combo, bool dark) {
    if (IsOwnerDrawCombo(combo)) {
        // The program draws its own items (AutoPlay's icons, ComboBoxEx in
        // Remote Desktop): same field and drop-down as other combos, the
        // items drawn by the program with dark colors. A ComboBoxEx draws
        // the items of its inner combo itself, on WM_DRAWITEM.
        HWND parent = GetParent(combo);
        if (parent && IsClass(parent, L"ComboBoxEx32")) {
            SetSubclass(parent, DrawItemSubclassProc, dark);
        }
    }
    if (!IsSimpleCombo(combo)) {
        SetSubclass(combo, ComboSubclassProc, dark);
    }
    COMBOBOXINFO info = {};
    info.cbSize = sizeof(info);
    if (!GetComboBoxInfo(combo, &info) || !info.hwndList) {
        return;
    }
    if (IsSimpleCombo(combo)) {
        SetSubclass(combo, SimpleComboSubclassProc, dark);
        InvalidateRect(combo, nullptr, TRUE);
        // Always-open list (Font picker's style/size lists): it's a child
        // window, so style it like a normal list box, not like a dropdown.
        UxDark::AllowForWindow(info.hwndList, dark);
        SetWindowTheme(info.hwndList, dark ? L"DarkMode_Explorer" : nullptr, nullptr);
        SetSubclass(info.hwndList, ListBoxSubclassProc, dark);
        InvalidateRect(info.hwndList, nullptr, TRUE);
        return;
    }
    ThemeComboDropdown(combo, info.hwndList, dark);
}

// ===========================================================================
// Tabs (SysTabControl32, e.g. the tabs at the top of Properties windows)
//
// macOS style: the tabs become a segmented control - one rounded strip
// with the selected tab as a lighter raised pill - above a softly rounded
// panel. Tabs keep their original positions, so clicking works as before.
// ===========================================================================

std::wstring GetTabText(HWND tabs, int index) {
    wchar_t buffer[128] = {};
    TCITEMW item = {};
    item.mask = TCIF_TEXT;
    item.pszText = buffer;
    item.cchTextMax = ARRAYSIZE(buffer);
    SendMessageW(tabs, TCM_GETITEMW, index, reinterpret_cast<LPARAM>(&item));
    return buffer;
}

// Some programs (DxDiag) put the tab control ABOVE its page dialogs in the
// z-order and rely on the tab not painting its pane. Painting the pane then
// wipes the page the moment the tab repaints (e.g. when the window loses
// focus). Keep the visible page dialogs out of our paint.
void ExcludeSiblingPages(HWND tabs, HDC target) {
    HWND parent = GetParent(tabs);
    if (!parent) {
        return;
    }
    for (HWND sibling = GetWindow(tabs, GW_HWNDFIRST); sibling; sibling = GetWindow(sibling, GW_HWNDNEXT)) {
        if (sibling == tabs || !IsWindowVisible(sibling) || !IsClass(sibling, L"#32770")) {
            continue;
        }
        RECT page;
        GetWindowRect(sibling, &page);
        MapWindowPoints(nullptr, tabs, reinterpret_cast<POINT*>(&page), 2);
        ExcludeClipRect(target, page.left, page.top, page.right, page.bottom);
    }
}

void PaintTabs(HWND tabs, HDC target) {
    OffscreenDC buffer(tabs, target);
    if (!buffer.Ok()) {
        return;
    }
    int savedClip = SaveDC(target);
    ExcludeSiblingPages(tabs, target);
    HDC hdc = buffer.Dc();
    RECT client = buffer.Rect();
    FillBackdrop(tabs, hdc, client);

    int count = static_cast<int>(SendMessageW(tabs, TCM_GETITEMCOUNT, 0, 0));
    int selected = static_cast<int>(SendMessageW(tabs, TCM_GETCURSEL, 0, 0));
    bool enabled = IsWindowEnabled(tabs);

    // Which tab is under the mouse (for the hover effect).
    int hot = -1;
    POINT cursor;
    if (enabled && IsMouseOver(tabs) && GetCursorPos(&cursor)) {
        ScreenToClient(tabs, &cursor);
        TCHITTESTINFO hit = {cursor, 0};
        hot = static_cast<int>(SendMessageW(tabs, TCM_HITTEST, 0, reinterpret_cast<LPARAM>(&hit)));
    }

    // The strip all tabs sit in = union of the tab rectangles.
    RECT strip = {};
    for (int i = 0; i < count; i++) {
        RECT item;
        if (SendMessageW(tabs, TCM_GETITEMRECT, i, reinterpret_cast<LPARAM>(&item))) {
            UnionRect(&strip, &strip, &item);
        }
    }

    // The panel the pages sit on.
    RECT panel = client;
    if (count > 0) {
        panel.top = strip.bottom + ScaleForWindow(tabs, 4);
    }
    DrawRoundRect(hdc, panel, static_cast<float>(ScaleForWindow(tabs, 8)), CLR_NONE, kGroupEdge,
                  1.0f);

    if (count > 0) {
        float radius = static_cast<float>(ScaleForWindow(tabs, 7));
        DrawRoundRect(hdc, strip, radius, kTabStrip);
        UINT format = DT_CENTER | DT_VCENTER | DT_SINGLELINE | DT_END_ELLIPSIS | PrefixFlag(tabs);
        for (int i = 0; i < count; i++) {
            RECT item;
            if (!SendMessageW(tabs, TCM_GETITEMRECT, i, reinterpret_cast<LPARAM>(&item))) {
                continue;
            }
            RECT pill = item;
            InflateRect(&pill, -ScaleForWindow(tabs, 2), -ScaleForWindow(tabs, 2));
            if (i == selected) {
                DrawRoundRect(hdc, pill, radius - 2, kTabSelected);
                if (GetFocus() == tabs && ShowFocusCues(tabs)) {
                    DrawRoundRect(hdc, pill, radius - 2, CLR_NONE, Accent(),
                                  static_cast<float>(ScaleForWindow(tabs, 2)), 200);
                }
            } else if (i == hot) {
                DrawRoundRect(hdc, pill, radius - 2, kTabHot);
            }
            COLORREF color = !enabled ? kDisabledText : i == selected ? kText : kSecondaryText;
            DrawControlText(tabs, hdc, GetTabText(tabs, i).c_str(), item, color, format);
        }
    }
    buffer.Present();  // skips the scroll arrows (a child window) if there are any
    if (savedClip) {
        RestoreDC(target, savedClip);
    }
}

LRESULT CALLBACK TabSubclassProc(HWND tabs, UINT msg, WPARAM wParam, LPARAM lParam,
                                 DWORD_PTR /*refData*/) {
    LRESULT result;
    if (HandlePaintMessages(tabs, msg, wParam, PaintTabs, &result)) {
        return result;
    }
    if (IsStateChangeMessage(msg) || msg == TCM_SETCURSEL || msg == TCM_SETCURFOCUS ||
        msg == TCM_INSERTITEMW || msg == TCM_DELETEITEM || msg == TCM_SETITEMW) {
        return DefThenRepaint(tabs, msg, wParam, lParam);
    }
    return DefSubclassProc(tabs, msg, wParam, lParam);
}

// ===========================================================================
// Progress bars
//
// macOS style: a thin rounded track with an accent-colored fill. Error and
// paused states keep their meaning (red / yellow).
// ===========================================================================

bool IsMarquee(HWND bar) {
    return GetWindowLongPtrW(bar, GWL_STYLE) & PBS_MARQUEE;
}

void PaintProgress(HWND bar, HDC target) {
    OffscreenDC buffer(bar, target);
    if (!buffer.Ok()) {
        return;
    }
    HDC hdc = buffer.Dc();
    RECT client = buffer.Rect();
    FillBackdrop(bar, hdc, client);

    bool vertical = GetWindowLongPtrW(bar, GWL_STYLE) & PBS_VERTICAL;
    PBRANGE range = {};
    SendMessageW(bar, PBM_GETRANGE, FALSE, reinterpret_cast<LPARAM>(&range));
    int position = static_cast<int>(SendMessageW(bar, PBM_GETPOS, 0, 0));
    int span = range.iHigh - range.iLow;
    float fraction = span > 0 ? static_cast<float>(position - range.iLow) / span : 0.0f;
    fraction = fraction < 0 ? 0 : fraction > 1 ? 1 : fraction;

    // Track: centered, at most 6px thick.
    int length = vertical ? client.bottom : client.right;
    int cross = vertical ? client.right : client.bottom;
    int thickness = cross < ScaleForWindow(bar, 6) ? cross : ScaleForWindow(bar, 6);
    int offset = (cross - thickness) / 2;
    RECT track = vertical ? RECT{offset, 0, offset + thickness, length}
                          : RECT{0, offset, length, offset + thickness};
    float radius = thickness / 2.0f;
    DrawRoundRect(hdc, track, radius, kTrackBg);

    if (IsMarquee(bar)) {
        // "Busy" bar (no known amount): an accent segment a third of the
        // track long slides across and wraps around, eased at both ends.
        // Its position comes from the clock, so every repaint (the bar's
        // own marquee timer) moves it on smoothly.
        int segment = std::max(thickness * 2, length / 3);
        double phase = static_cast<double>(GetTickCount64() % 1600) / 1600.0;
        double eased = phase < 0.5 ? 2 * phase * phase : 1 - 2 * (1 - phase) * (1 - phase);
        int start = static_cast<int>(-segment + eased * (length + segment));
        RECT fill = track;
        if (vertical) {
            fill.bottom = std::min<LONG>(track.bottom, track.bottom - start);
            fill.top = std::max<LONG>(track.top, fill.bottom - segment);
        } else {
            fill.left = std::max<LONG>(track.left, track.left + start);
            fill.right = std::min<LONG>(track.right, track.left + start + segment);
        }
        if (fill.right - fill.left > 0 && fill.bottom - fill.top > 0) {
            DrawRoundRect(hdc, fill, radius, IsWindowEnabled(bar) ? Accent() : kDisabledText);
        }
        buffer.Present();
        return;
    }

    COLORREF fillColor = Accent();
    switch (SendMessageW(bar, PBM_GETSTATE, 0, 0)) {
        case PBST_ERROR:
            fillColor = kErrorColor;
            break;
        case PBST_PAUSED:
            fillColor = kPausedColor;
            break;
    }
    int filled = static_cast<int>(length * fraction + 0.5f);
    if (filled > 0) {
        if (filled < thickness) {
            filled = thickness;  // a tiny round dot instead of a sliver
        }
        RECT fill = track;
        if (vertical) {
            fill.top = fill.bottom - filled;  // vertical bars fill from the bottom
        } else {
            fill.right = fill.left + filled;
        }
        DrawRoundRect(hdc, fill, radius, IsWindowEnabled(bar) ? fillColor : kDisabledText);
    }
    buffer.Present();
}

// Our own animation timer for busy (marquee) bars: the bar's own timer
// doesn't always come through as a message we can repaint after.
constexpr UINT_PTR kMarqueeTimer = 0x57444D51;  // "WDMQ"
constexpr wchar_t kPropMarqueeTimer[] = L"WhDarkDlg.MarqueeTimer";

void StopMarqueeTimer(HWND bar) {
    if (RemovePropW(bar, kPropMarqueeTimer)) {
        KillTimer(bar, kMarqueeTimer);
    }
}

// An installer's real progress bar lying under the redesign's overlay (not in
// one of its holes for real controls): nobody can see it.
bool HiddenUnderInstallerOverlay(HWND bar) {
    if (!g_instProcess) {
        return false;
    }
    HWND root = GetAncestor(bar, GA_ROOT);
    HWND overlay = root ? FindWindowExW(root, nullptr, kInstOverlayClass, nullptr) : nullptr;
    if (!overlay || !IsWindowVisible(overlay)) {
        return false;
    }
    RECT b{}, o{};
    GetWindowRect(bar, &b);
    GetWindowRect(overlay, &o);
    POINT center{(b.left + b.right) / 2, (b.top + b.bottom) / 2};
    if (!PtInRect(&o, center)) {
        return false;
    }
    HRGN region = CreateRectRgn(0, 0, 0, 0);
    bool covered = true;
    if (region && GetWindowRgn(overlay, region) != ERROR) {
        covered = PtInRegion(region, center.x - o.left, center.y - o.top) != FALSE;
    }
    if (region) {
        DeleteObject(region);
    }
    return covered;
}

LRESULT CALLBACK ProgressSubclassProc(HWND bar, UINT msg, WPARAM wParam, LPARAM lParam,
                                      DWORD_PTR /*refData*/) {
    // Real-world run: Windows' themed bar redraws itself ~22 times a second
    // (its glow timer); under the installer overlay each of those paints
    // sampled the backdrop pixel by pixel for a bar nobody sees: 8 % of a
    // core while idle, far more in Notepad++'s real uninstaller.
    if (msg == WM_PAINT && HiddenUnderInstallerOverlay(bar)) {
        PAINTSTRUCT ps;
        BeginPaint(bar, &ps);
        EndPaint(bar, &ps);
        return 0;
    }
    if (msg == WM_TIMER && wParam != kMarqueeTimer && g_isDark && !IsMarquee(bar)) {
        // Windows' own timer of a themed bar (its glow and fill animation)
        // ticks ~22 times a second and invalidates the bar each time: with our
        // painter drawing it, that was 22 full repaints a second for nothing
        // (real-world run: 8 % of a core on an idle installer page). Our bar
        // has no glow; its fill comes from PBM_GETPOS.
        return 0;
    }
    if (msg == WM_TIMER && wParam == kMarqueeTimer) {
        if (g_isDark && IsMarquee(bar)) {
            if (IsWindowVisible(bar)) {
                InvalidateRect(bar, nullptr, FALSE);
            }
        } else {
            StopMarqueeTimer(bar);
        }
        return 0;
    }
    if (msg == WM_NCDESTROY) {
        StopMarqueeTimer(bar);
    }
    if ((msg == WM_PAINT || msg == WM_PRINTCLIENT) && g_isDark && IsMarquee(bar) &&
        !GetPropW(bar, kPropMarqueeTimer) && SetTimer(bar, kMarqueeTimer, 33, nullptr)) {
        SetPropW(bar, kPropMarqueeTimer, reinterpret_cast<HANDLE>(1));
    }
    LRESULT result;
    if (HandlePaintMessages(bar, msg, wParam, PaintProgress, &result)) {
        return result;
    }
    switch (msg) {
        // Only the "set" messages: repainting after "get" messages (which
        // our painter sends) would repaint forever.
        case PBM_SETRANGE:
        case PBM_SETRANGE32:
        case PBM_SETPOS:
        case PBM_DELTAPOS:
        case PBM_STEPIT:
        case PBM_SETSTATE:
        case PBM_SETMARQUEE:
        case WM_ENABLE:
        case WM_TIMER:  // the marquee's animation step
            if (HiddenUnderInstallerOverlay(bar)) {
                return DefSubclassProc(bar, msg, wParam, lParam);  // nobody sees it (above)
            }
            return DefThenRepaint(bar, msg, wParam, lParam);
    }
    return DefSubclassProc(bar, msg, wParam, lParam);
}

// ===========================================================================
// Sliders (trackbars)
//
// macOS style: thin rounded track, accent fill up to the knob, a round light
// knob, and small subtle tick marks.
// ===========================================================================

constexpr wchar_t kPropSliderMeter[] = L"WhDarkDlg.SliderMeter";  // has a level meter

// Defined with the paint hooks (the real function, past our hooks).
extern BOOL(WINAPI* BitBlt_Original)(HDC, int, int, int, int, HDC, int, int, DWORD);

// Volume Mixer's sliders have a level meter that Windows' own slider code
// draws (turned on with private messages). Windows draws the slider into a
// scratch picture, and only the meter's colored pixels (the green level) are
// copied, in place, into our painting. Its light wedge and the rest stay out.
void CopySliderMeter(HWND slider, HDC hdc, const RECT& client) {
    if (!GetPropW(slider, kPropSliderMeter) || client.right <= 0 || client.bottom <= 0) {
        return;
    }
    PixelCanvas canvas(client.right, client.bottom);
    if (!canvas.Ok()) {
        return;
    }
    FillSolid(canvas.Dc(), client, RGB(0xFE, 0x01, 0xFE));
    DefSubclassProc(slider, WM_PRINTCLIENT, reinterpret_cast<WPARAM>(canvas.Dc()), PRF_CLIENT);
    GdiFlush();
    PixelCanvas target(client.right, client.bottom);
    if (!target.Ok()) {
        return;
    }
    BitBlt_Original(target.Dc(), 0, 0, client.right, client.bottom, hdc, 0, 0, SRCCOPY);
    GdiFlush();
    bool any = false;
    int count = client.right * client.bottom;
    for (int i = 0; i < count; i++) {
        DWORD pixel = canvas.Pixels()[i];
        int r = (pixel >> 16) & 0xFF, g = (pixel >> 8) & 0xFF, b = pixel & 0xFF;
        if ((pixel & 0xFFFFFF) == 0xFE01FE) {
            continue;
        }
        int high = std::max({r, g, b}), low = std::min({r, g, b});
        if (g == high && high >= 90 && high - low >= 50) {  // the green level
            target.Pixels()[i] = pixel;
            any = true;
        }
    }
    if (any) {
        BitBlt_Original(hdc, 0, 0, client.right, client.bottom, target.Dc(), 0, 0, SRCCOPY);
    }
}

void PaintTrackbar(HWND slider, HDC target) {
    OffscreenDC buffer(slider, target);
    if (!buffer.Ok()) {
        return;
    }
    HDC hdc = buffer.Dc();
    RECT client = buffer.Rect();
    FillBackdrop(slider, hdc, client);
    CopySliderMeter(slider, hdc, client);

    LONG_PTR style = GetWindowLongPtrW(slider, GWL_STYLE);
    bool vertical = style & TBS_VERT;
    bool enabled = IsWindowEnabled(slider);
    RECT channel = {};
    RECT thumb = {};
    SendMessageW(slider, TBM_GETCHANNELRECT, 0, reinterpret_cast<LPARAM>(&channel));
    SendMessageW(slider, TBM_GETTHUMBRECT, 0, reinterpret_cast<LPARAM>(&thumb));
    if (vertical) {
        // Known quirk: for vertical sliders the channel comes back sideways.
        channel = {channel.top, channel.left, channel.bottom, channel.right};
    }

    int thickness = ScaleForWindow(slider, 4);
    int knobCenterX = (thumb.left + thumb.right) / 2;
    int knobCenterY = (thumb.top + thumb.bottom) / 2;
    RECT track;
    RECT filled;
    // TBS_REVERSED: the minimum is at the bottom / right (volume sliders),
    // so the fill grows from there up to the knob.
    bool reversed = (style & TBS_REVERSED) != 0;
    if (vertical) {
        int x = knobCenterX - thickness / 2;
        track = {x, channel.top, x + thickness, channel.bottom};
        filled = reversed ? RECT{x, knobCenterY, x + thickness, channel.bottom}
                          : RECT{x, channel.top, x + thickness, knobCenterY};
    } else {
        int y = knobCenterY - thickness / 2;
        track = {channel.left, y, channel.right, y + thickness};
        filled = reversed ? RECT{knobCenterX, y, channel.right, y + thickness}
                          : RECT{channel.left, y, knobCenterX, y + thickness};
    }
    float radius = thickness / 2.0f;
    DrawRoundRect(hdc, track, radius, kTrackBg);
    DrawRoundRect(hdc, filled, radius, enabled ? Accent() : kDisabledText);

    // Tick marks. The slider gives us tick VALUES (e.g. 10, 20, 30); we turn
    // each into an x position the same way the knob moves: its center goes
    // from (track start + half a knob) to (track end - half a knob).
    if (!(style & TBS_NOTICKS) && !vertical) {
        int minimum = static_cast<int>(SendMessageW(slider, TBM_GETRANGEMIN, 0, 0));
        int maximum = static_cast<int>(SendMessageW(slider, TBM_GETRANGEMAX, 0, 0));
        int halfThumb = (thumb.right - thumb.left) / 2;
        int travel = (channel.right - channel.left) - halfThumb * 2;
        int tickTop = thumb.bottom + ScaleForWindow(slider, 2);
        int tickBottom = tickTop + ScaleForWindow(slider, 4);
        auto drawTick = [&](int value) {
            if (maximum <= minimum) {
                return;
            }
            int x = channel.left + halfThumb + MulDiv(value - minimum, travel, maximum - minimum);
            RECT tick = {x, tickTop, x + 1, tickBottom};
            FillSolid(hdc, tick, kTickColor);
        };
        // Spread the slider's tick count evenly over the range (that's what
        // "auto ticks" do; TBM_GETTIC values turned out to be unreliable).
        int count = static_cast<int>(SendMessageW(slider, TBM_GETNUMTICS, 0, 0));
        for (int i = 0; i < count && count >= 2; i++) {
            drawTick(minimum + MulDiv(maximum - minimum, i, count - 1));
        }
    }

    // The knob.
    int knob = ScaleForWindow(slider, 16);
    RECT knobRect = {knobCenterX - knob / 2, knobCenterY - knob / 2, 0, 0};
    knobRect.right = knobRect.left + knob;
    knobRect.bottom = knobRect.top + knob;
    DrawRoundRect(hdc, knobRect, knob / 2.0f, enabled ? kKnob : kDisabledText);
    if (GetFocus() == slider && ShowFocusCues(slider)) {
        RECT ring = knobRect;
        InflateRect(&ring, ScaleForWindow(slider, 2), ScaleForWindow(slider, 2));
        DrawRoundRect(hdc, ring, (ring.right - ring.left) / 2.0f, CLR_NONE, Accent(),
                      static_cast<float>(ScaleForWindow(slider, 2)), 200);
    }
    buffer.Present();
}

LRESULT CALLBACK TrackbarSubclassProc(HWND slider, UINT msg, WPARAM wParam, LPARAM lParam,
                                      DWORD_PTR /*refData*/) {
    // Volume Mixer turns on the slider's built-in level meter with private
    // messages: remember it, so our painter keeps the meter.
    if (msg == 0x0432 || msg == 0x0434) {
        SetPropW(slider, kPropSliderMeter, reinterpret_cast<HANDLE>(1));
    }
    if (msg == WM_PAINT) {
        // Windows asks for a repaint of just its own (narrower) knob, before
        // and after a move. Ours is wider: painted through those two strips
        // only, pieces of the old knob stayed for a frame. Always all of it.
        InvalidateRect(slider, nullptr, FALSE);
    }
    LRESULT result;
    if (HandlePaintMessages(slider, msg, wParam, PaintTrackbar, &result)) {
        return result;
    }
    switch (msg) {
        // Only "set" messages (see the progress bar comment).
        case TBM_SETPOS:
        case TBM_SETRANGE:
        case TBM_SETRANGEMIN:
        case TBM_SETRANGEMAX:
        case TBM_SETTIC:
        case TBM_SETTICFREQ:
        case TBM_CLEARTICS:
        // Holding the mouse on the track moves the knob step by step on a
        // timer, the wheel moves it too: both drew Windows' own knob straight
        // to the screen (ghost knobs beside ours).
        case WM_TIMER:
        case WM_MOUSEWHEEL:
            return DefThenRepaint(slider, msg, wParam, lParam);
    }
    if (IsStateChangeMessage(msg)) {
        return DefThenRepaint(slider, msg, wParam, lParam);
    }
    return DefSubclassProc(slider, msg, wParam, lParam);
}

// ===========================================================================
// Separator lines and frames (Static controls with SS_ETCHED*, *FRAME)
//
// Windows draws these "etched" lines with a white highlight edge, which
// looks like a bright scratch in dark mode. We draw one soft line instead.
// ===========================================================================

LONG_PTR StaticType(HWND control) {
    return GetWindowLongPtrW(control, GWL_STYLE) & SS_TYPEMASK;
}

bool IsSeparatorLine(HWND control) {
    LONG_PTR type = StaticType(control);
    return type == SS_ETCHEDHORZ || type == SS_ETCHEDVERT;
}

bool IsFrameStatic(HWND control) {
    LONG_PTR type = StaticType(control);
    return type == SS_ETCHEDFRAME || type == SS_BLACKFRAME || type == SS_GRAYFRAME ||
           type == SS_WHITEFRAME;
}

void PaintSeparator(HWND line, HDC hdc) {
    RECT client;
    GetClientRect(line, &client);
    FillBackdrop(line, hdc, client);
    RECT stroke = client;
    if (StaticType(line) == SS_ETCHEDVERT) {
        stroke.right = stroke.left + 1;
    } else {
        stroke.bottom = stroke.top + 1;
    }
    FillSolid(hdc, stroke, kGroupEdge);
}

// Frames surround other controls, so (like group boxes) only the edge is drawn.
void PaintFrameStatic(HWND frame, HDC hdc) {
    RECT client;
    GetClientRect(frame, &client);
    DrawRoundRect(hdc, client, static_cast<float>(ScaleForWindow(frame, 7)), CLR_NONE, kGroupEdge,
                  1.0f);
}

LRESULT CALLBACK StaticSubclassProc(HWND control, UINT msg, WPARAM wParam, LPARAM lParam,
                                    DWORD_PTR /*refData*/) {
    PaintFn paint = IsSeparatorLine(control) ? PaintSeparator : PaintFrameStatic;
    LRESULT result;
    if (HandlePaintMessages(control, msg, wParam, paint, &result)) {
        return result;
    }
    return DefSubclassProc(control, msg, wParam, lParam);
}

// ===========================================================================
// Putting it together
// ===========================================================================

// Custom drawing for the controls we fully redesign. Everything else just
// gets a dark system theme from kControlRules.
// ---------------------------------------------------------------------------
// Picture banners (Remote Desktop Connection's white header with blue text)
//
// A mostly light picture in a dark window gets a "smart invert": light
// background tones become the dark background, dark text becomes light
// (keeping its color), mid tones (logos, icons) stay as they are.
// ---------------------------------------------------------------------------

using BitBlt_t = BOOL(WINAPI*)(HDC, int, int, int, int, HDC, int, int, DWORD);
extern BitBlt_t BitBlt_Original;  // the paint hooks below

bool InvertLightPicture(DWORD* pixels, int count) {
    int light = 0;
    for (int i = 0; i < count; i++) {
        int b = pixels[i] & 0xFF, g = (pixels[i] >> 8) & 0xFF, r = (pixels[i] >> 16) & 0xFF;
        if ((r * 299 + g * 587 + b * 114) / 1000 > 190) {
            light++;
        }
    }
    if (light * 100 < count * 55) {
        return false;  // a real picture (photo, dark logo): keep it
    }
    int backR = GetRValue(kDialogBg), backG = GetGValue(kDialogBg), backB = GetBValue(kDialogBg);
    for (int i = 0; i < count; i++) {
        int b = pixels[i] & 0xFF, g = (pixels[i] >> 8) & 0xFF, r = (pixels[i] >> 16) & 0xFF;
        int level = (r * 299 + g * 587 + b * 114) / 1000;
        int nr = r, ng = g, nb = b;
        if (level > 180) {
            // Light background (white / pale gradient): dark, with a hint of
            // its tint so gradients stay soft.
            int strength = (level - 180) * 100 / 75;  // 0..100
            nr = backR + (r - level) * 15 / 100 + (100 - strength) / 10;
            ng = backG + (g - level) * 15 / 100 + (100 - strength) / 10;
            nb = backB + (b - level) * 15 / 100 + (100 - strength) / 10;
        } else if (level < 110) {
            // Dark text: light, keeping its hue (dark blue -> light blue).
            nr = 255 - (255 - r) * 30 / 100 - (110 - level) / 8;
            ng = 255 - (255 - g) * 30 / 100 - (110 - level) / 8;
            nb = 255 - (255 - b) * 30 / 100 - (110 - level) / 8;
        }
        nr = std::clamp(nr, 0, 255);
        ng = std::clamp(ng, 0, 255);
        nb = std::clamp(nb, 0, 255);
        pixels[i] = (pixels[i] & 0xFF000000) | (nr << 16) | (ng << 8) | nb;
    }
    return true;
}

LRESULT CALLBACK BannerSubclassProc(HWND banner, UINT msg, WPARAM wParam, LPARAM lParam,
                                    DWORD_PTR /*refData*/) {
    if ((msg != WM_PAINT && msg != WM_PRINTCLIENT) || !g_isDark) {
        return DefSubclassProc(banner, msg, wParam, lParam);
    }
    RECT client;
    GetClientRect(banner, &client);
    int width = client.right, height = client.bottom;
    PAINTSTRUCT ps = {};
    HDC target = msg == WM_PAINT ? BeginPaint(banner, &ps) : reinterpret_cast<HDC>(wParam);
    BITMAPINFO info = {};
    info.bmiHeader.biSize = sizeof(info.bmiHeader);
    info.bmiHeader.biWidth = width;
    info.bmiHeader.biHeight = -height;
    info.bmiHeader.biPlanes = 1;
    info.bmiHeader.biBitCount = 32;
    void* bits = nullptr;
    HDC memory = CreateCompatibleDC(target);
    HBITMAP bitmap = width > 0 && height > 0
                         ? CreateDIBSection(target, &info, DIB_RGB_COLORS, &bits, nullptr, 0)
                         : nullptr;
    if (memory && bitmap && bits) {
        HGDIOBJ old = SelectObject(memory, bitmap);
        FillRect(memory, &client, g_dialogBrush);
        DefSubclassProc(banner, WM_PRINTCLIENT, reinterpret_cast<WPARAM>(memory),
                        PRF_CLIENT | PRF_ERASEBKGND);
        GdiFlush();
        InvertLightPicture(static_cast<DWORD*>(bits), width * height);
        BitBlt_Original(target, 0, 0, width, height, memory, 0, 0, SRCCOPY);
        SelectObject(memory, old);
    }
    if (bitmap) DeleteObject(bitmap);
    if (memory) DeleteDC(memory);
    if (msg == WM_PAINT) {
        EndPaint(banner, &ps);
    }
    return 0;
}

bool IsPictureStatic(HWND control) {
    LONG_PTR type = GetWindowLongPtrW(control, GWL_STYLE) & SS_TYPEMASK;
    return type == SS_BITMAP || type == SS_ENHMETAFILE;
}

void ApplyCustomPainting(HWND control, const wchar_t* className, bool dark) {
    if (IsClassName(className, L"Button")) {
        ThemeButton(control, dark);
    } else if (IsClassName(className, L"Edit")) {
        if (dark && HasScrollBars(control)) {
            // The text-field theme has light scrollbars; this one's are dark.
            SetWindowTheme(control, L"DarkMode_Explorer", nullptr);
        }
        SetSubclass(control, EditSubclassProc, dark);
        RedrawWindow(control, nullptr, nullptr, RDW_FRAME | RDW_INVALIDATE);
    } else if (IsClassName(className, L"ComboBox")) {
        ThemeCombo(control, dark);
    } else if (IsClassName(className, L"ListBox")) {
        if (!IsOwnerDrawList(control)) {
            SetTallerItems(control, LB_GETITEMHEIGHT, LB_SETITEMHEIGHT, kListItemHeight, dark);
            SetSubclass(control, ListBoxSubclassProc, dark);
        }
        RedrawWindow(control, nullptr, nullptr, RDW_FRAME | RDW_INVALIDATE);
    } else if (IsClassName(className, L"SysListView32") ||
               IsClassName(className, L"SysTreeView32")) {
        SetSubclass(control, FrameSubclassProc, dark);
        RedrawWindow(control, nullptr, nullptr, RDW_FRAME | RDW_INVALIDATE);
    } else if (IsClassName(className, L"SysTabControl32")) {
        SetSubclass(control, TabSubclassProc, dark);
    } else if (IsClassName(className, L"msctls_progress32")) {
        if (!dark) {
            StopMarqueeTimer(control);
        }
        SetSubclass(control, ProgressSubclassProc, dark);
    } else if (IsClassName(className, L"msctls_trackbar32")) {
        SetSubclass(control, TrackbarSubclassProc, dark);
    } else if (IsClassName(className, L"Static")) {
        if (IsSeparatorLine(control) || IsFrameStatic(control)) {
            SetSubclass(control, StaticSubclassProc, dark);
        } else if (IsPictureStatic(control)) {
            SetSubclass(control, BannerSubclassProc, dark);
        } else if ((GetWindowLongPtrW(control, GWL_STYLE) & WS_BORDER) ||
                   (GetWindowLongPtrW(control, GWL_EXSTYLE) &
                    (WS_EX_CLIENTEDGE | WS_EX_STATICEDGE))) {
            // A label with a border (Volume Mixer's app names): soft edge.
            SetSubclass(control, FrameSubclassProc, dark);
            RedrawWindow(control, nullptr, nullptr, RDW_FRAME | RDW_INVALIDATE);
        }
    }
    InvalidateRect(control, nullptr, TRUE);
}

// Controls we don't know (custom classes like the permissions list on the
// Security tab, the Places bar of the old Open dialog, IP address and date
// pickers...): paint them with dark system colors (same trick as the Run
// box background, see DarkSysColor), and make their scroll bars dark.
HBRUSH DarkenBrush(HBRUSH brush);  // with the paint hooks below

LRESULT CALLBACK SysColorPaintSubclassProc(HWND control, UINT msg, WPARAM wParam, LPARAM lParam,
                                           DWORD_PTR /*refData*/) {
    switch (msg) {
        case WM_ERASEBKGND: {
            // The default erase fills with the window class brush inside
            // user32, where our FillRect hook can't see it (that's the white
            // Places bar). If that brush is light, erase dark ourselves.
            auto classBrush =
                reinterpret_cast<HBRUSH>(GetClassLongPtrW(control, GCLP_HBRBACKGROUND));
            if (classBrush && DarkenBrush(classBrush) != classBrush) {
                RECT rc;
                GetClientRect(control, &rc);
                FillRect(reinterpret_cast<HDC>(wParam), &rc, DarkenBrush(classBrush));
                return 1;
            }
            t_darkPaintDepth++;
            LRESULT result = DefSubclassProc(control, msg, wParam, lParam);
            t_darkPaintDepth--;
            return result;
        }
        case WM_PAINT:
        case WM_PRINTCLIENT:
        case WM_NCPAINT: {
            t_darkPaintDepth++;
            LRESULT result = DefSubclassProc(control, msg, wParam, lParam);
            t_darkPaintDepth--;
            return result;
        }
    }
    return DefSubclassProc(control, msg, wParam, lParam);
}

// Windows that host other things rather than paint: leave them alone.
bool IsContainerClass(const wchar_t* className) {
    for (const wchar_t* name : {L"DirectUIHWND", L"CtrlNotifySink", L"SHELLDLL_DefView",
                                L"NativeHWNDHost", L"#32770", L"DUIViewWndClassName",
                                L"WorkerW", L"ReBarWindow32", L"MDIClient",
                                // Toolbars: the old Open dialog's Places bar
                                // background isn't reachable this way, and
                                // light text on it would be unreadable.
                                L"ToolbarWindow32"}) {
        if (_wcsicmp(className, name) == 0) {
            return true;
        }
    }
    return false;
}

void ThemeUnknownControl(HWND control, const wchar_t* className, bool dark) {
    if (IsContainerClass(className) || HasProp(control, kPropControl) == dark) {
        return;
    }
    SetFlagProp(control, kPropControl, dark);
    SetSubclass(control, SysColorPaintSubclassProc, dark);
    LONG_PTR style = GetWindowLongPtrW(control, GWL_STYLE);
    if (style & (WS_VSCROLL | WS_HSCROLL)) {
        UxDark::AllowForWindow(control, dark);
        SetWindowTheme(control, dark ? L"DarkMode_Explorer" : nullptr, nullptr);
        SetWindowPos(control, nullptr, 0, 0, 0, 0,
                     SWP_FRAMECHANGED | SWP_NOMOVE | SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE);
    }
    InvalidateRect(control, nullptr, TRUE);
}

// ===========================================================================
// Calendars (SysMonthCal32) and date/time pickers (SysDateTimePick32)
//
// Both draw with colors comctl32 read at startup and ignore dark mode and
// MCM_SETCOLOR (with visual styles on). So we let Windows draw them into a
// picture and recolor it, per color channel so ClearType text stays smooth:
// the paper Windows drew on becomes our field color, black becomes our text
// color, and Windows' blue selection/today marks take the accent color. The
// picker's field and button are drawn by us, like the combo boxes.
// ===========================================================================

bool InDarkDialog(HWND hwnd);  // with the theme hooks

// --- Calendars ---

// A date picker's drop-down: the "DropDown" popup with the calendar inside.
// (Not just any top-level parent: a calendar placed straight on a dialog has
// the dialog as its parent.)
bool IsMonthCalPopup(HWND window) {
    return window && !(GetWindowLongPtrW(window, GWL_STYLE) & WS_CHILD) &&
           IsClass(window, L"DropDown");
}

// The popup's own margin around the calendar (white otherwise).
LRESULT CALLBACK MonthCalPopupSubclassProc(HWND popup, UINT msg, WPARAM wParam, LPARAM lParam,
                                           DWORD_PTR /*refData*/) {
    if (g_isDark && (msg == WM_ERASEBKGND || msg == WM_PAINT || msg == WM_PRINTCLIENT)) {
        PAINTSTRUCT ps = {};
        HDC hdc = msg == WM_PAINT ? BeginPaint(popup, &ps) : reinterpret_cast<HDC>(wParam);
        RECT client;
        GetClientRect(popup, &client);
        if (hdc) {
            FillSolid(hdc, client, kControlBg);
        }
        if (msg == WM_PAINT) {
            EndPaint(popup, &ps);
        }
        return msg == WM_ERASEBKGND ? 1 : 0;
    }
    return DefSubclassProc(popup, msg, wParam, lParam);
}

// ---------------------------------------------------------------------------
// The calendar, drawn entirely in our design. Windows still does everything
// else (clicks, keys, month changes, the zoomed-out views): we ask it where
// each part is (MCM_GETCALENDARGRIDINFO) and draw into exactly those places,
// so what is clicked is always what is shown.
//
//   - title centred, semi-bold; it's a button (zooms out): hover pill
//   - round arrow buttons with thin chevrons
//   - weekday names quiet; days as soft pills: hover grey, selected accent
//     with white text, today in accent text with a thin accent ring
//   - days of the neighbouring months dimmed
//   - "Today: <date>" footer, a button too (hover pill)
// ---------------------------------------------------------------------------
constexpr wchar_t kPropCalHover[] = L"WhDarkDlg.CalHover";  // mouse position + 1

bool CalGridInfo(HWND cal, DWORD part, int calendar, int row, int col, MCGRIDINFO* info) {
    *info = {};
    info->cbSize = sizeof(*info);
    info->dwPart = part;
    info->dwFlags = MCGIF_DATE | MCGIF_RECT;
    info->iCalendar = calendar;
    info->iRow = row;
    info->iCol = col;
    return SendMessageW(cal, MCM_GETCALENDARGRIDINFO, 0, reinterpret_cast<LPARAM>(info)) &&
           info->rc.right > info->rc.left && info->rc.bottom > info->rc.top;
}

bool CalHoverPoint(HWND cal, POINT* pt) {
    auto value = reinterpret_cast<ULONG_PTR>(GetPropW(cal, kPropCalHover));
    if (!value) {
        return false;
    }
    value -= 1;
    pt->x = static_cast<short>(LOWORD(value));
    pt->y = static_cast<short>(HIWORD(value));
    return true;
}

int CompareDay(const SYSTEMTIME& a, const SYSTEMTIME& b) {
    if (a.wYear != b.wYear) {
        return a.wYear < b.wYear ? -1 : 1;
    }
    if (a.wMonth != b.wMonth) {
        return a.wMonth < b.wMonth ? -1 : 1;
    }
    if (a.wDay != b.wDay) {
        return a.wDay < b.wDay ? -1 : 1;
    }
    return 0;
}

// A pill inside a cell: as wide as the cell allows (a little gap between
// neighbours), as tall as the row.
RECT CalCellPill(HWND cal, const RECT& cell) {
    RECT pill = cell;
    int gapX = ScaleForWindow(cal, 2);
    InflateRect(&pill, -gapX, 0);
    // Not wider than about two digits plus padding: keeps day pills compact.
    int maxWidth = std::max(static_cast<int>(pill.bottom - pill.top) + ScaleForWindow(cal, 12),
                            ScaleForWindow(cal, 24));
    int width = pill.right - pill.left;
    if (width > maxWidth) {
        pill.left += (width - maxWidth) / 2;
        pill.right = pill.left + maxWidth;
    }
    return pill;
}

void DrawCalArrow(HDC hdc, const RECT& box, bool next, COLORREF color, float scale) {
    float cx = (box.left + box.right) / 2.0f;
    float cy = (box.top + box.bottom) / 2.0f;
    float halfHeight = 3.5f * scale;
    float halfWidth = 1.9f * scale * (next ? 1.0f : -1.0f);
    Gdiplus::PointF points[3] = {{cx - halfWidth, cy - halfHeight},
                                 {cx + halfWidth, cy},
                                 {cx - halfWidth, cy + halfHeight}};
    DrawStroke(hdc, points, 3, color, 1.6f * scale);
}

// A button-like part (arrow, title, footer): hover / pressed pill.
void DrawCalButtonPill(HWND cal, HDC hdc, const RECT& rect, bool hot, bool pressed) {
    if (!hot) {
        return;
    }
    DrawRoundRect(hdc, rect, static_cast<float>(ScaleForWindow(cal, 5)),
                  pressed ? Mix(kListHot, kText, 8) : kListHot);
}

void PaintMonthCal(HWND cal, HDC target) {
    OffscreenDC buffer(cal, target);
    if (!buffer.Ok()) {
        return;
    }
    HDC hdc = buffer.Dc();
    RECT client = buffer.Rect();
    bool enabled = IsWindowEnabled(cal);
    bool inPopup = IsMonthCalPopup(GetParent(cal));
    float scale = ScaleFactor(cal);

    // Field: our rounded control box (the drop-down popup is the box itself).
    if (inPopup) {
        FillSolid(hdc, client, kControlBg);
    } else {
        FillBackdrop(cal, hdc, client);
        DrawRoundRect(hdc, client, static_cast<float>(ScaleForWindow(cal, FieldRadius())),
                      kControlBg, kFieldBorder);
    }

    POINT hover{};
    bool hasHover = enabled && CalHoverPoint(cal, &hover);
    bool pressed = GetCapture() == cal && GetKeyState(VK_LBUTTON) < 0;
    auto isHot = [&](const RECT& rect) { return hasHover && PtInRect(&rect, hover); };

    auto font = reinterpret_cast<HFONT>(SendMessageW(cal, WM_GETFONT, 0, 0));
    if (!font) {
        font = static_cast<HFONT>(GetStockObject(DEFAULT_GUI_FONT));
    }
    HFONT titleFont = nullptr;
    LOGFONTW logFont{};
    if (GetObjectW(font, sizeof(logFont), &logFont)) {
        logFont.lfWeight = FW_SEMIBOLD;
        titleFont = CreateFontIndirectW(&logFont);
    }
    HGDIOBJ oldFont = SelectObject(hdc, font);
    SetBkMode(hdc, TRANSPARENT);

    COLORREF textColor = enabled ? kText : kDisabledText;
    COLORREF quietColor = enabled ? kSecondaryText : kDisabledText;
    COLORREF dimColor = enabled ? Mix(kControlBg, kText, 42) : Mix(kControlBg, kDisabledText, 60);
    COLORREF accent = Accent();
    COLORREF accentText = enabled ? Mix(accent, kText, 35) : kDisabledText;
    int view = static_cast<int>(SendMessageW(cal, MCM_GETCURRENTVIEW, 0, 0));
    SYSTEMTIME today{};
    bool hasToday = SendMessageW(cal, MCM_GETTODAY, 0, reinterpret_cast<LPARAM>(&today)) != 0;
    LONG_PTR style = GetWindowLongPtrW(cal, GWL_STYLE);

    // Arrow buttons: a round pill each.
    MCGRIDINFO info;
    for (DWORD part : {static_cast<DWORD>(MCGIP_PREV), static_cast<DWORD>(MCGIP_NEXT)}) {
        if (CalGridInfo(cal, part, 0, 0, 0, &info)) {
            RECT box = info.rc;
            int size = std::max(box.right - box.left, box.bottom - box.top) + ScaleForWindow(cal, 4);
            int cx = (box.left + box.right) / 2, cy = (box.top + box.bottom) / 2;
            RECT round = {cx - size / 2, cy - size / 2, cx - size / 2 + size, cy - size / 2 + size};
            bool hot = isHot(info.rc);
            if (hot) {
                DrawRoundRect(hdc, round, size / 2.0f, pressed ? Mix(kListHot, kText, 8) : kListHot);
            }
            DrawCalArrow(hdc, info.rc, part == MCGIP_NEXT, hot ? kText : quietColor, scale);
        }
    }

    int calendars = std::max(1, static_cast<int>(SendMessageW(cal, MCM_GETCALENDARCOUNT, 0, 0)));
    for (int index = 0; index < calendars; index++) {
        MCGRIDINFO whole;
        if (!CalGridInfo(cal, MCGIP_CALENDAR, index, 0, 0, &whole)) {
            continue;
        }
        // Title: "November 2026" / "2026" / "2020-2029" / "2000-2099".
        MCGRIDINFO header;
        if (CalGridInfo(cal, MCGIP_CALENDARHEADER, index, 0, 0, &header)) {
            wchar_t title[96] = L"";
            if (view == MCMV_MONTH) {
                GetDateFormatEx(LOCALE_NAME_USER_DEFAULT, DATE_YEARMONTH, &whole.stStart, nullptr,
                                title, ARRAYSIZE(title), nullptr);
            } else if (view == MCMV_YEAR) {
                swprintf_s(title, L"%u", whole.stStart.wYear);
            } else {
                swprintf_s(title, L"%u–%u", whole.stStart.wYear, whole.stEnd.wYear);
            }
            HGDIOBJ previous = titleFont ? SelectObject(hdc, titleFont) : nullptr;
            RECT measure = {0, 0, 0, 0};
            DrawTextW(hdc, title, -1, &measure, DT_SINGLELINE | DT_NOPREFIX | DT_CALCRECT);
            int width = measure.right - measure.left + ScaleForWindow(cal, 16);
            int height = std::min(static_cast<int>(header.rc.bottom - header.rc.top),
                                  static_cast<int>(measure.bottom - measure.top) + ScaleForWindow(cal, 8));
            int cx = (header.rc.left + header.rc.right) / 2;
            int cy = (header.rc.top + header.rc.bottom) / 2;
            RECT pill = {cx - width / 2, cy - height / 2, cx - width / 2 + width, cy - height / 2 + height};
            // The title zooms out (not from the widest view).
            bool clickable = view != MCMV_CENTURY;
            DrawCalButtonPill(cal, hdc, pill, clickable && isHot(pill), pressed);
            SetTextColor(hdc, textColor);
            DrawTextW(hdc, title, -1, &pill, DT_SINGLELINE | DT_CENTER | DT_VCENTER | DT_NOPREFIX);
            if (previous) {
                SelectObject(hdc, previous);
            }
        }

        int rows = view == MCMV_MONTH ? 6 : 3;
        int cols = view == MCMV_MONTH ? 7 : 4;
        if (view == MCMV_MONTH) {
            // Weekday names.
            for (int col = 0; col < cols; col++) {
                MCGRIDINFO cell;
                if (!CalGridInfo(cal, MCGIP_CALENDARCELL, index, -1, col, &cell)) {
                    continue;
                }
                wchar_t name[16] = L"";
                GetDateFormatEx(LOCALE_NAME_USER_DEFAULT, 0, &cell.stStart, L"ddd", name,
                                ARRAYSIZE(name), nullptr);
                // Two letters read cleaner in a narrow grid (Mo Tu We...).
                if (wcslen(name) > 2 && cell.rc.right - cell.rc.left < ScaleForWindow(cal, 34)) {
                    name[2] = L'\0';
                }
                SetTextColor(hdc, quietColor);
                DrawTextW(hdc, name, -1, &cell.rc, DT_SINGLELINE | DT_CENTER | DT_VCENTER | DT_NOPREFIX);
            }
        }
        for (int row = 0; row < rows; row++) {
            if ((style & MCS_WEEKNUMBERS) && view == MCMV_MONTH) {
                MCGRIDINFO week{};
                wchar_t number[8] = L"";
                week.cbSize = sizeof(week);
                week.dwPart = MCGIP_CALENDARCELL;
                week.dwFlags = MCGIF_RECT | MCGIF_NAME;
                week.iCalendar = index;
                week.iRow = row;
                week.iCol = -1;
                week.pszName = number;
                week.cchName = ARRAYSIZE(number);
                if (SendMessageW(cal, MCM_GETCALENDARGRIDINFO, 0, reinterpret_cast<LPARAM>(&week)) &&
                    week.rc.right > week.rc.left) {
                    SetTextColor(hdc, dimColor);
                    DrawTextW(hdc, number, -1, &week.rc,
                              DT_SINGLELINE | DT_CENTER | DT_VCENTER | DT_NOPREFIX);
                }
            }
            for (int col = 0; col < cols; col++) {
                MCGRIDINFO cell;
                if (!CalGridInfo(cal, MCGIP_CALENDARCELL, index, row, col, &cell) ||
                    cell.stStart.wYear == 0) {
                    continue;
                }
                // Outside this calendar's month / year / decade / century.
                bool outside = CompareDay(cell.stEnd, whole.stStart) < 0 ||
                               CompareDay(cell.stStart, whole.stEnd) > 0;
                bool isToday = hasToday && CompareDay(today, cell.stStart) >= 0 &&
                               CompareDay(today, cell.stEnd) <= 0;
                bool selected = cell.bSelected != FALSE;
                bool hot = isHot(cell.rc);
                RECT pill = view == MCMV_MONTH ? CalCellPill(cal, cell.rc) : cell.rc;
                if (view != MCMV_MONTH) {
                    InflateRect(&pill, -ScaleForWindow(cal, 3), -ScaleForWindow(cal, 3));
                }
                float radius = std::min(static_cast<float>(pill.bottom - pill.top) / 2.0f,
                                        static_cast<float>(ScaleForWindow(cal, 8)));
                COLORREF color = outside ? dimColor : textColor;
                if (selected && enabled) {
                    DrawRoundRect(hdc, pill, radius, AccentFor(hot, hot && pressed));
                    color = kText;
                } else {
                    if (hot) {
                        DrawRoundRect(hdc, pill, radius, pressed ? Mix(kListHot, kText, 8) : kListHot);
                    }
                    if (isToday && !(style & MCS_NOTODAYCIRCLE)) {
                        DrawRoundRect(hdc, pill, radius, CLR_NONE, accent, 1.2f * scale);
                        color = accentText;
                    }
                }
                wchar_t text[32] = L"";
                UINT format = DT_SINGLELINE | DT_CENTER | DT_VCENTER | DT_NOPREFIX;
                if (view == MCMV_MONTH) {
                    swprintf_s(text, L"%u", cell.stStart.wDay);
                } else if (view == MCMV_YEAR) {
                    GetDateFormatEx(LOCALE_NAME_USER_DEFAULT, 0, &cell.stStart, L"MMM", text,
                                    ARRAYSIZE(text), nullptr);
                } else if (view == MCMV_DECADE) {
                    swprintf_s(text, L"%u", cell.stStart.wYear);
                } else {
                    swprintf_s(text, L"%u–\n%u", cell.stStart.wYear, cell.stEnd.wYear);
                    format = DT_CENTER | DT_NOPREFIX;
                }
                SetTextColor(hdc, color);
                RECT textRect = pill;
                if (format & DT_SINGLELINE) {
                    DrawTextW(hdc, text, -1, &textRect, format);
                } else {
                    RECT measure = textRect;
                    int height = DrawTextW(hdc, text, -1, &measure, format | DT_CALCRECT);
                    textRect.top += (textRect.bottom - textRect.top - height) / 2;
                    DrawTextW(hdc, text, -1, &textRect, format);
                }
            }
        }
    }

    // "Today: 11/8/2026" (Windows' own word for "Today", in the user's language).
    MCGRIDINFO footer;
    if (!(style & MCS_NOTODAY) && hasToday && CalGridInfo(cal, MCGIP_FOOTER, 0, 0, 0, &footer)) {
        static wchar_t label[64] = L"";
        if (!label[0]) {
            HMODULE comctl = GetModuleHandleW(L"comctl32.dll");
            if (!comctl || LoadStringW(comctl, 4432, label, ARRAYSIZE(label)) <= 0) {
                wcscpy_s(label, L"Today:");
            }
        }
        wchar_t date[64] = L"";
        GetDateFormatEx(LOCALE_NAME_USER_DEFAULT, DATE_SHORTDATE, &today, nullptr, date,
                        ARRAYSIZE(date), nullptr);
        RECT labelSize = {0, 0, 0, 0}, dateSize = {0, 0, 0, 0};
        DrawTextW(hdc, label, -1, &labelSize, DT_SINGLELINE | DT_NOPREFIX | DT_CALCRECT);
        DrawTextW(hdc, date, -1, &dateSize, DT_SINGLELINE | DT_NOPREFIX | DT_CALCRECT);
        int gap = ScaleForWindow(cal, 4);
        int width = labelSize.right + gap + dateSize.right + ScaleForWindow(cal, 16);
        int cx = (footer.rc.left + footer.rc.right) / 2;
        RECT pill = {cx - width / 2, footer.rc.top, cx - width / 2 + width, footer.rc.bottom};
        DrawCalButtonPill(cal, hdc, pill, isHot(footer.rc) || isHot(pill), pressed);
        RECT text = pill;
        text.left += ScaleForWindow(cal, 8);
        SetTextColor(hdc, quietColor);
        DrawTextW(hdc, label, -1, &text, DT_SINGLELINE | DT_VCENTER | DT_NOPREFIX);
        text.left += labelSize.right + gap;
        SetTextColor(hdc, enabled ? accentText : kDisabledText);
        DrawTextW(hdc, date, -1, &text, DT_SINGLELINE | DT_VCENTER | DT_NOPREFIX);
    }

    SelectObject(hdc, oldFont);
    if (titleFont) {
        DeleteObject(titleFont);
    }
    buffer.Present();
}

LRESULT CALLBACK MonthCalSubclassProc(HWND cal, UINT msg, WPARAM wParam, LPARAM lParam,
                                      DWORD_PTR /*refData*/) {
    if (!g_isDark) {
        return DefSubclassProc(cal, msg, wParam, lParam);
    }
    LRESULT result;
    if (HandlePaintMessages(cal, msg, wParam, PaintMonthCal, &result)) {
        return result;
    }
    if (msg == WM_NCPAINT) {
        result = DefSubclassProc(cal, msg, wParam, lParam);
        PaintSoftFrame(cal, kControlBg, kFieldBorder, 1.0f);
        return result;
    }
    // Where the mouse is, for our hover pills (cleared when it leaves).
    if (msg == WM_MOUSEMOVE) {
        SetPropW(cal, kPropCalHover,
                 reinterpret_cast<HANDLE>(static_cast<ULONG_PTR>(static_cast<DWORD>(lParam)) + 1));
        TRACKMOUSEEVENT track = {sizeof(track), TME_LEAVE, cal, 0};
        TrackMouseEvent(&track);
    } else if (msg == WM_MOUSELEAVE) {
        RemovePropW(cal, kPropCalHover);
    }
    if (msg == WM_MOUSEMOVE || msg == WM_LBUTTONDOWN || msg == WM_LBUTTONUP ||
        msg == WM_LBUTTONDBLCLK || msg == WM_KEYDOWN || msg == WM_MOUSELEAVE ||
        msg == WM_MOUSEWHEEL || msg == WM_TIMER || msg == WM_SETFOCUS || msg == WM_KILLFOCUS ||
        msg == MCM_SETCURSEL || msg == MCM_SETSELRANGE || msg == MCM_SETMONTHDELTA ||
        msg == MCM_SETCURRENTVIEW) {
        // The calendar draws hover, selection and its month-to-month slide
        // animation (each timer step) straight onto the screen in its light
        // colors, by routes no hook sees: white flicker until the slide
        // ends. With redraw off the window draws nothing at all; then our
        // dark repaint shows the same step at once.
        return DefThenRepaint(cal, msg, wParam, lParam);
    }
    return DefSubclassProc(cal, msg, wParam, lParam);
}

void ThemeMonthCal(HWND cal, bool dark) {
    if (HasProp(cal, kPropControl) == dark) {
        return;
    }
    SetFlagProp(cal, kPropControl, dark);
    SetSubclass(cal, MonthCalSubclassProc, dark);
    if (!dark) {
        RemovePropW(cal, kPropCalHover);
    }
    // The drop-down calendar of a date picker sits in its own popup.
    HWND popup = GetParent(cal);
    if (IsMonthCalPopup(popup)) {
        SetSubclass(popup, MonthCalPopupSubclassProc, dark);
        RedrawWindow(popup, nullptr, nullptr, RDW_INVALIDATE | RDW_ERASE);
        int corner = dark ? kDwmCornerRound : kDwmCornerDefault;
        COLORREF border = dark ? kPopupBorder : kDwmColorDefault;
        DwmSetWindowAttribute(popup, kDwmCornerPreference, &corner, sizeof(corner));
        DwmSetWindowAttribute(popup, kDwmBorderColor, &border, sizeof(border));
    }
    RedrawWindow(cal, nullptr, nullptr, RDW_INVALIDATE | RDW_FRAME | RDW_ERASE);
}

// While it has focus the calendar blinks its selection and slides between
// months on timers with a callback (TIMERPROC). Windows calls those directly,
// past the window procedure, so the light drawing they do never got our
// dark repaint after it (light until the calendar lost focus). For controls
// we paint ourselves the callback is wrapped: its own drawing is swallowed
// and our painting runs right after each tick.
using SetTimer_t = UINT_PTR(WINAPI*)(HWND, UINT_PTR, UINT, TIMERPROC);
SetTimer_t SetTimer_Original = nullptr;

struct WrappedTimer {
    HWND window;
    UINT_PTR id;
    TIMERPROC proc;
    UINT elapse;
};
std::mutex g_wrappedTimersLock;
std::vector<WrappedTimer> g_wrappedTimers;

VOID CALLBACK DarkControlTimerProc(HWND window, UINT msg, UINT_PTR id, DWORD time) {
    TIMERPROC proc = nullptr;
    {
        std::lock_guard<std::mutex> guard(g_wrappedTimersLock);
        for (const WrappedTimer& timer : g_wrappedTimers) {
            if (timer.window == window && timer.id == id) {
                proc = timer.proc;
                break;
            }
        }
    }
    if (!proc) {
        return;
    }
    HWND silenced = t_silentControl;
    t_silentControl = window;
    proc(window, msg, id, time);
    t_silentControl = silenced;
    if (IsWindow(window)) {
        RedrawWindow(window, nullptr, nullptr, RDW_INVALIDATE | RDW_UPDATENOW);
    }
}

// Controls we paint completely ourselves (their own drawing is light).
bool IsSelfPaintedControl(HWND window) {
    wchar_t name[32] = L"";
    GetClassNameW(window, name, ARRAYSIZE(name));
    for (const wchar_t* painted : {L"SysMonthCal32", L"SysDateTimePick32", L"Button", L"ComboBox",
                                   L"ListBox", L"SysTabControl32", L"msctls_trackbar32",
                                   L"msctls_progress32"}) {
        if (_wcsicmp(name, painted) == 0) {
            return true;
        }
    }
    return false;
}

UINT_PTR WINAPI SetTimer_Hook(HWND window, UINT_PTR id, UINT elapse, TIMERPROC proc) {
    if (proc && window && g_isDark && proc != DarkControlTimerProc &&
        HasProp(window, kPropControl) && IsSelfPaintedControl(window)) {
        std::lock_guard<std::mutex> guard(g_wrappedTimersLock);
        // Forget timers of calendars that are gone, then remember this one.
        std::erase_if(g_wrappedTimers, [&](const WrappedTimer& timer) {
            return !IsWindow(timer.window) || (timer.window == window && timer.id == id);
        });
        if (g_wrappedTimers.size() < 256) {
            g_wrappedTimers.push_back({window, id, proc, elapse});
            proc = DarkControlTimerProc;
        }
    }
    return SetTimer_Original(window, id, elapse, proc);
}

// Unloading: timers still running with our wrapper would call into the
// unloaded DLL. Each gets its own callback back, set on the window's thread
// (SetTimer only works there), through a one-message hook on that thread.
UINT g_restoreTimerMsg = 0;

void RestoreWrappedTimers() {
    std::vector<WrappedTimer> timers;
    {
        std::lock_guard<std::mutex> guard(g_wrappedTimersLock);
        timers.swap(g_wrappedTimers);
    }
    if (!g_restoreTimerMsg) {
        g_restoreTimerMsg = RegisterWindowMessageW(L"WhDarkLegacyDialogs.RestoreTimer");
    }
    for (WrappedTimer& timer : timers) {
        DWORD thread = IsWindow(timer.window) ? GetWindowThreadProcessId(timer.window, nullptr) : 0;
        if (!thread || !g_restoreTimerMsg) {
            continue;
        }
        if (thread == GetCurrentThreadId()) {
            SetTimer_Original(timer.window, timer.id, timer.elapse, timer.proc);
            continue;
        }
        HHOOK hook = SetWindowsHookExW(
            WH_CALLWNDPROC,
            [](int code, WPARAM wParam, LPARAM lParam) WINAPI -> LRESULT {
                auto* message = reinterpret_cast<const CWPSTRUCT*>(lParam);
                if (code == HC_ACTION && message->message == g_restoreTimerMsg && message->lParam) {
                    auto* t = reinterpret_cast<const WrappedTimer*>(message->lParam);
                    SetTimer_Original(t->window, t->id, t->elapse, t->proc);
                }
                return CallNextHookEx(nullptr, code, wParam, lParam);
            },
            nullptr, thread);
        if (hook) {
            DWORD_PTR ignored = 0;
            SendMessageTimeoutW(timer.window, g_restoreTimerMsg, 0, reinterpret_cast<LPARAM>(&timer),
                                SMTO_NORMAL, 2000, &ignored);
            UnhookWindowsHookEx(hook);
        }
    }
}

// --- Date/time pickers ---

void PaintDatePicker(HWND picker, HDC target) {
    OffscreenDC buffer(picker, target);
    if (!buffer.Ok()) {
        return;
    }
    HDC hdc = buffer.Dc();
    RECT client = buffer.Rect();
    bool framed = GetWindowLongPtrW(picker, GWL_STYLE) & WS_BORDER ||
                  GetWindowLongPtrW(picker, GWL_EXSTYLE) & (WS_EX_CLIENTEDGE | WS_EX_STATICEDGE);
    bool enabled = IsWindowEnabled(picker);
    HWND focus = GetFocus();
    bool focused = enabled && focus && (focus == picker || IsChild(picker, focus));
    bool open = SendMessageW(picker, DTM_GETMONTHCAL, 0, 0) != 0;
    bool hot = enabled && IsMouseOver(picker);
    COLORREF field = enabled ? kControlBg : kDialogBg;
    float radius = static_cast<float>(ScaleForWindow(picker, FieldRadius()));

    // Windows' own drawing (the date text, the highlighted part, the "none"
    // check box), recolored.
    PixelCanvas canvas(client.right, client.bottom);
    if (!canvas.Ok()) {
        return;
    }
    FillSolid(canvas.Dc(), client, RGB(255, 255, 255));
    DefSubclassProc(picker, WM_PRINTCLIENT, reinterpret_cast<WPARAM>(canvas.Dc()), PRF_CLIENT);
    GdiFlush();

    DATETIMEPICKERINFO info = {};
    info.cbSize = sizeof(info);
    SendMessageW(picker, DTM_GETDATETIMEPICKERINFO, 0, reinterpret_cast<LPARAM>(&info));
    bool spinner = (GetWindowLongPtrW(picker, GWL_STYLE) & DTS_UPDOWN) || info.hwndUD;
    int inset = ScaleForWindow(picker, framed ? 1 : 3);
    RECT text = client;
    InflateRect(&text, -inset, -inset);
    RECT square = {};
    if (!spinner && !IsRectEmpty(&info.rcButton)) {
        int pad = ScaleForWindow(picker, 4);
        int side = (client.bottom - client.top) - pad * 2;
        square = {client.right - pad - side, client.top + pad, client.right - pad,
                  client.bottom - pad};
        text.right = std::min(text.right, std::min(info.rcButton.left, square.left) - 1);
    } else if (info.hwndUD) {
        RECT spin;
        GetWindowRect(info.hwndUD, &spin);
        MapWindowPoints(nullptr, picker, reinterpret_cast<POINT*>(&spin), 2);
        text.right = std::min(text.right, spin.left);
    }
    RecolorPicture(canvas, text, PaperPixel(canvas, text), field,
                   enabled ? kText : kDisabledText, field);

    FillSolid(hdc, client, framed ? field : BackdropColor(picker));
    if (!framed) {
        DrawRoundRect(hdc, client, radius, field, focused ? Accent() : kFieldBorder,
                      focused ? static_cast<float>(ScaleForWindow(picker, 2)) : 1.0f);
    }
    BitBlt(hdc, text.left, text.top, text.right - text.left, text.bottom - text.top, canvas.Dc(),
           text.left, text.top, SRCCOPY);
    if (!IsRectEmpty(&square)) {
        DrawRoundRect(hdc, square, radius - 1, enabled ? AccentFor(hot, open) : kDisabledBg);
        DrawChevronDown(hdc, square, enabled ? kText : kDisabledText, ScaleFactor(picker));
    }
    buffer.Present();  // the spinner is its own window
}

LRESULT CALLBACK DatePickerSubclassProc(HWND picker, UINT msg, WPARAM wParam, LPARAM lParam,
                                        DWORD_PTR /*refData*/) {
    if (!g_isDark) {
        return DefSubclassProc(picker, msg, wParam, lParam);
    }
    LRESULT result;
    if (HandlePaintMessages(picker, msg, wParam, PaintDatePicker, &result)) {
        return result;
    }
    if (msg == WM_NCPAINT) {
        result = DefSubclassProc(picker, msg, wParam, lParam);
        PaintSoftFrame(picker, kControlBg,
                       GetFocus() == picker ? Accent() : kFieldBorder, 1.0f);
        return result;
    }
    if (IsStateChangeMessage(msg) || msg == WM_CHAR || msg == WM_SYSKEYDOWN ||
        msg == DTM_SETSYSTEMTIME || msg == WM_NOTIFY) {
        LRESULT r = DefThenRepaint(picker, msg, wParam, lParam);
        if (IsWindow(picker)) {
            if (HWND cal = reinterpret_cast<HWND>(SendMessageW(picker, DTM_GETMONTHCAL, 0, 0))) {
                ThemeMonthCal(cal, true);  // its drop-down calendar just opened
            }
        }
        return r;
    }
    return DefSubclassProc(picker, msg, wParam, lParam);
}

void ThemeDatePicker(HWND picker, bool dark) {
    if (HasProp(picker, kPropControl) == dark) {
        return;
    }
    SetFlagProp(picker, kPropControl, dark);
    SetSubclass(picker, DatePickerSubclassProc, dark);
    RedrawWindow(picker, nullptr, nullptr, RDW_INVALIDATE | RDW_FRAME | RDW_ERASE);
}

// ===========================================================================
// The analog clock (Date and Time, "Change date and time")
//
// Windows draws it as a picture of a white clock. We draw our own instead,
// in the same design: dark face, light hands and hour marks, the second hand
// in the accent color. The clock is told which time to show through
// WM_USER+1 (lParam = SYSTEMTIME*), so it keeps showing exactly what Windows
// wants it to (the time being edited, in "Change date and time").
// ===========================================================================

// BitBlt is hooked further down (paint hooks); this is the real one.
using BitBlt_t = BOOL(WINAPI*)(HDC, int, int, int, int, HDC, int, int, DWORD);
BitBlt_t BitBlt_Original = nullptr;

constexpr UINT kClockSetTime = WM_USER + 1;
constexpr wchar_t kPropClockTime[] = L"WhDarkDlg.ClockTime";  // seconds of the day + 1

int ClockSeconds(HWND clock) {
    auto stored = reinterpret_cast<INT_PTR>(GetPropW(clock, kPropClockTime));
    if (stored > 0) {
        return static_cast<int>(stored - 1);
    }
    SYSTEMTIME now;
    GetLocalTime(&now);
    return now.wHour * 3600 + now.wMinute * 60 + now.wSecond;
}

void DrawClockLine(Gdiplus::Graphics& graphics, float cx, float cy, float degrees, float from,
                   float to, float width, COLORREF color) {
    float radians = (degrees - 90.0f) * 3.14159265f / 180.0f;
    float dx = std::cos(radians), dy = std::sin(radians);
    Gdiplus::Pen pen(ToGdiplus(color), width);
    pen.SetStartCap(Gdiplus::LineCapRound);
    pen.SetEndCap(Gdiplus::LineCapRound);
    graphics.DrawLine(&pen, cx + dx * from, cy + dy * from, cx + dx * to, cy + dy * to);
}

void PaintClock(HWND clock, HDC target) {
    RECT client;
    GetClientRect(clock, &client);
    int width = client.right, height = client.bottom;
    if (width <= 0 || height <= 0) {
        return;
    }
    HDC hdc = CreateCompatibleDC(target);
    HBITMAP bitmap = CreateCompatibleBitmap(target, width, height);
    HGDIOBJ old = SelectObject(hdc, bitmap);
    FillBackdrop(clock, hdc, client);
    {
        Gdiplus::Graphics graphics(hdc);
        graphics.SetSmoothingMode(Gdiplus::SmoothingModeAntiAlias);
        graphics.SetPixelOffsetMode(Gdiplus::PixelOffsetModeHalf);
        float scale = static_cast<float>(ScaleForWindow(clock, 100)) / 100.0f;
        float radius = std::min(width, height) / 2.0f - 3.0f * scale;
        float cx = width / 2.0f, cy = height / 2.0f;

        Gdiplus::SolidBrush face(ToGdiplus(kControlBg));
        graphics.FillEllipse(&face, cx - radius, cy - radius, radius * 2, radius * 2);
        Gdiplus::Pen rim(ToGdiplus(kFieldBorder), 1.5f * scale);
        graphics.DrawEllipse(&rim, cx - radius, cy - radius, radius * 2, radius * 2);

        for (int tick = 0; tick < 60; tick++) {
            bool hourMark = tick % 5 == 0;
            DrawClockLine(graphics, cx, cy, tick * 6.0f, radius * (hourMark ? 0.80f : 0.88f),
                          radius * 0.92f, (hourMark ? 2.4f : 1.0f) * scale,
                          hourMark ? kSecondaryText : kTickColor);
        }

        int seconds = ClockSeconds(clock);
        int hour = seconds / 3600, minute = (seconds / 60) % 60, second = seconds % 60;
        float hourAngle = ((hour % 12) + minute / 60.0f) * 30.0f;
        float minuteAngle = (minute + second / 60.0f) * 6.0f;
        float secondAngle = second * 6.0f;
        DrawClockLine(graphics, cx, cy, hourAngle, 0, radius * 0.50f, 4.5f * scale, kText);
        DrawClockLine(graphics, cx, cy, minuteAngle, 0, radius * 0.74f, 3.0f * scale, kText);
        DrawClockLine(graphics, cx, cy, secondAngle + 180.0f, 0, radius * 0.16f, 1.4f * scale,
                      Accent());
        DrawClockLine(graphics, cx, cy, secondAngle, 0, radius * 0.84f, 1.4f * scale, Accent());

        float dot = 3.5f * scale;
        Gdiplus::SolidBrush accent(ToGdiplus(Accent()));
        graphics.FillEllipse(&accent, cx - dot, cy - dot, dot * 2, dot * 2);
        float inner = 1.4f * scale;
        graphics.FillEllipse(&face, cx - inner, cy - inner, inner * 2, inner * 2);
    }
    BitBlt_Original(target, 0, 0, width, height, hdc, 0, 0, SRCCOPY);
    SelectObject(hdc, old);
    DeleteObject(bitmap);
    DeleteDC(hdc);
}

LRESULT CALLBACK ClockSubclassProc(HWND clock, UINT msg, WPARAM wParam, LPARAM lParam,
                                   DWORD_PTR /*refData*/) {
    if (!g_isDark) {
        return DefSubclassProc(clock, msg, wParam, lParam);
    }
    switch (msg) {
        case WM_PAINT: {
            PAINTSTRUCT ps;
            HDC hdc = BeginPaint(clock, &ps);
            PaintClock(clock, hdc);
            EndPaint(clock, &ps);
            return 0;
        }
        case WM_PRINTCLIENT:
            PaintClock(clock, reinterpret_cast<HDC>(wParam));
            return 0;
        case WM_ERASEBKGND:
            return 1;
        case kClockSetTime: {
            if (lParam) {
                auto* time = reinterpret_cast<const SYSTEMTIME*>(lParam);
                INT_PTR seconds = time->wHour * 3600 + time->wMinute * 60 + time->wSecond;
                SetPropW(clock, kPropClockTime, reinterpret_cast<HANDLE>(seconds + 1));
            }
            // Windows' clock draws its new hands straight onto the screen
            // here. With redraw off, that drawing goes nowhere; then ours.
            DefSubclassProc(clock, WM_SETREDRAW, FALSE, 0);
            LRESULT result = DefSubclassProc(clock, msg, wParam, lParam);
            DefSubclassProc(clock, WM_SETREDRAW, TRUE, 0);
            RedrawWindow(clock, nullptr, nullptr, RDW_INVALIDATE | RDW_UPDATENOW);
            return result;
        }
    }
    return DefSubclassProc(clock, msg, wParam, lParam);
}

void ThemeClock(HWND clock, bool dark) {
    if (HasProp(clock, kPropControl) == dark) {
        return;
    }
    SetFlagProp(clock, kPropControl, dark);
    if (!dark) {
        RemovePropW(clock, kPropClockTime);
    }
    SetSubclass(clock, ClockSubclassProc, dark);
    InvalidateRect(clock, nullptr, TRUE);
}

// ---------------------------------------------------------------------------
// Classic tree views (no theme, on purpose: Windows Features). Windows draws
// their +/- boxes, blue selection and the program's own white checkbox
// pictures with colors it read at startup, so the dark system colors never
// reach them. Through custom draw on the parent we give them our selection
// and soft chevrons, and the checkbox pictures are redrawn once in our
// checkbox design (unchecked / checked / mixed, read off each picture).
// ---------------------------------------------------------------------------

constexpr wchar_t kPropClassicTree[] = L"WhDarkDlg.ClassicTree";
constexpr wchar_t kPropTreeStates[] = L"WhDarkDlg.TreeStates";  // image list we redrew
constexpr wchar_t kPropTreeChecks[] = L"WhDarkDlg.TreeChecks";  // themed tree with check pictures

void DrawChevron(Gdiplus::Graphics& graphics, float cx, float cy, float size, int direction,
                 COLORREF color, float width);  // with the scroll bars

enum class CheckPicture { Blank, Unchecked, Checked, Mixed };

int PixelLevel(DWORD pixel) {
    return (static_cast<int>((pixel >> 16) & 0xFF) * 299 +
            static_cast<int>((pixel >> 8) & 0xFF) * 587 + static_cast<int>(pixel & 0xFF) * 114) /
           1000;
}

// Looks at one state picture, drawn once on white and once on black.
CheckPicture ClassifyCheckPicture(const DWORD* onWhite, const DWORD* onBlack, int cx, int cy) {
    int opaque = 0;
    for (int i = 0; i < cx * cy; i++) {
        if ((onWhite[i] & 0xFFFFFF) == (onBlack[i] & 0xFFFFFF)) {
            opaque++;
        }
    }
    if (opaque < cx * cy / 8) {
        return CheckPicture::Blank;  // nothing there (state 0)
    }
    // The inner area of the box: light (unchecked), or filled / marked.
    int x0 = cx * 25 / 100, x1 = cx * 75 / 100, y0 = cy * 25 / 100, y1 = cy * 75 / 100;
    int inner = 0, ink = 0;
    for (int y = y0; y < y1; y++) {
        for (int x = x0; x < x1; x++) {
            inner++;
            if (PixelLevel(onWhite[y * cx + x]) < 200) {
                ink++;
            }
        }
    }
    if (inner == 0 || ink * 100 < inner * 12) {
        return CheckPicture::Unchecked;
    }
    // The mark: light pixels in a filled box (Windows 11 style), dark ones
    // in a light box (classic). A dash is level: its left and right halves
    // sit at the same height. A check mark's left half sits lower.
    bool filled = ink * 100 > inner * 45;
    // The fill of a filled box is its most common level. The mark is what
    // differs from it, lighter or darker: Windows 11's dark theme draws a
    // DARK tick on a LIGHT accent fill (Disk Cleanup's list), the light theme
    // a light tick on a dark fill.
    int fillLevel = 0;
    if (filled) {
        int histogram[32] = {};
        for (int y = y0; y < y1; y++) {
            for (int x = x0; x < x1; x++) {
                histogram[PixelLevel(onWhite[y * cx + x]) / 8]++;
            }
        }
        int best = 0;
        for (int bin = 1; bin < 32; bin++) {
            if (histogram[bin] > histogram[best]) {
                best = bin;
            }
        }
        fillLevel = best * 8 + 4;
    }
    int midX = (x0 + x1) / 2;
    int markCount = 0;
    long leftY = 0, leftCount = 0, rightY = 0, rightCount = 0;
    for (int y = y0; y < y1; y++) {
        for (int x = x0; x < x1; x++) {
            // The mark is anti-aliased: in a filled box anything clearly
            // lighter than the fill belongs to it.
            int level = PixelLevel(onWhite[y * cx + x]);
            bool mark = filled ? std::abs(level - fillLevel) >= 40 : level < 200;
            if (!mark) {
                continue;
            }
            markCount++;
            if (x < midX) {
                leftY += y;
                leftCount++;
            } else {
                rightY += y;
                rightCount++;
            }
        }
    }
    if (filled && markCount * 100 < inner * 4) {
        return CheckPicture::Unchecked;  // a dark box with a light border, nothing inside
    }
    if (leftCount == 0 || rightCount == 0) {
        return filled ? CheckPicture::Mixed : CheckPicture::Checked;
    }
    double tilt = static_cast<double>(leftY) / leftCount - static_cast<double>(rightY) / rightCount;
    if (!filled && ink * 100 > inner * 60) {
        return CheckPicture::Mixed;  // classic: a solid square inside the box
    }
    return tilt > cy * 0.025 ? CheckPicture::Checked : CheckPicture::Mixed;
}

void RedrawTreeStateImages(HWND tree) {
    // Also list views with check boxes (Resource Monitor's process lists).
    bool isList = IsClass(tree, L"SysListView32");
    bool isHeader = IsClass(tree, L"SysHeader32");  // a check-box list's "all" box
    HIMAGELIST list = isHeader ? reinterpret_cast<HIMAGELIST>(
                                     SendMessageW(tree, HDM_GETIMAGELIST, HDSIL_STATE, 0))
                      : isList ? ListView_GetImageList(tree, LVSIL_STATE)
                               : TreeView_GetImageList(tree, TVSIL_STATE);
    if (!list || GetPropW(tree, kPropTreeStates) == list) {
        return;
    }
    SetPropW(tree, kPropTreeStates, list);
    int cx = 0, cy = 0;
    if (!ImageList_GetIconSize(list, &cx, &cy) || cx < 8 || cy < 8 || cx > 96 || cy > 96) {
        return;
    }
    COLORREF back = isHeader ? kControlBg : isList ? ListView_GetBkColor(tree) : TreeView_GetBkColor(tree);
    if (back == static_cast<COLORREF>(-1) || back == CLR_NONE) {
        back = kControlBg;
    }
    HDC memory = CreateCompatibleDC(nullptr);
    BITMAPINFO info = {};
    info.bmiHeader.biSize = sizeof(info.bmiHeader);
    info.bmiHeader.biWidth = cx;
    info.bmiHeader.biHeight = -cy;
    info.bmiHeader.biPlanes = 1;
    info.bmiHeader.biBitCount = 32;
    void* whiteBits = nullptr;
    void* blackBits = nullptr;
    HBITMAP white = CreateDIBSection(memory, &info, DIB_RGB_COLORS, &whiteBits, nullptr, 0);
    HBITMAP black = CreateDIBSection(memory, &info, DIB_RGB_COLORS, &blackBits, nullptr, 0);
    // An all-opaque mask: our pictures are drawn on the tree's own background.
    std::vector<BYTE> maskBits(static_cast<size_t>((cx + 15) / 16) * 2 * cy, 0);
    HBITMAP mask = CreateBitmap(cx, cy, 1, 1, maskBits.data());
    RECT all = {0, 0, cx, cy};
    float scale = cy / 16.0f;
    int count = std::min(ImageList_GetImageCount(list), 32);
    for (int i = 0; memory && white && black && mask && i < count; i++) {
        HGDIOBJ old = SelectObject(memory, white);
        PatBlt(memory, 0, 0, cx, cy, WHITENESS);
        ImageList_Draw(list, i, memory, 0, 0, ILD_NORMAL);
        SelectObject(memory, black);
        PatBlt(memory, 0, 0, cx, cy, BLACKNESS);
        ImageList_Draw(list, i, memory, 0, 0, ILD_NORMAL);
        GdiFlush();
        CheckPicture kind = ClassifyCheckPicture(static_cast<DWORD*>(whiteBits),
                                                 static_cast<DWORD*>(blackBits), cx, cy);
        if (kind == CheckPicture::Blank) {
            SelectObject(memory, old);
            continue;
        }
        // Our check box, the same design as on dialog check boxes.
        SelectObject(memory, white);
        FillSolid(memory, all, back);
        int size = std::min(cx, cy) - static_cast<int>(2 * scale + 0.5f);
        RECT box = {(cx - size) / 2, (cy - size) / 2, 0, 0};
        box.right = box.left + size;
        box.bottom = box.top + size;
        bool on = kind != CheckPicture::Unchecked;
        DrawRoundRect(memory, box, 3.5f * scale, on ? Accent() : kCheckOff,
                      on ? CLR_NONE : kCheckEdge, 1.0f);
        if (kind == CheckPicture::Checked) {
            DrawCheckmark(memory, box, kText, scale);
        } else if (kind == CheckPicture::Mixed) {
            float mid = (box.top + box.bottom) / 2.0f;
            Gdiplus::PointF dash[2] = {{box.left + size * 0.28f, mid},
                                       {box.right - size * 0.28f, mid}};
            DrawStroke(memory, dash, 2, kText, 1.8f * scale);
        }
        GdiFlush();
        auto* pixels = static_cast<DWORD*>(whiteBits);
        for (int p = 0; p < cx * cy; p++) {
            pixels[p] |= 0xFF000000;  // opaque, for 32-bit image lists
        }
        SelectObject(memory, old);
        ImageList_Replace(list, i, white, mask);
    }
    if (mask) DeleteObject(mask);
    if (white) DeleteObject(white);
    if (black) DeleteObject(black);
    if (memory) DeleteDC(memory);
}

int TreeItemLevel(HWND tree, HTREEITEM item) {
    int level = 0;
    for (HTREEITEM parent = TreeView_GetParent(tree, item); parent && level < 64;
         parent = TreeView_GetParent(tree, parent)) {
        level++;
    }
    return level;
}

// Over the classic +/- box: the tree's background and a soft chevron.
void DrawTreeExpander(HWND tree, HDC hdc, HTREEITEM item, const RECT& row) {
    LONG_PTR style = GetWindowLongPtrW(tree, GWL_STYLE);
    if (!(style & TVS_HASBUTTONS)) {
        return;
    }
    TVITEMW info = {};
    info.mask = TVIF_CHILDREN | TVIF_STATE | TVIF_HANDLE;
    info.hItem = item;
    info.stateMask = TVIS_EXPANDED;
    if (!TreeView_GetItem(tree, &info) || info.cChildren == 0) {
        return;
    }
    int root = (style & TVS_LINESATROOT) ? 1 : 0;
    int level = TreeItemLevel(tree, item);
    int indent = TreeView_GetIndent(tree);
    if ((level == 0 && !root) || indent <= 0) {
        return;
    }
    int left = (level + root - 1) * indent - GetScrollPos(tree, SB_HORZ);
    RECT cell = {left, row.top, left + indent, row.bottom};
    COLORREF back = TreeView_GetBkColor(tree);
    FillSolid(hdc, cell, back == static_cast<COLORREF>(-1) ? kControlBg : back);
    float scale = ScaleFactor(tree);
    Gdiplus::Graphics graphics(hdc);
    graphics.SetSmoothingMode(Gdiplus::SmoothingModeAntiAlias);
    DrawChevron(graphics, left + indent / 2.0f, (row.top + row.bottom) / 2.0f, 3.2f * scale,
                (info.state & TVIS_EXPANDED) ? 1 : 3, kSecondaryText, 1.4f * scale);
}

// The selected (or focused) item of a classic tree: our pill behind the label,
// like themed trees and lists get (System Information's tree, row 60).
void DrawClassicTreeSelection(HWND tree, HDC hdc, HTREEITEM item, bool selected) {
    RECT text;
    if (!TreeView_GetItemRect(tree, item, &text, TRUE)) {
        return;
    }
    COLORREF back = TreeView_GetBkColor(tree);
    FillSolid(hdc, text, back == static_cast<COLORREF>(-1) ? kControlBg : back);
    bool focused = GetFocus() == tree;
    RECT pill = text;
    InflateRect(&pill, ScaleForWindow(tree, 2), -1);
    float radius = static_cast<float>(ScaleForWindow(tree, 4));
    if (selected) {
        DrawRoundRect(hdc, pill, radius, focused ? Accent() : kUnfocusedSelection);
    } else if (focused && ShowFocusCues(tree)) {
        DrawRoundRect(hdc, pill, radius, CLR_NONE, Accent(), 1.0f);
    }
    wchar_t label[260] = L"";
    TVITEMW info = {};
    info.mask = TVIF_TEXT | TVIF_HANDLE;
    info.hItem = item;
    info.pszText = label;
    info.cchTextMax = ARRAYSIZE(label);
    if (!TreeView_GetItem(tree, &info) || !info.pszText) {
        return;
    }
    int oldMode = SetBkMode(hdc, TRANSPARENT);
    COLORREF oldColor = SetTextColor(hdc, kText);
    DrawTextW(hdc, info.pszText, -1, &text, DT_CENTER | DT_VCENTER | DT_SINGLELINE | DT_NOPREFIX);
    SetTextColor(hdc, oldColor);
    SetBkMode(hdc, oldMode);
}

LRESULT CALLBACK ClassicTreeParentSubclassProc(HWND parent, UINT msg, WPARAM wParam,
                                               LPARAM lParam, DWORD_PTR /*refData*/) {
    LRESULT result = DefSubclassProc(parent, msg, wParam, lParam);
    if (msg != WM_NOTIFY || !g_isDark) {
        return result;
    }
    auto* header = reinterpret_cast<NMHDR*>(lParam);
    if (header && HasProp(header->hwndFrom, kPropClassicTree) &&
        (header->code == TVN_SELCHANGEDW || header->code == TVN_SELCHANGEDA ||
         header->code == NM_SETFOCUS || header->code == NM_KILLFOCUS)) {
        // Windows repaints only the label box; our pill is a little wider.
        HWND tree = header->hwndFrom;
        HTREEITEM items[2] = {TreeView_GetSelection(tree), nullptr};
        if (header->code == TVN_SELCHANGEDW || header->code == TVN_SELCHANGEDA) {
            // itemOld sits at the same offset in both structure versions.
            items[1] = reinterpret_cast<NMTREEVIEWW*>(lParam)->itemOld.hItem;
        }
        for (HTREEITEM item : items) {
            RECT row;
            if (item && TreeView_GetItemRect(tree, item, &row, FALSE)) {
                InvalidateRect(tree, &row, TRUE);  // classic trees paint only item parts
            }
        }
        return result;
    }
    if (!header || header->code != NM_CUSTOMDRAW || !HasProp(header->hwndFrom, kPropClassicTree)) {
        return result;
    }
    if (result & CDRF_SKIPDEFAULT) {
        // The program drew the item itself (System Information does for the
        // focused selection: a square highlight and a focus rectangle).
        auto* own = reinterpret_cast<NMTVCUSTOMDRAW*>(lParam);
        if (own->nmcd.dwDrawStage == CDDS_ITEMPREPAINT &&
            (own->nmcd.uItemState & (CDIS_SELECTED | CDIS_FOCUS))) {
            DrawClassicTreeSelection(header->hwndFrom, own->nmcd.hdc,
                                     reinterpret_cast<HTREEITEM>(own->nmcd.dwItemSpec),
                                     (own->nmcd.uItemState & CDIS_SELECTED) != 0);
        }
        return result;
    }
    HWND tree = header->hwndFrom;
    auto* draw = reinterpret_cast<NMTVCUSTOMDRAW*>(lParam);
    switch (draw->nmcd.dwDrawStage) {
        case CDDS_PREPAINT:
            RedrawTreeStateImages(tree);  // the program may set its pictures late
            return result | CDRF_NOTIFYITEMDRAW;
        case CDDS_ITEMPREPAINT:
            if (draw->nmcd.uItemState & (CDIS_SELECTED | CDIS_FOCUS)) {
                // Windows would fill the label square and frame it with a
                // focus rectangle; the label is drawn again on our pill after.
                COLORREF back = TreeView_GetBkColor(tree);
                draw->clrText = kText;
                draw->clrTextBk = back == static_cast<COLORREF>(-1) ? kControlBg : back;
                draw->nmcd.uItemState &= ~CDIS_FOCUS;
                result |= CDRF_NEWFONT;
            }
            return result | CDRF_NOTIFYPOSTPAINT;
        case CDDS_ITEMPOSTPAINT: {
            RECT row;
            auto item = reinterpret_cast<HTREEITEM>(draw->nmcd.dwItemSpec);
            if (TreeView_GetItemRect(tree, item, &row, FALSE)) {
                DrawTreeExpander(tree, draw->nmcd.hdc, item, row);
            }
            if (draw->nmcd.uItemState & (CDIS_SELECTED | CDIS_FOCUS)) {
                DrawClassicTreeSelection(tree, draw->nmcd.hdc, item,
                                         (draw->nmcd.uItemState & CDIS_SELECTED) != 0);
            }
            return result;
        }
    }
    return result;
}

void ThemeClassicTree(HWND tree, bool on) {
    if (HasProp(tree, kPropClassicTree) == on) {
        return;
    }
    SetFlagProp(tree, kPropClassicTree, on);
    if (HWND parent = GetParent(tree)) {
        SetSubclass(parent, ClassicTreeParentSubclassProc, on);
    }
    if (on) {
        RedrawTreeStateImages(tree);
    }
    InvalidateRect(tree, nullptr, TRUE);
}

void StyleHtmlPage(HWND server);  // with the app frames
void WatchHtmlPage(HWND server, bool dark);
LRESULT CALLBACK HtmlPageSubclassProc(HWND server, UINT msg, WPARAM wParam, LPARAM lParam,
                                      DWORD_PTR refData);

// Print Pictures (photowiz.dll): its page arrows are owner-drawn white
// circles that the wizard paints itself (it replaces the buttons' window
// procedure after us, so no subclass of ours sees their paint). Right after
// each paint (EndPaint hook) they're drawn over in our design: round
// buttons with a thin chevron, a hover pill, dimmed without another page.
// The page is recognised by its picture preview (only this wizard has it).
bool IsPhotoWizardPage(HWND dialog) {
    return dialog && FindWindowExW(dialog, nullptr, L"PhotoPrintingPreviewWindowClass", nullptr);
}

constexpr int kPhotoWizNext = 1039;
constexpr wchar_t kPropPageArrow[] = L"WhDarkDlg.PageArrow";  // maybe a Print Pictures arrow

void PaintPageArrow(HWND button, HDC target) {
    OffscreenDC buffer(button, target);
    if (!buffer.Ok()) {
        return;
    }
    HDC hdc = buffer.Dc();
    RECT client = buffer.Rect();
    FillBackdrop(button, hdc, client);
    bool enabled = IsWindowEnabled(button);
    bool hot = enabled && IsMouseOver(button);
    bool pressed = hot && (SendMessageW(button, BM_GETSTATE, 0, 0) & BST_PUSHED);
    int size = std::min(client.right, client.bottom) - ScaleForWindow(button, 2);
    int cx = client.right / 2, cy = client.bottom / 2;
    RECT round = {cx - size / 2, cy - size / 2, cx - size / 2 + size, cy - size / 2 + size};
    COLORREF fill = !enabled ? kControlBg : pressed ? Mix(kListHot, kText, 8) : hot ? kListHot : kControlBg;
    DrawRoundRect(hdc, round, size / 2.0f, fill, enabled ? kFieldBorder : CLR_NONE);
    bool next = GetDlgCtrlID(button) == kPhotoWizNext;
    DrawCalArrow(hdc, round, next, enabled ? kText : kDisabledText, ScaleFactor(button));
    buffer.Present();
}

using EndPaint_t = BOOL(WINAPI*)(HWND, const PAINTSTRUCT*);
EndPaint_t EndPaint_Original = nullptr;

BOOL WINAPI EndPaint_Hook(HWND hwnd, const PAINTSTRUCT* paint) {
    BOOL result = EndPaint_Original(hwnd, paint);
    if (g_isDark && hwnd && GetPropW(hwnd, kPropPageArrow) &&
        (GetWindowLongPtrW(hwnd, GWL_STYLE) & BS_TYPEMASK) == BS_OWNERDRAW &&
        IsPhotoWizardPage(GetParent(hwnd))) {
        if (HDC dc = GetDC(hwnd)) {
            PaintPageArrow(hwnd, dc);
            ReleaseDC(hwnd, dc);
        }
    }
    return result;
}


// True while the mod attaches to the windows that were open when it loaded
// (Wh_ModAfterInit; the work runs on each window's thread, the load thread waits).
std::atomic<bool> g_attachingExisting{false};

// Installers built with Delphi (Inno Setup and others) use controls of their
// own class names (TNewButton, TEdit, TNewComboBox, TNewRadioButton,
// TNewStaticText, TRichEditViewer, TNewProgressBar, TFolderTreeView...) that
// are standard controls underneath: they kept Windows' white light look
// (Bilal's screenshots 05, 06, 08-12). The real class: RealGetWindowClassW
// for user32's classes (button, edit, combo box, list box, static, scroll bar:
// any program), the class name's ending for the common-control kinds of
// Delphi's VCL. Only in installer processes (Windows' own tools have no such
// classes; Mode A unchanged). Returns className itself when nothing better is
// known.
const wchar_t* DerivedBaseClass(HWND hwnd, const wchar_t* className, wchar_t* buffer, int size) {
    if (!g_instProcess || FindControlRule(className) || IsClassName(className, L"#32770")) {
        return className;
    }
    wchar_t real[64] = L"";
    if (RealGetWindowClassW(hwnd, real, ARRAYSIZE(real)) && _wcsicmp(real, className) != 0) {
        for (const wchar_t* base : {L"Button", L"Edit", L"ComboBox", L"ListBox", L"Static", L"ScrollBar"}) {
            if (_wcsicmp(real, base) == 0) {
                wcsncpy_s(buffer, size, base, _TRUNCATE);
                return buffer;
            }
        }
    }
    if (className[0] != L'T' || !iswupper(className[1])) {
        return className;  // not a Delphi (VCL) class name
    }
    // (Common controls 6 register Button, Edit... themselves and set no
    // user32 class id: RealGetWindowClassW names "TNewMemo" for a memo. So for
    // the VCL the class name's ending says what it is.)
    size_t nameLength = wcslen(className);
    if (nameLength > 12 && _wcsicmp(className + nameLength - 12, L"CheckListBox") == 0) {
        return className;  // Inno's components list: an owner-drawn list of its own
    }
    static constexpr struct {
        const wchar_t* ending;
        const wchar_t* base;
    } kVcl[] = {{L"RadioButton", L"Button"},              {L"CheckBox", L"Button"},
                {L"Button", L"Button"},                   {L"PasswordEdit", L"Edit"},
                {L"Edit", L"Edit"},                       {L"Memo", L"Edit"},
                {L"ComboBox", L"ComboBox"},               {L"ListBox", L"ListBox"},
                {L"StaticText", L"Static"},
                {L"ProgressBar", L"msctls_progress32"}, {L"TreeView", L"SysTreeView32"},
                {L"ListView", L"SysListView32"},       {L"RichEditViewer", L"RichEdit20W"},
                {L"RichEdit", L"RichEdit20W"},          {L"TrackBar", L"msctls_trackbar32"},
                {L"UpDown", L"msctls_updown32"},        {L"TabControl", L"SysTabControl32"},
                {L"PageControl", L"SysTabControl32"}};
    size_t length = wcslen(className);
    for (const auto& entry : kVcl) {
        size_t n = wcslen(entry.ending);
        if (length > n && _wcsicmp(className + length - n, entry.ending) == 0) {
            wcsncpy_s(buffer, size, entry.base, _TRUNCATE);
            return buffer;
        }
    }
    return className;
}

void ThemeControl(HWND control, const wchar_t* className, bool dark) {
    if (dark && IsDesktopWindow(control)) {
        return;
    }
    if (IsClassName(className, kInstOverlayClass)) {
        return;  // the installer redesign's own window
    }

    if (IsClassName(className, L"Internet Explorer_Server")) {
        // A web page inside a dialog (help panes, HTML-based dialogs).
        WatchHtmlPage(control, dark);
        return;
    }
    if (IsClassName(className, L"ClockWndMain")) {
        ThemeClock(control, dark);
        return;
    }
    if (IsClassName(className, L"SPD_GroupBox")) {
        // Volume Mixer's own group box class: our group box design.
        if (HasProp(control, kPropControl) != dark) {
            SetFlagProp(control, kPropControl, dark);
            SetSubclass(control, GroupBoxSubclassProc, dark);
            InvalidateRect(control, nullptr, TRUE);
        }
        return;
    }
    if (IsClassName(className, L"SysMonthCal32")) {
        ThemeMonthCal(control, dark);
        return;
    }
    if (IsClassName(className, L"ToolbarWindow32") && IsClass(GetParent(control), L"#32770")) {
        // A toolbar button in a dialog (Remote Desktop's "Show Options"):
        // the light theme's hot/pressed background is pale blue under our
        // light text. The dark toolbar theme has dark ones.
        if (HasProp(control, kPropControl) != dark) {
            SetFlagProp(control, kPropControl, dark);
            UxDark::AllowForWindow(control, dark);
            SetWindowTheme(control, dark ? L"DarkMode_DarkTheme" : nullptr, nullptr);
            InvalidateRect(control, nullptr, TRUE);
        }
        return;
    }
    if (IsClassName(className, L"SysDateTimePick32")) {
        ThemeDatePicker(control, dark);
        return;
    }
    if (IsClassName(className, L"SysIPAddress32") || IsClassName(className, L"msctls_hotkey32")) {
        // System colors like any unknown control, plus our field frame.
        ThemeUnknownControl(control, className, dark);
        if (HasProp(control, kPropFieldFrame) != dark) {
            SetFlagProp(control, kPropFieldFrame, dark);
            SetSubclass(control, FieldFrameSubclassProc, dark);
            RedrawWindow(control, nullptr, nullptr,
                         RDW_FRAME | RDW_INVALIDATE | RDW_ERASE | RDW_ALLCHILDREN);
        }
        return;
    }
    const ControlRule* rule = FindControlRule(className);
    if (!rule) {
        ThemeUnknownControl(control, className, dark);
        if (IsClassName(className, L"ComboBoxEx32")) {
            // Its edit asks it for colors (Remote Desktop's "Computer" box
            // turned white with the focus): the same answer as our edits get.
            SetSubclass(control, CtlColorSubclassProc, dark);
            RedrawWindow(control, nullptr, nullptr, RDW_INVALIDATE | RDW_ERASE | RDW_ALLCHILDREN);
        }
        return;
    }

    // Already in the state we want? Then do nothing (keeps re-applies cheap).
    bool isDarkNow = HasProp(control, kPropControl);
    if (isDarkNow == dark) {
        return;
    }

    // Mark first: the theme-open hook leaves windows we theme ourselves alone.
    SetFlagProp(control, kPropControl, dark);
    if (rule->darkTheme) {
        UxDark::AllowForWindow(control, dark);
        // nullptr, nullptr = remove our theme override, back to the default.
        SetWindowTheme(control, dark ? rule->darkTheme : nullptr, nullptr);
        // Some programs switch a control's theme off on purpose (Windows
        // Features' classic tree: +/- boxes, blue selection). Leaving their
        // class list alone keeps it off, so name the class to turn it on.
        if (dark && !GetWindowTheme(control) && IsAppThemed()) {
            const wchar_t* themeClass = IsClassName(className, L"SysTreeView32")   ? L"TreeView"
                                        : IsClassName(className, L"SysListView32") ? L"ListView"
                                                                                   : nullptr;
            if (themeClass) {
                SetWindowTheme(control, rule->darkTheme, themeClass);
            }
        }
    }
    if (IsClassName(className, L"SysTreeView32")) {
        // Still no theme: the program keeps its tree classic. Draw the
        // classic parts in our style instead (see ThemeClassicTree).
        ThemeClassicTree(control, dark && !GetWindowTheme(control));
        // A tree that did take the dark theme still shows the program's own
        // check box pictures, white (Windows Features at 125% scaling, where
        // its tree is themed). Same pictures in our design, on pages and for
        // trees that say they have check boxes.
        bool checks = (GetWindowLongPtrW(control, GWL_STYLE) & TVS_CHECKBOXES) != 0;
        for (HWND up = GetParent(control); up && !checks; up = GetParent(up)) {
            checks = GetPropW(up, kPropPageHostEarly) != nullptr;
        }
        SetFlagProp(control, kPropTreeChecks, dark && checks);
        if (dark && checks) {
            RedrawTreeStateImages(control);
        }
    }
    ApplyListColors(control, className, dark);
    if (IsClassName(className, L"SysListView32") &&
        (ListView_GetExtendedListViewStyle(control) & LVS_EX_CHECKBOXES)) {
        // White check box pictures (Resource Monitor): ours, like trees get.
        SetFlagProp(control, kPropTreeChecks, dark);
        if (dark) {
            RedrawTreeStateImages(control);
            if (HWND header = ListView_GetHeader(control)) {
                RedrawTreeStateImages(header);
            }
        }
    }
    ApplyCustomPainting(control, className, dark);
    SetFlagProp(control, kPropControl, dark);
    if (dark && g_attachingExisting &&
        (IsClassName(className, L"SysListView32") || IsClassName(className, L"SysTreeView32"))) {
        // A list open across a reload of the mod kept a light scroll bar
        // (ODBC, 2026-11-15) until it reopened its themes once more, now
        // with every hook of this copy in place.
        SendMessageW(control, WM_THEMECHANGED, 0, 0);
    }
}

// ===========================================================================
// Theming a whole dialog
// ===========================================================================

// Asks DWM (the thing that draws window frames) for a dark or light title bar.
// Some dialogs (like the Run box) set their own caption color, which beats
// dark mode, so when going dark we also reset those colors to "default".
void ApplyTitleBar(HWND dialog, bool dark) {
    if (GetPropW(dialog, kPropInstFrame)) {
        return;  // an installer window the redesign draws: its title bar is the accent
    }
    BOOL value = dark ? TRUE : FALSE;
    DwmSetWindowAttribute(dialog, kDwmUseImmersiveDarkMode, &value, sizeof(value));
    if (dark) {
        COLORREF color = kDwmColorDefault;
        DwmSetWindowAttribute(dialog, kDwmCaptionColor, &color, sizeof(color));
        DwmSetWindowAttribute(dialog, kDwmTextColor, &color, sizeof(color));
    }
}

// Title bar + uxtheme flag for the dialog window itself.
void SetDialogFrameDark(HWND dialog, bool dark) {
    if (HasProp(dialog, kPropDark) == dark) {
        return;
    }
    UxDark::AllowForWindow(dialog, dark);
    if (IsTopLevel(dialog)) {
        ApplyTitleBar(dialog, dark);
    }
    SetFlagProp(dialog, kPropDark, dark);
}

// DirectUI surfaces (task dialog content, Aero wizard frame) draw everything
// themselves and look up theme colors whenever they like. While one of them
// handles ANY message, the theme hooks treat this thread as "inside a dark
// dialog" (see InDarkContext), so its text and panels come out dark.
// Some Aero wizards (Print Pictures) show a light header band under the
// title, drawn by a route none of our hooks sees. After the wizard surface
// paints, rows above its page that are light from edge to edge are toned
// down: the band becomes the dialog color, its dark text light (each row's
// own edge color counts as its paper, so the band's gradient goes too).
// The gold glass title above isn't light, so it's never touched.
BOOL CALLBACK FindPageTopProc(HWND child, LPARAM lParam) {
    auto* top = reinterpret_cast<std::pair<HWND, LONG>*>(lParam);
    if (GetParent(child) != top->first || !IsWindowVisible(child)) {
        return TRUE;
    }
    RECT rect;
    GetWindowRect(child, &rect);
    MapWindowPoints(nullptr, top->first, reinterpret_cast<POINT*>(&rect), 2);
    if (rect.bottom - rect.top > 100 && rect.top > 0) {
        top->second = std::min(top->second, rect.top);
    }
    return TRUE;
}

bool IsWizardFrame(HWND hwnd);  // with the existing-window handling

void ToneDownWizardHeader(HWND surface) {
    RECT client;
    GetClientRect(surface, &client);
    std::pair<HWND, LONG> top = {surface, client.bottom};
    EnumChildWindows(surface, FindPageTopProc, reinterpret_cast<LPARAM>(&top));
    int width = client.right;
    int height = static_cast<int>(std::min(top.second, client.bottom));
    if (width < 40 || height < 10 || height >= client.bottom) {
        return;
    }
    HDC dc = GetDC(surface);
    if (!dc) {
        return;
    }
    PixelCanvas canvas(width, height);
    if (canvas.Ok() && BitBlt_Original(canvas.Dc(), 0, 0, width, height, dc, 0, 0, SRCCOPY)) {
        GdiFlush();
        DWORD* pixels = canvas.Pixels();
        bool any = false;
        for (int y = 0; y < height; y++) {
            DWORD* row = pixels + y * width;
            DWORD left = row[2] & 0xFFFFFF;
            if (PixelLevel(left) < 200 || PixelLevel(row[width - 3] & 0xFFFFFF) < 200 ||
                PixelLevel(row[width * 9 / 10] & 0xFFFFFF) < 200) {
                continue;  // not part of a light band
            }
            any = true;
            int paper[3] = {static_cast<int>((left >> 16) & 0xFF), static_cast<int>((left >> 8) & 0xFF),
                            static_cast<int>(left & 0xFF)};
            int span = std::max(60, PixelLevel(left) * 2);
            for (int x = 0; x < width; x++) {
                DWORD p = row[x] & 0xFFFFFF;
                int diff = std::abs(static_cast<int>((p >> 16) & 0xFF) - paper[0]) +
                           std::abs(static_cast<int>((p >> 8) & 0xFF) - paper[1]) +
                           std::abs(static_cast<int>(p & 0xFF) - paper[2]);
                int percent = std::min(100, diff * 100 / span);
                COLORREF out = Mix(kDialogBg, kText, percent);
                row[x] = 0xFF000000 | (static_cast<DWORD>(GetRValue(out)) << 16) |
                         (static_cast<DWORD>(GetGValue(out)) << 8) | GetBValue(out);
            }
        }
        if (any) {
            BitBlt_Original(dc, 0, 0, width, height, canvas.Dc(), 0, 0, SRCCOPY);
        }
    }
    ReleaseDC(surface, dc);
}

bool IsDialogDuiPage(HWND host);  // with the Control Panel pages

LRESULT CALLBACK SurfaceSubclassProc(HWND surface, UINT msg, WPARAM wParam, LPARAM lParam,
                                     DWORD_PTR /*refData*/) {
    // A DirectUI page of the dialog's own (IsDialogDuiPage) loaded its colors
    // before the dialog existed: it's handled like a Control Panel page,
    // every theme color flipped and light fills darkened while it paints.
    bool page = IsDialogDuiPage(surface);
    bool paint = page && (msg == WM_PAINT || msg == WM_PRINTCLIENT || msg == WM_ERASEBKGND);
    t_darkSurfaceDepth++;
    t_darkPageDepth += page ? 1 : 0;
    t_darkPaintDepth += paint ? 1 : 0;
    LRESULT result = DefSubclassProc(surface, msg, wParam, lParam);
    t_darkPaintDepth -= paint ? 1 : 0;
    t_darkPageDepth -= page ? 1 : 0;
    t_darkSurfaceDepth--;
    if (msg == WM_PAINT && g_isDark && IsWizardFrame(GetParent(surface))) {
        ToneDownWizardHeader(surface);
    }
    return result;
}

void ThemeSurface(HWND surface, bool dark) {
    if (HasProp(surface, kPropControl) == dark) {
        return;
    }
    SetFlagProp(surface, kPropControl, dark);
    UxDark::AllowForWindow(surface, dark);
    SetSubclass(surface, SurfaceSubclassProc, dark);
    InvalidateRect(surface, nullptr, TRUE);
}

// Embedded Explorer file views (SHELLDLL_DefView, e.g. the list on the
// Previous Versions tab) ignore window themes. Explorer itself darkens them
// through the view's IVisualProperties interface, so do the same. The view
// is found through the hosting window's IShellBrowser (CWM_GETISHELLBROWSER,
// the long-standing WM_USER+7 message; the pointer it returns is not AddRef'd).
void ThemeShellView(HWND defView, bool dark) {
    if (HasProp(defView, kPropControl) == dark) {
        return;
    }
    HWND host = GetParent(defView);
    HWND root = GetAncestor(defView, GA_ROOT);
    if (root && IsClass(root, L"CabinetWClass")) {
        host = root;  // an Explorer window: its frame is the browser
    }
    auto* browser = reinterpret_cast<IShellBrowser*>(SendMessageW(host, WM_USER + 7, 0, 0));
    IShellView* view = nullptr;
    if (!browser || FAILED(browser->QueryActiveShellView(&view)) || !view) {
        // No browser to ask (Previous Versions hosts the view itself). Do by
        // hand what IVisualProperties::SetTheme does: give the view's
        // DirectUI surface the dark items-view theme and make it reload.
        SetFlagProp(defView, kPropControl, dark);
        UxDark::AllowForWindow(defView, dark);
        for (HWND child = GetWindow(defView, GW_CHILD); child;
             child = GetWindow(child, GW_HWNDNEXT)) {
            if (IsClass(child, L"DirectUIHWND")) {
                UxDark::AllowForWindow(child, dark);
                SetWindowTheme(child, dark ? L"DarkMode_ItemsView" : nullptr, nullptr);
            }
        }
        SendMessageW(defView, WM_THEMECHANGED, 0, 0);
        RedrawWindow(defView, nullptr, nullptr,
                     RDW_INVALIDATE | RDW_ERASE | RDW_ALLCHILDREN | RDW_FRAME);
        return;
    }
    IVisualProperties* visual = nullptr;
    if (SUCCEEDED(view->QueryInterface(IID_PPV_ARGS(&visual))) && visual) {
        SetFlagProp(defView, kPropControl, dark);
        UxDark::AllowForWindow(defView, dark);
        visual->SetTheme(dark ? L"DarkMode_ItemsView" : nullptr, nullptr);
        visual->SetColor(VPCF_BACKGROUND, dark ? kControlBg : CLR_DEFAULT);
        visual->SetColor(VPCF_TEXT, dark ? kText : CLR_DEFAULT);
        visual->SetColor(VPCF_SUBTEXT, dark ? kSecondaryText : CLR_DEFAULT);
        visual->Release();
    }
    view->Release();
}

struct TreeContext {
    bool attach;  // true = we're handling this dialog, false = let it go
    bool dark;    // true = make it dark, false = revert to normal
};

BOOL CALLBACK ApplyToChildProc(HWND child, LPARAM lParam) {
    auto* ctx = reinterpret_cast<TreeContext*>(lParam);
    wchar_t className[64];
    if (!GetClassNameW(child, className, ARRAYSIZE(className))) {
        return TRUE;
    }
    if (IsInsideExplorerChrome(child)) {
        return TRUE;  // Windows darkens these itself (see IsInsideExplorerChrome)
    }
    if (_wcsicmp(className, L"#32770") == 0) {
        // Nested dialog (e.g. a property sheet page): mark it so its own
        // WM_CTLCOLOR* get handled by our hook too.
        SetFlagProp(child, kPropDialog, ctx->attach);
        SetDialogFrameDark(child, ctx->dark);
    } else if (_wcsicmp(className, L"DirectUIHWND") == 0) {
        ThemeSurface(child, ctx->dark);
    } else if (_wcsicmp(className, L"SHELLDLL_DefView") == 0) {
        ThemeShellView(child, ctx->dark);
    } else {
        wchar_t baseBuffer[64];
        ThemeControl(child, DerivedBaseClass(child, className, baseBuffer, ARRAYSIZE(baseBuffer)),
                     ctx->dark);
        if (_wcsicmp(className, L"Static") == 0) {
            // Labels take the dark text theme when they open their theme
            // inside a dark dialog (DarkThemeClassFor) and keep that handle:
            // after Windows was switched to light with the dialog open they
            // stayed white on white. They open it again for the mode now.
            SendMessageW(child, WM_THEMECHANGED, 0, 0);
        }
    }
    if (!ctx->dark && RemovePropW(child, kPropCtlColorParent)) {
        SetSubclass(child, CtlColorSubclassProc, false);  // see ThemeLateDialogControl
    }
    return TRUE;  // keep enumerating
}

// The main "do the thing" function. attach=true: handle this dialog and make
// it match the system theme. attach=false: undo everything we did.
// EnumChildWindows walks ALL descendants, not just direct children.
void ApplyToDialogTree(HWND dialog, bool attach) {
    TreeContext ctx = {attach, attach && g_isDark};

    if (attach) {
        EnsureDrawing();
    }
    SetFlagProp(dialog, kPropDialog, attach);
    SetDialogFrameDark(dialog, ctx.dark);
    if (!attach && IsClass(dialog, L"NativeHWNDHost")) {
        SetSubclass(dialog, SurfaceSubclassProc, false);  // see AdoptWizardFrame
    }
    WatchShields(dialog, attach);  // also catches dialogs open before the mod loaded
    EnumChildWindows(dialog, ApplyToChildProc, reinterpret_cast<LPARAM>(&ctx));

    RedrawWindow(dialog, nullptr, nullptr,
                 RDW_INVALIDATE | RDW_ERASE | RDW_FRAME | RDW_ALLCHILDREN);
}

// ===========================================================================
// Menu bars
//
// Windows has no dark menu bar for classic windows. It does draw the bar
// through two undocumented messages ("UAH" = user-mode application hooks)
// that it sends to the window first: answer them and the drawing is ours.
// Same technique Notepad++ and other dark-mode Win32 apps use.
// ===========================================================================

constexpr UINT kUahDrawMenu = 0x0091;      // WM_UAHDRAWMENU: the empty bar
constexpr UINT kUahDrawMenuItem = 0x0092;  // WM_UAHDRAWMENUITEM: one item

struct UahMenu {
    HMENU menu;
    HDC hdc;
    DWORD flags;
};

union UahMenuItemMetrics {
    struct {
        DWORD cx;
        DWORD cy;
    } bar[2];
    struct {
        DWORD cx;
        DWORD cy;
    } popup[4];
};

struct UahMenuPopupMetrics {
    DWORD maxWidths[4];
    DWORD updateMaxWidths : 2;
};

struct UahMenuItem {
    int position;
    UahMenuItemMetrics metrics;
    UahMenuPopupMetrics popupMetrics;
};

struct UahDrawMenuItem {
    DRAWITEMSTRUCT draw;
    UahMenu menu;
    UahMenuItem item;
};

// Bar position in window coordinates (what the UAH DC uses).
bool MenuBarRect(HWND window, RECT* bar) {
    MENUBARINFO info = {};
    info.cbSize = sizeof(info);
    if (!GetMenuBarInfo(window, OBJID_MENU, 0, &info)) {
        return false;
    }
    RECT windowRect;
    GetWindowRect(window, &windowRect);
    *bar = info.rcBar;
    OffsetRect(bar, -windowRect.left, -windowRect.top);
    return true;
}

void PaintMenuBar(HWND window, const UahMenu* menu) {
    RECT bar;
    if (menu && menu->hdc && MenuBarRect(window, &bar)) {
        FillRect(menu->hdc, &bar, g_dialogBrush);
    }
}

// A maximized MDI child's minimize / restore / close buttons in the menu bar
// (MMC): Windows draws them as classic white buttons. Ours: light glyphs.
// The bitmap of a menu bar item: new style (hbmpItem) or old style
// (MFT_BITMAP, the bitmap in place of the text, as MDI adds them).
HBITMAP MenuItemBitmap(HMENU menu, int position, UINT* state) {
    MENUITEMINFOW info = {};
    info.cbSize = sizeof(info);
    info.fMask = MIIM_BITMAP | MIIM_STATE | MIIM_FTYPE;
    if (!GetMenuItemInfoW(menu, position, TRUE, &info)) {
        return nullptr;
    }
    if (state) {
        *state = info.fState;
    }
    if (info.hbmpItem) {
        return info.hbmpItem;
    }
    if (info.fType & MFT_BITMAP) {
        MENUITEMINFOW old = {};
        old.cbSize = sizeof(old);
        old.fMask = MIIM_TYPE;
        if (GetMenuItemInfoW(menu, position, TRUE, &old)) {
            return reinterpret_cast<HBITMAP>(old.dwTypeData);
        }
    }
    return nullptr;
}

bool IsMdiButtonGlyph(HBITMAP glyph) {
    return glyph == HBMMENU_MBAR_MINIMIZE || glyph == HBMMENU_MBAR_MINIMIZE_D ||
           glyph == HBMMENU_MBAR_RESTORE || glyph == HBMMENU_MBAR_CLOSE ||
           glyph == HBMMENU_MBAR_CLOSE_D;
}

void DrawMdiButtonGlyph(HWND window, HDC hdc, const RECT& rect, HBITMAP glyph, bool disabled) {
    bool grayed = disabled || glyph == HBMMENU_MBAR_MINIMIZE_D || glyph == HBMMENU_MBAR_CLOSE_D;
    COLORREF color = grayed ? kDisabledText : kText;
    float unit = static_cast<float>(ScaleForWindow(window, 100)) / 100.0f;
    float cx = (rect.left + rect.right) / 2.0f, cy = (rect.top + rect.bottom) / 2.0f;
    float half = 4.5f * unit;
    Gdiplus::Graphics graphics(hdc);
    graphics.SetSmoothingMode(Gdiplus::SmoothingModeAntiAlias);
    Gdiplus::Pen pen(ToGdiplus(color), 1.2f * unit);
    if (glyph == HBMMENU_MBAR_MINIMIZE || glyph == HBMMENU_MBAR_MINIMIZE_D) {
        graphics.DrawLine(&pen, cx - half, cy, cx + half, cy);
    } else if (glyph == HBMMENU_MBAR_RESTORE) {
        float size = half * 1.5f, offset = half * 0.5f;
        graphics.DrawRectangle(&pen, cx - half, cy - half + offset, size, size);
        graphics.DrawLine(&pen, cx - half + offset, cy - half, cx + half, cy - half);
        graphics.DrawLine(&pen, cx + half, cy - half, cx + half, cy + half - offset);
    } else {
        graphics.DrawLine(&pen, cx - half, cy - half, cx + half, cy + half);
        graphics.DrawLine(&pen, cx + half, cy - half, cx - half, cy + half);
    }
}

// They are not drawn through the menu bar messages: paint over them after
// Windows' non-client painting.
void PaintMdiButtons(HWND frame) {
    HMENU menu = GetMenu(frame);
    int count = menu ? GetMenuItemCount(menu) : 0;
    if (count <= 0) {
        return;
    }
    RECT windowRect;
    GetWindowRect(frame, &windowRect);
    HDC hdc = nullptr;
    for (int i = 0; i < count; i++) {
        UINT itemState = 0;
        HBITMAP glyph = MenuItemBitmap(menu, i, &itemState);
        if (!IsMdiButtonGlyph(glyph)) {
            continue;
        }
        RECT item;
        if (!GetMenuItemRect(frame, menu, i, &item)) {
            continue;
        }
        OffsetRect(&item, -windowRect.left, -windowRect.top);
        if (!hdc) {
            hdc = GetWindowDC(frame);
            if (!hdc) {
                return;
            }
        }
        FillRect(hdc, &item, g_dialogBrush);
        DrawMdiButtonGlyph(frame, hdc, item, glyph, itemState & MFS_DISABLED);
    }
    if (hdc) {
        ReleaseDC(frame, hdc);
    }
}

// MMC draws its own menu bar (a toolbar) and the maximized console's
// minimize / restore / close buttons in a small MFC window next to it.
LRESULT CALLBACK MmcMdiButtonsSubclassProc(HWND buttons, UINT msg, WPARAM wParam, LPARAM lParam,
                                           DWORD_PTR /*refData*/) {
    if (!g_isDark || (msg != WM_PAINT && msg != WM_ERASEBKGND && msg != WM_PRINTCLIENT)) {
        return DefSubclassProc(buttons, msg, wParam, lParam);
    }
    if (msg == WM_ERASEBKGND) {
        return 1;
    }
    PAINTSTRUCT ps = {};
    HDC hdc = msg == WM_PAINT ? BeginPaint(buttons, &ps) : reinterpret_cast<HDC>(wParam);
    RECT client;
    GetClientRect(buttons, &client);
    FillRect(hdc, &client, g_dialogBrush);
    int third = (client.right - client.left) / 3;
    const HBITMAP glyphs[3] = {HBMMENU_MBAR_MINIMIZE, HBMMENU_MBAR_RESTORE, HBMMENU_MBAR_CLOSE};
    for (int i = 0; i < 3; i++) {
        RECT cell = {client.left + i * third, client.top, client.left + (i + 1) * third,
                     client.bottom};
        DrawMdiButtonGlyph(buttons, hdc, cell, glyphs[i], !IsWindowEnabled(buttons));
    }
    if (msg == WM_PAINT) {
        EndPaint(buttons, &ps);
    }
    return 0;
}

// Returns false for items Windows should draw itself (the MDI child's icon).
bool PaintMenuBarItem(HWND window, const UahDrawMenuItem* item) {
    if (!item || !item->menu.hdc) {
        return true;
    }
    wchar_t text[256] = L"";
    MENUITEMINFOW info = {};
    info.cbSize = sizeof(info);
    info.fMask = MIIM_STRING | MIIM_BITMAP;
    info.dwTypeData = text;
    info.cch = ARRAYSIZE(text) - 1;
    GetMenuItemInfoW(item->menu.menu, item->item.position, TRUE, &info);
    HBITMAP itemBitmap = MenuItemBitmap(item->menu.menu, item->item.position, nullptr);
    if (itemBitmap == HBMMENU_SYSTEM) {
        return false;  // a maximized MDI child's icon
    }

    UINT state = item->draw.itemState;
    bool disabled = state & (ODS_GRAYED | ODS_DISABLED);
    bool open = state & ODS_SELECTED;
    bool hot = state & ODS_HOTLIGHT;

    HDC hdc = item->menu.hdc;
    RECT rect = item->draw.rcItem;
    FillRect(hdc, &rect, g_dialogBrush);
    if ((open || hot) && !disabled) {
        // Soft rounded highlight, like the rest of the design.
        RECT pill = rect;
        InflateRect(&pill, 0, -ScaleForWindow(window, 2));
        DrawRoundRect(hdc, pill, static_cast<float>(ScaleForWindow(window, 4)),
                      open ? kButtonBg : kListHot);
    }
    if (IsMdiButtonGlyph(itemBitmap)) {
        DrawMdiButtonGlyph(window, hdc, rect, itemBitmap, disabled);
        return true;
    }
    SetBkMode(hdc, TRANSPARENT);
    SetTextColor(hdc, disabled ? kDisabledText : kText);
    UINT format = DT_CENTER | DT_VCENTER | DT_SINGLELINE;
    if (state & ODS_NOACCEL) {
        format |= DT_HIDEPREFIX;  // &underlines only after Alt, like Windows
    }
    DrawTextW(hdc, text, -1, &rect, format);
    return true;
}

// Windows draws a 1px light line between the menu bar and the client area,
// outside of the UAH messages. Paint over it after non-client painting.
void PaintMenuBarLine(HWND window) {
    RECT bar;
    if (!GetMenu(window) || !MenuBarRect(window, &bar)) {
        return;
    }
    RECT line = bar;
    line.top = bar.bottom;
    line.bottom = bar.bottom + 1;
    if (HDC hdc = GetWindowDC(window)) {
        FillRect(hdc, &line, g_dialogBrush);
        ReleaseDC(window, hdc);
    }
}

// Shared by app frames and dialogs that have a menu bar. Returns true when
// the message was fully handled (result in *result).
bool HandleMenuBarMessage(HWND window, UINT msg, LPARAM lParam, LRESULT* result) {
    switch (msg) {
        case kUahDrawMenu:
            PaintMenuBar(window, reinterpret_cast<const UahMenu*>(lParam));
            *result = TRUE;
            return true;
        case kUahDrawMenuItem:
            if (!PaintMenuBarItem(window, reinterpret_cast<const UahDrawMenuItem*>(lParam))) {
                return false;  // let Windows draw it
            }
            *result = TRUE;
            return true;
    }
    return false;
}

// ===========================================================================
// Classic app windows (regedit, MMC consoles such as Device Manager)
//
// Not dialogs, so the DefDlgProc hook never sees them. We catch them when
// they are created (CreateWindowEx hook) or when the mod loads, and subclass
// the top-level frame: dark title bar, dark menu bar, and Windows' own dark
// themes for the standard content controls (tree, list, header, toolbar,
// rebar, status bar). Unknown custom panes are left alone: without a dialog
// answering WM_CTLCOLOR for them, recoloring them could leave dark text on
// dark backgrounds.
// ===========================================================================

constexpr wchar_t kPropAppFrame[] = L"WhDarkDlg.AppFrame";      // frame we handle
constexpr wchar_t kPropFrameChild[] = L"WhDarkDlg.FrameChild";  // toolbar/status we themed

std::atomic<bool> g_appWindows{true};  // setting: also darken classic app windows
bool g_isExplorer = false;             // Explorer's own windows are dark already

// --- .NET WinForms windows (Event Viewer, Task Scheduler, MMC 3.0 dialogs) --
// Their classes look like "WindowsForms10.SysListView32.app.0.2c44b1e_r32_ad2":
// standard controls under another name. WinForms looks its colors up from
// the system colors whenever it paints (BackColor = SystemColors.Control...),
// so while one of its windows handles a message we answer those dark, like
// for DirectUI surfaces.

constexpr wchar_t kPropWinForms[] = L"WhDarkDlg.WinForms";

bool IsCtlColorMessage(UINT msg);  // with the app frame code below

bool IsWinFormsClass(const wchar_t* className) {
    return _wcsnicmp(className, L"WindowsForms10.", 15) == 0;
}

// "WindowsForms10.SysListView32.app.0.xyz" -> "SysListView32".
void WinFormsBaseClass(const wchar_t* className, wchar_t* base, size_t size) {
    const wchar_t* start = className + 15;
    const wchar_t* end = wcsstr(start, L".app.");
    size_t length = end ? static_cast<size_t>(end - start) : wcslen(start);
    length = std::min(length, size - 1);
    wcsncpy(base, start, length);
    base[length] = 0;
}

void ThemeFrameChild(HWND child, HWND frame, bool dark);  // below
constexpr wchar_t kPropWinFormsDone[] = L"WhDarkDlg.WinFormsDone";

LRESULT CALLBACK WinFormsSubclassProc(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam,
                                      DWORD_PTR /*refData*/) {
    if (!g_isDark || !g_active || !HasProp(hwnd, kPropWinForms)) {
        return DefSubclassProc(hwnd, msg, wParam, lParam);
    }
    if (msg == WM_PAINT && !HasProp(hwnd, kPropWinFormsDone)) {
        // WinForms creates controls under a hidden parking window and sets
        // their colors right after creation; by the first paint they're in
        // place with their final colors, so theme the control now.
        SetFlagProp(hwnd, kPropWinFormsDone, true);
        ThemeFrameChild(hwnd, nullptr, true);
    }
    bool paint = msg == WM_PAINT || msg == WM_ERASEBKGND || msg == WM_PRINTCLIENT ||
                 msg == WM_PRINT || IsCtlColorMessage(msg);
    bool drawItem = msg == WM_DRAWITEM;
    if (!paint && !drawItem) {
        // Only painting: other messages can make MMC's own windows repaint
        // in the middle, and those must keep their own colors.
        return DefSubclassProc(hwnd, msg, wParam, lParam);
    }
    t_darkSurfaceDepth++;
    t_darkWinFormsDepth++;
    if (paint) {
        t_darkPaintDepth++;
    }
    if (drawItem) {
        t_darkDrawItemDepth++;
    }
    LRESULT result = DefSubclassProc(hwnd, msg, wParam, lParam);
    if (drawItem) {
        t_darkDrawItemDepth--;
    }
    if (paint) {
        t_darkPaintDepth--;
    }
    t_darkWinFormsDepth--;
    t_darkSurfaceDepth--;
    return result;
}

void ThemeWinFormsWindow(HWND hwnd, bool dark) {
    if (HasProp(hwnd, kPropWinForms) == dark) {
        return;
    }
    SetFlagProp(hwnd, kPropWinForms, dark);
    if (!dark) {
        RemovePropW(hwnd, kPropWinFormsDone);
    }
    SetSubclass(hwnd, WinFormsSubclassProc, dark);
    InvalidateRect(hwnd, nullptr, TRUE);
}

// Owner-drawn panes in app windows (Event Viewer's "Device Manager - ...
// Number of events" header strip) are drawn by their parent on WM_DRAWITEM:
// give them the same dark owner-draw treatment as in dialogs.
LRESULT CALLBACK DrawItemSubclassProc(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam,
                                      DWORD_PTR /*refData*/) {
    if (msg == WM_DRAWITEM && g_isDark && g_active) {
        t_darkDrawItemDepth++;
        LRESULT result = DefSubclassProc(hwnd, msg, wParam, lParam);
        t_darkDrawItemDepth--;
        return result;
    }
    return DefSubclassProc(hwnd, msg, wParam, lParam);
}

bool ContainsNoCase(const wchar_t* text, const wchar_t* part);  // with the page themes
extern bool g_scrollOnly;                                       // with the process checks

bool IsAppFrame(HWND hwnd) {
    if (!g_appWindows || g_isExplorer || !IsTopLevel(hwnd)) {
        return false;
    }
    LONG_PTR style = GetWindowLongPtrW(hwnd, GWL_STYLE);
    wchar_t className[96] = L"";
    GetClassNameW(hwnd, className, ARRAYSIZE(className));
    if ((style & WS_CAPTION) != WS_CAPTION || IsClassName(className, L"#32770")) {
        return false;
    }
    // Modern (WinUI/XAML/UWP) windows draw themselves; never touch them.
    for (const wchar_t* modern : {L"ApplicationFrameWindow", L"Windows.UI.Core.CoreWindow",
                                  L"WinUIDesktopWin32WindowClass", L"Microsoft.UI.Content"}) {
        if (ContainsNoCase(className, modern)) {
            return false;
        }
    }
    if (g_instProcess) {
        // Installers: only the windows of known installer toolkits that are
        // not dialogs (Delphi/VCL forms: Inno Setup's wizard and language
        // box; WiX's standard bootstrapper). Anything else an installer
        // shows (its own skinned UI, an app it starts) is left alone.
        return (className[0] == L'T' && iswupper(className[1]) &&
                wcscmp(className, L"TApplication") != 0) ||
               IsClassName(className, L"WixStdBA");
    }
    // Windows' own tools: with or without a menu bar (Font Viewer has none,
    // MMC 3.0 dialogs are WinForms forms). Elsewhere only classic menu apps.
    return GetMenu(hwnd) || IsWinFormsClass(className) || !g_scrollOnly;
}

// Controls inside a dialog that sits in the frame are the dialog's business.
bool IsInsideDialog(HWND hwnd, HWND frame) {
    for (HWND current = hwnd; current && current != frame;
         current = GetAncestor(current, GA_PARENT)) {
        if (IsClass(current, L"#32770")) {
            return true;
        }
    }
    return false;
}

LRESULT OnCtlColor(UINT msg, HDC hdc, HWND control);  // with the dialog message handlers

bool IsCtlColorMessage(UINT msg) {
    return msg == WM_CTLCOLOREDIT || msg == WM_CTLCOLORSTATIC || msg == WM_CTLCOLORLISTBOX ||
           msg == WM_CTLCOLORBTN;
}

// The mouse wheel on a Control Panel page while one of its real controls has
// the keyboard focus (after clicking a button or dragging the scroll bar):
// Windows hands the wheel to the focused control, the control passes it up to
// its CtrlNotifySink, and there it is lost: the page stops scrolling until
// something else takes the focus. (Windows does this without the mod too.)
// The wheel is turned into what the page's own scroll bar would send.
bool ScrollPageByWheel(HWND sink, int delta) {
    if (!delta || !IsClass(sink, L"CtrlNotifySink")) {
        return false;
    }
    HWND host = GetParent(sink);
    if (!host || !IsClass(host, L"DirectUIHWND")) {
        return false;
    }
    for (HWND child = GetWindow(host, GW_CHILD); child; child = GetWindow(child, GW_HWNDNEXT)) {
        if (!IsWindowVisible(child) || !IsClass(child, L"CtrlNotifySink")) {
            continue;
        }
        HWND bar = FindWindowExW(child, nullptr, L"ScrollBar", nullptr);
        if (!bar || !IsWindowVisible(bar) || !IsWindowEnabled(bar) ||
            !(GetWindowLongPtrW(bar, GWL_STYLE) & SBS_VERT)) {
            continue;
        }
        UINT lines = 3;
        SystemParametersInfoW(SPI_GETWHEELSCROLLLINES, 0, &lines, 0);
        auto barParam = reinterpret_cast<LPARAM>(bar);
        if (lines == WHEEL_PAGESCROLL) {
            SendMessageW(child, WM_VSCROLL, delta > 0 ? SB_PAGEUP : SB_PAGEDOWN, barParam);
        } else {
            // Precision touchpads send many small steps: whole lines only,
            // the rest is kept for the next message.
            static thread_local int carried = 0;
            if ((carried > 0) != (delta > 0)) {
                carried = 0;
            }
            carried += delta * static_cast<int>(lines);
            int steps = carried / WHEEL_DELTA;
            carried -= steps * WHEEL_DELTA;
            for (int i = 0; i < std::min(std::abs(steps), 100); i++) {
                SendMessageW(child, WM_VSCROLL, steps > 0 ? SB_LINEUP : SB_LINEDOWN, barParam);
            }
        }
        SendMessageW(child, WM_VSCROLL, SB_ENDSCROLL, barParam);
        return true;
    }
    return false;
}

// A container inside an app frame that holds an edit box: answers the edit's
// "what colors do I use?" question with dark ones (dialogs do this for their
// controls; app windows don't).
LRESULT CALLBACK CtlColorSubclassProc(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam,
                                      DWORD_PTR /*refData*/) {
    if (msg == WM_CTLCOLORSTATIC && t_neutralLink && reinterpret_cast<HWND>(lParam) == t_neutralLink) {
        HDC hdc = reinterpret_cast<HDC>(wParam);
        SetTextColor(hdc, RGB(0, 0, 0));
        SetBkColor(hdc, RGB(255, 255, 255));
        return reinterpret_cast<LRESULT>(GetStockObject(WHITE_BRUSH));
    }
    if (IsCtlColorMessage(msg) && g_isDark && HasProp(reinterpret_cast<HWND>(lParam), kPropControl)) {
        return OnCtlColor(msg, reinterpret_cast<HDC>(wParam), reinterpret_cast<HWND>(lParam));
    }
    if (msg == WM_MOUSEWHEEL && ScrollPageByWheel(hwnd, GET_WHEEL_DELTA_WPARAM(wParam))) {
        return 0;
    }
    return DefSubclassProc(hwnd, msg, wParam, lParam);
}

// A SysLink on a dark page (UAC settings' "Tell me more"). DirectUI pages
// can't be asked for WM_CTLCOLORSTATIC (they don't take subclasses), so the
// link paints a white background with blue text, by whatever route. We let
// it paint into a picture and recolor that: the white paper becomes the page
// color, blue link text our link color, other text our text color. Anti-
// aliased edges are blended from how far each pixel is from the paper.
void PaintPageLink(HWND link, HDC target) {
    RECT client;
    GetClientRect(link, &client);
    PixelCanvas canvas(client.right, client.bottom);
    if (!canvas.Ok()) {
        return;
    }
    COLORREF back = BackdropColor(link);
    FillSolid(canvas.Dc(), client, RGB(255, 255, 255));
    {
        // Render it in plain colors (black text, blue link, white paper),
        // whatever this thread is doing: no color swaps of ours, and the
        // parent answers black on white. Otherwise the result depends on
        // the moment (hover repaints ran with other answers, and a system
        // text color that is light made the text vanish).
        int saved[7] = {t_darkPaintDepth, t_darkInitDepth, t_darkSurfaceDepth, t_darkDrawItemDepth,
                        t_darkPageDepth, t_darkWinFormsDepth, t_darkLinkDepth};
        t_darkPaintDepth = t_darkInitDepth = t_darkSurfaceDepth = t_darkDrawItemDepth = 0;
        t_darkPageDepth = t_darkWinFormsDepth = t_darkLinkDepth = 0;
        HWND savedSilent = t_silentControl;
        t_silentControl = nullptr;
        HWND savedNeutral = t_neutralLink;
        t_neutralLink = link;
        SetTextColor(canvas.Dc(), RGB(0, 0, 0));
        DefSubclassProc(link, WM_PRINTCLIENT, reinterpret_cast<WPARAM>(canvas.Dc()),
                        PRF_CLIENT | PRF_ERASEBKGND);
        t_neutralLink = savedNeutral;
        t_silentControl = savedSilent;
        t_darkPaintDepth = saved[0];
        t_darkInitDepth = saved[1];
        t_darkSurfaceDepth = saved[2];
        t_darkDrawItemDepth = saved[3];
        t_darkPageDepth = saved[4];
        t_darkWinFormsDepth = saved[5];
        t_darkLinkDepth = saved[6];
    }
    GdiFlush();
    DWORD paper = PaperPixel(canvas, client);
    int paperC[3] = {static_cast<int>((paper >> 16) & 0xFF), static_cast<int>((paper >> 8) & 0xFF),
                     static_cast<int>(paper & 0xFF)};
    {
        // Ink = how far a pixel is from the paper, in either direction,
        // scaled by the strongest ink in the picture. That works for black
        // text on white paper and for the dark paper some links paint on
        // hover (where black text on a dark fill used to vanish).
        COLORREF linkColor = Mix(Accent(), kText, 55);
        bool enabled = IsWindowEnabled(link);
        int backC[3] = {GetRValue(back), GetGValue(back), GetBValue(back)};
        int count = client.right * client.bottom;
        // Link ink (bluish) and text ink are scaled separately: the link
        // may be a much lighter blue than the black text.
        // Link blue is bright in blue (Windows' link colors are 0066CC to
        // 0099FF); ClearType's dark bluish fringes on black text (2B0055...)
        // are text, not link.
        int maxDiff[2] = {0, 0};
        auto isBlue = [](int r, int g, int b) { return b >= 200 && b > r + 30 && b >= g; };
        for (int i = 0; i < count; i++) {
            DWORD pixel = canvas.Pixels()[i];
            int r = (pixel >> 16) & 0xFF, g = (pixel >> 8) & 0xFF, b = pixel & 0xFF;
            int diff = std::abs(r - paperC[0]) + std::abs(g - paperC[1]) + std::abs(b - paperC[2]);
            int& slot = maxDiff[isBlue(r, g, b) ? 1 : 0];
            slot = std::max(slot, diff);
        }
        maxDiff[0] = std::max(maxDiff[0], 48);
        maxDiff[1] = std::max(maxDiff[1], 48);
        for (int i = 0; i < count; i++) {
            DWORD pixel = canvas.Pixels()[i] & 0xFFFFFF;
            int r = (pixel >> 16) & 0xFF, g = (pixel >> 8) & 0xFF, b = pixel & 0xFF;
            bool blue = isBlue(r, g, b);
            int t = std::min(256, (std::abs(r - paperC[0]) + std::abs(g - paperC[1]) +
                                   std::abs(b - paperC[2])) * 256 / maxDiff[blue ? 1 : 0]);
            COLORREF ink = !enabled ? kDisabledText : blue ? linkColor : kText;
            int inkC[3] = {GetRValue(ink), GetGValue(ink), GetBValue(ink)};
            DWORD out = 0xFF000000;
            for (int c = 0; c < 3; c++) {
                out |= static_cast<DWORD>(std::clamp(backC[c] + (inkC[c] - backC[c]) * t / 256, 0, 255))
                       << (16 - 8 * c);
            }
            canvas.Pixels()[i] = out;
        }
    }
    BitBlt(target, 0, 0, client.right, client.bottom, canvas.Dc(), 0, 0, SRCCOPY);
}

LRESULT CALLBACK PageLinkSubclassProc(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam,
                                      DWORD_PTR /*refData*/) {
    if (!g_isDark) {
        return DefSubclassProc(hwnd, msg, wParam, lParam);
    }
    // The link takes its background from what the page shows beside it. Its
    // first paint can come before the page has painted itself dark (it read
    // Explorer's #191919 and kept a darker strip on Programs and Features),
    // so it repaints itself twice shortly after, once the page has settled.
    constexpr UINT_PTR kLinkSettleTimer = 0x5744;  // 'WD'
    constexpr wchar_t kPropLinkSettle[] = L"WhDarkDlg.LinkSettle";
    if (msg == WM_TIMER && wParam == kLinkSettleTimer) {
        auto step = reinterpret_cast<INT_PTR>(GetPropW(hwnd, kPropLinkSettle));
        if (step >= 3) {
            KillTimer(hwnd, kLinkSettleTimer);
        }
        SetPropW(hwnd, kPropLinkSettle, reinterpret_cast<HANDLE>(step + 1));
        InvalidateRect(hwnd, nullptr, FALSE);
        return 0;
    }
    if (msg == WM_NCDESTROY) {
        KillTimer(hwnd, kLinkSettleTimer);
        RemovePropW(hwnd, kPropLinkSettle);
    }
    LRESULT result;
    if (HandlePaintMessages(hwnd, msg, wParam, PaintPageLink, &result)) {
        if (!GetPropW(hwnd, kPropLinkSettle) && SetTimer(hwnd, kLinkSettleTimer, 400, nullptr)) {
            SetPropW(hwnd, kPropLinkSettle, reinterpret_cast<HANDLE>(1));
        }
        return result;
    }
    if (IsStateChangeMessage(msg)) {
        // Hover / focus changes may draw straight to the screen: redo ours.
        return DefThenRepaint(hwnd, msg, wParam, lParam);
    }
    return DefSubclassProc(hwnd, msg, wParam, lParam);
}

constexpr wchar_t kPropRebarBorders[] = L"WhDarkDlg.RebarBorders";  // we removed RBS_BANDBORDERS

// ---------------------------------------------------------------------------
// Embedded web pages (Performance Monitor's overview, MMC task pads)
//
// Windows draws them dark, but their own gray text stays dark gray. We reach
// the page through the standard accessibility message (WM_HTML_GETOBJECT)
// and add a small style sheet: dark page, light text, light links.
// ---------------------------------------------------------------------------

constexpr wchar_t kPropHtmlDocument[] = L"WhDarkDlg.HtmlDocument";  // last styled document

bool IsCustomPaintedPane(const wchar_t* className);  // below

// A control inside a web page that paints itself (Performance Monitor's
// report) also redraws its numbers outside WM_PAINT, straight into its DC,
// in dark text: SetTextColor_Hook makes text light on these windows' DCs.
// The check only runs in a program once such a window exists there.
constexpr wchar_t kPropReportPane[] = L"WhDarkDlg.ReportPane";
std::atomic<bool> g_haveReportPane{false};

void StyleHtmlPage(HWND server) {
    static UINT getObject = RegisterWindowMessageW(L"WM_HTML_GETOBJECT");
    using ObjectFromLresult_t = HRESULT(WINAPI*)(LRESULT, REFIID, WPARAM, void**);
    static auto fromLresult = reinterpret_cast<ObjectFromLresult_t>(GetProcAddress(
        LoadLibraryExW(L"oleacc.dll", nullptr, LOAD_LIBRARY_SEARCH_SYSTEM32), "ObjectFromLresult"));
    DWORD_PTR result = 0;
    if (!getObject || !fromLresult ||
        !SendMessageTimeoutW(server, getObject, 0, 0, SMTO_ABORTIFHUNG, 1000, &result) || !result) {
        return;
    }
    IHTMLDocument2* document = nullptr;
    if (FAILED(fromLresult(static_cast<LRESULT>(result), __uuidof(IHTMLDocument2), 0,
                           reinterpret_cast<void**>(&document))) ||
        !document) {
        return;
    }
    // A styled document carries our mark on its <body>. (Comparing document
    // pointers missed new documents at a reused address: Performance Monitor
    // navigates right after it opens and its second page stayed unstyled.)
    IHTMLElement* body = nullptr;
    BSTR mark = SysAllocString(L"data-whdark");
    VARIANT value;
    VariantInit(&value);
    bool styled = false;
    if (SUCCEEDED(document->get_body(&body)) && body) {
        styled = SUCCEEDED(body->getAttribute(mark, 0, &value)) && value.vt == VT_BSTR;
        VariantClear(&value);
    }
    if (body && !styled) {
        IHTMLStyleSheet* sheet = nullptr;
        BSTR empty = SysAllocString(L"");
        if (SUCCEEDED(document->createStyleSheet(empty, -1, &sheet)) && sheet) {
            COLORREF link = Mix(Accent(), kText, 55);
            wchar_t css[1200];
            swprintf(css, ARRAYSIZE(css),
                     L"html,body{background-color:#%02X%02X%02X !important;"
                     L"color:#E6E6E6 !important;"
                     // The page's own scroll bars (the scroll bar colours below:
                     // kScrollTrack, kScrollThumb, kScrollArrow).
                     L"scrollbar-base-color:#1E1E20;scrollbar-face-color:#606066;"
                     L"scrollbar-track-color:#1E1E20;scrollbar-arrow-color:#808086;"
                     L"scrollbar-shadow-color:#1E1E20;scrollbar-darkshadow-color:#1E1E20;"
                     L"scrollbar-highlight-color:#606066;scrollbar-3dlight-color:#606066}"
                     L"body *{color:#E6E6E6 !important;border-color:#3A3A3E !important}"
                     L"a,a *{color:#%02X%02X%02X !important}",
                     GetRValue(kDialogBg), GetGValue(kDialogBg), GetBValue(kDialogBg),
                     GetRValue(link), GetGValue(link), GetBValue(link));
            BSTR text = SysAllocString(css);
            sheet->put_cssText(text);
            SysFreeString(text);
            sheet->Release();
            VARIANT on;
            VariantInit(&on);
            on.vt = VT_BSTR;
            on.bstrVal = SysAllocString(L"1");
            body->setAttribute(mark, on, 0);
            VariantClear(&on);
            SetPropW(server, kPropHtmlDocument, document);  // (diagnostics only)
        }
        SysFreeString(empty);
    }
    if (body) {
        body->Release();
    }
    SysFreeString(mark);
    document->Release();
    // Controls inside the page that paint themselves (Performance Monitor's
    // report) get the same dark painting context as in an app frame.
    EnumChildWindows(
        server,
        [](HWND child, LPARAM) WINAPI -> BOOL {
            wchar_t className[64] = L"";
            GetClassNameW(child, className, ARRAYSIZE(className));
            if (IsWindowVisible(child) && IsCustomPaintedPane(className) &&
                !IsWinFormsClass(className)) {
                ThemeWinFormsWindow(child, true);
                SetFlagProp(child, kPropReportPane, true);
                g_haveReportPane = true;
            }
            return TRUE;
        },
        0);
}

// Checks after the page paints (it may have navigated to a new document),
// at most once a second, and every half second for the page's first ten
// seconds: a page that navigates right after it opens (Performance Monitor)
// doesn't always paint through here afterwards.
constexpr UINT_PTR kHtmlRecheckTimer = 0x5748;  // 'WH'
constexpr wchar_t kPropHtmlTicks[] = L"WhDarkDlg.HtmlTicks";

LRESULT CALLBACK HtmlPageSubclassProc(HWND server, UINT msg, WPARAM wParam, LPARAM lParam,
                                      DWORD_PTR /*refData*/) {
    if (msg == WM_TIMER && wParam == kHtmlRecheckTimer) {
        auto ticks = reinterpret_cast<INT_PTR>(GetPropW(server, kPropHtmlTicks)) + 1;
        SetPropW(server, kPropHtmlTicks, reinterpret_cast<HANDLE>(ticks));
        if (ticks >= 20 || !g_isDark || !g_active) {
            KillTimer(server, kHtmlRecheckTimer);
        }
        if (g_isDark && g_active) {
            StyleHtmlPage(server);
        }
        return 0;
    }
    if (msg == WM_NCDESTROY) {
        KillTimer(server, kHtmlRecheckTimer);
        RemovePropW(server, kPropHtmlTicks);
    }
    LRESULT result = DefSubclassProc(server, msg, wParam, lParam);
    if (msg == WM_PAINT && g_isDark && g_active) {
        auto last = reinterpret_cast<ULONG_PTR>(GetPropW(server, L"WhDarkDlg.HtmlChecked"));
        ULONG_PTR now = static_cast<ULONG_PTR>(GetTickCount64() / 1000) + 1;
        if (last != now) {
            SetPropW(server, L"WhDarkDlg.HtmlChecked", reinterpret_cast<HANDLE>(now));
            StyleHtmlPage(server);
        }
    }
    return result;
}

// Takes a web page window over (or gives it back).
void WatchHtmlPage(HWND server, bool dark) {
    SetSubclass(server, HtmlPageSubclassProc, dark);
    if (dark) {
        StyleHtmlPage(server);
        SetPropW(server, kPropHtmlTicks, nullptr);
        SetTimer(server, kHtmlRecheckTimer, 500, nullptr);
    } else {
        KillTimer(server, kHtmlRecheckTimer);
        RemovePropW(server, kPropHtmlTicks);
        EnumChildWindows(
            server,
            [](HWND child, LPARAM) WINAPI -> BOOL {
                if (RemovePropW(child, kPropReportPane)) {
                    ThemeWinFormsWindow(child, false);
                }
                return TRUE;
            },
            0);
    }
}

// Windows we know are only containers, frames or drawn elsewhere: no
// painting context for those.
bool IsCustomPaintedPane(const wchar_t* className) {
    static constexpr const wchar_t* kSkip[] = {
        L"MDIClient", L"MMCChildFrm", L"MMCViewWindow", L"MMCOCXViewWindow", L"AtlAxWinEx",
        L"AfxFrameOrView42u", L"Shell Embedding", L"Shell DocObject View", L"NativeHWNDHost",
        L"DirectUIHWND", L"CtrlNotifySink", L"SizeableRebar", L"Hatchwin", L"#32770",
        L"tooltips_class32", L"msctls_statusbar32", L"ToolbarWindow32", L"ReBarWindow32",
        L"Edit", L"RICHEDIT50W", L"RichEdit20W", L"Button", L"ComboBox", L"ComboBoxEx32",
        L"ListBox", L"msctls_trackbar32", L"msctls_progress32", L"msctls_updown32",
        L"SysLink", L"SysIPAddress32", L"SysDateTimePick32", L"SysMonthCal32", L"MSCTFIME UI",
        L"IME", L"Static", L"SysPager", L"SysAnimate32", L"Internet Explorer_Server",
        L"SysmonCtrl"};
    for (const wchar_t* skip : kSkip) {
        if (_wcsicmp(className, skip) == 0) {
            return false;
        }
    }
    return _wcsnicmp(className, L"ATL:", 4) != 0 && _wcsnicmp(className, L"Afx", 3) != 0 &&
           _wcsnicmp(className, L"Windows.UI", 10) != 0;
}

LRESULT CALLBACK FrameToolbarSubclassProc(HWND toolbar, UINT msg, WPARAM wParam, LPARAM lParam,
                                          DWORD_PTR /*refData*/) {
    if (g_isDark && (msg == WM_PAINT || msg == WM_PRINTCLIENT || msg == WM_ERASEBKGND)) {
        t_frameToolbarDepth++;
        LRESULT result = DefSubclassProc(toolbar, msg, wParam, lParam);
        t_frameToolbarDepth--;
        return result;
    }
    return DefSubclassProc(toolbar, msg, wParam, lParam);
}

void ThemeFrameChild(HWND child, HWND frame, bool dark) {
    if (IsInsideDialog(child, frame)) {
        return;
    }
    wchar_t fullName[96] = L"";
    GetClassNameW(child, fullName, ARRAYSIZE(fullName));
    wchar_t className[64] = L"";
    bool winForms = IsWinFormsClass(fullName);
    if (winForms) {
        WinFormsBaseClass(fullName, className, ARRAYSIZE(className));
        ThemeWinFormsWindow(child, dark);
    } else {
        wchar_t baseBuffer[64];
        wcsncpy(className, DerivedBaseClass(child, fullName, baseBuffer, ARRAYSIZE(baseBuffer)),
                ARRAYSIZE(className) - 1);
    }
    if (IsClassName(className, L"Static") &&
        (GetWindowLongPtrW(child, GWL_STYLE) & SS_TYPEMASK) == SS_OWNERDRAW) {
        if (HWND parent = GetParent(child)) {
            SetSubclass(parent, DrawItemSubclassProc, dark);
        }
        InvalidateRect(child, nullptr, TRUE);
        return;
    }
    if (IsClassName(className, L"Internet Explorer_Server")) {
        WatchHtmlPage(child, dark);
        return;
    }
    if (IsClassName(className, L"AfxWnd42u") && IsClass(GetParent(child), REBARCLASSNAMEW)) {
        SetSubclass(child, MmcMdiButtonsSubclassProc, dark);  // MMC's MDI buttons
        InvalidateRect(child, nullptr, TRUE);
        return;
    }
    if (IsClassName(className, L"SysTreeView32") || IsClassName(className, L"SysListView32") ||
        IsClassName(className, L"SysHeader32") || IsClassName(className, L"ScrollBar") ||
        IsClassName(className, L"SysTabControl32") ||
        (g_instProcess && (IsClassName(className, L"msctls_progress32") ||
                           IsClassName(className, L"msctls_trackbar32") ||
                           IsClassName(className, L"msctls_updown32")))) {
        ThemeControl(child, className, dark);
    } else if (IsClassName(className, L"Button") || IsClassName(className, L"ComboBox") ||
               (g_instProcess && IsClassName(className, L"ListBox")) ||
               (IsClassName(className, L"Static") && !winForms)) {
        HWND parent = GetParent(child);
        if (parent && parent != frame && !winForms) {
            SetSubclass(parent, CtlColorSubclassProc, dark);
        }
        ThemeControl(child, className, dark);
    } else if (IsClassName(className, L"Edit")) {
        // Registry Editor's address bar. Its parent must answer WM_CTLCOLOREDIT.
        HWND parent = GetParent(child);
        if (parent && parent != frame && !IsClass(parent, L"ComboBox") &&
            !IsClass(parent, L"ComboBoxEx32")) {
            SetSubclass(parent, CtlColorSubclassProc, dark);
        }
        ThemeControl(child, className, dark);
    } else if (IsClassName(className, TOOLBARCLASSNAMEW) ||
               IsClassName(className, REBARCLASSNAMEW) ||
               IsClassName(className, STATUSCLASSNAMEW)) {
        if (HasProp(child, kPropFrameChild) == dark) {
            return;
        }
        SetFlagProp(child, kPropFrameChild, dark);
        if (IsClassName(className, TOOLBARCLASSNAMEW)) {
            SetSubclass(child, FrameToolbarSubclassProc, dark);
        }
        UxDark::AllowForWindow(child, dark);
        SetWindowTheme(child, dark ? L"DarkMode_DarkTheme" : nullptr, nullptr);
        if (IsClassName(className, REBARCLASSNAMEW)) {
            // Band borders are etched lines in the classic white highlight
            // color (MMC's white line under the menu). Hide them while dark.
            LONG_PTR style = GetWindowLongPtrW(child, GWL_STYLE);
            if (dark && (style & RBS_BANDBORDERS)) {
                SetPropW(child, kPropRebarBorders, reinterpret_cast<HANDLE>(1));
                SetWindowLongPtrW(child, GWL_STYLE, style & ~RBS_BANDBORDERS);
            } else if (!dark && RemovePropW(child, kPropRebarBorders)) {
                SetWindowLongPtrW(child, GWL_STYLE, style | RBS_BANDBORDERS);
            }
            InvalidateRect(child, nullptr, TRUE);
        }
    } else if (!winForms && IsCustomPaintedPane(className)) {
        // An app's own custom window (Performance Monitor's report): paint
        // it in the dark context (neutral light fills dark, dark text light).
        ThemeWinFormsWindow(child, dark);
    }
}

struct FrameChildContext {
    HWND frame;
    bool dark;
};

BOOL CALLBACK ThemeFrameChildProc(HWND child, LPARAM lParam) {
    auto* ctx = reinterpret_cast<FrameChildContext*>(lParam);
    ThemeFrameChild(child, ctx->frame, ctx->dark);
    return TRUE;
}

LRESULT CALLBACK AppFrameSubclassProc(HWND frame, UINT msg, WPARAM wParam, LPARAM lParam,
                                      DWORD_PTR refData);

// Runs on the frame's own thread (from its subclass), like ApplyToDialogTree.
void ApplyToAppFrame(HWND frame, bool attach) {
    bool dark = attach && g_isDark;
    SetFlagProp(frame, kPropAppFrame, attach);
    SetDialogFrameDark(frame, dark);
    FrameChildContext ctx = {frame, dark};
    EnumChildWindows(frame, ThemeFrameChildProc, reinterpret_cast<LPARAM>(&ctx));
    if (!attach) {
        SetSubclass(frame, AppFrameSubclassProc, false);
    }
    DrawMenuBar(frame);
    RedrawWindow(frame, nullptr, nullptr,
                 RDW_INVALIDATE | RDW_ERASE | RDW_FRAME | RDW_ALLCHILDREN);
}

LRESULT CALLBACK AppFrameSubclassProc(HWND frame, UINT msg, WPARAM wParam, LPARAM lParam,
                                      DWORD_PTR /*refData*/) {
    if (msg == g_refreshMsg && g_refreshMsg != 0) {
        ApplyToAppFrame(frame, wParam != 0);
        return kRefreshHandled;
    }
    if (!HasProp(frame, kPropDark)) {
        if (msg == WM_SETTINGCHANGE && HasProp(frame, kPropAppFrame)) {
            // Maybe the user just switched to dark mode.
            LRESULT result = DefSubclassProc(frame, msg, wParam, lParam);
            RefreshDarkState();
            if (g_isDark) {
                ApplyToAppFrame(frame, true);
            }
            return result;
        }
        return DefSubclassProc(frame, msg, wParam, lParam);
    }

    LRESULT result;
    if (HandleMenuBarMessage(frame, msg, lParam, &result)) {
        return result;
    }
    if (IsCtlColorMessage(msg) && HasProp(reinterpret_cast<HWND>(lParam), kPropControl)) {
        return OnCtlColor(msg, reinterpret_cast<HDC>(wParam), reinterpret_cast<HWND>(lParam));
    }
    switch (msg) {
        case WM_NCPAINT:
        case WM_NCACTIVATE:
        case WM_NCMOUSEMOVE:
        case WM_NCMOUSELEAVE:
        case WM_NCLBUTTONUP:
            result = DefSubclassProc(frame, msg, wParam, lParam);
            if (msg == WM_NCPAINT || msg == WM_NCACTIVATE) {
                PaintMenuBarLine(frame);
            }
            PaintMdiButtons(frame);
            return result;

        case WM_SETTINGCHANGE:
        case WM_DWMCOLORIZATIONCOLORCHANGED:
            result = DefSubclassProc(frame, msg, wParam, lParam);
            RefreshDarkState();
            if (!g_isDark) {
                ApplyToAppFrame(frame, true);  // back to light
            } else {
                DrawMenuBar(frame);
            }
            return result;

        case WM_ERASEBKGND:
            // Gaps between panes (splitters) show the frame's background.
            if (auto hdc = reinterpret_cast<HDC>(wParam)) {
                RECT client;
                GetClientRect(frame, &client);
                FillRect(hdc, &client, g_dialogBrush);
                return TRUE;
            }
            break;
    }
    return DefSubclassProc(frame, msg, wParam, lParam);
}

// From any thread: subclass, then let the frame's own thread do the work.
void AttachAppFrame(HWND frame) {
    if (HasProp(frame, kPropAppFrame) || IsDesktopWindow(frame)) {
        return;
    }
    SetSubclass(frame, AppFrameSubclassProc, true);
    if (GetWindowThreadProcessId(frame, nullptr) == GetCurrentThreadId()) {
        ApplyToAppFrame(frame, true);
        return;
    }
    DWORD_PTR result = 0;
    SendMessageTimeoutW(frame, g_refreshMsg, 1, 0, SMTO_ABORTIFHUNG, 2000, &result);
}

void DetachAppFrame(HWND frame) {
    DWORD_PTR result = 0;
    LRESULT sent = SendMessageTimeoutW(frame, g_refreshMsg, 0, 0, SMTO_ABORTIFHUNG, 2000,
                                       &result);
    if (!sent || result != static_cast<DWORD_PTR>(kRefreshHandled)) {
        ApplyToAppFrame(frame, false);  // fallback: from this thread
    }
}

// ===========================================================================
// Control Panel pages
//
// Control Panel lives inside Explorer windows: the frame, address bar and
// navigation pane are dark already, but the pages themselves ("Adjust your
// computer's settings", Power Options, Network and Sharing Center, User
// Accounts...) are DirectUI pages that Microsoft never gave dark colors.
// They are drawn by the DirectUIHWND inside DUIViewWndClassName, the same
// window that holds a normal folder's file list (SHELLDLL_DefView, a separate
// window, dark already). So: while that DirectUIHWND shows a page instead of
// a file list, every message it handles runs in "dark context", exactly like
// the task dialog and wizard surfaces: theme colors flipped, light fills
// darkened while it paints.
// ===========================================================================

constexpr wchar_t kPropPageHost[] = L"WhDarkDlg.PageHost";  // DirectUIHWND we watch
constexpr wchar_t kPropPageDark[] = L"WhDarkDlg.PageDark";  // ...currently showing a page
// Open before the mod loaded: its page picked light text colors we never saw,
// so it stays as it is until it loads a page again (navigation).
constexpr wchar_t kPropPageStale[] = L"WhDarkDlg.PageStale";
// Left on a page that was dark when the mod unloaded (an update or reload):
// the next copy knows its colors are already dark. See FindPageHostsProc.
constexpr wchar_t kPropPageWasDark[] = L"WhDarkDlg.PageWasDark";
bool g_unloading = false;
// Set while the DLL is kept loaded past its unload (KeepLoadedWhileInUse). A
// copy Windhawk loads again from the same file meanwhile is this very copy,
// with all its old state, so it must not start.
std::atomic<bool> g_keptLoaded{false};
constexpr wchar_t kPropPageList[] = L"WhDarkDlg.PageList";  // Programs and Features' list
constexpr wchar_t kPropLegacyMenus[] = L"WhDarkDlg.LegacyMenus";  // frame allowed dark menus
constexpr wchar_t kPropPageListBack[] = L"WhDarkDlg.PageListBk";  // its own colors + 1
constexpr wchar_t kPropPageListText[] = L"WhDarkDlg.PageListTx";
bool IsLightColor(COLORREF color);

std::atomic<bool> g_controlPanel{true};  // setting: dark Control Panel pages

struct PageHosts {
    std::mutex lock;
    std::vector<HWND> windows;
};
PageHosts g_pageHosts;

// The page view itself, or the inner DirectUI window that a Control Panel
// applet page (Power Options, Network and Sharing Center...) lives in.
// Outside Explorer: a DirectUI window that is a whole app window of its own
// (User Account Control settings), hosted directly by a top-level
// NativeHWNDHost. Aero wizards use the same host and are handled as dialogs.
bool IsStandaloneDuiHost(HWND host) {
    return !g_isExplorer && host && IsClass(host, L"NativeHWNDHost") && IsTopLevel(host);
}

bool IsPageHostCandidate(HWND hwnd) {
    if (!IsClass(hwnd, L"DirectUIHWND")) {
        return false;
    }
    HWND parent = GetParent(hwnd);
    return IsClass(parent, L"DUIViewWndClassName") || IsClass(parent, L"XBabyHost") ||
           IsStandaloneDuiHost(parent);
}

// A DirectUI page that a dialog hosts itself (XBabyHost): the name / publisher
// box of Windows' driver prompt "Would you like to install this device
// software?" (pnpui.dll's task dialog, shown by rundll32 for DrvInst; 0.17.8).
// It is DUser's DirectUI (dui70), not the task dialog's own comctl32 surface,
// and it read its colors while pnpui built it, before the dialog existed: as
// a plain dark surface it stayed a white box whose (now light) text didn't
// show. SurfaceSubclassProc darkens it like a Control Panel page instead.
// (DUser's function can't be hooked from it: its window procedure is
// comctl32's subclass dispatcher, so it never becomes a page host proper.)
bool IsDialogDuiPage(HWND host) {
    HWND parent = GetParent(host);
    if (!parent || !IsClass(parent, L"XBabyHost")) {
        return false;  // (asked for every message of every dialog surface)
    }
    HWND root = GetAncestor(host, GA_ROOT);
    return root && root != host && IsClass(root, L"#32770");
}

bool IsWizardFrame(HWND hwnd);  // with the existing-window handling below

// A normal folder's file list: a visible view holding Explorer's modern
// items view (DirectUI). Programs and Features uses an old-style list view
// instead and is part of a Control Panel page.
BOOL CALLBACK FindFileListProc(HWND child, LPARAM found) {
    if (IsClass(child, L"SHELLDLL_DefView") && IsWindowVisible(child) &&
        FindWindowExW(child, nullptr, L"DirectUIHWND", nullptr)) {
        *reinterpret_cast<bool*>(found) = true;
        return FALSE;
    }
    return TRUE;
}

// A Control Panel page = no normal file list inside.
bool ShowsPage(HWND host) {
    HWND root = GetAncestor(host, GA_ROOT);
    if (root && (HasProp(root, kPropDialog) || IsWizardFrame(root))) {
        return false;  // an Aero wizard: the dialog code darkens it
    }
    bool fileList = false;
    EnumChildWindows(host, FindFileListProc, reinterpret_cast<LPARAM>(&fileList));
    return !fileList;
}

// Explorer's older frame (folders opened from inside Control Panel, e.g.
// Windows Tools: "Organize" bar, no tabs). Windows leaves its command bar
// and file list light even in dark mode; the modern frame (with the XAML
// title bar and command bar) is dark on its own.
bool IsLegacyExplorerFrame(HWND host) {
    HWND root = GetAncestor(host, GA_ROOT);
    return g_isExplorer && root && IsClass(root, L"CabinetWClass") &&
           !FindWindowExW(root, nullptr, L"Microsoft.UI.Content.DesktopChildSiteBridge", nullptr);
}

BOOL CALLBACK ThemeLegacyFileListProc(HWND child, LPARAM lParam) {
    if (IsClass(child, L"SHELLDLL_DefView")) {
        ThemeShellView(child, lParam != 0);
    }
    return TRUE;
}

// Right-click menus follow the window they're opened for: in this frame
// Windows never allows dark mode for any of its windows, so they were white.
BOOL CALLBACK AllowDarkMenusProc(HWND child, LPARAM lParam) {
    UxDark::AllowForWindow(child, lParam != 0);
    return TRUE;
}

// The older frame itself (menus opened for it: the address bar, the frame).
void AllowDarkMenusForLegacyFrame(HWND host, bool dark) {
    HWND root = GetAncestor(host, GA_ROOT);
    if (root && HasProp(root, kPropLegacyMenus) != dark) {
        SetFlagProp(root, kPropLegacyMenus, dark);
        UxDark::AllowForWindow(root, dark);
        EnumChildWindows(root, AllowDarkMenusProc, dark ? 1 : 0);
        UxDark::RefreshPolicy();
    }
}

// Real Win32 controls on a page (Save changes / Cancel buttons, the sleep
// timeout combo boxes, check boxes, the page's scroll bar...) get the same
// dark design as in dialogs. Their parent (DirectUI's CtrlNotifySink) is made
// to answer WM_CTLCOLOR* like a dialog does. Windows that belong to Explorer
// itself (file list, navigation tree) are left alone, except the old-style
// list's column header (Programs and Features), which even Windows draws
// white with light text.
LRESULT CALLBACK CtlColorSubclassProc(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam,
                                      DWORD_PTR refData);

// ---------------------------------------------------------------------------
// Programs and Features' list, drawn in our design (a macOS-style table).
//
// Windows draws parts of this list light even when its colors are dark: the
// sorted column's shade (white on the user's PC; Explorer turns it back on
// through the list's IListView interface, which never comes by as a
// message), the light hover colour in the first column, Explorer's own
// shading in custom draw. Patching each of those didn't hold, so while dark
// every row is drawn by us (parent custom draw, CDRF_SKIPDEFAULT) and the
// background behind the rows too: nothing Windows shades can show.
//
//   - rows 28px tall (a spacer image list; Explorer's icons are drawn by us)
//   - selection = rounded pill in the accent colour (grey while the list
//     doesn't have focus), hover = soft grey pill, both full width
//   - the name in white, the other columns one step quieter
//   - the column header: quiet titles lined up with the row text, short faint
//     dividers, a small chevron for the sort order, hover pill
// ---------------------------------------------------------------------------
constexpr wchar_t kPropPageListDrawn[] = L"WhDarkDlg.PageListDraw";  // rows drawn by us
constexpr wchar_t kPropPageListIcons[] = L"WhDarkDlg.PageListIml";   // Explorer's small icons
constexpr wchar_t kPropPageListSpacer[] = L"WhDarkDlg.PageListSpc";  // our row-height spacer
constexpr wchar_t kPropPageHeader[] = L"WhDarkDlg.PageHeader";       // header drawn by us
// Written by v0.9.9 (sorted-column shading switched off): given back.
constexpr wchar_t kPropPageListSortColumn[] = L"WhDarkDlg.PageListSort";

constexpr int kTableRowHeight = 28;  // px at 100% scale
constexpr int kTableInset = 6;       // gap between a row's pill and the list edge
constexpr int kTableRadius = 6;      // pill corner roundness
constexpr int kTableCellPad = 10;    // text padding inside a column
constexpr int kTableIconGap = 10;    // between the icon and the name

// The list's own background when it's dark (Explorer's modern frame picks
// one), else ours.
COLORREF PageListBack(HWND list) {
    COLORREF back = ListView_GetBkColor(list);
    return (back == CLR_NONE || IsLightColor(back)) ? kDialogBg : back;
}

HIMAGELIST PageListIcons(HWND list) {
    if (HANDLE icons = GetPropW(list, kPropPageListIcons)) {
        return reinterpret_cast<HIMAGELIST>(icons);
    }
    return ListView_GetImageList(list, LVSIL_SMALL);
}

// The hovered row, tracked by us (+2, so -1 is a stored value): the list's
// own hot item isn't reported for Explorer's list, and its hover drawing is
// what showed light.
constexpr wchar_t kPropPageListHot[] = L"WhDarkDlg.PageListHot";

int PageListHot(HWND list) {
    auto value = reinterpret_cast<INT_PTR>(GetPropW(list, kPropPageListHot));
    return value ? static_cast<int>(value - 2) : -1;
}

// The full-width line of row `index`, in list client coordinates.
bool PageListLine(HWND list, int index, RECT* line) {
    RECT row{};
    row.left = LVIR_BOUNDS;
    if (index < 0 || !SendMessageW(list, LVM_GETITEMRECT, index, reinterpret_cast<LPARAM>(&row))) {
        return false;
    }
    RECT client;
    GetClientRect(list, &client);
    *line = {client.left, row.top, std::max(row.right, client.right), row.bottom};
    return true;
}

// The row under a point (any column, or the empty space right of the last).
int PageListRowAt(HWND list, POINT pt) {
    RECT client;
    GetClientRect(list, &client);
    if (!PtInRect(&client, pt)) {
        return -1;
    }
    int top = ListView_GetTopIndex(list);
    int count = ListView_GetItemCount(list);
    int last = std::min(count - 1, top + ListView_GetCountPerPage(list) + 1);
    for (int i = std::max(top, 0); i <= last; i++) {
        RECT line;
        if (PageListLine(list, i, &line) && pt.y >= line.top && pt.y < line.bottom) {
            return i;
        }
    }
    return -1;
}

void SetPageListHot(HWND list, int index) {
    int old = PageListHot(list);
    if (old == index) {
        return;
    }
    SetPropW(list, kPropPageListHot, reinterpret_cast<HANDLE>(static_cast<INT_PTR>(index) + 2));
    RECT line;
    if (PageListLine(list, old, &line)) {
        InvalidateRect(list, &line, FALSE);
    }
    if (PageListLine(list, index, &line)) {
        InvalidateRect(list, &line, FALSE);
    }
}

// The hovered row from where the mouse really is (after scrolling too).
void UpdatePageListHotFromCursor(HWND list) {
    POINT pt;
    if (GetCursorPos(&pt) && WindowFromPoint(pt) == list) {
        ScreenToClient(list, &pt);
        SetPageListHot(list, PageListRowAt(list, pt));
    } else {
        SetPageListHot(list, -1);
    }
}

// The list's subclass: Explorer keeps seeing (and setting) its own small
// image list, while the list itself uses our taller spacer.
bool DarkenPageListColors(HWND list);  // with the page controls

void SetPageListSpacer(HWND list, bool on);  // below

LRESULT CALLBACK PageListSubclassProc(HWND list, UINT msg, WPARAM wParam, LPARAM lParam,
                                      DWORD_PTR /*refData*/) {
    if (msg == WM_DESTROY && GetPropW(list, kPropPageListSpacer)) {
        // Explorer's list shares its image lists, so it never destroys our
        // spacer: each visit to Programs and Features left one behind (2 GDI
        // objects, found 2026-11-14). Its own pictures back, ours freed.
        SetPageListSpacer(list, false);
        return DefSubclassProc(list, msg, wParam, lParam);
    }
    if (g_isDark && HasProp(list, kPropPageListDrawn) &&
        (msg == WM_ERASEBKGND || msg == WM_PAINT || msg == WM_PRINTCLIENT)) {
        // Turned light behind our back (IListView): dark again before it
        // paints, so it never shows white.
        DarkenPageListColors(list);
    }
    if (g_isDark && HasProp(list, kPropPageListDrawn)) {
        switch (msg) {
            // Explorer sets the list's colors while it fills it (light ones
            // in the classic frame): remember them for later, stay dark.
            case LVM_SETBKCOLOR:
            case LVM_SETTEXTBKCOLOR:
                if (static_cast<COLORREF>(lParam) != CLR_NONE && IsLightColor(static_cast<COLORREF>(lParam))) {
                    if (msg == LVM_SETBKCOLOR) {
                        SetPropW(list, kPropPageListBack,
                                 reinterpret_cast<HANDLE>(static_cast<ULONG_PTR>(lParam) + 1));
                    }
                    return DefSubclassProc(list, msg, wParam, static_cast<LPARAM>(kDialogBg));
                }
                break;
            case LVM_SETTEXTCOLOR:
                if (!IsLightColor(static_cast<COLORREF>(lParam))) {
                    SetPropW(list, kPropPageListText,
                             reinterpret_cast<HANDLE>(static_cast<ULONG_PTR>(lParam) + 1));
                    return DefSubclassProc(list, msg, wParam, static_cast<LPARAM>(kText));
                }
                break;
            case WM_MOUSEMOVE: {
                POINT pt = {static_cast<short>(LOWORD(lParam)), static_cast<short>(HIWORD(lParam))};
                SetPageListHot(list, PageListRowAt(list, pt));
                TRACKMOUSEEVENT track = {sizeof(track), TME_LEAVE, list, 0};
                TrackMouseEvent(&track);
                break;
            }
            case WM_MOUSELEAVE:
                SetPageListHot(list, -1);
                break;
            case WM_MOUSEWHEEL:
            case WM_VSCROLL:
            case WM_HSCROLL:
            case WM_KEYDOWN: {
                LRESULT result = DefSubclassProc(list, msg, wParam, lParam);
                UpdatePageListHotFromCursor(list);
                return result;
            }
        }
    }
    if (GetPropW(list, kPropPageListSpacer) && wParam == LVSIL_SMALL) {
        if (msg == LVM_GETIMAGELIST) {
            return reinterpret_cast<LRESULT>(GetPropW(list, kPropPageListIcons));
        }
        if (msg == LVM_SETIMAGELIST) {
            HANDLE previous = GetPropW(list, kPropPageListIcons);
            SetPropW(list, kPropPageListIcons, reinterpret_cast<HANDLE>(lParam));
            InvalidateRect(list, nullptr, FALSE);
            return reinterpret_cast<LRESULT>(previous);
        }
    }
    if (msg == WM_SETFOCUS || msg == WM_KILLFOCUS) {
        // The selection pill changes colour with focus.
        InvalidateRect(list, nullptr, FALSE);
    }
    return DefSubclassProc(list, msg, wParam, lParam);
}

int PageListRowHeight(HWND list) {
    RECT row{};
    row.left = LVIR_BOUNDS;
    if (ListView_GetItemCount(list) <= 0 ||
        !SendMessageW(list, LVM_GETITEMRECT, 0, reinterpret_cast<LPARAM>(&row))) {
        return 0;
    }
    return row.bottom - row.top;
}

// Report-view rows are as tall as the small image list (plus a few pixels):
// an empty list of the height we want makes them taller.
void SetPageListSpacer(HWND list, bool on) {
    if (on) {
        if (GetPropW(list, kPropPageListSpacer)) {
            return;
        }
        HIMAGELIST icons = ListView_GetImageList(list, LVSIL_SMALL);
        int cx = ScaleForWindow(list, 16), cy = cx;
        if (icons) {
            ImageList_GetIconSize(icons, &cx, &cy);
        }
        int want = ScaleForWindow(list, kTableRowHeight);
        int before = PageListRowHeight(list);
        int extra = before > 0 ? before - cy : ScaleForWindow(list, 3);
        int spacerHeight = std::max(cy, want - extra);
        HIMAGELIST spacer = ImageList_Create(cx, spacerHeight, ILC_COLOR32, 0, 1);
        if (!spacer) {
            return;
        }
        SetPropW(list, kPropPageListIcons, reinterpret_cast<HANDLE>(icons));
        SetPropW(list, kPropPageListSpacer, reinterpret_cast<HANDLE>(spacer));
        // Our subclass swallows LVM_SETIMAGELIST while the spacer is set:
        // send it past the subclass.
        SetSubclass(list, PageListSubclassProc, false);
        SendMessageW(list, LVM_SETIMAGELIST, LVSIL_SMALL, reinterpret_cast<LPARAM>(spacer));
        SetSubclass(list, PageListSubclassProc, true);
    } else {
        auto spacer = reinterpret_cast<HIMAGELIST>(GetPropW(list, kPropPageListSpacer));
        auto icons = reinterpret_cast<HIMAGELIST>(GetPropW(list, kPropPageListIcons));
        SetSubclass(list, PageListSubclassProc, false);
        RemovePropW(list, kPropPageListSpacer);
        RemovePropW(list, kPropPageListIcons);
        if (spacer) {
            SendMessageW(list, LVM_SETIMAGELIST, LVSIL_SMALL, reinterpret_cast<LPARAM>(icons));
            ImageList_Destroy(spacer);
        }
    }
}

// v0.9.9 switched the sorted-column shading off and remembered the column
// (+2): Explorer gets it back (our drawing ignores the shading anyway).
void RestoreSortColumn(HWND list) {
    if (auto saved = reinterpret_cast<INT_PTR>(RemovePropW(list, kPropPageListSortColumn))) {
        SendMessageW(list, LVM_SETSELECTEDCOLUMN, static_cast<WPARAM>(saved - 2), 0);
    }
}

// Column i of the list in list client coordinates (follows horizontal
// scrolling and column order).
bool PageListColumnRect(HWND list, HWND header, int column, RECT* rect) {
    if (!header || !Header_GetItemRect(header, column, rect)) {
        return false;
    }
    MapWindowPoints(header, list, reinterpret_cast<POINT*>(rect), 2);
    return rect->right > rect->left;
}

UINT ColumnAlignment(HWND list, int column) {
    if (column == 0) {
        return DT_LEFT;
    }
    LVCOLUMNW info{};
    info.mask = LVCF_FMT;
    if (!ListView_GetColumn(list, column, &info)) {
        return DT_LEFT;
    }
    switch (info.fmt & LVCFMT_JUSTIFYMASK) {
        case LVCFMT_RIGHT:
            return DT_RIGHT;
        case LVCFMT_CENTER:
            return DT_CENTER;
    }
    return DT_LEFT;
}

// The rounded pill of a row: across all columns, inset from the edges. Not
// wider: the list redraws a selected row clipped to its columns, so a pill
// reaching further would be cut off there.
RECT PageRowPill(HWND list, const RECT& row) {
    RECT pill = row;
    InflateRect(&pill, -ScaleForWindow(list, kTableInset), -ScaleForWindow(list, 1));
    return pill;
}

// Text padding of a column: our roomy padding, shrunk (to no less than 4px)
// when the column is too narrow for its title ("Installed On"). Rows use the
// same padding as the header, so their text lines up with the titles.
int PageColumnPad(HWND header, int column) {
    int pad = ScaleForWindow(header, kTableCellPad);
    RECT cell;
    if (!header || !Header_GetItemRect(header, column, &cell)) {
        return pad;
    }
    wchar_t title[260] = L"";
    HDITEMW item{};
    item.mask = HDI_TEXT | HDI_FORMAT;
    item.pszText = title;
    item.cchTextMax = ARRAYSIZE(title);
    Header_GetItem(header, column, &item);
    int width = 0;
    if (HDC dc = GetDC(header)) {
        auto font = reinterpret_cast<HFONT>(SendMessageW(header, WM_GETFONT, 0, 0));
        HGDIOBJ old = font ? SelectObject(dc, font) : nullptr;
        RECT measure = {0, 0, 0, 0};
        DrawTextW(dc, title, -1, &measure, DT_SINGLELINE | DT_NOPREFIX | DT_CALCRECT);
        width = measure.right - measure.left;
        if (old) {
            SelectObject(dc, old);
        }
        ReleaseDC(header, dc);
    }
    bool sorted = (item.fmt & (HDF_SORTUP | HDF_SORTDOWN)) != 0;
    int room = static_cast<int>(cell.right - cell.left) - width -
               (sorted ? ScaleForWindow(header, 16) : 0) -
               (column == Header_OrderToIndex(header, 0) ? ScaleForWindow(header, kTableInset) : 0);
    return std::clamp(room / 2, ScaleForWindow(header, 4), pad);
}

void DrawPageListRow(HWND list, HDC hdc, int index) {
    RECT row{};
    row.left = LVIR_BOUNDS;
    if (!SendMessageW(list, LVM_GETITEMRECT, index, reinterpret_cast<LPARAM>(&row))) {
        return;
    }
    RECT client;
    GetClientRect(list, &client);
    RECT line = row;
    line.right = std::max(row.right, client.right);
    FillSolid(hdc, line, PageListBack(list));

    bool selected = (ListView_GetItemState(list, index, LVIS_SELECTED) & LVIS_SELECTED) != 0;
    bool focused = GetFocus() == list;
    bool hot = PageListHot(list) == index;
    bool onAccent = selected && focused;
    RECT pill = PageRowPill(list, row);
    float radius = static_cast<float>(ScaleForWindow(list, kTableRadius));
    if (selected) {
        DrawRoundRect(hdc, pill, radius, focused ? AccentFor(hot, false) : kUnfocusedSelection);
    } else if (hot) {
        DrawRoundRect(hdc, pill, radius, kListHot);
    }
    COLORREF primary = kText;
    COLORREF secondary = onAccent ? Mix(kText, Accent(), 15) : kSecondaryText;

    HWND header = ListView_GetHeader(list);
    int columns = header ? Header_GetItemCount(header) : 1;
    int first = header ? Header_OrderToIndex(header, 0) : 0;
    int inset = ScaleForWindow(list, kTableInset);

    auto font = reinterpret_cast<HFONT>(SendMessageW(list, WM_GETFONT, 0, 0));
    HGDIOBJ oldFont = font ? SelectObject(hdc, font) : nullptr;
    SetBkMode(hdc, TRANSPARENT);

    for (int column = 0; column < columns; column++) {
        RECT cell;
        if (!PageListColumnRect(list, header, column, &cell)) {
            if (column != 0 || header) {
                continue;
            }
            cell = row;  // no header at all: one column
        }
        cell.top = row.top;
        cell.bottom = row.bottom;
        int pad = header ? PageColumnPad(header, column) : ScaleForWindow(list, kTableCellPad);
        RECT text = cell;
        text.left += pad + (column == first ? inset : 0);
        text.right -= pad;
        int saved = SaveDC(hdc);
        IntersectClipRect(hdc, cell.left, cell.top, cell.right, cell.bottom);
        if (column == 0) {
            if (HIMAGELIST icons = PageListIcons(list)) {
                LVITEMW item{};
                item.mask = LVIF_IMAGE | LVIF_STATE;
                item.iItem = index;
                item.stateMask = LVIS_OVERLAYMASK;
                int cx = 0, cy = 0;
                if (SendMessageW(list, LVM_GETITEMW, 0, reinterpret_cast<LPARAM>(&item)) &&
                    item.iImage >= 0 && ImageList_GetIconSize(icons, &cx, &cy)) {
                    ImageList_Draw(icons, item.iImage, hdc, text.left,
                                   row.top + (row.bottom - row.top - cy) / 2,
                                   ILD_TRANSPARENT | (item.state & LVIS_OVERLAYMASK));
                }
                text.left += cx + ScaleForWindow(list, kTableIconGap);
            }
        }
        wchar_t buffer[520] = L"";
        LVITEMW item{};
        item.iSubItem = column;
        item.pszText = buffer;
        item.cchTextMax = ARRAYSIZE(buffer);
        SendMessageW(list, LVM_GETITEMTEXTW, index, reinterpret_cast<LPARAM>(&item));
        if (buffer[0] && text.right > text.left) {
            SetTextColor(hdc, column == 0 ? primary : secondary);
            DrawTextW(hdc, buffer, -1, &text,
                      ColumnAlignment(list, column) | DT_SINGLELINE | DT_VCENTER |
                          DT_END_ELLIPSIS | DT_NOPREFIX);
        }
        RestoreDC(hdc, saved);
    }
    if (oldFont) {
        SelectObject(hdc, oldFont);
    }
}

// A small "^" chevron (sort ascending); flipped for descending.
void DrawSortChevron(HDC hdc, float cx, float cy, bool up, COLORREF color, float scale) {
    float halfWidth = 3.5f * scale;
    float halfHeight = 1.75f * scale * (up ? -1.0f : 1.0f);
    Gdiplus::PointF points[3] = {{cx - halfWidth, cy - halfHeight},
                                 {cx, cy + halfHeight},
                                 {cx + halfWidth, cy - halfHeight}};
    DrawStroke(hdc, points, 3, color, 1.5f * scale);
}

void PaintPageHeader(HWND header, HDC target) {
    OffscreenDC buffer(header, target);
    if (!buffer.Ok()) {
        return;
    }
    HDC hdc = buffer.Dc();
    RECT client = buffer.Rect();
    HWND list = GetParent(header);
    FillSolid(hdc, client, PageListBack(list));
    float scale = ScaleFactor(header);
    int inset = ScaleForWindow(header, kTableInset);

    int hot = -1;
    bool pressed = false;
    bool overDropDown = false;
    // The hovered column as the subclass saw it (item * 4 + drop-down + 8;
    // 1 = none): the same state that triggered this repaint.
    auto key = reinterpret_cast<INT_PTR>(GetPropW(header, kPropPageHeader));
    if (key >= 8) {
        hot = static_cast<int>((key - 8) / 4);
        overDropDown = ((key - 8) % 4) == 1;
        pressed = GetCapture() == header && GetKeyState(VK_LBUTTON) < 0;
    }

    auto font = reinterpret_cast<HFONT>(SendMessageW(header, WM_GETFONT, 0, 0));
    HGDIOBJ oldFont = font ? SelectObject(hdc, font) : nullptr;
    SetBkMode(hdc, TRANSPARENT);
    int count = Header_GetItemCount(header);
    int first = Header_OrderToIndex(header, 0);
    COLORREF divider = Mix(PageListBack(list), kText, 14);
    for (int i = 0; i < count; i++) {
        RECT cell;
        if (!Header_GetItemRect(header, i, &cell) || cell.right <= cell.left) {
            continue;
        }
        wchar_t title[260] = L"";
        HDITEMW item{};
        item.mask = HDI_TEXT | HDI_FORMAT;
        item.pszText = title;
        item.cchTextMax = ARRAYSIZE(title);
        Header_GetItem(header, i, &item);

        bool isHot = i == hot;
        if (isHot) {
            RECT pill = cell;
            InflateRect(&pill, -ScaleForWindow(header, 2), -ScaleForWindow(header, 3));
            if (i == first) {
                pill.left = std::max(pill.left, cell.left + inset);
            }
            DrawRoundRect(hdc, pill, static_cast<float>(ScaleForWindow(header, 5)),
                          pressed ? Mix(kListHot, kText, 8) : kListHot);
        }
        int pad = PageColumnPad(header, i);
        RECT text = cell;
        text.left += pad + (i == first ? inset : 0);
        text.right -= pad;
        if ((item.fmt & HDF_SPLITBUTTON) && isHot) {
            RECT drop{};
            if (Header_GetItemDropDownRect(header, i, &drop)) {
                RECT chevron = drop;
                chevron.top = cell.top;
                chevron.bottom = cell.bottom;
                DrawChevronDown(hdc, chevron, overDropDown ? kText : kSecondaryText, scale);
                text.right = std::min(text.right, static_cast<LONG>(drop.left));
            }
        }
        UINT align = (item.fmt & HDF_RIGHT) ? DT_RIGHT : (item.fmt & HDF_CENTER) ? DT_CENTER : DT_LEFT;
        bool sorted = (item.fmt & (HDF_SORTUP | HDF_SORTDOWN)) != 0;
        int chevronSpace = sorted ? ScaleForWindow(header, 16) : 0;
        RECT measure = text;
        DrawTextW(hdc, title, -1, &measure, DT_SINGLELINE | DT_NOPREFIX | DT_CALCRECT);
        int textWidth = std::min(static_cast<int>(measure.right - measure.left),
                                 static_cast<int>(text.right - text.left) - chevronSpace);
        RECT label = text;
        if (align == DT_RIGHT) {
            label.left = std::max(label.left, label.right - textWidth);
        } else {
            label.right = std::min(label.right, label.left + textWidth);
        }
        SetTextColor(hdc, isHot ? kText : kSecondaryText);
        DrawTextW(hdc, title, -1, &label,
                  DT_SINGLELINE | DT_VCENTER | DT_END_ELLIPSIS | DT_NOPREFIX | align);
        if (sorted && textWidth >= 0) {
            float cy = (cell.top + cell.bottom) / 2.0f;
            float cx = align == DT_RIGHT ? label.left - 8.0f * scale : label.right + 8.0f * scale;
            DrawSortChevron(hdc, cx, cy, (item.fmt & HDF_SORTUP) != 0, kSecondaryText, scale);
        }
        // Short, faint divider at the column's right edge.
        RECT edge = {cell.right - 1, cell.top + ScaleForWindow(header, 7), cell.right,
                     cell.bottom - ScaleForWindow(header, 7)};
        FillSolid(hdc, edge, divider);
    }
    RECT hairline = {client.left, client.bottom - 1, client.right, client.bottom};
    FillSolid(hdc, hairline, divider);
    if (oldFont) {
        SelectObject(hdc, oldFont);
    }
    buffer.Present();
}

LRESULT CALLBACK PageHeaderSubclassProc(HWND header, UINT msg, WPARAM wParam, LPARAM lParam,
                                        DWORD_PTR /*refData*/) {
    if (g_isDark) {
        switch (msg) {
            case WM_PAINT: {
                PAINTSTRUCT ps;
                if (HDC hdc = BeginPaint(header, &ps)) {
                    PaintPageHeader(header, hdc);
                    EndPaint(header, &ps);
                }
                return 0;
            }
            case WM_PRINTCLIENT:
                PaintPageHeader(header, reinterpret_cast<HDC>(wParam));
                return 0;
            case WM_ERASEBKGND:
                return 1;
            case WM_MOUSEMOVE: {
                // Repaint when the hovered column changes (+2: -1 is a value).
                HDHITTESTINFO hit{};
                hit.pt = {static_cast<short>(LOWORD(lParam)), static_cast<short>(HIWORD(lParam))};
                int item = static_cast<int>(
                    SendMessageW(header, HDM_HITTEST, 0, reinterpret_cast<LPARAM>(&hit)));
                auto key = reinterpret_cast<HANDLE>(static_cast<INT_PTR>(
                    item * 4 + ((hit.flags & HHT_ONDROPDOWN) ? 1 : 0) + 8));
                if (GetPropW(header, kPropPageHeader) != key) {
                    SetPropW(header, kPropPageHeader, key);
                    InvalidateRect(header, nullptr, FALSE);
                    TRACKMOUSEEVENT track = {sizeof(track), TME_LEAVE, header, 0};
                    TrackMouseEvent(&track);
                }
                break;
            }
            case WM_MOUSELEAVE:
                SetPropW(header, kPropPageHeader, reinterpret_cast<HANDLE>(1));
                InvalidateRect(header, nullptr, FALSE);
                break;
            case WM_LBUTTONDOWN:
            case WM_LBUTTONUP: {
                LRESULT result = DefSubclassProc(header, msg, wParam, lParam);
                InvalidateRect(header, nullptr, FALSE);  // pressed / hover look
                return result;
            }
        }
    }
    return DefSubclassProc(header, msg, wParam, lParam);
}

void SetPageHeaderDrawn(HWND list, bool on) {
    HWND header = ListView_GetHeader(list);
    if (!header || HasProp(header, kPropPageHeader) == on) {
        return;
    }
    SetFlagProp(header, kPropPageHeader, on);
    SetSubclass(header, PageHeaderSubclassProc, on);
    InvalidateRect(header, nullptr, TRUE);
}

// Tell Explorer's view itself about the dark colors (the way Explorer's
// modern frame does it), so its own drawing (the sorted column's shade,
// rows redrawn after a hover) uses them too. Recoloring only the list left
// the view believing it was white: rows redrawn later came out white.
bool SetShellViewColors(HWND defView, bool dark) {
    HWND root = GetAncestor(defView, GA_ROOT);
    if (!root) {
        return false;
    }
    auto* browser = reinterpret_cast<IShellBrowser*>(SendMessageW(root, WM_USER + 7, 0, 0));
    IShellView* view = nullptr;
    if (!browser || FAILED(browser->QueryActiveShellView(&view)) || !view) {
        return false;
    }
    bool done = false;
    IVisualProperties* visual = nullptr;
    if (SUCCEEDED(view->QueryInterface(IID_PPV_ARGS(&visual))) && visual) {
        visual->SetColor(VPCF_BACKGROUND, dark ? kDialogBg : CLR_DEFAULT);
        visual->SetColor(VPCF_TEXTBACKGROUND, dark ? kDialogBg : CLR_DEFAULT);
        visual->SetColor(VPCF_SORTCOLUMN, dark ? Mix(kDialogBg, kText, 5) : CLR_DEFAULT);
        visual->SetColor(VPCF_TEXT, dark ? kText : CLR_DEFAULT);
        visual->Release();
        done = true;
    }
    view->Release();
    return done;
}

// Programs and Features' file view, parent of the list: while dark, every
// row is drawn by us and the background behind the rows is the list's dark
// colour (never the sorted column's light shade).
LRESULT CALLBACK PageListParentSubclassProc(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam,
                                            DWORD_PTR /*refData*/) {
    if (msg != WM_NOTIFY || !g_isDark || !lParam) {
        return DefSubclassProc(hwnd, msg, wParam, lParam);
    }
    auto* header = reinterpret_cast<NMHDR*>(lParam);
    if (header->code != NM_CUSTOMDRAW || !HasProp(header->hwndFrom, kPropPageListDrawn)) {
        return DefSubclassProc(hwnd, msg, wParam, lParam);
    }
    auto* draw = reinterpret_cast<NMLVCUSTOMDRAW*>(lParam);
    HWND list = header->hwndFrom;
    switch (draw->nmcd.dwDrawStage) {
        case CDDS_PREPAINT: {
            LRESULT result = DefSubclassProc(hwnd, msg, wParam, lParam);
            // Only the area being painted: the list also redraws single rows
            // (selection, hover) straight to the window, and filling the
            // whole list then wiped every other row off the screen.
            RECT area = draw->nmcd.rc;
            RECT clipBox;
            if (GetClipBox(draw->nmcd.hdc, &clipBox) != NULLREGION && !IsRectEmpty(&area)) {
                IntersectRect(&area, &area, &clipBox);
                FillSolid(draw->nmcd.hdc, area, PageListBack(list));
            }
            return (result & ~CDRF_SKIPDEFAULT) | CDRF_NOTIFYITEMDRAW;
        }
        case CDDS_ITEMPREPAINT:
            DrawPageListRow(list, draw->nmcd.hdc, static_cast<int>(draw->nmcd.dwItemSpec));
            return CDRF_SKIPDEFAULT;
    }
    return DefSubclassProc(hwnd, msg, wParam, lParam);
}

void SetPageListDrawn(HWND list, bool on) {
    if (on) {
        RestoreSortColumn(list);
    }
    if (HasProp(list, kPropPageListDrawn) == on) {
        // The column header can come later than the list (created when
        // Explorer switches it to details view).
        SetPageHeaderDrawn(list, on);
        return;
    }
    SetFlagProp(list, kPropPageListDrawn, on);
    if (!on) {
        RemovePropW(list, kPropPageListHot);
    }
    SetPageListSpacer(list, on);
    SetSubclass(list, PageListSubclassProc, on);
    SetSubclass(GetParent(list), PageListParentSubclassProc, on);
    SetPageHeaderDrawn(list, on);
    InvalidateRect(list, nullptr, TRUE);
}

bool IsExplorerOwnedChild(HWND child, HWND host) {
    for (HWND w = GetParent(child); w && w != host; w = GetParent(w)) {
        if (IsClass(w, L"SHELLDLL_DefView") || IsClass(w, L"NamespaceTreeControl")) {
            return true;
        }
    }
    return false;
}

struct PageControlsContext {
    HWND host;
    bool dark;
};

// The shell view around Programs and Features' list: until Explorer shows
// the list, the view paints its own white background (a white box for a
// moment after opening the page). It gets the page color instead.
constexpr wchar_t kPropShellViewDark[] = L"WhDarkDlg.ShellViewDark";

LRESULT CALLBACK ShellViewBackSubclassProc(HWND view, UINT msg, WPARAM wParam, LPARAM lParam,
                                           DWORD_PTR /*refData*/) {
    if (msg == WM_ERASEBKGND && g_isDark && g_active && wParam) {
        RECT client;
        GetClientRect(view, &client);
        FillRect(reinterpret_cast<HDC>(wParam), &client, g_dialogBrush);
        return 1;
    }
    // While Explorer fills the list it turns the list's drawing off
    // (WM_SETREDRAW), and the view paints that area itself: white. A view
    // holding Programs and Features' list paints only the page color.
    if (msg == WM_PAINT && g_isDark && g_active && IsClass(view, L"SHELLDLL_DefView") &&
        FindWindowExW(view, nullptr, L"SysListView32", nullptr)) {
        PAINTSTRUCT ps;
        if (HDC hdc = BeginPaint(view, &ps)) {
            FillRect(hdc, &ps.rcPaint, g_dialogBrush);
            EndPaint(view, &ps);
        }
        return 0;
    }
    if (msg == WM_NCDESTROY) {
        RemovePropW(view, kPropShellViewDark);
        SetSubclass(view, ShellViewBackSubclassProc, false);
    }
    return DefSubclassProc(view, msg, wParam, lParam);
}

// A shell view placed on a Control Panel page (its parent is DirectUI's
// CtrlNotifySink), as opposed to a normal folder's view.
void ThemePageShellView(HWND view, bool dark) {
    if (HasProp(view, kPropShellViewDark) == dark || (dark && IsDesktopWindow(view))) {
        return;
    }
    SetFlagProp(view, kPropShellViewDark, dark);
    SetSubclass(view, ShellViewBackSubclassProc, dark);
    InvalidateRect(view, nullptr, TRUE);
}

// Gives the list dark colors whenever they are light (Explorer sets them
// light, also through the list's IListView interface, which sends no
// message we could catch). The originals are kept for revert. True if it
// changed anything.
bool DarkenPageListColors(HWND list) {
    COLORREF back = ListView_GetBkColor(list);
    if (back == CLR_NONE || !IsLightColor(back)) {
        return false;
    }
    if (!GetPropW(list, kPropPageListBack)) {
        // +1 so that black is still a stored value.
        SetPropW(list, kPropPageListBack, reinterpret_cast<HANDLE>(static_cast<ULONG_PTR>(back) + 1));
        SetPropW(list, kPropPageListText, reinterpret_cast<HANDLE>(
            static_cast<ULONG_PTR>(ListView_GetTextColor(list)) + 1));
    }
    SetShellViewColors(GetParent(list), true);
    ListView_SetBkColor(list, kDialogBg);
    ListView_SetTextBkColor(list, kDialogBg);
    ListView_SetTextColor(list, kText);
    InvalidateRect(list, nullptr, TRUE);
    return true;
}

// Programs and Features' list (an old-style list inside a shell view):
// dark colors, Windows' dark list theme, and rows + header in our design.
// Called when its page paints and, so it's never white while Explorer is
// still filling it, as soon as Explorer creates it (see OnShellObjectCreated).
// Created but not painted yet (see ThemeProgramsList's early mode): dark
// colors on every paint, and our rows + header from its first paint on.
constexpr wchar_t kPropPageListPending[] = L"WhDarkDlg.PageListPending";
void SetPageListDrawn(HWND list, bool on);

LRESULT CALLBACK PendingListSubclassProc(HWND list, UINT msg, WPARAM wParam, LPARAM lParam,
                                         DWORD_PTR /*refData*/) {
    if (g_isDark && (msg == WM_ERASEBKGND || msg == WM_PAINT || msg == WM_PRINTCLIENT)) {
        DarkenPageListColors(list);
        if (msg == WM_PAINT && HasProp(list, kPropPageListPending)) {
            // Explorer has set the list up by now (view, icons, its own
            // handling on the view): our drawing goes on top of that.
            RemovePropW(list, kPropPageListPending);
            SetPageListDrawn(list, true);
            SetSubclass(list, PendingListSubclassProc, false);
        }
    }
    if (msg == WM_NCDESTROY) {
        RemovePropW(list, kPropPageListPending);
        SetSubclass(list, PendingListSubclassProc, false);
    }
    return DefSubclassProc(list, msg, wParam, lParam);
}

void ThemeProgramsList(HWND child, bool dark, bool early = false) {
    if (dark && IsDesktopWindow(child)) {
        return;
    }
    // Programs and Features: Explorer colors the list itself, but its
    // scroll bars stay light. Give it the dark Explorer theme.
    if (HasProp(child, kPropPageList) != dark) {
        SetFlagProp(child, kPropPageList, dark);
        UxDark::AllowForWindow(child, dark);
        SetWindowTheme(child, dark ? L"DarkMode_Explorer" : L"Explorer", nullptr);
    }
    // In Explorer's older frame (opened from inside Control Panel)
    // Windows leaves the list white, while the page text is light: give
    // it dark colors whenever they're light. Restored on revert.
    if (dark) {
        DarkenPageListColors(child);
    } else {
        SetPageListDrawn(child, false);
        auto oldBack = reinterpret_cast<ULONG_PTR>(RemovePropW(child, kPropPageListBack));
        auto oldText = reinterpret_cast<ULONG_PTR>(RemovePropW(child, kPropPageListText));
        if (oldBack && oldText) {
            SetShellViewColors(GetParent(child), false);
            ListView_SetBkColor(child, static_cast<COLORREF>(oldBack - 1));
            ListView_SetTextBkColor(child, static_cast<COLORREF>(oldBack - 1));
            ListView_SetTextColor(child, static_cast<COLORREF>(oldText - 1));
            InvalidateRect(child, nullptr, TRUE);
        }
    }
    if (!dark && HasProp(child, kPropPageListPending)) {
        RemovePropW(child, kPropPageListPending);
        SetSubclass(child, PendingListSubclassProc, false);
    }
    if (dark && early) {
        // Just created: Explorer is still setting the list up (and replaces
        // what we'd set now), so rows and header wait for its first paint.
        if (!HasProp(child, kPropPageListDrawn) && !HasProp(child, kPropPageListPending)) {
            SetFlagProp(child, kPropPageListPending, true);
            SetSubclass(child, PendingListSubclassProc, true);
        }
    } else if (dark && !HasProp(child, kPropPageListPending)) {
        SetPageListDrawn(child, true);  // rows and header in our design
    }
}

BOOL CALLBACK ThemePageControlsProc(HWND child, LPARAM lParam) {
    auto* ctx = reinterpret_cast<PageControlsContext*>(lParam);
    wchar_t className[64] = L"";
    GetClassNameW(child, className, ARRAYSIZE(className));
    if (IsClassName(className, L"SysHeader32")) {
        if (HasProp(child, kPropControl) != ctx->dark) {
            ThemeControl(child, className, ctx->dark);
            InvalidateRect(child, nullptr, TRUE);
        }
        return TRUE;
    }
    if (IsClassName(className, L"SHELLDLL_DefView") && IsClass(GetParent(child), L"CtrlNotifySink")) {
        ThemePageShellView(child, ctx->dark);
        return TRUE;
    }
    if (IsClassName(className, L"SysListView32") && IsClass(GetParent(child), L"SHELLDLL_DefView")) {
        ThemeProgramsList(child, ctx->dark);
        return TRUE;
    }
    if (IsClassName(className, L"SysLink")) {
        // Links on standalone pages (UAC settings' "Tell me more"): the dark
        // link theme, as in dialogs.
        // Its background comes from the parent's WM_CTLCOLORSTATIC (white
        // unless we answer it), and its link text is a fixed blue, so the
        // link itself is subclassed to repaint that text in our link color.
        if (HasProp(child, kPropControl) != ctx->dark && !IsExplorerOwnedChild(child, ctx->host)) {
            SetFlagProp(child, kPropControl, ctx->dark);
            UxDark::AllowForWindow(child, ctx->dark);
            SetWindowTheme(child, ctx->dark ? L"DarkMode_DarkTheme" : nullptr, nullptr);
            HWND parent = GetParent(child);
            if (parent && parent != ctx->host) {
                SetSubclass(parent, CtlColorSubclassProc, ctx->dark);
            }
            SetSubclass(child, PageLinkSubclassProc, ctx->dark);
            InvalidateRect(child, nullptr, TRUE);
        }
        return TRUE;
    }
    static constexpr const wchar_t* kPageControls[] = {
        L"Button",   L"ComboBox",          L"Edit",
        L"ListBox",  L"ScrollBar",         L"msctls_progress32",
        L"msctls_trackbar32", L"msctls_updown32", L"SysTreeView32"};
    bool known = false;
    for (const wchar_t* name : kPageControls) {
        known = known || IsClassName(className, name);
    }
    if (!known || HasProp(child, kPropControl) == ctx->dark ||
        IsExplorerOwnedChild(child, ctx->host)) {
        return TRUE;
    }
    HWND parent = GetParent(child);
    if (IsClassName(className, L"Edit") &&
        (IsClass(parent, L"ComboBox") || IsClass(parent, L"ComboBoxEx32"))) {
        return TRUE;  // part of a combo box: ThemeCombo handles it
    }
    if (parent && parent != ctx->host && !IsClass(parent, L"ComboBox")) {
        SetSubclass(parent, CtlColorSubclassProc, ctx->dark);
    }
    ThemeControl(child, className, ctx->dark);
    InvalidateRect(child, nullptr, TRUE);
    return TRUE;
}

void ThemePageControls(HWND host, bool dark) {
    PageControlsContext ctx = {host, dark};
    EnumChildWindows(host, ThemePageControlsProc, reinterpret_cast<LPARAM>(&ctx));
}

// DirectUI windows can't be subclassed: DUser (duser.dll) puts its own
// message function on them after creation and doesn't pass messages down to
// subclasses. That function is shared by every DUser window, so we hook it
// (once, in Wh_ModInit) and look at the window it's called for.
using WndProc_t = LRESULT(CALLBACK*)(HWND, UINT, WPARAM, LPARAM);
WndProc_t DuiWndProc_Original = nullptr;

std::atomic<bool> g_duiHookLive{false};  // our DUser hook has really run

LRESULT CALLBACK DuiWndProc_Hook(HWND host, UINT msg, WPARAM wParam, LPARAM lParam) {
    if (!g_duiHookLive.load(std::memory_order_relaxed)) {
        g_duiHookLive.store(true, std::memory_order_relaxed);
    }
    if (!GetPropW(host, kPropPageHost)) {
        return DuiWndProc_Original(host, msg, wParam, lParam);
    }
    if (msg == WM_NCDESTROY) {
        RemovePropW(host, kPropPageStale);
        RemovePropW(host, kPropPageHost);
        RemovePropW(host, kPropPageDark);
        std::lock_guard<std::mutex> guard(g_pageHosts.lock);
        std::erase(g_pageHosts.windows, host);
        return DuiWndProc_Original(host, msg, wParam, lParam);
    }
    if (msg == WM_SETTINGCHANGE && g_active) {
        // Maybe dark/light mode was switched (Explorer may have no dialog
        // open to notice it).
        LRESULT result = DuiWndProc_Original(host, msg, wParam, lParam);
        RefreshDarkState();
        InvalidateRect(host, nullptr, TRUE);
        return result;
    }
    if (!g_active || !g_isDark || !g_controlPanel) {
        return DuiWndProc_Original(host, msg, wParam, lParam);
    }
    bool paint = msg == WM_PAINT || msg == WM_PRINTCLIENT || msg == WM_ERASEBKGND;
    if (msg == WM_PAINT || msg == WM_PRINTCLIENT) {
        // Navigation swaps pages and file lists inside the same window.
        bool page = ShowsPage(host);
        if (IsLegacyExplorerFrame(host)) {
            AllowDarkMenusForLegacyFrame(host, true);
        }
        if (!page && IsLegacyExplorerFrame(host)) {
            // A file list in Explorer's older frame: the list gets the dark
            // items view, and its light command bar is painted like a page.
            EnumChildWindows(host, ThemeLegacyFileListProc, 1);
            page = true;
        }
        SetFlagProp(host, kPropPageDark, page);
        if (HasProp(host, kPropPageDark) && !HasProp(host, kPropPageStale)) {
            ThemePageControls(host, true);
        }
    }
    if (!HasProp(host, kPropPageDark) || HasProp(host, kPropPageStale)) {
        return DuiWndProc_Original(host, msg, wParam, lParam);
    }
    // Only painting counts as "dark dialog" work: windows the page creates
    // (Explorer's navigation tree, file lists) must keep their own themes.
    t_darkPageDepth++;
    if (paint) {
        t_darkPaintDepth++;
    }
    LRESULT result = DuiWndProc_Original(host, msg, wParam, lParam);
    if (paint) {
        t_darkPaintDepth--;
    }
    t_darkPageDepth--;
    return result;
}

// DUser's message function, read off a live DirectUI window (a function
// inside duser.dll, the same for every DirectUI window of the process).
void* DuserProcOf(HWND hwnd) {
    HMODULE duser = GetModuleHandleW(L"duser.dll");
    auto proc = reinterpret_cast<void*>(GetWindowLongPtrW(hwnd, GWLP_WNDPROC));
    HMODULE owner = nullptr;
    if (!duser || !proc ||
        !GetModuleHandleExW(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS |
                                GET_MODULE_HANDLE_EX_FLAG_UNCHANGED_REFCOUNT,
                            reinterpret_cast<LPCWSTR>(proc), &owner) ||
        owner != duser) {
        return nullptr;
    }
    return proc;
}

#ifdef DARK_DIALOGS_TEST_HOST
void HostHookDuiWindow(HWND dui, void* proc);  // test host: per-window stand-in
#endif

std::atomic<bool> g_duiHookSet{false};

// Hook DUser's message function the first time we see it. `duringInit`:
// called from Wh_ModInit, where Windhawk applies the hook by itself.
void EnsureDuiHook(HWND dui, bool duringInit) {
#ifdef DARK_DIALOGS_TEST_HOST
    if (void* proc = DuserProcOf(dui)) {
        HostHookDuiWindow(dui, proc);
    }
    (void)duringInit;
#else
    if (g_duiHookSet || !IsClass(dui, L"DirectUIHWND")) {
        return;
    }
    void* proc = DuserProcOf(dui);
    if (!proc || g_duiHookSet.exchange(true)) {
        return;
    }
    if (!Wh_SetFunctionHook(proc, reinterpret_cast<void*>(DuiWndProc_Hook),
                            reinterpret_cast<void**>(&DuiWndProc_Original))) {
        Wh_Log(L"DirectUI hook failed");
        return;
    }
    if (!duringInit) {
        Wh_ApplyHookOperations();
    }
    Wh_Log(L"DirectUI hook set");
#endif
}

// The hook can be registered and still not be in place: after a Windhawk
// restart Explorer sometimes kept DUser's function unpatched (seen with a
// probe: plain prologue, no jump), so every page opened afterwards stayed
// light. A page host on its own thread gets a WM_NULL; if our hook didn't
// see it, the hook is put in place again (a few tries at most).
std::atomic<int> g_duiRehooks{0};

void VerifyDuiHook(HWND host) {
#ifndef DARK_DIALOGS_TEST_HOST
    if (!g_duiHookSet || g_duiHookLive || !DuiWndProc_Original) {
        return;
    }
    // The test message runs on the window's own thread (called at load from
    // Windhawk's thread, the check used to be skipped there, so a page open
    // across a reload was never repaired: BitLocker stayed light).
    auto ping = [&] {
        DWORD_PTR ignored = 0;
        SendMessageTimeoutW(host, WM_NULL, 0, 0, SMTO_ABORTIFHUNG | SMTO_BLOCK, 1000, &ignored);
    };
    ping();
    void* proc = DuserProcOf(host);
    if (g_duiHookLive || !proc || g_duiRehooks.fetch_add(1) >= 3) {
        return;
    }
    Wh_RemoveFunctionHook(proc);
    Wh_ApplyHookOperations();
    bool ok = Wh_SetFunctionHook(proc, reinterpret_cast<void*>(DuiWndProc_Hook),
                                 reinterpret_cast<void**>(&DuiWndProc_Original));
    Wh_ApplyHookOperations();
    ping();
    if (g_duiHookLive) {
        RedrawWindow(host, nullptr, nullptr,
                     RDW_INVALIDATE | RDW_ERASE | RDW_FRAME | RDW_ALLCHILDREN);
    }
    Wh_Log(L"DirectUI hook was not in place: set again (%d), live now: %d", ok,
           g_duiHookLive.load());
#else
    (void)host;
#endif
}

BOOL CALLBACK FindDuiProc(HWND child, LPARAM found) {
    if (IsClass(child, L"DirectUIHWND") && DuserProcOf(child)) {
        *reinterpret_cast<HWND*>(found) = child;
        return FALSE;
    }
    return TRUE;
}

BOOL CALLBACK FindDuiTopProc(HWND hwnd, LPARAM found) {
    DWORD pid = 0;
    GetWindowThreadProcessId(hwnd, &pid);
    if (pid == GetCurrentProcessId()) {
        EnumChildWindows(hwnd, FindDuiProc, found);
    }
    return *reinterpret_cast<HWND*>(found) == nullptr;
}

// Wh_ModInit: an Explorer window is open already? Then hook right away.
void HookDuiFromExistingWindow() {
    HWND found = nullptr;
    EnumWindows(FindDuiTopProc, reinterpret_cast<LPARAM>(&found));
    if (found) {
        EnsureDuiHook(found, true);
    }
}

// A new host starts inactive: Explorer sets up its file list views in there
// before the first paint, and those must keep Windows' own (dark) themes.
void AttachPageHost(HWND host, bool alreadyShown) {
    if (HasProp(host, kPropPageHost) || IsDesktopWindow(host)) {
        return;
    }
    SetFlagProp(host, kPropPageHost, true);
    SetFlagProp(host, kPropPageDark, alreadyShown && ShowsPage(host));
    {
        std::lock_guard<std::mutex> guard(g_pageHosts.lock);
        g_pageHosts.windows.push_back(host);
    }
    InvalidateRect(host, nullptr, TRUE);
}

BOOL CALLBACK FindPageHostsProc(HWND child, LPARAM /*lParam*/) {
    if (IsPageHostCandidate(child) && !HasProp(child, kPropPageHost)) {
        // A page that was dark under the previous copy of the mod (we were
        // just updated or reloaded) read its colors through our hooks
        // already: it carries on dark. Only pages that loaded without us
        // (first install, mod turned on) wait for their next page load.
        if (!RemovePropW(child, kPropPageWasDark)) {
            SetFlagProp(child, kPropPageStale, true);
        }
        AttachPageHost(child, true);
        // Standalone DirectUI windows (BitLocker, Windows Features) only got
        // DUser's function hooked when a new child appeared: one open across
        // an update was never painted through us again. Hook it now.
        EnsureDuiHook(child, false);
        VerifyDuiHook(child);
        // AttachPageHost asked for a repaint before the hook was in place: the
        // wizard could repaint light in between and nothing asked again (the
        // BitLocker wizard stayed light after most reloads, and its Next /
        // Cancel buttons kept Windows' look). Once more, now that it is.
        RedrawWindow(child, nullptr, nullptr,
                     RDW_INVALIDATE | RDW_ERASE | RDW_FRAME | RDW_ALLCHILDREN);
    }
    return TRUE;
}

BOOL CALLBACK FindPageHostsTopProc(HWND hwnd, LPARAM /*lParam*/) {
    DWORD pid = 0;
    GetWindowThreadProcessId(hwnd, &pid);
    if (pid == GetCurrentProcessId()) {
        EnumChildWindows(hwnd, FindPageHostsProc, 0);
    }
    return TRUE;
}

// Mod loaded / setting turned on: Explorer windows that are already open.
// Their pages loaded their colors light, so they get repainted dark but some
// text may only fully switch after the page is opened again.
void AttachExistingPageHosts() {
    EnumWindows(FindPageHostsTopProc, 0);
}

void RedrawPageHosts() {
    std::lock_guard<std::mutex> guard(g_pageHosts.lock);
    for (HWND host : g_pageHosts.windows) {
        RedrawWindow(host, nullptr, nullptr, RDW_INVALIDATE | RDW_ERASE | RDW_ALLCHILDREN);
    }
}

// Unloading / setting turned off. The hook itself is removed by Windhawk.
void DetachPageHosts() {
    std::vector<HWND> hosts;
    {
        std::lock_guard<std::mutex> guard(g_pageHosts.lock);
        hosts.swap(g_pageHosts.windows);
    }
    for (HWND host : hosts) {
        if (IsWindow(host)) {
            // (Explorer pages and standalone DirectUI windows alike.)
            if (g_unloading && g_isDark && HasProp(host, kPropPageDark) &&
                !HasProp(host, kPropPageStale)) {
                SetFlagProp(host, kPropPageWasDark, true);
            }
            ThemePageControls(host, false);
            if (HWND root = GetAncestor(host, GA_ROOT); root && HasProp(root, kPropLegacyMenus)) {
                AllowDarkMenusForLegacyFrame(host, false);
            }
            RemovePropW(host, kPropPageStale);
            RemovePropW(host, kPropPageHost);
            RemovePropW(host, kPropPageDark);
            RedrawWindow(host, nullptr, nullptr, RDW_INVALIDATE | RDW_ERASE | RDW_ALLCHILDREN);
        }
    }
}

// Called for every new window (CreateWindowEx hook).
// A control created inside a dark dialog after it opened (Advanced power
// settings puts a number box with up-down arrows INTO its tree when a value
// is clicked). It gets the same treatment as the dialog's other controls;
// its parent, if it isn't a dialog (that tree), answers its WM_CTLCOLOR*.
void ThemeLateDialogControl(HWND control) {
    HWND root = GetAncestor(control, GA_ROOT);
    if (!root || root == control || !HasProp(root, kPropDialog) || !HasProp(root, kPropDark) ||
        HasProp(control, kPropControl) || IsInsideExplorerChrome(control)) {
        return;
    }
    wchar_t className[64] = L"";
    GetClassNameW(control, className, ARRAYSIZE(className));
    static constexpr const wchar_t* kLateControls[] = {
        L"Edit", L"Button", L"ComboBox", L"ListBox", L"msctls_updown32", L"msctls_trackbar32",
        L"msctls_progress32", L"SysLink", L"SysDateTimePick32"};
    bool known = false;
    for (const wchar_t* name : kLateControls) {
        known = known || IsClassName(className, name);
    }
    HWND parent = GetParent(control);
    if (!known || !parent || IsClass(parent, L"ComboBox") || IsClass(parent, L"ComboBoxEx32")) {
        return;
    }
    ThemeControl(control, className, true);
    if (!IsClass(parent, L"#32770") && !HasProp(parent, kPropCtlColorParent)) {
        SetPropW(parent, kPropCtlColorParent, reinterpret_cast<HANDLE>(1));
        SetSubclass(parent, CtlColorSubclassProc, true);
    }
}

// The address bar's drop-downs (the arrows between the folder names): a
// popup of class "DropDown" > "ListviewPopup" > a list view, owned by the
// Explorer window. In Explorer's older frame (Control Panel) Windows leaves
// it white. While its owner is one of our dark frames, the list gets dark
// colors and Windows' dark list theme; checked at every paint, since the
// popup may be made before the frame went dark and is reused.
constexpr wchar_t kPropCrumbList[] = L"WhDarkDlg.CrumbList";

bool CrumbOwnerIsDark(HWND hwnd) {
    if (!g_active || !g_isDark || !g_controlPanel) {
        return false;
    }
    HWND popup = GetAncestor(hwnd, GA_ROOT);
    HWND owner = popup ? GetWindow(popup, GW_OWNER) : nullptr;
    HWND frame = owner ? GetAncestor(owner, GA_ROOT) : nullptr;
    return frame && HasProp(frame, kPropLegacyMenus);
}

LRESULT CALLBACK CrumbListSubclassProc(HWND list, UINT msg, WPARAM wParam, LPARAM lParam,
                                       DWORD_PTR /*refData*/) {
    if (msg == WM_ERASEBKGND || msg == WM_PAINT) {
        bool dark = CrumbOwnerIsDark(list);
        if (dark && ListView_GetBkColor(list) != kControlBg) {
            if (!GetPropW(list, kPropPageListBack)) {
                SetPropW(list, kPropPageListBack, reinterpret_cast<HANDLE>(
                    static_cast<ULONG_PTR>(ListView_GetBkColor(list)) + 1));
                SetPropW(list, kPropPageListText, reinterpret_cast<HANDLE>(
                    static_cast<ULONG_PTR>(ListView_GetTextColor(list)) + 1));
            }
            ListView_SetBkColor(list, kControlBg);
            ListView_SetTextBkColor(list, kControlBg);
            ListView_SetTextColor(list, kText);
        }
        if (dark != HasProp(list, kPropCrumbList)) {
            SetFlagProp(list, kPropCrumbList, dark);
            UxDark::AllowForWindow(list, dark);
            SetWindowTheme(list, dark ? L"DarkMode_Explorer" : L"Explorer", nullptr);
            if (!dark) {
                auto oldBack = reinterpret_cast<ULONG_PTR>(RemovePropW(list, kPropPageListBack));
                auto oldText = reinterpret_cast<ULONG_PTR>(RemovePropW(list, kPropPageListText));
                if (oldBack && oldText) {
                    ListView_SetBkColor(list, static_cast<COLORREF>(oldBack - 1));
                    ListView_SetTextBkColor(list, static_cast<COLORREF>(oldBack - 1));
                    ListView_SetTextColor(list, static_cast<COLORREF>(oldText - 1));
                }
            }
        }
    }
    return DefSubclassProc(list, msg, wParam, lParam);
}

// Windows draws a drop-down row with theme parts: the menu background over
// the whole list (gutter + body) and, for the hot or selected row, a list
// highlight. While such a row is drawn in a dark window we paint both.
bool PaintCrumbPart(HDC hdc, int state, LPCRECT rect, LPCRECT clip) {
    if (!t_crumbRow || !rect) {
        return false;
    }
    RECT area = *rect;
    if (clip && !IntersectRect(&area, rect, clip)) {
        return true;
    }
    FillSolid(hdc, area, kControlBg);
    int rowHeight = t_crumbRow->bottom - t_crumbRow->top;
    if (rect->bottom - rect->top <= rowHeight + 2) {  // the row's highlight
        HWND list = WindowFromDC(hdc);
        int saved = SaveDC(hdc);
        IntersectClipRect(hdc, area.left, area.top, area.right, area.bottom);
        RECT pill = *rect;
        InflateRect(&pill, 0, -1);
        DrawRoundRect(hdc, pill, static_cast<float>(list ? ScaleForWindow(list, 4) : 4),
                      state == 2 ? kListHot : kUnfocusedSelection);
        RestoreDC(hdc, saved);
    }
    return true;
}

// The popup around the list. Its own background shows as a thin strip above
// and below the list, and it draws the list's rows itself (light) through
// custom draw, whatever colors the list has: while dark, we draw them.
LRESULT CALLBACK CrumbPopupSubclassProc(HWND popup, UINT msg, WPARAM wParam, LPARAM lParam,
                                        DWORD_PTR /*refData*/) {
    if (msg == WM_DRAWITEM && lParam) {
        auto* item = reinterpret_cast<DRAWITEMSTRUCT*>(lParam);
        if (item->CtlType == ODT_LISTVIEW && item->hwndItem && HasProp(item->hwndItem, kPropCrumbList) &&
            CrumbOwnerIsDark(popup)) {
            // Light text through the owner-draw color swaps; the row's theme
            // parts through PaintCrumbPart.
            const RECT* outerRow = t_crumbRow;
            t_crumbRow = &item->rcItem;
            t_darkDrawItemDepth++;
            LRESULT result = DefSubclassProc(popup, msg, wParam, lParam);
            t_darkDrawItemDepth--;
            t_crumbRow = outerRow;
            return result;
        }
    }
    if (msg == WM_ERASEBKGND && CrumbOwnerIsDark(popup)) {
        RECT client;
        GetClientRect(popup, &client);
        FillSolid(reinterpret_cast<HDC>(wParam), client, kControlBg);
        return 1;
    }
    return DefSubclassProc(popup, msg, wParam, lParam);
}

void InstOnFormCreated(HWND form);  // installer redesign (namespace Inst)

void OnWindowCreated(HWND hwnd) {
    if (!g_active || (g_isExplorer && IsDesktopWindow(hwnd))) {
        return;
    }
    if (g_isExplorer && g_controlPanel) {
        HWND parent = GetParent(hwnd);
        if (IsClass(hwnd, L"ListviewPopup")) {
            SetSubclass(hwnd, CrumbPopupSubclassProc, true);
        } else if (parent && IsClass(hwnd, L"SysListView32") && IsClass(parent, L"ListviewPopup")) {
            SetSubclass(hwnd, CrumbListSubclassProc, true);
        }
    }
    if (g_controlPanel) {
        if (IsPageHostCandidate(hwnd)) {
            AttachPageHost(hwnd, false);
            return;
        }
        // DUser takes over a DirectUI window right after it's created, so
        // its first child window is when we can see DUser's function.
        HWND parent = GetParent(hwnd);
        if (parent && HasProp(parent, kPropPageHost)) {
            EnsureDuiHook(parent, false);
            VerifyDuiHook(parent);
        }
    }
    if (g_isDark && (GetWindowLongPtrW(hwnd, GWL_STYLE) & WS_CHILD)) {
        ThemeLateDialogControl(hwnd);
        if (g_isExplorer) {
            // A window created later inside Explorer's older frame (the file
            // view is made anew on every navigation): its menus go dark too.
            HWND root = GetAncestor(hwnd, GA_ROOT);
            if (root && root != hwnd && HasProp(root, kPropLegacyMenus)) {
                UxDark::AllowForWindow(hwnd, true);
            }
        }
    }
    if (g_isDark && IsClass(hwnd, L"SysMonthCal32")) {
        // A date picker's drop-down calendar (a popup owned by the dialog).
        HWND owner = GetAncestor(hwnd, GA_ROOTOWNER);
        if (owner && owner != hwnd && InDarkDialog(owner)) {
            ThemeMonthCal(hwnd, true);
        }
    }
    if (g_isExplorer || !g_appWindows) {
        return;
    }
    if (g_isDark) {
        wchar_t className[96] = L"";
        GetClassNameW(hwnd, className, ARRAYSIZE(className));
        if (IsWinFormsClass(className)) {
            ThemeWinFormsWindow(hwnd, true);  // the control itself: at first paint
        }
    }
    HWND root = GetAncestor(hwnd, GA_ROOT);
    if (root == hwnd) {
        if (IsAppFrame(hwnd)) {
            AttachAppFrame(hwnd);
        }
        if (g_instProcess) {
            InstOnFormCreated(hwnd);
        }
    } else if (root && HasProp(root, kPropAppFrame) && HasProp(root, kPropDark)) {
        ThemeFrameChild(hwnd, root, true);
    }
}

// ===========================================================================
// Message handlers (called from the DefDlgProc hook)
// ===========================================================================

using DefDlgProc_t = LRESULT(WINAPI*)(HWND, UINT, WPARAM, LPARAM);

void LogFirstDialogOnce(HWND dialog) {
    static std::atomic<bool> logged{false};
    if (!logged.exchange(true)) {
        Wh_Log(L"First dialog caught: %p", dialog);
    }
}

// A page of an Aero wizard is starting up. The wizard frame around it
// (NativeHWNDHost + DirectUI) isn't a dialog, so our DefDlgProc hook never
// sees it: take it over now, the first time one of its pages initializes.
// Its DirectUI surface loaded light theme data at creation, so after we
// subclass it we make it reload (WM_THEMECHANGED) inside our dark context.
void AdoptWizardFrame(HWND page) {
    HWND root = GetAncestor(page, GA_ROOT);
    if (!root || root == page || !IsClass(root, L"NativeHWNDHost") ||
        HasProp(root, kPropDialog)) {
        return;
    }
    WatchShields(root, true);
    ApplyToDialogTree(root, true);
    // The frame window itself paints parts of the wizard too.
    SetSubclass(root, SurfaceSubclassProc, true);
    for (HWND child = GetWindow(root, GW_CHILD); child; child = GetWindow(child, GW_HWNDNEXT)) {
        if (IsClass(child, L"DirectUIHWND")) {
            SendMessageW(child, WM_THEMECHANGED, 0, 0);
            RedrawWindow(child, nullptr, nullptr,
                         RDW_INVALIDATE | RDW_ERASE | RDW_ALLCHILDREN | RDW_FRAME);
        }
    }
}

void InstOnDialogInit(HWND dialog, bool beforeOriginal);  // installer redesign (namespace Inst)
void InstOnDialogPaint(HWND dialog);

LRESULT OnInitDialog(DefDlgProc_t original, HWND dialog, WPARAM wParam, LPARAM lParam) {
    if (g_instProcess) {
        InstOnDialogInit(dialog, true);
    }
    bool eligible = IsEligibleDialog(dialog);
    if (eligible) {
        // Mark BEFORE calling the original: the dialog's own init code may
        // create child dialogs (property pages) that check their root.
        SetFlagProp(dialog, kPropDialog, true);
        EnsureDrawing();
        LogFirstDialogOnce(dialog);
        if (IsTopLevel(dialog)) {
            // Cheap way to never be out of date, even if the theme changed
            // while no dialog was open to receive WM_SETTINGCHANGE.
            RefreshDarkState();
        }
    }

    bool darkInit = eligible && g_isDark;
    if (darkInit) {
        AdoptWizardFrame(dialog);
        WatchShields(dialog, true);
        t_darkInitDepth++;
    }
    LRESULT result = original(dialog, WM_INITDIALOG, wParam, lParam);
    if (darkInit) {
        t_darkInitDepth--;
    }

    // The dialog proc may have destroyed the window during init.
    if (eligible && g_isDark && IsWindow(dialog)) {
        ApplyToDialogTree(dialog, true);
    }
    if (g_instProcess) {
        InstOnDialogInit(dialog, false);
    }
    return result;
}

LRESULT OnCtlColor(UINT msg, HDC hdc, HWND control) {
    switch (msg) {
        case WM_CTLCOLORDLG:
            return reinterpret_cast<LRESULT>(g_dialogBrush);

        case WM_CTLCOLOREDIT:
        case WM_CTLCOLORLISTBOX:
            SetTextColor(hdc, kText);
            SetBkColor(hdc, kControlBg);
            return reinterpret_cast<LRESULT>(g_controlBrush);

        default:  // WM_CTLCOLORSTATIC, WM_CTLCOLORBTN
            SetTextColor(hdc, kText);
            if (control && (GetWindowLongPtrW(control, GWL_EXSTYLE) & WS_EX_TRANSPARENT)) {
                // A see-through label (System Information's Find bar): no
                // background of its own, whatever the parent painted shows.
                SetBkMode(hdc, TRANSPARENT);
                return reinterpret_cast<LRESULT>(GetStockObject(NULL_BRUSH));
            }
            SetBkColor(hdc, kDialogBg);
            return reinterpret_cast<LRESULT>(g_dialogBrush);
    }
}

// A toolbar that sends its parent NM_CUSTOMDRAW / CDDS_PREERASE, outside
// Explorer's own chrome (which Windows already draws dark).
bool IsCustomEraseToolbar(HWND hwnd) {
    wchar_t className[32] = L"";
    GetClassNameW(hwnd, className, ARRAYSIZE(className));
    return _wcsicmp(className, TOOLBARCLASSNAMEW) == 0 &&
           (GetWindowLongW(hwnd, GWL_STYLE) & TBSTYLE_CUSTOMERASE) &&
           !IsInsideExplorerChrome(hwnd);
}

// Every push button of the whole dialog (pages included) repaints: their
// default look follows the dialog's default ID.
BOOL CALLBACK RepaintPushButtonProc(HWND child, LPARAM) {
    if (IsClass(child, WC_BUTTONW) && IsWindowVisible(child)) {
        LONG_PTR type = ButtonType(child);
        if (type == BS_PUSHBUTTON || type == BS_DEFPUSHBUTTON || type == BS_SPLITBUTTON ||
            type == BS_DEFSPLITBUTTON) {
            InvalidateRect(child, nullptr, FALSE);
        }
    }
    return TRUE;
}

void RepaintPushButtons(HWND dialog) {
    HWND root = GetAncestor(dialog, GA_ROOT);
    EnumChildWindows(root ? root : dialog, RepaintPushButtonProc, 0);
}

LRESULT HandleDialogMessage(DefDlgProc_t original, HWND dialog, UINT msg, WPARAM wParam,
                            LPARAM lParam) {
    // Our private message, sent from Windhawk's thread so that the work runs
    // on the dialog's own thread. Handled even when inactive (needed to revert).
    if (msg == g_refreshMsg && g_refreshMsg != 0) {
        ApplyToDialogTree(dialog, wParam != 0);
        return kRefreshHandled;
    }

    // Fast path: mod disabled -> behave exactly like the original.
    if (!g_active) {
        return original(dialog, msg, wParam, lParam);
    }
    if (g_instProcess && msg == WM_PAINT) {
        InstOnDialogPaint(dialog);  // an installer window we missed at WM_INITDIALOG
    }

    switch (msg) {
        case WM_INITDIALOG:
            return OnInitDialog(original, dialog, wParam, lParam);

        case kUahDrawMenu:
        case kUahDrawMenuItem:
            // Dialogs with a menu bar (rare, but they exist).
            if (ShouldPaintDark(dialog) && HasProp(dialog, kPropDark)) {
                LRESULT result;
                if (HandleMenuBarMessage(dialog, msg, lParam, &result)) {
                    return result;
                }
            }
            break;

        case WM_NCPAINT:
        case WM_NCACTIVATE:
            if (ShouldPaintDark(dialog) && HasProp(dialog, kPropDark) && GetMenu(dialog)) {
                LRESULT result = original(dialog, msg, wParam, lParam);
                PaintMenuBarLine(dialog);
                return result;
            }
            break;

        case WM_CTLCOLORDLG:
        case WM_CTLCOLORSTATIC:
        case WM_CTLCOLORBTN:
        case WM_CTLCOLOREDIT:
        case WM_CTLCOLORLISTBOX:
            if (ShouldPaintDark(dialog)) {
                return OnCtlColor(msg, reinterpret_cast<HDC>(wParam), reinterpret_cast<HWND>(lParam));
            }
            break;

        case WM_ERASEBKGND:
            // Paint the background ourselves instead of letting the dialog do
            // it. Some dialogs (Run box, property pages with a "themed
            // texture") paint their own light background and never ask for
            // WM_CTLCOLORDLG. Tradeoff: a dialog that draws a picture in its
            // background loses it - see NOTES.md.
            if (ShouldPaintDark(dialog)) {
                RECT rc;
                GetClientRect(dialog, &rc);
                FillRect(reinterpret_cast<HDC>(wParam), &rc, g_dialogBrush);
                return 1;
            }
            break;

        case WM_PAINT:
        case WM_PRINTCLIENT:
            // Let the dialog paint normally, but with system colors swapped
            // to dark ones while it does (see DarkSysColor).
            if (ShouldPaintDark(dialog)) {
                if (PaintLogAllowed()) {
                    Wh_Log(L"[paint] dark dialog %p msg=%s", dialog,
                           msg == WM_PAINT ? L"WM_PAINT" : L"WM_PRINTCLIENT");
                }
                t_darkPaintDepth++;
                LRESULT result = original(dialog, msg, wParam, lParam);
                t_darkPaintDepth--;
                return result;
            }
            break;

        case WM_NOTIFY: {
            // Toolbars that ask their parent to erase them (the old Open
            // dialog's Places bar): the dialog says "do it yourself" and the
            // toolbar then paints a light fill. Erase dark ourselves and give
            // the buttons light text.
            auto* hdr = reinterpret_cast<NMHDR*>(lParam);
            if (hdr && hdr->code == NM_CUSTOMDRAW && ShouldPaintDark(dialog) &&
                IsCustomEraseToolbar(hdr->hwndFrom)) {
                LRESULT result = original(dialog, msg, wParam, lParam);
                if (result != 0) {
                    return result;  // The dialog draws this toolbar itself.
                }
                auto* draw = reinterpret_cast<NMTBCUSTOMDRAW*>(lParam);
                switch (draw->nmcd.dwDrawStage) {
                    case CDDS_PREERASE: {
                        RECT client;
                        GetClientRect(hdr->hwndFrom, &client);
                        FillRect(draw->nmcd.hdc, &client, g_dialogBrush);
                        return CDRF_SKIPDEFAULT;
                    }
                    case CDDS_PREPAINT:
                        return CDRF_NOTIFYITEMDRAW;
                    case CDDS_ITEMPREPAINT:
                        draw->clrText = kText;
                        draw->clrBtnFace = kDialogBg;
                        draw->clrTextHighlight = kText;
                        draw->clrHighlightHotTrack = kListHot;
                        return CDRF_DODEFAULT | TBCDRF_USECDCOLORS;
                }
                return result;
            }
            // Other toolbars in dialogs (Remote Desktop's "Show Options"):
            // the theme draws their text dark. Light text, same layout.
            if (hdr && hdr->code == NM_CUSTOMDRAW && ShouldPaintDark(dialog) &&
                IsClass(hdr->hwndFrom, TOOLBARCLASSNAMEW) &&
                !IsInsideExplorerChrome(hdr->hwndFrom)) {
                LRESULT result = original(dialog, msg, wParam, lParam);
                auto* draw = reinterpret_cast<NMTBCUSTOMDRAW*>(lParam);
                if (result & CDRF_SKIPDEFAULT) {
                    return result;  // The dialog draws this toolbar itself.
                }
                if (draw->nmcd.dwDrawStage == CDDS_PREPAINT) {
                    return result | CDRF_NOTIFYITEMDRAW;
                }
                if (draw->nmcd.dwDrawStage == CDDS_ITEMPREPAINT) {
                    draw->clrText = kText;
                    draw->clrTextHighlight = kText;
                    return result | TBCDRF_USECDCOLORS;
                }
                return result;
            }
            break;
        }

        case WM_DRAWITEM:
            // Owner-drawn items (Font picker lists, color combos): dark
            // background, light text, accent highlight. See DarkSysColor.
            if (ShouldPaintDark(dialog)) {
                t_darkDrawItemDepth++;
                LRESULT result = original(dialog, msg, wParam, lParam);
                t_darkDrawItemDepth--;
                return result;
            }
            break;

        case DM_SETDEFID: {
            // Which button looks like the default one is read from the
            // dialog's default ID (ShownAsDefault). Windows changes that ID
            // without telling a button that already has the default style
            // (a property sheet page activated: Date and Time's "Change
            // settings..."), so the button kept its old look until the mouse
            // passed over it, and then "stayed hot" (BUG 7). Repaint them all.
            LRESULT result = original(dialog, msg, wParam, lParam);
            if (ShouldPaintDark(dialog)) {
                RepaintPushButtons(dialog);
            }
            return result;
        }

        // WM_SHOWWINDOW and WM_SETTINGCHANGE: handled in WrapDialogMessage,
        // before Windows' code runs.

        case WM_NCDESTROY:
            // Window is going away: clean our tags off it.
            RemovePropW(dialog, kPropDialog);
            RemovePropW(dialog, kPropDark);
            break;
    }

    return original(dialog, msg, wParam, lParam);
}

// ===========================================================================
// Hooks
// ===========================================================================

DefDlgProc_t DefDlgProcW_Original = nullptr;
DefDlgProc_t DefDlgProcA_Original = nullptr;

// Decides, before Windows' DefDlgProc runs, whether a message needs our code
// AROUND that call. Everything else is passed on with a tail jump, so no
// frame of ours stays on the stack: a dialog procedure can run a modal loop
// inside almost any message (a button opens a sub-dialog, a device change
// shows a notice), and if the mod was unloaded in the meantime, the return
// into our code crashed the program when the loop ended (Color Management,
// 2026-11-14). What used to run after DefDlgProc for WM_SHOWWINDOW and
// WM_SETTINGCHANGE runs before it now. The messages still wrapped are paint
// and colour requests, which don't open dialogs, and WM_INITDIALOG, whose
// rare modal box is covered at unload (KeepLoadedWhileInUse).
bool WrapDialogMessage(HWND dialog, UINT msg, WPARAM wParam, LPARAM lParam) {
    if (msg == g_refreshMsg && g_refreshMsg != 0) {
        return true;
    }
    if (!g_active) {
        return false;
    }
    switch (msg) {
        case WM_SHOWWINDOW:
            // Dialog is about to appear. Its own code may have changed the
            // title bar after WM_INITDIALOG, so apply ours once more.
            if (wParam && IsTopLevel(dialog) && HasProp(dialog, kPropDark)) {
                ApplyTitleBar(dialog, true);
            }
            return false;

        case WM_SETTINGCHANGE:
        case WM_DWMCOLORIZATIONCOLORCHANGED:
            // Sent to top-level windows when the user flips dark/light mode
            // or changes the accent color (and for lots of other settings -
            // so we just re-check). This is what makes the mod follow the
            // Windows accent color live.
            if (IsTopLevel(dialog) && HasProp(dialog, kPropDialog)) {
                RefreshDarkState();  // also re-reads the accent color
                if (HasProp(dialog, kPropDark) != g_isDark.load()) {
                    ApplyToDialogTree(dialog, true);
                } else if (g_isDark) {
                    // Repaint everything with the (possibly new) accent.
                    RedrawWindow(dialog, nullptr, nullptr,
                                 RDW_INVALIDATE | RDW_ERASE | RDW_FRAME | RDW_ALLCHILDREN);
                }
            }
            return false;

        case WM_NOTIFY: {
            auto* hdr = reinterpret_cast<const NMHDR*>(lParam);
            return hdr && hdr->code == NM_CUSTOMDRAW;
        }

        case WM_INITDIALOG:
        case kUahDrawMenu:
        case kUahDrawMenuItem:
        case WM_NCPAINT:
        case WM_NCACTIVATE:
        case WM_CTLCOLORDLG:
        case WM_CTLCOLORSTATIC:
        case WM_CTLCOLORBTN:
        case WM_CTLCOLOREDIT:
        case WM_CTLCOLORLISTBOX:
        case WM_ERASEBKGND:
        case WM_PAINT:
        case WM_PRINTCLIENT:
        case WM_DRAWITEM:
        case WM_NCDESTROY:
        case DM_SETDEFID:
            return true;
    }
    return false;
}

LRESULT WINAPI DefDlgProcW_Hook(HWND dialog, UINT msg, WPARAM wParam, LPARAM lParam) {
    if (WrapDialogMessage(dialog, msg, wParam, lParam)) {
        return HandleDialogMessage(DefDlgProcW_Original, dialog, msg, wParam, lParam);
    }
    [[clang::musttail]] return DefDlgProcW_Original(dialog, msg, wParam, lParam);
}

LRESULT WINAPI DefDlgProcA_Hook(HWND dialog, UINT msg, WPARAM wParam, LPARAM lParam) {
    if (WrapDialogMessage(dialog, msg, wParam, lParam)) {
        return HandleDialogMessage(DefDlgProcA_Original, dialog, msg, wParam, lParam);
    }
    [[clang::musttail]] return DefDlgProcA_Original(dialog, msg, wParam, lParam);
}

// These three get called a LOT by everything in the process, so the first
// check is the cheap thread_local counter: zero = not painting a dark dialog.

using GetSysColor_t = DWORD(WINAPI*)(int);
using GetSysColorBrush_t = HBRUSH(WINAPI*)(int);
using FillRect_t = int(WINAPI*)(HDC, const RECT*, HBRUSH);

GetSysColor_t GetSysColor_Original = nullptr;
GetSysColorBrush_t GetSysColorBrush_Original = nullptr;
FillRect_t FillRect_Original = nullptr;

// Selected text inside our dark edits: accent tint instead of harsh blue.
bool EditSelectionColor(int index, COLORREF* color) {
    if ((t_darkEditDepth <= 0 && t_darkDrawItemDepth <= 0) || !g_isDark) {
        return false;
    }
    if (index == COLOR_HIGHLIGHT) {
        *color = SelectionColor();
        return true;
    }
    if (index == COLOR_HIGHLIGHTTEXT) {
        *color = kText;
        return true;
    }
    return false;
}

DWORD WINAPI GetSysColor_Hook(int index) {
    if (t_themeTextDepth > 0) {
        return GetSysColor_Original(index);
    }
    COLORREF color;
    HBRUSH brush;
    if ((t_darkPaintDepth > 0 || t_darkSurfaceDepth > 0 || t_darkDrawItemDepth > 0) && g_isDark && DarkSysColor(index, &color, &brush)) {
        return color;
    }
    if (EditSelectionColor(index, &color)) {
        return color;
    }
    return GetSysColor_Original(index);
}

HBRUSH WINAPI GetSysColorBrush_Hook(int index) {
    if (t_themeTextDepth > 0) {
        return GetSysColorBrush_Original(index);
    }
    COLORREF color;
    HBRUSH brush;
    if ((t_darkPaintDepth > 0 || t_darkSurfaceDepth > 0 || t_darkDrawItemDepth > 0) && g_isDark &&
        DarkSysColor(index, &color, &brush) && brush) {
        return brush;
    }
    if ((t_darkEditDepth > 0 || t_darkDrawItemDepth > 0) && g_isDark && index == COLOR_HIGHLIGHT) {
        if (HBRUSH selection = CurrentSelectionBrush()) {
            return selection;
        }
    }
    return GetSysColorBrush_Original(index);
}

// --- Color helpers ---------------------------------------------------------

// The real system color, even while our GetSysColor hook is swapping colors.
COLORREF RealSysColor(int index) {
    return GetSysColor_Original ? GetSysColor_Original(index) : GetSysColor(index);
}

// "Is this a light color?" using perceived brightness (green counts most).
bool IsLightColor(COLORREF color) {
    int brightness =
        (GetRValue(color) * 299 + GetGValue(color) * 587 + GetBValue(color) * 114) / 1000;
    return brightness > 160;
}

// Dark replacement for a light color: button-face gray -> control bg,
// anything else light (white) -> dialog bg.
COLORREF DarkColorFor(COLORREF color) {
    return color == RealSysColor(COLOR_BTNFACE) ? kControlBg : kDialogBg;
}

// Defined with the theme hooks further down.
bool IsTrackedTheme(HTHEME theme);
bool IsOrphanTheme(HTHEME theme);  // with the theme open hooks
bool IsStandaloneWizardTheme(HTHEME theme);
bool IsPageTheme(HTHEME theme);
bool FindTrackedTheme(HTHEME theme, std::wstring* className);
bool DcInDarkDialog(HDC hdc);
HRESULT RealThemeColor(HTHEME theme, int part, int state, int prop, COLORREF* color);

HBRUSH DarkBrushFor(COLORREF color) {
    return color == RealSysColor(COLOR_BTNFACE) ? g_controlBrush : g_dialogBrush;
}

// Swap a light brush for a dark one. Handles both brush forms FillRect takes:
// "(HBRUSH)(COLOR_xxx + 1)" (old Win32 shortcut) and real brushes. Real ones
// cover dialogs that made a white brush once in WM_INITDIALOG and reuse it.
HBRUSH DarkenBrush(HBRUSH brush) {
    auto value = reinterpret_cast<UINT_PTR>(brush);
    if (value > 0 && value <= COLOR_MENUBAR + 1) {
        COLORREF color;
        HBRUSH darkBrush;
        if (DarkSysColor(static_cast<int>(value - 1), &color, &darkBrush) && darkBrush) {
            return darkBrush;
        }
        return brush;
    }

    LOGBRUSH info;
    if (GetObjectW(brush, sizeof(info), &info) == sizeof(info) && info.lbStyle == BS_SOLID) {
        if (PaintLogAllowed()) {
            Wh_Log(L"[paint] brush color %06X", info.lbColor);
        }
        // Only neutral light fills (white / light gray backgrounds). Colored
        // fills are content: the Color picker's swatches, color bars.
        int r = GetRValue(info.lbColor), g = GetGValue(info.lbColor),
            b = GetBValue(info.lbColor);
        bool neutral = std::max({r, g, b}) - std::min({r, g, b}) < 40;
        if (IsLightColor(info.lbColor) && neutral) {
            return DarkBrushFor(info.lbColor);
        }
    }
    return brush;
}

// Owner-drawn items: some dialogs (the Font picker) made a brush from the
// classic blue highlight color once, at startup. Swap it for our selection.
HBRUSH SelectionBrushFor(HBRUSH brush) {
    LOGBRUSH info;
    if (GetObjectW(brush, sizeof(info), &info) == sizeof(info) && info.lbStyle == BS_SOLID &&
        info.lbColor == RealSysColor(COLOR_HIGHLIGHT)) {
        if (HBRUSH selection = CurrentSelectionBrush()) {
            return selection;
        }
    }
    return brush;
}

bool PaintScrollCorner(HDC hdc, const RECT* rect);  // with the scroll bars


int WINAPI FillRect_Hook(HDC hdc, const RECT* rect, HBRUSH brush) {
            if (t_themeTextDepth > 0) {
        return FillRect_Original(hdc, rect, brush);
    }
    if (IsSilencedDc(hdc)) {
        return 1;
    }
    if (t_instList && brush && rect) {
        COLORREF color = 0, mapped = 0;
        bool known = false;
        if (reinterpret_cast<UINT_PTR>(brush) <= COLOR_MENUBAR + 1) {
            color = GetSysColor_Original(static_cast<int>(reinterpret_cast<UINT_PTR>(brush)) - 1);
            known = true;
        } else {
            LOGBRUSH lb{};
            if (GetObjectW(brush, sizeof(lb), &lb) == sizeof(lb) && lb.lbStyle == BS_SOLID) {
                color = lb.lbColor;
                known = true;
            }
        }
        if (known && InstListColor(color & 0xFFFFFF, true, &mapped)) {
            HBRUSH solid = CreateSolidBrush(mapped);
            int result = FillRect_Original(hdc, rect, solid);
            DeleteObject(solid);
            return result;
        }
    }
    if (rect && PaintScrollCorner(hdc, rect)) {
        return 1;
    }
    // Small squares are content (the Color picker's white swatch), not
    // backgrounds: only real brushes of bigger areas are darkened.
    bool small = rect && rect->right - rect->left <= 24 && rect->bottom - rect->top <= 24 &&
                 reinterpret_cast<UINT_PTR>(brush) > COLOR_MENUBAR + 1;
    if (t_darkPaintDepth > 0 && g_isDark && brush && !small) {
        brush = DarkenBrush(brush);
    }
    if (t_darkDrawItemDepth > 0 && g_isDark && brush) {
        if (reinterpret_cast<UINT_PTR>(brush) == COLOR_HIGHLIGHT + 1) {
            // "(HBRUSH)(COLOR_HIGHLIGHT + 1)": the Font picker's Style list.
            if (CurrentSelectionBrush()) {
                brush = CurrentSelectionBrush();
            }
        } else {
            brush = DarkenBrush(SelectionBrushFor(brush));
        }
    }
    return FillRect_Original(hdc, rect, brush);
}

// PatBlt fills a rectangle with whatever brush is currently selected into the
// DC (PATCOPY). Another common way to paint a background without FillRect.
using PatBlt_t = BOOL(WINAPI*)(HDC, int, int, int, int, DWORD);
PatBlt_t PatBlt_Original = nullptr;

BOOL WINAPI PatBlt_Hook(HDC hdc, int x, int y, int width, int height, DWORD rop) {
            if (t_themeTextDepth > 0) {
        return PatBlt_Original(hdc, x, y, width, height, rop);
    }
    if (IsSilencedDc(hdc)) {
        return TRUE;
    }
    if (t_darkPaintDepth > 0 && g_isDark && rop == PATCOPY) {
        auto current = static_cast<HBRUSH>(GetCurrentObject(hdc, OBJ_BRUSH));
        HBRUSH dark = current ? DarkenBrush(current) : nullptr;
        if (dark && dark != current) {
            // Swap the brush just for this call, then put the original back.
            HGDIOBJ previous = SelectObject(hdc, dark);
            BOOL result = PatBlt_Original(hdc, x, y, width, height, rop);
            SelectObject(hdc, previous);
            return result;
        }
    }
    return PatBlt_Original(hdc, x, y, width, height, rop);
}

// Rectangle fills with the DC's current brush (the old Open dialog paints its
// Places bar this way). Same treatment as PatBlt.
using Rectangle_t = BOOL(WINAPI*)(HDC, int, int, int, int);
Rectangle_t Rectangle_Original = nullptr;

// A light neutral pen (Volume Mixer outlines its level line with one):
// a soft gray pen of the same width instead. Null if the pen is fine.
HPEN DarkPenFor(HDC hdc) {
    auto pen = static_cast<HPEN>(GetCurrentObject(hdc, OBJ_PEN));
    LOGPEN info;
    if (!pen || GetObjectW(pen, sizeof(info), &info) != sizeof(info) ||
        info.lopnStyle != PS_SOLID) {
        return nullptr;
    }
    int r = GetRValue(info.lopnColor), g = GetGValue(info.lopnColor),
        b = GetBValue(info.lopnColor);
    if (!IsLightColor(info.lopnColor) || std::max({r, g, b}) - std::min({r, g, b}) >= 40) {
        return nullptr;
    }
    auto& pens = g_gdiCache.pens;  // by width, freed on unload
    std::lock_guard<std::mutex> guard(g_gdiCache.lock);
    for (auto& entry : pens) {
        if (entry.first == info.lopnWidth.x) {
            return entry.second;
        }
    }
    HPEN dark = CreatePen(PS_SOLID, info.lopnWidth.x, kTickColor);
    pens.emplace_back(info.lopnWidth.x, dark);
    return dark;
}

BOOL WINAPI Rectangle_Hook(HDC hdc, int left, int top, int right, int bottom) {
    if (t_themeTextDepth > 0) {
        return Rectangle_Original(hdc, left, top, right, bottom);
    }
    if (IsSilencedDc(hdc)) {
        return TRUE;
    }
    if (t_darkPaintDepth > 0 && g_isDark) {
        auto current = static_cast<HBRUSH>(GetCurrentObject(hdc, OBJ_BRUSH));
        HBRUSH dark = current ? DarkenBrush(current) : nullptr;
        HPEN darkPen = DarkPenFor(hdc);
        if ((dark && dark != current) || darkPen) {
            // Thin bars (a 2px line drawn as a rectangle) stay visible as a
            // soft gray line instead of disappearing into the background.
            bool thin = std::abs(bottom - top) <= 3 || std::abs(right - left) <= 3;
            if (thin && dark && dark != current) {
                dark = CachedSolidBrush(kTickColor);
            }
            HGDIOBJ previousBrush = dark && dark != current ? SelectObject(hdc, dark) : nullptr;
            HGDIOBJ previousPen = darkPen ? SelectObject(hdc, darkPen) : nullptr;
            BOOL result = Rectangle_Original(hdc, left, top, right, bottom);
            if (previousPen) SelectObject(hdc, previousPen);
            if (previousBrush) SelectObject(hdc, previousBrush);
            return result;
        }
    }
    return Rectangle_Original(hdc, left, top, right, bottom);
}

// Light frames inside a dark list or tree paint: the themed tree of System
// Information frames its focused selection with two light FrameRects (2 px,
// #E0E0E0) on top of the pill. The pill already shows the selection.
using FrameRect_t = int(WINAPI*)(HDC, const RECT*, HBRUSH);
FrameRect_t FrameRect_Original = nullptr;

int WINAPI FrameRect_Hook(HDC hdc, const RECT* rect, HBRUSH brush) {
    if (t_listPaintDepth > 0 && g_isDark && t_themeTextDepth <= 0 && brush) {
        LOGBRUSH info = {};
        if (GetObjectW(brush, sizeof(info), &info) == sizeof(info) && info.lbStyle == BS_SOLID &&
            IsLightColor(info.lbColor)) {
            return 1;
        }
    }
    return FrameRect_Original(hdc, rect, brush);
}

// Classic 3D edges (DrawEdge) in dark windows: Windows draws them with the
// real white / light-gray system colors, so Volume Mixer's frames showed
// white lines and corner ticks. A soft single gray line instead.
using DrawEdge_t = BOOL(WINAPI*)(HDC, LPRECT, UINT, UINT);
DrawEdge_t DrawEdge_Original = nullptr;

BOOL WINAPI DrawEdge_Hook(HDC hdc, LPRECT rect, UINT edge, UINT flags) {
    if (t_themeTextDepth > 0) {
        return DrawEdge_Original(hdc, rect, edge, flags);
    }
    if (IsSilencedDc(hdc)) {
        return TRUE;
    }
    if (t_darkPaintDepth <= 0 || !g_isDark || !rect || (flags & (BF_DIAGONAL | BF_MONO))) {
        return DrawEdge_Original(hdc, rect, edge, flags);
    }
    if (PaintLogAllowed()) {
        Wh_Log(L"[paint] DrawEdge %d,%d-%d,%d edge=%X flags=%X", rect->left, rect->top,
               rect->right, rect->bottom, edge, flags);
    }
    RECT r = *rect;
    HBRUSH line = CachedSolidBrush(RGB(58, 58, 62));
    // Raised/sunken two-pixel edges are as wide as the original, so the
    // content inside lands where it always did.
    int width = ((edge & BDR_OUTER) && (edge & BDR_INNER)) ? 2 : 1;
    if (flags & BF_LEFT) {
        RECT side = {r.left, r.top, r.left + 1, r.bottom};
        FillRect_Original(hdc, &side, line);
    }
    if (flags & BF_TOP) {
        RECT side = {r.left, r.top, r.right, r.top + 1};
        FillRect_Original(hdc, &side, line);
    }
    if (flags & BF_RIGHT) {
        RECT side = {r.right - 1, r.top, r.right, r.bottom};
        FillRect_Original(hdc, &side, line);
    }
    if (flags & BF_BOTTOM) {
        RECT side = {r.left, r.bottom - 1, r.right, r.bottom};
        FillRect_Original(hdc, &side, line);
    }
    RECT inner = r;
    if (flags & BF_LEFT) inner.left += width;
    if (flags & BF_TOP) inner.top += width;
    if (flags & BF_RIGHT) inner.right -= width;
    if (flags & BF_BOTTOM) inner.bottom -= width;
    if (width == 2) {
        // The second pixel row: the background, so it reads as one line.
        HBRUSH back = (flags & BF_MIDDLE) ? g_controlBrush : g_dialogBrush;
        RECT ring[4] = {{r.left + 1, r.top + 1, inner.left, r.bottom - 1},
                        {r.left + 1, r.top + 1, r.right - 1, inner.top},
                        {inner.right, r.top + 1, r.right - 1, r.bottom - 1},
                        {r.left + 1, inner.bottom, r.right - 1, r.bottom - 1}};
        for (int i = 0; i < 4; i++) {
            if (((i == 0 && (flags & BF_LEFT)) || (i == 1 && (flags & BF_TOP)) ||
                 (i == 2 && (flags & BF_RIGHT)) || (i == 3 && (flags & BF_BOTTOM))) &&
                ring[i].right > ring[i].left && ring[i].bottom > ring[i].top) {
                FillRect_Original(hdc, &ring[i], back);
            }
        }
    }
    if (flags & BF_MIDDLE) {
        FillRect_Original(hdc, &inner, g_controlBrush);
    }
    if (flags & BF_ADJUST) {
        *rect = inner;
    }
    return TRUE;
}

// ExtTextOut with ETO_OPAQUE fills its rectangle with the DC's background
// color. Old trick for fast solid fills (often with no text at all).
using ExtTextOutW_t = BOOL(WINAPI*)(HDC, int, int, UINT, const RECT*, LPCWSTR, UINT,
                                    const INT*);
ExtTextOutW_t ExtTextOutW_Original = nullptr;

BOOL WINAPI ExtTextOutW_Hook(HDC hdc, int x, int y, UINT options, const RECT* rect,
                             LPCWSTR text, UINT count, const INT* dx) {
            if (t_themeTextDepth > 0) {
        return ExtTextOutW_Original(hdc, x, y, options, rect, text, count, dx);
    }
    if (IsSilencedDc(hdc)) {
        return TRUE;
    }
    if (t_instList) {
        COLORREF mapped = 0;
        if ((options & ETO_OPAQUE) && InstListColor(GetBkColor(hdc) & 0xFFFFFF, true, &mapped)) {
            SetBkColor(hdc, mapped);
        }
        COLORREF ink = GetTextColor(hdc) & 0xFFFFFF;
        if (InstListColor(ink, false, &mapped)) {
            SetTextColor(hdc, mapped);
        }
    }
    // Selected text in one of our dark edit boxes: comctl32 keeps the
    // system's blue highlight in a process-wide cache (no GetSysColor call
    // to catch), but it draws the selection as opaque text in that blue.
    // Only that exact blue changes, only while our edit is at work.
    if (t_darkEditDepth > 0 && g_isDark &&
        ((options & ETO_OPAQUE) || GetBkMode(hdc) == OPAQUE)) {
        COLORREF background = GetBkColor(hdc);
        if (background == RealSysColor(COLOR_HIGHLIGHT)) {
            COLORREF textColor = GetTextColor(hdc);
            SetBkColor(hdc, SelectionColor());
            SetTextColor(hdc, kText);
            BOOL result = ExtTextOutW_Original(hdc, x, y, options, rect, text, count, dx);
            SetBkColor(hdc, background);
            SetTextColor(hdc, textColor);
            return result;
        }
    }
    // The label of the selected item of a dark list or tree, drawn opaque in
    // the system's highlight blue (System Information's tree, when it has the
    // focus): our pill is already behind it, so the label goes on top of it.
    if (t_listPaintDepth > 0 && g_isDark && GetBkColor(hdc) == RealSysColor(COLOR_HIGHLIGHT) &&
        ((options & ETO_OPAQUE) || GetBkMode(hdc) == OPAQUE)) {
        int mode = SetBkMode(hdc, TRANSPARENT);
        BOOL result = ExtTextOutW_Original(hdc, x, y, options & ~ETO_OPAQUE, rect, text, count, dx);
        SetBkMode(hdc, mode);
        return result;
    }
    if (t_darkDrawItemDepth > 0 && g_isDark && (options & ETO_OPAQUE) && rect) {
        // Owner-drawn item text with an opaque background: classic blue
        // highlight -> our selection color, white -> list background.
        COLORREF background = GetBkColor(hdc);
        COLORREF replacement = background == RealSysColor(COLOR_HIGHLIGHT) ? SelectionColor()
                               : IsLightColor(background)                   ? kControlBg
                                                                            : background;
        if (replacement != background) {
            SetBkColor(hdc, replacement);
            BOOL result = ExtTextOutW_Original(hdc, x, y, options, rect, text, count, dx);
            SetBkColor(hdc, background);
            return result;
        }
    }
    if (t_darkPaintDepth > 0 && g_isDark && (options & ETO_OPAQUE) && rect) {
        COLORREF background = GetBkColor(hdc);
        if (PaintLogAllowed()) {
            Wh_Log(L"[paint] ExtTextOutW opaque bk=%06X chars=%u", background, count);
        }
        if (IsLightColor(background)) {
            COLORREF dark =
                background == RealSysColor(COLOR_BTNFACE) ? kControlBg : kDialogBg;
            SetBkColor(hdc, dark);
            BOOL result = ExtTextOutW_Original(hdc, x, y, options, rect, text, count, dx);
            SetBkColor(hdc, background);
            return result;
        }
    }
    return ExtTextOutW_Original(hdc, x, y, options, rect, text, count, dx);
}

// BitBlt copies pixels from another DC (e.g. a pre-drawn bitmap). Log only
// for now: if the white comes from here we need a different trick.
bool IsPlainLightPicture(HDC source, int x, int y, int width, int height);  // below


bool BlitInvertedIfLight(HDC target, int x, int y, int width, int height, HDC source, int sx,
                         int sy, int sourceWidth, int sourceHeight, bool stretch);  // below

// Owner-drawn items with a tiny picture whose background was baked in with
// the real "window" / "highlight" system colors when the program started
// (Character Map's TrueType mark: a blue square on the selected row and in
// the field; white squares on every row where those colors are default).
// Pixels of exactly those two colors become see-through.
bool BlitKeyedSmallPicture(HDC target, int x, int y, int width, int height, HDC source, int sx,
                           int sy) {
    if (t_darkDrawItemDepth <= 0 || !g_isDark || !source || width <= 0 || height <= 0 ||
        width > 48 || height > 48) {
        return false;
    }
    COLORREF highlight = RealSysColor(COLOR_HIGHLIGHT);
    COLORREF window = RealSysColor(COLOR_WINDOW);
    COLORREF corner = GetPixel(source, sx, sy);
    if (corner == CLR_INVALID || (corner != highlight && corner != window)) {
        return false;
    }
    BITMAPINFO info = {};
    info.bmiHeader.biSize = sizeof(info.bmiHeader);
    info.bmiHeader.biWidth = width;
    info.bmiHeader.biHeight = -height;
    info.bmiHeader.biPlanes = 1;
    info.bmiHeader.biBitCount = 32;
    void* pictureBits = nullptr;
    void* backBits = nullptr;
    HBITMAP picture = CreateDIBSection(target, &info, DIB_RGB_COLORS, &pictureBits, nullptr, 0);
    HBITMAP back = CreateDIBSection(target, &info, DIB_RGB_COLORS, &backBits, nullptr, 0);
    HDC memory = CreateCompatibleDC(target);
    bool done = false;
    if (picture && back && memory && pictureBits && backBits) {
        HGDIOBJ old = SelectObject(memory, picture);
        BitBlt_Original(memory, 0, 0, width, height, source, sx, sy, SRCCOPY);
        SelectObject(memory, back);
        BitBlt_Original(memory, 0, 0, width, height, target, x, y, SRCCOPY);  // what's there
        GdiFlush();
        // DIB pixels are 0x00RRGGBB, COLORREF is 0x00BBGGRR.
        auto dib = [](COLORREF c) {
            return static_cast<DWORD>(GetRValue(c)) << 16 | static_cast<DWORD>(GetGValue(c)) << 8 |
                   GetBValue(c);
        };
        DWORD keyA = dib(highlight), keyB = dib(window);
        auto* src = static_cast<DWORD*>(pictureBits);
        auto* dst = static_cast<DWORD*>(backBits);
        for (int i = 0; i < width * height; i++) {
            DWORD pixel = src[i] & 0xFFFFFF;
            if (pixel != keyA && pixel != keyB) {
                dst[i] = src[i];
            }
        }
        done = BitBlt_Original(target, x, y, width, height, memory, 0, 0, SRCCOPY) != FALSE;
        SelectObject(memory, old);
    }
    if (memory) DeleteDC(memory);
    if (picture) DeleteObject(picture);
    if (back) DeleteObject(back);
    return done;
}

using StretchBlt_t = BOOL(WINAPI*)(HDC, int, int, int, int, HDC, int, int, int, int, DWORD);
StretchBlt_t StretchBlt_Original = nullptr;

// Installers' small header pictures (Inno Setup's WizardSmallImage: a
// product box on WHITE) showed as a white box on the dark header (Bilal's
// screenshots 05, 06, 08). In an installer's dark paint, a small picture whose
// four corners are white is drawn with its white taken out ("colour to
// alpha": white becomes transparent, anti-aliased edges keep their share of
// colour) over what is already there.
bool BlitWhiteMatted(HDC target, int x, int y, int width, int height, HDC source, int sx, int sy,
                     int sourceWidth, int sourceHeight) {
    if (!g_instProcess || t_darkPaintDepth <= 0 || !g_isDark || !source || width < 16 ||
        height < 16 || width > 256 || height > 256 || sourceWidth <= 0 || sourceHeight <= 0 ||
        sourceWidth > 1024 || sourceHeight > 1024) {
        return false;
    }
    const POINT corners[] = {{sx, sy}, {sx + sourceWidth - 1, sy}, {sx, sy + sourceHeight - 1},
                             {sx + sourceWidth - 1, sy + sourceHeight - 1}};
    for (const POINT& c : corners) {
        COLORREF color = GetPixel(source, c.x, c.y);
        if (color == CLR_INVALID || GetRValue(color) < 245 || GetGValue(color) < 245 ||
            GetBValue(color) < 245) {
            return false;
        }
    }
    BITMAPINFO info = {};
    info.bmiHeader.biSize = sizeof(info.bmiHeader);
    info.bmiHeader.biWidth = width;
    info.bmiHeader.biHeight = -height;
    info.bmiHeader.biPlanes = 1;
    info.bmiHeader.biBitCount = 32;
    void* pictureBits = nullptr;
    void* backBits = nullptr;
    HBITMAP picture = CreateDIBSection(target, &info, DIB_RGB_COLORS, &pictureBits, nullptr, 0);
    HBITMAP back = CreateDIBSection(target, &info, DIB_RGB_COLORS, &backBits, nullptr, 0);
    HDC memory = CreateCompatibleDC(target);
    HDC memoryBack = CreateCompatibleDC(target);
    bool done = false;
    if (picture && back && memory && memoryBack && pictureBits && backBits) {
        HGDIOBJ oldPicture = SelectObject(memory, picture);
        HGDIOBJ oldBack = SelectObject(memoryBack, back);
        SetStretchBltMode(memory, HALFTONE);
        StretchBlt_Original(memory, 0, 0, width, height, source, sx, sy, sourceWidth, sourceHeight,
                            SRCCOPY);
        BitBlt_Original(memoryBack, 0, 0, width, height, target, x, y, SRCCOPY);
        GdiFlush();
        auto* p = static_cast<DWORD*>(pictureBits);
        auto* b = static_cast<DWORD*>(backBits);
        // Mostly dark artwork (a logo with dark lettering, Proton VPN's app
        // list) would vanish on the dark backdrop: its lightness is flipped
        // (hue kept). Light artwork (a product box drawing) stays as it is.
        long long lumaSum = 0, weightSum = 0;
        for (int i = 0; i < width * height; i++) {
            int r = (p[i] >> 16) & 0xFF, g = (p[i] >> 8) & 0xFF, bl = p[i] & 0xFF;
            int alpha = 255 - std::min({r, g, bl});
            if (alpha > 64) {
                lumaSum += static_cast<long long>((r * 299 + g * 587 + bl * 114) / 1000) * alpha;
                weightSum += alpha;
            }
        }
        bool flip = weightSum > 0 && lumaSum / weightSum < 90;
        for (int i = 0; i < width * height; i++) {
            int c[3] = {static_cast<int>((p[i] >> 16) & 0xFF), static_cast<int>((p[i] >> 8) & 0xFF),
                        static_cast<int>(p[i] & 0xFF)};
            int bg[3] = {static_cast<int>((b[i] >> 16) & 0xFF), static_cast<int>((b[i] >> 8) & 0xFF),
                         static_cast<int>(b[i] & 0xFF)};
            // alpha = how far from white the most coloured channel is
            int alpha = 255 - std::min({c[0], c[1], c[2]});
            int colours[3];
            for (int k = 0; k < 3; k++) {
                // un-mix from white
                colours[k] = alpha > 0 ? std::clamp((c[k] - (255 - alpha)) * 255 / alpha, 0, 255) : 0;
            }
            if (flip) {
                int luma = (colours[0] * 299 + colours[1] * 587 + colours[2] * 114) / 1000;
                int shift = 235 - 2 * luma;
                for (int& colour : colours) {
                    colour = std::clamp(colour + shift, 0, 255);
                }
            }
            DWORD out = 0;
            for (int k = 0; k < 3; k++) {
                // over the backdrop
                int value = (colours[k] * alpha + bg[k] * (255 - alpha)) / 255;
                out |= static_cast<DWORD>(value) << (16 - 8 * k);
            }
            p[i] = out;
        }
        done = BitBlt_Original(target, x, y, width, height, memory, 0, 0, SRCCOPY) != FALSE;
        SelectObject(memory, oldPicture);
        SelectObject(memoryBack, oldBack);
    }
    if (memory) DeleteDC(memory);
    if (memoryBack) DeleteDC(memoryBack);
    if (picture) DeleteObject(picture);
    if (back) DeleteObject(back);
    return done;
}

// ---------------------------------------------------------------------------
// Installer side artwork (Round 5). A wizard page's tall picture (Inno's
// WizardImage, WiX theme images) is read by asking the page to paint into a
// scratch DC while t_artGrab is set: the blit hooks then copy the SOURCE
// pixels of the biggest tall picture blitted (its own resolution, none of our
// dark swaps) and pass every call on untouched. Installer processes only.
// ---------------------------------------------------------------------------
struct ArtGrab {
    std::vector<BYTE> bgra;  // top-down, 4 bytes per pixel as the source had them
    int w = 0, h = 0;
    RECT dst{};          // where it was drawn in the scratch DC
    bool alpha = false;  // the source had an alpha channel (premultiplied)
};
thread_local ArtGrab* t_artGrab = nullptr;

void GrabBlitSource(int x, int y, int width, int height, HDC source, int sx, int sy, int sw, int sh,
                    bool alphaBlend = false) {
    ArtGrab* grab = t_artGrab;
    if (!grab || !source) {
        return;
    }
    if (sw < 0) {
        sx += sw;
        sw = -sw;
    }
    if (sh < 0) {
        sy += sh;
        sh = -sh;
    }
    int dw = std::abs(width), dh = std::abs(height);
    // a side picture: tall and big enough (not a header logo or an icon)
    if (sw < 40 || sh < 90 || dh < 90 || sh * 10 < sw * 11 || dw * 10 < sw * 5 ||
        static_cast<long long>(sw) * sh <= static_cast<long long>(grab->w) * grab->h) {
        return;
    }
    BITMAPINFO bi{};
    bi.bmiHeader.biSize = sizeof(BITMAPINFOHEADER);
    bi.bmiHeader.biWidth = sw;
    bi.bmiHeader.biHeight = -sh;
    bi.bmiHeader.biPlanes = 1;
    bi.bmiHeader.biBitCount = 32;
    bi.bmiHeader.biCompression = BI_RGB;
    void* bits = nullptr;
    HBITMAP dib = CreateDIBSection(nullptr, &bi, DIB_RGB_COLORS, &bits, nullptr, 0);
    HDC memory = dib ? CreateCompatibleDC(nullptr) : nullptr;
    if (memory) {
        HGDIOBJ old = SelectObject(memory, dib);
        memset(bits, 0, static_cast<size_t>(sw) * sh * 4);
        if (BitBlt_Original(memory, 0, 0, sw, sh, source, sx, sy, SRCCOPY)) {
            GdiFlush();
            grab->bgra.assign(static_cast<BYTE*>(bits), static_cast<BYTE*>(bits) + static_cast<size_t>(sw) * sh * 4);
            grab->w = sw;
            grab->h = sh;
            grab->dst = {std::min(x, x + width), std::min(y, y + height), std::max(x, x + width),
                         std::max(y, y + height)};
            grab->alpha = false;
            for (size_t i = 3; alphaBlend && i < grab->bgra.size(); i += 4) {
                if (grab->bgra[i]) {
                    grab->alpha = true;
                    break;
                }
            }
        }
        SelectObject(memory, old);
        DeleteDC(memory);
    }
    if (dib) {
        DeleteObject(dib);
    }
}

using GdiAlphaBlend_t = BOOL(WINAPI*)(HDC, int, int, int, int, HDC, int, int, int, int, BLENDFUNCTION);
GdiAlphaBlend_t GdiAlphaBlend_Original = nullptr;

// Hooked in installer processes only, for the artwork grab (Inno draws a
// 32-bit WizardImage with AlphaBlend).
BOOL WINAPI GdiAlphaBlend_Hook(HDC hdc, int x, int y, int width, int height, HDC source, int sx, int sy,
                               int sourceWidth, int sourceHeight, BLENDFUNCTION blend) {
    if (t_artGrab) {
        GrabBlitSource(x, y, width, height, source, sx, sy, sourceWidth, sourceHeight,
                       (blend.AlphaFormat & AC_SRC_ALPHA) != 0);
    }
    return GdiAlphaBlend_Original(hdc, x, y, width, height, source, sx, sy, sourceWidth, sourceHeight, blend);
}

// Task dialogs of installers (real-world run: Inno's "Select Setup Install
// Mode", LocalSend): its configuration is kept for the dialog's init, so the
// redesign can show its texts and command links. Hooked in installer
// processes only; the call passes through unchanged.
using TaskDialogIndirect_t = HRESULT(WINAPI*)(const TASKDIALOGCONFIG*, int*, int*, BOOL*);
TaskDialogIndirect_t TaskDialogIndirect_Original = nullptr;
thread_local const TASKDIALOGCONFIG* t_taskConfig = nullptr;
HRESULT WINAPI TaskDialogIndirect_Hook(const TASKDIALOGCONFIG* config, int* button, int* radio, BOOL* verify) {
    const TASKDIALOGCONFIG* previous = t_taskConfig;
    t_taskConfig = config;
    HRESULT result = TaskDialogIndirect_Original(config, button, radio, verify);
    t_taskConfig = previous;
    return result;
}

BOOL WINAPI BitBlt_Hook(HDC hdc, int x, int y, int width, int height, HDC source, int sx,
                        int sy, DWORD rop) {
    if (t_artGrab) {
        GrabBlitSource(x, y, width, height, source, sx, sy, width, height);
        return BitBlt_Original(hdc, x, y, width, height, source, sx, sy, rop);
    }
        if (t_themeTextDepth > 0) {
        return BitBlt_Original(hdc, x, y, width, height, source, sx, sy, rop);
    }
    if (IsSilencedDc(hdc)) {
        return TRUE;
    }
    if (t_darkPaintDepth > 0 && g_isDark && PaintLogAllowed()) {
        Wh_Log(L"[paint] BitBlt %dx%d at %d,%d rop=%08X", width, height, x, y, rop);
    }
    // Control Panel link separators ("|" between links): a thin white
    // picture. Draw them as soft gray lines instead.
    if (t_darkPageDepth > 0 && t_darkPaintDepth > 0 && g_isDark && rop == SRCCOPY && source &&
        std::abs(width) <= 3 && std::abs(height) >= 6 &&
        IsLightColor(GetPixel(source, sx, sy + height / 2))) {
        HBRUSH separatorBrush = CachedSolidBrush(kTickColor);
        RECT line = {x, y, x + width, y + height};
        FillRect_Original(hdc, &line, separatorBrush);
        return TRUE;
    }
    // Other plain light pictures on a page (File History's empty drive
    // placeholder): a soft dark box instead of a white one.
    if (t_darkPageDepth > 0 && t_darkPaintDepth > 0 && g_isDark && rop == SRCCOPY && source &&
        std::abs(width) >= 8 && std::abs(height) >= 8 &&
        IsPlainLightPicture(source, sx, sy, width, height)) {
        RECT area = {std::min(x, x + width), std::min(y, y + height), std::max(x, x + width),
                     std::max(y, y + height)};
        FillRect_Original(hdc, &area, g_controlBrush);
        return TRUE;
    }
    if (rop == SRCCOPY && BlitWhiteMatted(hdc, x, y, width, height, source, sx, sy, width, height)) {
        return TRUE;
    }
    if (rop == SRCCOPY && BlitKeyedSmallPicture(hdc, x, y, width, height, source, sx, sy)) {
        return TRUE;
    }
    if (rop == SRCCOPY &&
        BlitInvertedIfLight(hdc, x, y, width, height, source, sx, sy, width, height, false)) {
        return TRUE;
    }
    return BitBlt_Original(hdc, x, y, width, height, source, sx, sy, rop);
}

// Control Panel pages paint their side pane and header by stretching a small
// white picture over the area. On a page, a plain light picture becomes the
// dark background instead (pictures with content, like icons, are kept).
bool IsPlainLightPicture(HDC source, int x, int y, int width, int height) {
    int left = std::min(x, x + width), right = std::max(x, x + width) - 1;
    int top = std::min(y, y + height), bottom = std::max(y, y + height) - 1;
    if (right < left || bottom < top) {
        return false;
    }
    // A 7 x 7 grid, edges included, every sample light and nearly without
    // colour. Five samples (corners + centre) took program icons on a light
    // tile for plain pictures: Programs and Features' details bar lost the
    // icon of 6 of 20 programs (CrystalDiskInfo, Everything, Git, Bun...),
    // a dark box instead (BUG 11).
    constexpr int kGrid = 7;
    for (int row = 0; row < kGrid; row++) {
        int sy = top + (bottom - top) * row / (kGrid - 1);
        for (int column = 0; column < kGrid; column++) {
            int sx = left + (right - left) * column / (kGrid - 1);
            COLORREF color = GetPixel(source, sx, sy);
            if (color == CLR_INVALID || !IsLightColor(color)) {
                return false;
            }
            int high = std::max({GetRValue(color), GetGValue(color), GetBValue(color)});
            int low = std::min({GetRValue(color), GetGValue(color), GetBValue(color)});
            if (high - low > 40) {
                return false;  // coloured: a picture with content
            }
        }
    }
    return true;  // all light: one color or a gradient panel (Ease of Access)
}


// A big, mostly light picture copied onto a dark dialog while it paints
// (Remote Desktop Connection's banner): copy it through InvertLightPicture.
bool InvertLightPicture(DWORD* pixels, int count);  // with the banners

bool BlitInvertedIfLight(HDC target, int x, int y, int width, int height, HDC source, int sx,
                         int sy, int sourceWidth, int sourceHeight, bool stretch) {
    if (t_darkPaintDepth <= 0 || t_darkPageDepth > 0 || !g_isDark || !source ||
        sourceWidth <= 0 || sourceHeight <= 0 || width <= 0 || height <= 0) {
        return false;
    }
    if (height <= 8 && width >= 64 && sourceHeight <= 8) {
        // A thin light band under a banner (Remote Desktop Connection: a
        // 5px light gradient, often stretched from a narrow picture): the
        // background with one soft line, like our separators.
        for (int row = 0; row < sourceHeight; row++) {
            for (int column : {0, sourceWidth / 2, sourceWidth - 1}) {
                COLORREF color = GetPixel(source, sx + column, sy + row);
                if (color == CLR_INVALID || !IsLightColor(color)) {
                    return false;
                }
            }
        }
        RECT band = {x, y, x + width, y + height};
        FillRect_Original(target, &band, g_dialogBrush);
        RECT line = {x, y + height / 2, x + width, y + height / 2 + 1};
        FillRect_Original(target, &line, CachedSolidBrush(RGB(58, 58, 62)));
        return true;
    }
    if (sourceWidth < 64) {
        return false;
    }
    if (sourceHeight < 24) {
        return false;
    }
    BITMAPINFO info = {};
    info.bmiHeader.biSize = sizeof(info.bmiHeader);
    info.bmiHeader.biWidth = sourceWidth;
    info.bmiHeader.biHeight = -sourceHeight;
    info.bmiHeader.biPlanes = 1;
    info.bmiHeader.biBitCount = 32;
    void* bits = nullptr;
    HBITMAP bitmap = CreateDIBSection(target, &info, DIB_RGB_COLORS, &bits, nullptr, 0);
    HDC memory = bitmap ? CreateCompatibleDC(target) : nullptr;
    bool done = false;
    if (memory && bits) {
        HGDIOBJ old = SelectObject(memory, bitmap);
        BitBlt_Original(memory, 0, 0, sourceWidth, sourceHeight, source, sx, sy, SRCCOPY);
        GdiFlush();
        if (InvertLightPicture(static_cast<DWORD*>(bits), sourceWidth * sourceHeight)) {
            done = stretch ? StretchBlt_Original(target, x, y, width, height, memory, 0, 0,
                                                 sourceWidth, sourceHeight, SRCCOPY)
                           : BitBlt_Original(target, x, y, width, height, memory, 0, 0, SRCCOPY);
        }
        SelectObject(memory, old);
    }
    if (memory) DeleteDC(memory);
    if (bitmap) DeleteObject(bitmap);
    return done;
}

BOOL WINAPI StretchBlt_Hook(HDC hdc, int x, int y, int width, int height, HDC source, int sx,
                            int sy, int sourceWidth, int sourceHeight, DWORD rop) {
    if (t_artGrab) {
        GrabBlitSource(x, y, width, height, source, sx, sy, sourceWidth, sourceHeight);
        return StretchBlt_Original(hdc, x, y, width, height, source, sx, sy, sourceWidth, sourceHeight, rop);
    }
    if (t_themeTextDepth > 0) {
        return StretchBlt_Original(hdc, x, y, width, height, source, sx, sy, sourceWidth, sourceHeight, rop);
    }
    if (IsSilencedDc(hdc)) {
        return TRUE;
    }
    if (t_darkPageDepth > 0 && t_darkPaintDepth > 0 && g_isDark && rop == SRCCOPY && source &&
        IsPlainLightPicture(source, sx, sy, sourceWidth, sourceHeight)) {
        RECT area = {std::min(x, x + width), std::min(y, y + height), std::max(x, x + width),
                     std::max(y, y + height)};
        FillRect_Original(hdc, &area, g_dialogBrush);
        return TRUE;
    }
    if (rop == SRCCOPY && BlitWhiteMatted(hdc, x, y, width, height, source, sx, sy, sourceWidth,
                                          sourceHeight)) {
        return TRUE;
    }
    if (rop == SRCCOPY && BlitInvertedIfLight(hdc, x, y, width, height, source, sx, sy,
                                              sourceWidth, sourceHeight, true)) {
        return TRUE;
    }
    return StretchBlt_Original(hdc, x, y, width, height, source, sx, sy, sourceWidth,
                               sourceHeight, rop);
}

// Pictures with a "transparent" key color (the Windows logo banner of the
// Shut Down Windows dialog and About Windows): a big, mostly light one in a
// dark dialog paint gets the same smart invert as other banners; pixels of
// the key color stay as they are, so they're still left out.
using GdiTransparentBlt_t = BOOL(WINAPI*)(HDC, int, int, int, int, HDC, int, int, int, int, UINT);
GdiTransparentBlt_t GdiTransparentBlt_Original = nullptr;

BOOL WINAPI GdiTransparentBlt_Hook(HDC hdc, int x, int y, int width, int height, HDC source,
                                   int sx, int sy, int sourceWidth, int sourceHeight, UINT key) {
    if (t_artGrab) {
        GrabBlitSource(x, y, width, height, source, sx, sy, sourceWidth, sourceHeight);
        return GdiTransparentBlt_Original(hdc, x, y, width, height, source, sx, sy, sourceWidth, sourceHeight, key);
    }
    if (t_themeTextDepth > 0) {
        return GdiTransparentBlt_Original(hdc, x, y, width, height, source, sx, sy, sourceWidth, sourceHeight, key);
    }
    if (IsSilencedDc(hdc)) {
        return TRUE;
    }
    if (t_darkPaintDepth <= 0 || t_darkPageDepth > 0 || !g_isDark || !source ||
        sourceWidth < 64 || sourceHeight < 24 || width <= 0 || height <= 0) {
        return GdiTransparentBlt_Original(hdc, x, y, width, height, source, sx, sy, sourceWidth,
                                          sourceHeight, key);
    }
    BITMAPINFO info = {};
    info.bmiHeader.biSize = sizeof(info.bmiHeader);
    info.bmiHeader.biWidth = sourceWidth;
    info.bmiHeader.biHeight = -sourceHeight;
    info.bmiHeader.biPlanes = 1;
    info.bmiHeader.biBitCount = 32;
    void* bits = nullptr;
    HBITMAP bitmap = CreateDIBSection(hdc, &info, DIB_RGB_COLORS, &bits, nullptr, 0);
    HDC memory = bitmap ? CreateCompatibleDC(hdc) : nullptr;
    BOOL done = FALSE;
    bool handled = false;
    if (memory && bits) {
        HGDIOBJ old = SelectObject(memory, bitmap);
        BitBlt_Original(memory, 0, 0, sourceWidth, sourceHeight, source, sx, sy, SRCCOPY);
        GdiFlush();
        auto* pixels = static_cast<DWORD*>(bits);
        int count = sourceWidth * sourceHeight;
        DWORD keyPixel = (GetRValue(key) << 16) | (GetGValue(key) << 8) | GetBValue(key);
        std::vector<bool> isKey(static_cast<size_t>(count));
        for (int i = 0; i < count; i++) {
            isKey[i] = (pixels[i] & 0xFFFFFF) == keyPixel;
        }
        if (InvertLightPicture(pixels, count)) {
            for (int i = 0; i < count; i++) {
                if (isKey[i]) {
                    pixels[i] = (pixels[i] & 0xFF000000) | keyPixel;
                } else if ((pixels[i] & 0xFFFFFF) == keyPixel) {
                    pixels[i] ^= 0x000001;  // a real pixel that now hits the key
                }
            }
            done = GdiTransparentBlt_Original(hdc, x, y, width, height, memory, 0, 0, sourceWidth,
                                              sourceHeight, key);
            handled = true;
        }
        SelectObject(memory, old);
    }
    if (memory) DeleteDC(memory);
    if (bitmap) DeleteObject(bitmap);
    if (handled) {
        return done;
    }
    return GdiTransparentBlt_Original(hdc, x, y, width, height, source, sx, sy, sourceWidth,
                                      sourceHeight, key);
}

// Gradient panels (Ease of Access Center's "Quick access to common tools"
// box: pale blue-gray fading out) in dark pages and dialogs: light vertex
// colors become the raised control tone, keeping a hint of their tint, so the
// box stays a soft dark gradient. Colored and dark vertices are kept.
using GdiGradientFill_t = BOOL(WINAPI*)(HDC, PTRIVERTEX, ULONG, PVOID, ULONG, ULONG);
GdiGradientFill_t GdiGradientFill_Original = nullptr;

BOOL WINAPI GdiGradientFill_Hook(HDC hdc, PTRIVERTEX vertices, ULONG count, PVOID mesh,
                                 ULONG meshCount, ULONG mode) {
    if (t_themeTextDepth > 0) {
        return GdiGradientFill_Original(hdc, vertices, count, mesh, meshCount, mode);
    }
    if (IsSilencedDc(hdc)) {
        return TRUE;
    }
    // DirectUI surfaces in dark dialogs (Manage Add-ons' details panel) draw
    // their gradients outside WM_PAINT, while the surface is at work.
    if ((t_darkPaintDepth <= 0 && t_darkSurfaceDepth <= 0) || !g_isDark || !vertices ||
        count == 0 || count > 256) {
        return GdiGradientFill_Original(hdc, vertices, count, mesh, meshCount, mode);
    }
    std::vector<TRIVERTEX> dark(vertices, vertices + count);
    bool changed = false;
    for (TRIVERTEX& vertex : dark) {
        int r = vertex.Red >> 8, g = vertex.Green >> 8, b = vertex.Blue >> 8;
        int level = (r * 299 + g * 587 + b * 114) / 1000;
        int spread = std::max({r, g, b}) - std::min({r, g, b});
        if (level < 170 || spread > 60) {
            continue;  // already dark, or a real color
        }
        // 170..255 -> 0..100: the lighter, the closer to the control tone.
        int strength = std::min(100, (level - 170) * 100 / 70);
        COLORREF base = Mix(kDialogBg, kControlBg, strength);
        int nr = std::clamp(GetRValue(base) + (r - level) / 6, 0, 255);
        int ng = std::clamp(GetGValue(base) + (g - level) / 6, 0, 255);
        int nb = std::clamp(GetBValue(base) + (b - level) / 6, 0, 255);
        vertex.Red = static_cast<COLOR16>(nr << 8);
        vertex.Green = static_cast<COLOR16>(ng << 8);
        vertex.Blue = static_cast<COLOR16>(nb << 8);
        changed = true;
    }
    if (!changed) {
        return GdiGradientFill_Original(hdc, vertices, count, mesh, meshCount, mode);
    }
    return GdiGradientFill_Original(hdc, dark.data(), count, mesh, meshCount, mode);
}

// GDI+ fills and lines in dark windows (Volume Mixer's light-blue level
// line across the sliders). Light neutral colors: thin ones become a soft
// gray line, bigger fills the dark background. Our own GDI+ drawing (pills,
// check marks, the clock) is left alone.
using GdipFillRectangle_t = Gdiplus::GpStatus(WINGDIPAPI*)(Gdiplus::GpGraphics*,
                                                           Gdiplus::GpBrush*, Gdiplus::REAL,
                                                           Gdiplus::REAL, Gdiplus::REAL,
                                                           Gdiplus::REAL);
GdipFillRectangle_t GdipFillRectangle_Original = nullptr;
using GdipDrawLine_t = Gdiplus::GpStatus(WINGDIPAPI*)(Gdiplus::GpGraphics*, Gdiplus::GpPen*,
                                                      Gdiplus::REAL, Gdiplus::REAL,
                                                      Gdiplus::REAL, Gdiplus::REAL);
GdipDrawLine_t GdipDrawLine_Original = nullptr;

bool IsOwnCode(void* address) {
    static HMODULE self = [] {
        HMODULE module = nullptr;
        GetModuleHandleExW(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS |
                               GET_MODULE_HANDLE_EX_FLAG_UNCHANGED_REFCOUNT,
                           reinterpret_cast<LPCWSTR>(&IsOwnCode), &module);
        return module;
    }();
    HMODULE module = nullptr;
    GetModuleHandleExW(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS |
                           GET_MODULE_HANDLE_EX_FLAG_UNCHANGED_REFCOUNT,
                       reinterpret_cast<LPCWSTR>(address), &module);
    return module && module == self;
}

bool IsLightNeutralArgb(Gdiplus::ARGB color) {
    int a = (color >> 24) & 0xFF, r = (color >> 16) & 0xFF, g = (color >> 8) & 0xFF,
        b = color & 0xFF;
    int level = (r * 299 + g * 587 + b * 114) / 1000;
    return a >= 0x80 && level > 170 && std::max({r, g, b}) - std::min({r, g, b}) < 40;
}

Gdiplus::ARGB ArgbOf(COLORREF color, Gdiplus::ARGB alphaFrom) {
    return (alphaFrom & 0xFF000000) | (GetRValue(color) << 16) | (GetGValue(color) << 8) |
           GetBValue(color);
}

Gdiplus::GpStatus WINGDIPAPI GdipFillRectangle_Hook(Gdiplus::GpGraphics* graphics,
                                                    Gdiplus::GpBrush* brush, Gdiplus::REAL x,
                                                    Gdiplus::REAL y, Gdiplus::REAL width,
                                                    Gdiplus::REAL height) {
    using namespace Gdiplus::DllExports;
    Gdiplus::BrushType type;
    Gdiplus::ARGB color;
    if (t_darkPaintDepth > 0 && g_isDark && brush && !IsOwnCode(__builtin_return_address(0)) &&
        GdipGetBrushType(brush, &type) == Gdiplus::Ok && type == Gdiplus::BrushTypeSolidColor &&
        GdipGetSolidFillColor(static_cast<Gdiplus::GpSolidFill*>(brush), &color) ==
            Gdiplus::Ok &&
        IsLightNeutralArgb(color)) {
        bool thin = std::min(std::fabs(width), std::fabs(height)) <= 3.0f;
        Gdiplus::GpSolidFill* dark = nullptr;
        if (GdipCreateSolidFill(ArgbOf(thin ? kTickColor : kDialogBg, color), &dark) ==
                Gdiplus::Ok &&
            dark) {
            Gdiplus::GpStatus status =
                GdipFillRectangle_Original(graphics, dark, x, y, width, height);
            GdipDeleteBrush(dark);
            return status;
        }
    }
    return GdipFillRectangle_Original(graphics, brush, x, y, width, height);
}

Gdiplus::GpStatus WINGDIPAPI GdipDrawLine_Hook(Gdiplus::GpGraphics* graphics,
                                               Gdiplus::GpPen* pen, Gdiplus::REAL x1,
                                               Gdiplus::REAL y1, Gdiplus::REAL x2,
                                               Gdiplus::REAL y2) {
    using namespace Gdiplus::DllExports;
    Gdiplus::ARGB color;
    if (t_darkPaintDepth > 0 && g_isDark && pen && !IsOwnCode(__builtin_return_address(0)) &&
        GdipGetPenColor(pen, &color) == Gdiplus::Ok && IsLightNeutralArgb(color)) {
        GdipSetPenColor(pen, ArgbOf(kTickColor, color));
        Gdiplus::GpStatus status = GdipDrawLine_Original(graphics, pen, x1, y1, x2, y2);
        GdipSetPenColor(pen, color);
        return status;
    }
    return GdipDrawLine_Original(graphics, pen, x1, y1, x2, y2);
}

// Some dialogs paint their panels through the visual theme instead of
// brushes. If the theme part has a light fill color, fill it dark instead.
// Returns true if we painted it, so the original call should be skipped.
bool ThemeClassIs(HTHEME theme, const wchar_t* className);  // with the theme open hooks
bool ThemeBaseClassIs(HTHEME theme, const wchar_t* className);  // with the theme open hooks

bool IsPageTheme(HTHEME theme);
bool IsOrphanTheme(HTHEME theme);

bool PaintThemePartDark(HTHEME theme, HDC hdc, int part, int state, LPCRECT rect,
                        LPCRECT clip, const wchar_t* api) {
    if (!g_isDark || !rect) {
        return false;
    }
    // Aero wizards outside Explorer (BitLocker, Update Drivers...) are always
    // ours while dark: their content area (part 3) and button bar (part 4)
    // are painted dark however they are painted. A standalone wizard open
    // across a reload of the mod paints them from its own buffered paint,
    // outside the page hook, and they turned light (traced 2026-11-14:
    // part 3 with no dark context at all, every reload).
    constexpr int kWizardContent = 3;
    if (!g_isExplorer && g_active && (part == kWizardContent || part == 4) &&
        ThemeClassIs(theme, L"AeroWizard")) {
        RECT area = *rect;
        if (clip) {
            IntersectRect(&area, &area, clip);
        }
        FillRect(hdc, &area, part == 4 ? g_controlBrush : g_dialogBrush);
        return true;
    }
    // A wizard that is a standalone DirectUI window rather than dialog pages
    // (BitLocker): its bottom button strip (AW_COMMANDAREA, a picture) is
    // drawn while the page paints, from the AeroWizard theme that pages
    // otherwise leave alone. Same colour as the strip in dialog wizards.
    constexpr int kWizardCommandArea = 4;
    if (t_darkPageDepth > 0 && !g_isExplorer && part == kWizardCommandArea &&
        ThemeClassIs(theme, L"AeroWizard")) {
        RECT area = *rect;
        if (clip) {
            IntersectRect(&area, &area, clip);
        }
        FillRect(hdc, &area, g_controlBrush);
        return true;
    }
    if (t_darkPageDepth > 0 && !IsPageTheme(theme) && !IsOrphanTheme(theme) &&
        !IsStandaloneWizardTheme(theme)) {
        // Control Panel page painting: only the page's own parts. Explorer's
        // navigation tree is painted in here too and is dark already.
        return false;
    }
    std::wstring trackedClass;
    bool tracked = (FindTrackedTheme(theme, &trackedClass) &&
                    (InDarkContext() || DcInDarkDialog(hdc))) ||
                   t_darkPageDepth > 0;
    if (t_darkPaintDepth <= 0 && !tracked) {
        return false;
    }
    COLORREF fill = 0;
    bool hasFill = SUCCEEDED(RealThemeColor(theme, part, state, TMT_FILLCOLOR, &fill));
    if (PaintLogAllowed()) {
        Wh_Log(L"[paint] %s part=%d state=%d fill=%d color=%06X rect=%d,%d-%d,%d", api, part,
               state, hasFill, fill, rect->left, rect->top, rect->right, rect->bottom);
    }
    RECT area = *rect;
    if (clip) {
        IntersectRect(&area, &area, clip);
    }
    // The Aero wizard's bottom button strip (AW_COMMANDAREA) is a picture,
    // not a fill color: paint it like the Run box's button strip.
    constexpr int kAeroWizardCommandArea = 4;
    if (!hasFill && tracked && part == kAeroWizardCommandArea &&
        _wcsicmp(trackedClass.c_str(), L"AeroWizard") == 0) {
        FillRect(hdc, &area, g_controlBrush);
        return true;
    }
    // Control Panel command bars ("Organize" above Programs and Features)
    // are a light picture: wide bar-shaped page parts get the control color.
    if (!hasFill && t_darkPageDepth > 0 && t_darkPaintDepth > 0) {
        int width = area.right - area.left, height = area.bottom - area.top;
        if (width >= 200 && height >= 16 && width >= 4 * height) {
            FillRect(hdc, &area, g_controlBrush);
            return true;
        }
    }
    if (!hasFill || !IsLightColor(fill)) {
        return false;
    }
    // An edit's own background (the edit inside a ComboBoxEx paints it):
    // the field color, like our edit fields; dim when read-only/disabled.
    if ((part == 1 || part == 3) && ThemeBaseClassIs(theme, L"Edit")) {
        FillRect(hdc, &area, (state == 3 || state == 5) ? g_dialogBrush : g_controlBrush);
        return true;
    }
    FillRect(hdc, &area, DarkBrushFor(fill));
    return true;
}

// ===========================================================================
// Scroll bars
//
// One scroll bar design for every window: a quiet dark track, a rounded
// pill thumb that brightens on hover and takes the accent color while
// dragged, and small chevron arrows. Every themed scroll bar (window scroll
// bars, scroll bar controls, list/tree/edit scroll bars, Explorer's lists)
// is drawn through DrawThemeBackground with a "ScrollBar" theme handle, which
// comes from uxtheme's OpenNcThemeData (ordinal 49) or OpenThemeData. We
// remember those handles and draw their parts ourselves.
// ===========================================================================

std::atomic<bool> g_customScrollbars{true};  // setting

constexpr COLORREF kScrollTrack = RGB(30, 30, 32);
constexpr COLORREF kScrollThumb = RGB(96, 96, 102);
constexpr COLORREF kScrollThumbHot = RGB(136, 136, 142);
constexpr COLORREF kScrollArrow = RGB(128, 128, 134);

bool ContainsNoCase(const wchar_t* text, const wchar_t* part);  // with the page themes

struct ScrollThemes {
    std::mutex lock;
    std::vector<HTHEME> handles;
};
ScrollThemes g_scrollThemes;

void RememberScrollTheme(HTHEME theme, LPCWSTR classList) {
    if (!theme || !classList) {
        return;
    }
    if (!ContainsNoCase(classList, L"ScrollBar")) {
        // Windows gives a closed theme's handle to the next theme that is
        // opened. A handle remembered as a scroll bar's that comes back as
        // something else (a list view's) is not a scroll bar's any more:
        // list rows were painted as scroll bar parts (dark boxes behind the
        // text of some rows, a stray arrow on the hovered row).
        std::lock_guard<std::mutex> guard(g_scrollThemes.lock);
        std::erase(g_scrollThemes.handles, theme);
        return;
    }
    std::lock_guard<std::mutex> guard(g_scrollThemes.lock);
    if (std::find(g_scrollThemes.handles.begin(), g_scrollThemes.handles.end(), theme) ==
            g_scrollThemes.handles.end() &&
        g_scrollThemes.handles.size() < 1024) {
        g_scrollThemes.handles.push_back(theme);
    }
}

extern bool g_scrollOnly;  // defined with the process checks below
void RefreshDarkForScrollOnly();

// The little square where a window's two scroll bars meet. List views fill
// it themselves with their own white brush (the Open dialog's file list), so
// it stood out next to our dark bars: paint it in the track color.
bool PaintScrollCorner(HDC hdc, const RECT* rect) {
    int width = rect->right - rect->left, height = rect->bottom - rect->top;
    // The corner is a square as wide as a scroll bar: anything else (most
    // calls) leaves right away.
    if (width != height || width < 8 || width > 48 || !g_customScrollbars ||
        !g_isDark || !g_active) {
        return false;
    }
    HWND hwnd = WindowFromDC(hdc);
    if (!hwnd || (GetWindowLongPtrW(hwnd, GWL_STYLE) & (WS_VSCROLL | WS_HSCROLL)) !=
                     (WS_VSCROLL | WS_HSCROLL)) {
        return false;
    }
    SCROLLBARINFO vertical = {};
    vertical.cbSize = sizeof(vertical);
    SCROLLBARINFO horizontal = {};
    horizontal.cbSize = sizeof(horizontal);
    if (!GetScrollBarInfo(hwnd, OBJID_VSCROLL, &vertical) ||
        !GetScrollBarInfo(hwnd, OBJID_HSCROLL, &horizontal) ||
        (vertical.rgstate[0] & STATE_SYSTEM_INVISIBLE) ||
        (horizontal.rgstate[0] & STATE_SYSTEM_INVISIBLE)) {
        return false;
    }
    RECT corner = {vertical.rcScrollBar.left, horizontal.rcScrollBar.top,
                   vertical.rcScrollBar.right, horizontal.rcScrollBar.bottom};
    POINT origin;
    if (!GetDCOrgEx(hdc, &origin)) {
        return false;
    }
    OffsetRect(&corner, -origin.x, -origin.y);
    if (!EqualRect(&corner, rect)) {
        return false;
    }
    HBRUSH trackBrush = CachedSolidBrush(kScrollTrack);
    FillRect_Original(hdc, rect, trackBrush);
    return true;
}

bool IsScrollTheme(HTHEME theme) {
    if (g_scrollOnly && theme) {
        RefreshDarkForScrollOnly();
    }
    if (!theme || !g_customScrollbars || !g_isDark || !g_active) {
        return false;
    }
    std::lock_guard<std::mutex> guard(g_scrollThemes.lock);
    return std::find(g_scrollThemes.handles.begin(), g_scrollThemes.handles.end(), theme) !=
           g_scrollThemes.handles.end();
}

// uxtheme ordinal 49: OpenNcThemeData(HWND, LPCWSTR), where scroll bars get
// their theme.
using OpenNcThemeData_t = HTHEME(WINAPI*)(HWND, LPCWSTR);
OpenNcThemeData_t OpenNcThemeData_Original = nullptr;

HTHEME WINAPI OpenNcThemeData_Hook(HWND hwnd, LPCWSTR classList) {
    HTHEME theme = OpenNcThemeData_Original(hwnd, classList);
    RememberScrollTheme(theme, classList);
    return theme;
}

// direction: 0 up, 1 down, 2 left, 3 right
void DrawChevron(Gdiplus::Graphics& graphics, float cx, float cy, float size, int direction,
                 COLORREF color, float width) {
    float a = size, b = size * 0.55f;
    Gdiplus::PointF points[3];
    switch (direction) {
        case 0:
            points[0] = {cx - a, cy + b / 2};
            points[1] = {cx, cy - b / 2};
            points[2] = {cx + a, cy + b / 2};
            break;
        case 1:
            points[0] = {cx - a, cy - b / 2};
            points[1] = {cx, cy + b / 2};
            points[2] = {cx + a, cy - b / 2};
            break;
        case 2:
            points[0] = {cx + b / 2, cy - a};
            points[1] = {cx - b / 2, cy};
            points[2] = {cx + b / 2, cy + a};
            break;
        default:
            points[0] = {cx - b / 2, cy - a};
            points[1] = {cx + b / 2, cy};
            points[2] = {cx - b / 2, cy + a};
            break;
    }
    Gdiplus::Pen pen(ToGdiplus(color), width);
    pen.SetStartCap(Gdiplus::LineCapRound);
    pen.SetEndCap(Gdiplus::LineCapRound);
    pen.SetLineJoin(Gdiplus::LineJoinRound);
    graphics.DrawLines(&pen, points, 3);
}

// Theme part ids (vssym32.h): 1 arrow button, 2/3 thumb (horz/vert),
// 4-7 track pieces, 8/9 gripper, 10 size box, 11 size box background.
void PaintScrollPart(HDC hdc, int part, int state, const RECT& rect) {
    int width = rect.right - rect.left, height = rect.bottom - rect.top;
    if (width <= 0 || height <= 0) {
        return;
    }
    if (part == 8 || part == 9) {
        return;  // gripper: drawn on top of the thumb; we want a plain pill
    }
    HBRUSH trackBrush = CachedSolidBrush(kScrollTrack);
    FillRect_Original(hdc, &rect, trackBrush);
    if (part != 1 && part != 2 && part != 3) {
        return;  // track, gripper, size box: just the quiet track
    }
    static std::once_flag drawingStarted;
    std::call_once(drawingStarted, [] {
        if (!g_gdiplusToken) {
            InitDrawing();
        }
    });
    Gdiplus::Graphics graphics(hdc);
    graphics.SetSmoothingMode(Gdiplus::SmoothingModeAntiAlias);
    graphics.SetPixelOffsetMode(Gdiplus::PixelOffsetModeHalf);
    if (part == 2 || part == 3) {
        // Thumb, like Windows 11's own: a thin line while the mouse is
        // elsewhere (state 1), a pill once the bar is hovered (5), the thumb
        // hot (2) or pressed (3). uxtheme cross-fades the two with the
        // theme's durations (in 225 ms, out 1275 ms), so it grows / shrinks
        // exactly as Windows' does.
        if (state == 4) {
            return;  // disabled
        }
        bool vertical = part == 3;
        bool hot = state == 2, pressed = state == 3;
        bool resting = state == 1;
        int thickness = vertical ? width : height;
        float pill = resting ? std::max(thickness * 0.14f, 2.0f) : std::max(thickness * 0.50f, 4.0f);
        float inset = 2.0f;
        Gdiplus::RectF area;
        if (vertical) {
            area = Gdiplus::RectF(rect.left + (width - pill) / 2.0f, rect.top + inset, pill,
                                  std::max(height - inset * 2, pill));
        } else {
            area = Gdiplus::RectF(rect.left + inset, rect.top + (height - pill) / 2.0f,
                                  std::max(width - inset * 2, pill), pill);
        }
        COLORREF color = pressed ? Accent() : hot ? kScrollThumbHot : kScrollThumb;
        float d = pill;  // diameter of the round ends
        Gdiplus::GraphicsPath path;
        path.AddArc(area.X, area.Y, d, d, 180, 90);
        path.AddArc(area.X + area.Width - d, area.Y, d, d, 270, 90);
        path.AddArc(area.X + area.Width - d, area.Y + area.Height - d, d, d, 0, 90);
        path.AddArc(area.X, area.Y + area.Height - d, d, d, 90, 90);
        path.CloseFigure();
        Gdiplus::SolidBrush brush(ToGdiplus(color));
        graphics.FillPath(&brush, &path);
        return;
    }
    // Arrow button: states 1-4 up, 5-8 down, 9-12 left, 13-16 right
    // (normal, hot, pressed, disabled); 17-20 = "the bar is hovered".
    int direction = state >= 17 ? state - 17 : (state - 1) / 4;
    int kind = state >= 17 ? 0 : (state - 1) % 4;  // 0 normal 1 hot 2 pressed 3 disabled
    if (state < 17 && (kind == 0 || kind == 3)) {
        return;  // Windows 11: no arrows until the bar is hovered (just the track)
    }
    COLORREF color = kind == 1   ? kText
                     : kind == 2 ? Accent()
                     : kind == 3 ? kTickColor
                                 : kScrollArrow;
    float size = std::max(std::min(width, height) * 0.20f, 2.5f);
    DrawChevron(graphics, rect.left + width / 2.0f, rect.top + height / 2.0f, size,
                direction & 3, color, 1.4f);
}

// Returns true when the part was a scroll bar part we drew.
bool PaintCustomScrollPart(HTHEME theme, HDC hdc, int part, int state, LPCRECT rect,
                           LPCRECT clip) {
    if (!rect || part < 1 || part > 11 || !IsScrollTheme(theme)) {
        return false;
    }
    // A list view can hold ONE theme handle for its rows and its scroll bars
    // (seen in a trace: "ListView" and the non-client "ScrollBar" came back
    // as the same handle), and the part numbers overlap: a hovered row is
    // part 1 like an arrow button, the gap between columns part 10 like the
    // size box. Rows were painted as scroll bar parts: dark boxes behind
    // some rows' text, dark stripes between columns, a stray arrow on the
    // hovered row. Arrow buttons and the size box are about square; rows and
    // column gaps are long thin strips. (The list's own scroll bars ARE
    // drawn inside its paint: skipping everything there left white arrows.)
    if (part == 1 || part == 10 || part == 11) {
        int width = rect->right - rect->left, height = rect->bottom - rect->top;
        if (width > 3 * height || height > 3 * width) {
            return false;
        }
    }
    int saved = SaveDC(hdc);
    if (clip) {
        IntersectClipRect(hdc, clip->left, clip->top, clip->right, clip->bottom);
    }
    PaintScrollPart(hdc, part, state, *rect);
    RestoreDC(hdc, saved);
    return true;
}

HTHEME DarkTwinFor(HTHEME theme);  // with the theme-open hooks below

using DrawThemeBackground_t = HRESULT(WINAPI*)(HTHEME, HDC, int, int, LPCRECT, LPCRECT);
DrawThemeBackground_t DrawThemeBackground_Original = nullptr;

// The pane splitters of Explorer's older frame (see PaintDarkPageSplitter).
bool PaintDarkPageSplitter(HTHEME theme, HDC hdc, LPCRECT rect);

// Explorer's "Organize" command bar (CommandModule): even Windows' dark
// variant draws the bar background (parts 1 and 2) light. On dark pages the
// bar is filled with the control color, in every paint: a hovered button is
// redrawn through a small buffer of its own, which showed a light square
// behind the button once the mouse left.
struct CommandModuleThemes {
    std::mutex lock;
    std::vector<HTHEME> handles;
};
CommandModuleThemes g_commandModuleThemes;

void RememberCommandModuleTheme(LPCWSTR classList, HTHEME theme) {
    if (!g_isExplorer || !classList || !theme || !ContainsNoCase(classList, L"CommandModule")) {
        return;
    }
    std::lock_guard<std::mutex> guard(g_commandModuleThemes.lock);
    if (std::find(g_commandModuleThemes.handles.begin(), g_commandModuleThemes.handles.end(),
                  theme) == g_commandModuleThemes.handles.end() &&
        g_commandModuleThemes.handles.size() < 64) {
        g_commandModuleThemes.handles.push_back(theme);
    }
}

// Classic dialogs that paint themselves with the task dialog theme (the Run
// box, message boxes): Windows' dark variant fills the main panel (part 4)
// with #191919, while the labels on it answer WM_CTLCOLORSTATIC with our
// dialog color, so every label sat on a lighter box. The panel gets the
// dialog color too. Real task dialogs (DirectUI, no classic labels) keep it.
struct TaskDialogThemes {
    std::mutex lock;
    std::vector<HTHEME> handles;
};
TaskDialogThemes g_taskDialogThemes;

void RememberTaskDialogTheme(LPCWSTR classList, const wchar_t* replacement, HTHEME theme) {
    const wchar_t* name = replacement ? replacement : classList;
    if (!theme || !name || !ContainsNoCase(name, L"TaskDialog")) {
        return;
    }
    std::lock_guard<std::mutex> guard(g_taskDialogThemes.lock);
    if (std::find(g_taskDialogThemes.handles.begin(), g_taskDialogThemes.handles.end(), theme) ==
            g_taskDialogThemes.handles.end() &&
        g_taskDialogThemes.handles.size() < 64) {
        g_taskDialogThemes.handles.push_back(theme);
    }
}

constexpr int kTaskDialogPrimaryPanel = 4;  // TDLG_PRIMARYPANEL

bool PaintClassicDialogPanel(HTHEME theme, HDC hdc, int part, LPCRECT rect, LPCRECT clip) {
    if (part != kTaskDialogPrimaryPanel || !rect || !g_isDark || t_darkPaintDepth <= 0) {
        return false;
    }
    HWND window = WindowFromDC(hdc);
    if (!window || !IsClass(window, L"#32770") || !HasProp(window, kPropDialog)) {
        return false;
    }
    {
        std::lock_guard<std::mutex> guard(g_taskDialogThemes.lock);
        if (std::find(g_taskDialogThemes.handles.begin(), g_taskDialogThemes.handles.end(),
                      theme) == g_taskDialogThemes.handles.end()) {
            return false;
        }
    }
    RECT area = *rect;
    if (clip && !IntersectRect(&area, rect, clip)) {
        return true;
    }
    FillRect_Original(hdc, &area, g_dialogBrush);
    return true;
}

bool PaintDarkCommandBar(HTHEME theme, HDC hdc, int part, LPCRECT rect, LPCRECT clip) {
    if ((part != 1 && part != 2) || !rect || t_darkPageDepth <= 0 || !g_isDark || !g_isExplorer) {
        return false;
    }
    {
        std::lock_guard<std::mutex> guard(g_commandModuleThemes.lock);
        if (std::find(g_commandModuleThemes.handles.begin(), g_commandModuleThemes.handles.end(),
                      theme) == g_commandModuleThemes.handles.end()) {
            // A handle from before we loaded, drawing a bar-shaped part:
            // the command bar of a page open across an update.
            int width = rect->right - rect->left, height = rect->bottom - rect->top;
            bool barShaped = height >= 16 && height <= 64 && width >= 4 * height;
            if (!barShaped || !IsOrphanTheme(theme)) {
                return false;
            }
        }
    }
    RECT area = *rect;
    if (clip && !IntersectRect(&area, rect, clip)) {
        return true;
    }
    SetDCBrushColor(hdc, kControlBg);
    FillRect_Original(hdc, &area, static_cast<HBRUSH>(GetStockObject(DC_BRUSH)));
    return true;
}

// An edit inside a ComboBoxEx (Remote Desktop's "Computer" box, the old Open
// dialog's "File name") paints its background with the edit theme's
// background part, light, while it has the focus (white field) or as a grey
// box before. While one of our dark edits paints, that part is the field.
bool PaintDarkEditBackground(HTHEME theme, HDC hdc, int part, int state, LPCRECT rect,
                             LPCRECT clip) {
    constexpr int kEditText = 1, kEditBackground = 3;      // EP_EDITTEXT, EP_BACKGROUND
    constexpr int kEditDisabled = 3, kEditReadOnly = 5;    // EBS_DISABLED, EBS_READONLY
    if (!g_isDark || !rect || (part != kEditText && part != kEditBackground)) {
        return false;
    }
    if (t_darkEditDepth <= 0) {
        // ComboBoxEx paints its edit's background from its own subclass, which
        // runs before ours: recognise our dark edit by the DC's window.
        HWND window = WindowFromDC(hdc);
        if (!window || !HasProp(window, kPropControl) || !IsClass(window, L"Edit")) {
            return false;
        }
    }
    COLORREF fill = 0;
    if (FAILED(RealThemeColor(theme, part, state, TMT_FILLCOLOR, &fill)) || !IsLightColor(fill)) {
        return false;
    }
    RECT area = *rect;
    if (clip) {
        IntersectRect(&area, &area, clip);
    }
    bool dim = state == kEditDisabled || state == kEditReadOnly;
    FillRect_Original(hdc, &area, dim ? g_dialogBrush : g_controlBrush);
    return true;
}

// Toolbars inside dark app frames (MMC's menu bar is one): Windows' dark
// toolbar theme draws a hot or pressed button as a white rounded box (MMC's
// selected menu in keyboard mode). Our soft fills instead.
bool PaintFrameToolbarButton(HDC hdc, int part, int state, LPCRECT rect, LPCRECT clip) {
    constexpr int kButtonPart = 1;  // TP_BUTTON
    if (t_frameToolbarDepth <= 0 || !g_isDark || part != kButtonPart || !rect) {
        return false;
    }
    COLORREF color;
    switch (state) {
        case 2: color = kListHot; break;        // TS_HOT
        case 3: color = kButtonPressed; break;  // TS_PRESSED
        case 5: color = kButtonBg; break;       // TS_CHECKED
        case 6: color = kButtonHot; break;      // TS_HOTCHECKED
        default: return false;
    }
    int saved = SaveDC(hdc);
    if (clip) {
        IntersectClipRect(hdc, clip->left, clip->top, clip->right, clip->bottom);
    }
    DrawRoundRect(hdc, *rect, 4.0f, color);
    RestoreDC(hdc, saved);
    return true;
}

HRESULT WINAPI DrawThemeBackground_Hook(HTHEME theme, HDC hdc, int part, int state,
                                        LPCRECT rect, LPCRECT clip) {
        if (IsSilencedDc(hdc)) {
        return S_OK;
    }
    if (t_instList && (part == BP_RADIOBUTTON || part == BP_CHECKBOX) && InstListCheck(hdc, part, state, rect)) {
        return S_OK;
    }
    if (PaintCrumbPart(hdc, state, rect, clip)) {
        return S_OK;
    }
    if (PaintDarkCommandBar(theme, hdc, part, rect, clip) ||
        PaintClassicDialogPanel(theme, hdc, part, rect, clip)) {
        return S_OK;
    }
    if (PaintDarkPageSplitter(theme, hdc, rect)) {
        return S_OK;
    }
    if (PaintFrameToolbarButton(hdc, part, state, rect, clip)) {
        return S_OK;
    }
    if (PaintDarkEditBackground(theme, hdc, part, state, rect, clip)) {
        return S_OK;
    }
    if (PaintCustomScrollPart(theme, hdc, part, state, rect, clip) ||
        PaintListItemHighlight(hdc, part, state, rect, clip)) {
        return S_OK;
    }
    if (HTHEME twin = DarkTwinFor(theme)) {
        return DrawThemeBackground_Original(twin, hdc, part, state, rect, clip);
    }
    if (PaintThemePartDark(theme, hdc, part, state, rect, clip, L"DrawThemeBackground")) {
        return S_OK;
    }
    return DrawThemeBackground_Original(theme, hdc, part, state, rect, clip);
}

// Same thing, newer version of the API with an options struct.
using DrawThemeBackgroundEx_t = HRESULT(WINAPI*)(HTHEME, HDC, int, int, LPCRECT,
                                                 const DTBGOPTS*);
DrawThemeBackgroundEx_t DrawThemeBackgroundEx_Original = nullptr;

HRESULT WINAPI DrawThemeBackgroundEx_Hook(HTHEME theme, HDC hdc, int part, int state,
                                          LPCRECT rect, const DTBGOPTS* options) {
        if (PaintDarkPageSplitter(theme, hdc, rect)) {
        return S_OK;
    }
    if (IsSilencedDc(hdc)) {
        return S_OK;
    }
    LPCRECT clip = (options && (options->dwFlags & DTBG_CLIPRECT)) ? &options->rcClip : nullptr;
    if (PaintDarkCommandBar(theme, hdc, part, rect, clip) ||
        PaintClassicDialogPanel(theme, hdc, part, rect, clip)) {
        return S_OK;
    }
    if (PaintFrameToolbarButton(hdc, part, state, rect, clip)) {
        return S_OK;
    }
    if (PaintDarkEditBackground(theme, hdc, part, state, rect, clip)) {
        return S_OK;
    }
    if (PaintCustomScrollPart(theme, hdc, part, state, rect, clip) ||
        PaintListItemHighlight(hdc, part, state, rect, clip)) {
        return S_OK;
    }
    if (HTHEME twin = DarkTwinFor(theme)) {
        return DrawThemeBackgroundEx_Original(twin, hdc, part, state, rect, options);
    }
    if (PaintThemePartDark(theme, hdc, part, state, rect, clip, L"DrawThemeBackgroundEx")) {
        return S_OK;
    }
    return DrawThemeBackgroundEx_Original(theme, hdc, part, state, rect, options);
}

// --- Theme substitution -----------------------------------------------------
// DirectUI surfaces (task dialogs, Aero wizards) and a few comctl32 parts load
// their visual-style class once, at creation, and ignore SetWindowTheme later.
// So when a window inside one of our dark dialogs (or code running while a
// dark dialog initializes) opens one of these classes, hand it the dark
// variant Windows ships in aero.msstyles instead.
bool InDarkDialog(HWND hwnd) {
    if (!g_isDark || !g_active) {
        return false;
    }
    if (hwnd) {
        // Cheap test first: this runs for every theme opened in Explorer.
        HWND root = GetAncestor(hwnd, GA_ROOT);
        if (root && HasProp(root, kPropDialog)) {
            return !IsInsideExplorerChrome(hwnd);
        }
    }
    return InDarkContext();
}

// Windows ships dark variants of many theme classes in aero.msstyles, under
// "DarkMode_DarkTheme::X" (newest, most complete) or "DarkMode_Explorer::X".
// Which classes have one is fixed per theme file, so remember the answers.
struct DarkClassCache {
    std::mutex lock;
    std::vector<std::pair<std::wstring, std::wstring>> entries;  // class -> dark list ("" = none)
};
DarkClassCache g_darkClassCache;

using OpenThemeData_t = HTHEME(WINAPI*)(HWND, LPCWSTR);
OpenThemeData_t OpenThemeData_Original = nullptr;

HTHEME OpenThemeDataReal(HWND hwnd, LPCWSTR classList) {
    return OpenThemeData_Original ? OpenThemeData_Original(hwnd, classList)
                                  : OpenThemeData(hwnd, classList);
}

// Windows whose theme WE pick (SetWindowTheme in ThemeControl) keep it.
bool WeThemedIt(HWND hwnd) {
    return hwnd && HasProp(hwnd, kPropControl) && !IsClass(hwnd, L"DirectUIHWND");
}

// The dark variant Windows ships for a theme class, or nullptr.
const wchar_t* KnownDarkVariant(LPCWSTR classList) {
    // Asking uxtheme doesn't work as a test: an unknown "Prefix::Class"
    // silently falls back to the light class. So this is the list of dark
    // classes that exist in Windows 11's aero.msstyles (checked on 26300).
    // Explorer's set first: its task dialog matches our palette better.
    struct DarkClass {
        const wchar_t* name;
        const wchar_t* list;
    };
    static constexpr DarkClass kDarkClasses[] = {
        {L"Button", L"DarkMode_Explorer::Button"},
        {L"Edit", L"DarkMode_Explorer::Edit"},
        {L"ListView", L"DarkMode_Explorer::ListView"},
        {L"TreeView", L"DarkMode_Explorer::TreeView"},
        {L"ScrollBar", L"DarkMode_Explorer::ScrollBar"},
        {L"Spin", L"DarkMode_Explorer::Spin"},
        {L"Progress", L"DarkMode_Explorer::Progress"},
        {L"Tooltip", L"DarkMode_Explorer::Tooltip"},
        {L"TaskDialog", L"DarkMode_Explorer::TaskDialog"},
        {L"ControlPanel", L"DarkMode_Explorer::ControlPanel"},
        {L"CommandModule", L"DarkMode_Explorer::CommandModule"},
        {L"ItemsView", L"DarkMode_Explorer::ItemsView"},
        {L"Header", L"DarkMode_ItemsView::Header"},
        {L"ComboBox", L"DarkMode_CFD::Combobox"},
        {L"ListBox", L"DarkMode_DarkTheme::Listbox"},
        {L"Link", L"DarkMode_DarkTheme::Link"},
        {L"Tab", L"DarkMode_DarkTheme::Tab"},
        {L"Toolbar", L"DarkMode_DarkTheme::Toolbar"},
        {L"Rebar", L"DarkMode_DarkTheme::Rebar"},
        {L"Status", L"DarkMode_DarkTheme::Status"},
        {L"Static", L"DarkMode_DarkTheme::Static"},
        {L"Menu", L"DarkMode::Menu"},
    };
    for (const DarkClass& entry : kDarkClasses) {
        if (_wcsicmp(entry.name, classList) == 0) {
            return entry.list;
        }
    }
    return nullptr;
}

// Returns the dark class list to use instead, or nullptr to keep the original.
const wchar_t* DarkThemeClassFor(HWND hwnd, LPCWSTR classList) {
    if (classList && g_isExplorer && g_isDark && g_active && g_controlPanel &&
        (_wcsicmp(classList, L"CommandModule") == 0 ||
         _wcsicmp(classList, L"Explorer::CommandModule") == 0) &&
        (hwnd ? IsLegacyExplorerFrame(hwnd) : true)) {
        // (Also when opened without a window: DirectUI draws the buttons'
        // hover fade-out with that handle, which left a light square behind
        // the button once the mouse left. Explorer's modern frame has a XAML
        // command bar and doesn't use this class.)
        // The "Organize" bar of Explorer's older frame: Windows has a dark
        // version of it but never uses it.
        return L"DarkMode_Explorer::CommandModule";
    }
    if (classList && g_isExplorer && g_isDark && g_active && !g_scrollOnly &&
        _wcsicmp(classList, L"ImmersiveStart::Menu") == 0) {
        // Explorer's right-click menus are drawn by Shell with this theme.
        // In the older frame Shell thinks the window is light and picks the
        // light one, even in dark mode. (Opens without a window happen while
        // that menu is up: the frame is the foreground window then.)
        HWND window = hwnd ? hwnd : GetForegroundWindow();
        HWND root = window ? GetAncestor(window, GA_ROOT) : nullptr;
        if (root && HasProp(root, kPropLegacyMenus)) {
            return L"ImmersiveStartDark::Menu";
        }
    }
    if (classList && hwnd && g_isDark && g_active && !g_scrollOnly &&
        (_wcsicmp(classList, L"Tooltip") == 0 || _wcsicmp(classList, L"Explorer::Tooltip") == 0) &&
        IsClass(hwnd, L"tooltips_class32")) {
        // Tooltips are pop-ups of their own (not inside the dialog or page
        // they explain), so they never counted as "in a dark dialog" and
        // stayed light. In Windows' own tools every tooltip follows the mode.
        return L"DarkMode_Explorer::Tooltip";
    }
    if (!classList || !InDarkDialog(hwnd) || WeThemedIt(hwnd) || wcschr(classList, L':') ||
        wcschr(classList, L';') || wcslen(classList) > 40) {
        return nullptr;
    }
    std::lock_guard<std::mutex> guard(g_darkClassCache.lock);
    for (auto& entry : g_darkClassCache.entries) {
        if (_wcsicmp(entry.first.c_str(), classList) == 0) {
            return entry.second.empty() ? nullptr : entry.second.c_str();
        }
    }
    std::wstring found;
    if (const wchar_t* known = KnownDarkVariant(classList)) {
        found = known;
    }
    g_darkClassCache.entries.emplace_back(classList, found);
    return g_darkClassCache.entries.back().second.empty()
               ? nullptr
               : g_darkClassCache.entries.back().second.c_str();
}

// Themes opened inside dark dialogs that have NO dark variant (text-style
// classes like TaskDialogStyle / AeroWizardStyle / TEXTSTYLE, the Aero wizard
// frame...). Their colors get flipped on the fly: dark text -> light,
// light fills -> dark. Theme handles are SHARED between windows of the
// process, so the flipping only happens while a dark dialog is at work on
// this thread (InDarkContext); a light window using the same handle at any
// other time gets the normal colors.
struct TrackedThemes {
    std::mutex lock;
    std::vector<std::pair<HTHEME, std::wstring>> handles;  // handle + class name
};
TrackedThemes g_trackedThemes;

void TrackTheme(HTHEME theme, LPCWSTR classList) {
    std::lock_guard<std::mutex> guard(g_trackedThemes.lock);
    for (auto& entry : g_trackedThemes.handles) {
        if (entry.first == theme) {
            return;
        }
    }
    if (g_trackedThemes.handles.size() < 4096) {
        g_trackedThemes.handles.emplace_back(theme, classList);
    }
}

// Is `theme` one we track? Optionally reports its class. Ignores context.
bool FindTrackedTheme(HTHEME theme, std::wstring* className) {
    if (!theme || !g_isDark) {
        return false;
    }
    std::lock_guard<std::mutex> guard(g_trackedThemes.lock);
    for (auto& entry : g_trackedThemes.handles) {
        if (entry.first == theme) {
            if (className) {
                *className = entry.second;
            }
            return true;
        }
    }
    return false;
}

// A wizard that is a standalone DirectUI page (BitLocker) draws its frame
// with the AeroWizard themes. Opened while the page is ours they count as
// page themes; in a wizard that was open across a reload of the mod the new
// copy knows the handles (RememberExistingWizardThemes) but not as page
// themes, and the wizard's content area and bottom bar turned light on
// every other reload. Outside Explorer, a page's AeroWizard themes are
// always the page's.
bool IsStandaloneWizardTheme(HTHEME theme) {
    return !g_isExplorer &&
           (ThemeClassIs(theme, L"AeroWizard") || ThemeClassIs(theme, L"AeroWizardStyle"));
}

bool IsTrackedTheme(HTHEME theme) {
    if (t_darkPageDepth > 0) {
        // Control Panel page: only its own themes (and ones it opened before
        // we loaded, see IsOrphanTheme).
        return IsPageTheme(theme) || IsOrphanTheme(theme) || IsStandaloneWizardTheme(theme);
    }
    return InDarkContext() && FindTrackedTheme(theme, nullptr);
}

// Drawing into a DC that belongs to a window inside one of our dark dialogs
// (e.g. a button asking its DirectUI parent to paint the background behind
// it). Memory DCs have no window and return false.
bool DcInDarkDialog(HDC hdc) {
    HWND window = WindowFromDC(hdc);
    return window && InDarkDialog(window);
}

// Called after every theme open: decides whether to track the new handle.
// Themes opened by Explorer's page view (DUIViewWndClassName) or for the
// Control Panel style classes. Control Panel pages read their colors from
// these while they load, outside of any message we could watch, so in dark
// mode their colors are ALWAYS flipped. For everything else Explorer draws
// with them this changes nothing: it already uses light text on dark fills.
struct PageThemes {
    std::mutex lock;
    std::vector<HTHEME> handles;
};
PageThemes g_pageThemes;

bool ContainsNoCase(const wchar_t* text, const wchar_t* part) {
    size_t length = wcslen(part);
    for (; *text; text++) {
        if (_wcsnicmp(text, part, length) == 0) {
            return true;
        }
    }
    return false;
}

bool IsPageThemeOpen(HWND hwnd, LPCWSTR classList) {
    if (g_scrollOnly || !g_controlPanel || !classList ||
        _wcsnicmp(classList, L"DarkMode", 8) == 0) {
        return false;
    }
    if (!g_isExplorer) {
        // Standalone DirectUI app windows open their themes for the host.
        return hwnd && IsStandaloneDuiHost(hwnd) && !IsWizardFrame(hwnd) &&
               !ContainsNoCase(classList, L"AeroWizard");
    }
    // Parts drawn by other windows (file list, its column headers, the
    // navigation tree) keep their colors: those windows aren't darkened.
    for (const wchar_t* other : {L"ItemsView", L"Header", L"ListView", L"TreeView", L"NavPane",
                                 L"Tooltip"}) {
        if (ContainsNoCase(classList, other)) {
            return false;
        }
    }
    return (hwnd && IsClass(hwnd, L"DUIViewWndClassName")) ||
           _wcsicmp(classList, L"ControlPanelStyle") == 0 ||
           _wcsicmp(classList, L"ControlPanel") == 0;
}

bool IsPageTheme(HTHEME theme) {
    if (!theme || !g_isDark || !g_controlPanel || !g_active) {
        return false;
    }
    std::lock_guard<std::mutex> guard(g_pageThemes.lock);
    return std::find(g_pageThemes.handles.begin(), g_pageThemes.handles.end(), theme) !=
           g_pageThemes.handles.end();
}

// Every theme handle's class (full-styling programs only), so a handle
// opened long ago can still be recognised while a dark window paints.
struct ThemeClassMap {
    std::mutex lock;
    std::vector<std::pair<HTHEME, std::wstring>> entries;
    std::vector<std::pair<std::wstring, HTHEME>> twins;  // class -> its dark variant's handle
};
ThemeClassMap g_themeClasses;

// Explorer's older frame (Windows Tools opened from Control Panel) draws the
// splitter between its panes from the light "PreviewPane" theme: a white
// line between the dark navigation pane and the dark file list. While a dark
// page paints, draw it in the panes' dark color instead.
bool PaintDarkPageSplitter(HTHEME theme, HDC hdc, LPCRECT rect) {
    if (!rect || t_darkPageDepth <= 0 || !g_isDark || !theme) {
        return false;
    }
    int width = rect->right - rect->left, height = rect->bottom - rect->top;
    if (!((width > 0 && width <= 6 && height >= 24) || (height > 0 && height <= 6 && width >= 24))) {
        return false;  // only thin lines
    }
    bool splitter = false;
    {
        std::lock_guard<std::mutex> guard(g_themeClasses.lock);
        for (auto& entry : g_themeClasses.entries) {
            if (entry.first == theme) {
                splitter = _wcsicmp(entry.second.c_str(), L"PreviewPane") == 0;
                break;
            }
        }
    }
    if (!splitter) {
        return false;
    }
    FillSolid(hdc, *rect, RGB(25, 25, 25));  // Explorer's dark pane background
    return true;
}


// A theme handle we never saw opened: the window opened it before we
// loaded (a page open across an update keeps the command bar's handles even
// when told the theme changed). While such a page paints, these handles are
// treated like the page's own, so it restyles without being reopened.
// Only exists right after loading into a running Explorer, or into a
// program with a standalone DirectUI window open (BitLocker wizard).
bool IsOrphanTheme(HTHEME theme) {
    if (!theme || g_scrollOnly || !g_isDark) {
        return false;
    }
    std::lock_guard<std::mutex> guard(g_themeClasses.lock);
    for (auto& entry : g_themeClasses.entries) {
        if (entry.first == theme) {
            return false;
        }
    }
    return true;
}

bool ThemeClassIs(HTHEME theme, const wchar_t* className) {
    if (!theme) {
        return false;
    }
    std::lock_guard<std::mutex> guard(g_themeClasses.lock);
    for (auto& entry : g_themeClasses.entries) {
        if (entry.first == theme) {
            return _wcsicmp(entry.second.c_str(), className) == 0;
        }
    }
    return false;
}

// Same, ignoring a "Prefix::" (DarkMode_CFD::Edit counts as Edit).
bool ThemeBaseClassIs(HTHEME theme, const wchar_t* className) {
    if (!theme) {
        return false;
    }
    std::lock_guard<std::mutex> guard(g_themeClasses.lock);
    for (auto& entry : g_themeClasses.entries) {
        if (entry.first == theme) {
            size_t colon = entry.second.rfind(L"::");
            const wchar_t* base = entry.second.c_str() + (colon == std::wstring::npos ? 0 : colon + 2);
            return _wcsicmp(base, className) == 0;
        }
    }
    return false;
}

// Returns true when this handle was known under ANOTHER class: Windows has
// reused the handle of a theme that was closed (see ForgetReusedTheme).
bool RememberThemeClass(HTHEME theme, LPCWSTR classList) {
    if (!theme || !classList || g_scrollOnly) {
        return false;
    }
    std::lock_guard<std::mutex> guard(g_themeClasses.lock);
    for (auto& entry : g_themeClasses.entries) {
        if (entry.first == theme) {
            // "Explorer::ListView" and "ListView" can be one theme (an
            // unknown prefix falls back to the plain class): only another
            // base class means the handle went to another theme.
            auto base = [](const wchar_t* name) {
                const wchar_t* colons = wcsstr(name, L"::");
                return colons ? colons + 2 : name;
            };
            bool sameBase = _wcsicmp(base(entry.second.c_str()), base(classList)) == 0;
            entry.second = classList;
            return !sameBase;
        }
    }
    if (g_themeClasses.entries.size() < 4096) {
        g_themeClasses.entries.emplace_back(theme, classList);
    }
    return false;
}

// While a WinForms window paints (t_darkWinFormsDepth), controls it draws
// itself with light theme parts (buttons, check boxes, combo boxes...) get
// the same part from Windows' dark variant of that theme class instead.

HTHEME DarkTwinFor(HTHEME theme) {
    if (t_darkWinFormsDepth <= 0 || !theme || !g_isDark) {
        return nullptr;
    }
    std::wstring className;
    {
        std::lock_guard<std::mutex> guard(g_themeClasses.lock);
        for (auto& entry : g_themeClasses.entries) {
            if (entry.first == theme) {
                className = entry.second;
                break;
            }
        }
        if (className.empty() || _wcsnicmp(className.c_str(), L"DarkMode", 8) == 0) {
            return nullptr;
        }
        for (auto& twin : g_themeClasses.twins) {
            if (_wcsicmp(twin.first.c_str(), className.c_str()) == 0) {
                return twin.second;
            }
        }
    }
    const wchar_t* dark = KnownDarkVariant(className.c_str());
    HTHEME handle = dark ? OpenThemeDataReal(nullptr, dark) : nullptr;
    std::lock_guard<std::mutex> guard(g_themeClasses.lock);
    g_themeClasses.twins.emplace_back(className, handle);  // nullptr = no twin
    return handle;
}

// The dark twins were opened by us: closed when the mod unloads.
void CloseTwinThemes() {
    std::lock_guard<std::mutex> guard(g_themeClasses.lock);
    for (auto& twin : g_themeClasses.twins) {
        if (twin.second) {
            CloseThemeData(twin.second);
        }
    }
    g_themeClasses.twins.clear();
}

void RememberDarkListTheme(HWND hwnd, LPCWSTR classList, const wchar_t* replacement,
                           HTHEME theme);  // with the theme text hooks
void ForgetDarkListTheme(HTHEME theme);  // with the theme text hooks

// Every list of remembered theme handles is told when a handle now belongs
// to another theme class: what was remembered about it was about a theme
// that has been closed since.
void ForgetReusedTheme(HTHEME theme) {
    {
        std::lock_guard<std::mutex> guard(g_scrollThemes.lock);
        std::erase(g_scrollThemes.handles, theme);
    }
    {
        std::lock_guard<std::mutex> guard(g_commandModuleThemes.lock);
        std::erase(g_commandModuleThemes.handles, theme);
    }
    {
        std::lock_guard<std::mutex> guard(g_taskDialogThemes.lock);
        std::erase(g_taskDialogThemes.handles, theme);
    }
    {
        std::lock_guard<std::mutex> guard(g_pageThemes.lock);
        std::erase(g_pageThemes.handles, theme);
    }
    {
        std::lock_guard<std::mutex> guard(g_trackedThemes.lock);
        std::erase_if(g_trackedThemes.handles, [&](auto& entry) { return entry.first == theme; });
    }
    ForgetDarkListTheme(theme);
}

void AfterThemeOpen(HWND hwnd, LPCWSTR classList, const wchar_t* replacement, HTHEME theme) {
    if (RememberThemeClass(theme, replacement ? replacement : classList)) {
        ForgetReusedTheme(theme);
    }
    RememberTaskDialogTheme(classList, replacement, theme);
    RememberDarkListTheme(hwnd, classList, replacement, theme);
    RememberCommandModuleTheme(classList, theme);
    RememberScrollTheme(theme, replacement ? replacement : classList);
    if (theme && !replacement && classList && InDarkDialog(hwnd) && !WeThemedIt(hwnd) &&
        _wcsnicmp(classList, L"DarkMode", 8) != 0) {
        TrackTheme(theme, classList);
    }
    if (theme && IsPageThemeOpen(hwnd, classList)) {
        if (hwnd && (IsClass(hwnd, L"DUIViewWndClassName") || IsStandaloneDuiHost(hwnd))) {
            // The view is loading a page: from now on we know its colors.
            if (HWND host = FindWindowExW(hwnd, nullptr, L"DirectUIHWND", nullptr)) {
                RemovePropW(host, kPropPageStale);
            }
        }
        std::lock_guard<std::mutex> guard(g_pageThemes.lock);
        if (std::find(g_pageThemes.handles.begin(), g_pageThemes.handles.end(), theme) ==
                g_pageThemes.handles.end() &&
            g_pageThemes.handles.size() < 1024) {
            g_pageThemes.handles.push_back(theme);
        }
    }
}

std::atomic<int> g_themeLogBudget{40};

void LogThemeOpen(HWND hwnd, LPCWSTR classList, const wchar_t* replacement) {
    if (!kDiagnostics) {
        return;
    }
    if (g_themeLogBudget.load() > 0 && InDarkDialog(hwnd) && g_themeLogBudget.fetch_sub(1) > 0) {
        wchar_t cls[64] = L"";
        if (hwnd) {
            GetClassNameW(hwnd, cls, ARRAYSIZE(cls));
        }
        Wh_Log(L"[theme] open '%s' for %p [%s]%s%s", classList ? classList : L"(null)", hwnd,
               cls, replacement ? L" -> " : L"", replacement ? replacement : L"");
    }
}

HTHEME WINAPI OpenThemeData_Hook(HWND hwnd, LPCWSTR classList) {
    const wchar_t* dark = DarkThemeClassFor(hwnd, classList);
    LogThemeOpen(hwnd, classList, dark);
    HTHEME theme = OpenThemeData_Original(hwnd, dark ? dark : classList);
    if (!theme && dark) {
        theme = OpenThemeData_Original(hwnd, classList);
        dark = nullptr;
    }
    AfterThemeOpen(hwnd, classList, dark, theme);
    return theme;
}

using OpenThemeDataForDpi_t = HTHEME(WINAPI*)(HWND, LPCWSTR, UINT);
OpenThemeDataForDpi_t OpenThemeDataForDpi_Original = nullptr;

HTHEME WINAPI OpenThemeDataForDpi_Hook(HWND hwnd, LPCWSTR classList, UINT dpi) {
    const wchar_t* dark = DarkThemeClassFor(hwnd, classList);
    LogThemeOpen(hwnd, classList, dark);
    HTHEME theme = OpenThemeDataForDpi_Original(hwnd, dark ? dark : classList, dpi);
    if (!theme && dark) {
        theme = OpenThemeDataForDpi_Original(hwnd, classList, dpi);
        dark = nullptr;
    }
    AfterThemeOpen(hwnd, classList, dark, theme);
    return theme;
}

using OpenThemeDataEx_t = HTHEME(WINAPI*)(HWND, LPCWSTR, DWORD);
OpenThemeDataEx_t OpenThemeDataEx_Original = nullptr;

HTHEME WINAPI OpenThemeDataEx_Hook(HWND hwnd, LPCWSTR classList, DWORD flags) {
    const wchar_t* dark = DarkThemeClassFor(hwnd, classList);
    LogThemeOpen(hwnd, classList, dark);
    HTHEME theme = OpenThemeDataEx_Original(hwnd, dark ? dark : classList, flags);
    if (!theme && dark) {
        theme = OpenThemeDataEx_Original(hwnd, classList, flags);
        dark = nullptr;
    }
    AfterThemeOpen(hwnd, classList, dark, theme);
    return theme;
}

// Light version of a dark theme text color. Everything dark becomes our
// normal text color; colored headings (blue main instructions) keep a hint of
// their hue by mixing towards white, links get the accent.
COLORREF LightTextFor(COLORREF color) {
    if (IsLightColor(color)) {
        return color;
    }
    int r = GetRValue(color), g = GetGValue(color), b = GetBValue(color);
    bool colorful = (std::max({r, g, b}) - std::min({r, g, b})) > 60;
    return colorful ? Mix(color, kText, 80) : kText;
}

// Control Panel pages: keep their color hierarchy readable on dark. Links
// and headings stay recognisably blue/green (lighter), grays stay a step
// dimmer than body text.
COLORREF PageTextFor(COLORREF color) {
    if (IsLightColor(color)) {
        return color;
    }
    int r = GetRValue(color), g = GetGValue(color), b = GetBValue(color);
    if (std::max({r, g, b}) - std::min({r, g, b}) > 60) {
        return Mix(color, kText, 55);
    }
    int level = 235 - (r * 299 + g * 587 + b * 114) / 2000;  // black -> 235, mid gray -> ~180
    return RGB(level, level, level);
}

// Control Panel pages pick their text colors (dark green headings, blue
// links) when the page loads, long before we can flip theme colors, and
// set them with SetTextColor right before drawing. Lighten them there.
using SetTextColor_t = COLORREF(WINAPI*)(HDC, COLORREF);
SetTextColor_t SetTextColor_Original = nullptr;

// Plain RGB colors, also the PALETTERGB form (0x02 in the top byte: Windows
// Features' heading). Palette indexes (0x01) are left alone.
bool IsRgbColor(COLORREF color) {
    return (color >> 24) == 0 || (color >> 24) == 0x02;
}

COLORREF WINAPI SetTextColor_Hook(HDC hdc, COLORREF color) {
    if (t_themeTextDepth > 0) {
        return SetTextColor_Original(hdc, color);
    }
    if (t_instList) {
        COLORREF mapped = 0;
        if (InstListColor(color & 0xFFFFFF, false, &mapped)) {
            return SetTextColor_Original(hdc, mapped);
        }
    }
    if (t_darkLinkDepth > 0 && g_isDark && IsRgbColor(color) && !IsLightColor(color & 0xFFFFFF)) {
        // Link text (blue) gets our link color; other dark text turns light.
        COLORREF rgb = color & 0xFFFFFF;
        bool blue = GetBValue(rgb) > GetRValue(rgb) + 40 && GetBValue(rgb) > GetGValue(rgb) + 20;
        return SetTextColor_Original(hdc, (color & 0xFF000000) |
                                              (blue ? Mix(Accent(), kText, 55) : kText));
    }
    // Also owner-drawn items of dark windows (MMC's pane header strips pick
    // their own dark gray text).
    if ((t_darkPageDepth > 0 || t_darkDrawItemDepth > 0 || t_darkWinFormsDepth > 0) &&
        g_isDark && IsRgbColor(color) && !IsLightColor(color & 0xFFFFFF)) {
        COLORREF rgb = color & 0xFFFFFF;
        color = (color & 0xFF000000) |
                (t_darkPageDepth > 0 ? PageTextFor(rgb) : LightTextFor(rgb));
    } else if (g_haveReportPane && g_isDark && g_active && IsRgbColor(color) &&
               !IsLightColor(color & 0xFFFFFF)) {
        HWND window = WindowFromDC(hdc);
        if (window && HasProp(window, kPropReportPane)) {
            color = (color & 0xFF000000) | LightTextFor(color & 0xFFFFFF);
        }
    }
    return SetTextColor_Original(hdc, color);
}

// ...and fill some areas (the page header) through the DC brush.
using SetDCBrushColor_t = COLORREF(WINAPI*)(HDC, COLORREF);
SetDCBrushColor_t SetDCBrushColor_Original = nullptr;

COLORREF WINAPI SetDCBrushColor_Hook(HDC hdc, COLORREF color) {
    if (t_themeTextDepth > 0) {
        return SetDCBrushColor_Original(hdc, color);
    }
    if (t_darkPageDepth > 0 && g_isDark && IsRgbColor(color) && IsLightColor(color & 0xFFFFFF)) {
        if (PaintLogAllowed()) {
            Wh_Log(L"[paint] DC brush %06X", color);
        }
        color = (color & 0xFF000000) | DarkColorFor(color & 0xFFFFFF);
    }
    return SetDCBrushColor_Original(hdc, color);
}

using GetThemeColor_t = HRESULT(WINAPI*)(HTHEME, int, int, int, COLORREF*);
GetThemeColor_t GetThemeColor_Original = nullptr;

HRESULT RealThemeColor(HTHEME theme, int part, int state, int prop, COLORREF* color) {
    return GetThemeColor_Original ? GetThemeColor_Original(theme, part, state, prop, color)
                                  : GetThemeColor(theme, part, state, prop, color);
}

bool IsDarkListGroupHeader(HTHEME theme, int part);  // with the theme text hooks

HRESULT WINAPI GetThemeColor_Hook(HTHEME theme, int part, int state, int prop, COLORREF* color) {
    HRESULT hr = GetThemeColor_Original(theme, part, state, prop, color);
    if (SUCCEEDED(hr) && color && IsDarkListGroupHeader(theme, part) &&
        (prop == TMT_TEXTCOLOR || prop == TMT_HEADING1TEXTCOLOR || prop == TMT_HEADING2TEXTCOLOR)) {
        *color = Mix(Accent(), kText, 55);  // group headings of dark lists
        return hr;
    }
    if (SUCCEEDED(hr) && color && (IsTrackedTheme(theme) || IsPageTheme(theme))) {
        if (prop == TMT_TEXTCOLOR || prop == TMT_HEADING1TEXTCOLOR ||
            prop == TMT_HEADING2TEXTCOLOR || prop == TMT_BODYTEXTCOLOR) {
            *color = IsTrackedTheme(theme) ? LightTextFor(*color) : PageTextFor(*color);
        } else if ((prop == TMT_FILLCOLOR || prop == TMT_FILLCOLORHINT) && IsLightColor(*color)) {
            *color = DarkColorFor(*color);
        } else if (prop == TMT_BORDERCOLOR || prop == TMT_EDGEFILLCOLOR) {
            if (IsLightColor(*color)) {
                *color = kGroupEdge;
            }
        }
    }
    return hr;
}

// Text drawn straight from a tracked theme: force a light color.
using DrawThemeTextEx_t = HRESULT(WINAPI*)(HTHEME, HDC, int, int, LPCWSTR, int, DWORD, LPRECT,
                                           const DTTOPTS*);
DrawThemeTextEx_t DrawThemeTextEx_Original = nullptr;

// Windows' dark list themes still draw group headings ("Microsoft
// Corporation" in Manage Add-ons) in dark blue. Handles of the dark ListView
// classes are only used by dark lists, so their headings get light text.
struct DarkListThemes {
    std::mutex lock;
    std::vector<HTHEME> handles;
};
DarkListThemes g_darkListThemes;

void ForgetDarkListTheme(HTHEME theme) {
    std::lock_guard<std::mutex> guard(g_darkListThemes.lock);
    std::erase(g_darkListThemes.handles, theme);
}

void RememberDarkListTheme(HWND hwnd, LPCWSTR classList, const wchar_t* replacement,
                           HTHEME theme) {
    const wchar_t* name = replacement ? replacement : classList;
    if (!theme || !name || !ContainsNoCase(name, L"ListView")) {
        return;
    }
    // Named dark class, or a list we gave the dark window theme (Windows
    // adds the "DarkMode_..." prefix itself, the call says only "ListView").
    bool dark = _wcsnicmp(name, L"DarkMode", 8) == 0 ||
                (hwnd && IsClass(hwnd, L"SysListView32") && HasProp(hwnd, kPropControl) && g_isDark);
    if (!dark) {
        return;
    }
    std::lock_guard<std::mutex> guard(g_darkListThemes.lock);
    if (std::find(g_darkListThemes.handles.begin(), g_darkListThemes.handles.end(), theme) ==
            g_darkListThemes.handles.end() &&
        g_darkListThemes.handles.size() < 64) {
        g_darkListThemes.handles.push_back(theme);
    }
}

constexpr int kListGroupHeaderPart = 6;  // LVP_GROUPHEADER

bool IsDarkListGroupHeader(HTHEME theme, int part) {
    if (part != kListGroupHeaderPart || !g_isDark || !g_active) {
        return false;
    }
    std::lock_guard<std::mutex> guard(g_darkListThemes.lock);
    return std::find(g_darkListThemes.handles.begin(), g_darkListThemes.handles.end(), theme) !=
           g_darkListThemes.handles.end();
}

bool LightThemeTextOptions(HTHEME theme, int part, int state, const DTTOPTS* in, DTTOPTS* out) {
    if (IsDarkListGroupHeader(theme, part)) {
        if (in) {
            *out = *in;
        } else {
            *out = {};
        }
        out->dwSize = sizeof(DTTOPTS);
        out->dwFlags = (out->dwFlags | DTT_TEXTCOLOR) & ~DTT_COLORPROP;
        out->crText = Mix(Accent(), kText, 55);
        return true;
    }
    if (!IsTrackedTheme(theme)) {
        // Light text on a dark page drawn from another theme (the wizard
        // frame's title on its glass header): no white glow behind it.
        if (t_darkPageDepth > 0 && g_isDark && in && (in->dwFlags & DTT_TEXTCOLOR) &&
            !(in->dwFlags & DTT_COLORPROP) && IsLightColor(in->crText) &&
            (in->dwFlags & (DTT_GLOWSIZE | DTT_COMPOSITED)) &&
            !((in->dwFlags & DTT_GLOWSIZE) && in->iGlowSize == 0)) {
            *out = *in;
            out->dwSize = sizeof(DTTOPTS);
            out->dwFlags |= DTT_GLOWSIZE;
            out->iGlowSize = 0;
            return true;
        }
        return false;
    }
    if (in) {
        *out = *in;
        out->dwSize = sizeof(DTTOPTS);
    } else {
        *out = {};
        out->dwSize = sizeof(DTTOPTS);
    }
    COLORREF color;
    // DTT_COLORPROP: the color is a theme property, and wins over crText.
    if (out->dwFlags & DTT_COLORPROP) {
        if (FAILED(RealThemeColor(theme, part, state, out->iColorPropId, &color))) {
            color = 0;
        }
    } else if (out->dwFlags & DTT_TEXTCOLOR) {
        color = out->crText;
    } else if (FAILED(RealThemeColor(theme, part, state, TMT_TEXTCOLOR, &color))) {
        color = 0;
    }
    COLORREF light = LightTextFor(color);
    // Text on a glass header (an Aero wizard's title) comes with a white glow
    // made for black text: behind light text it is a white box (BitLocker's
    // title). Light text goes without it.
    // Composited text takes the theme's glow size unless one is given.
    bool glow = (out->dwFlags & (DTT_GLOWSIZE | DTT_COMPOSITED)) != 0 &&
                !((out->dwFlags & DTT_GLOWSIZE) && out->iGlowSize == 0);
    if (glow) {
        out->dwFlags |= DTT_GLOWSIZE;
        out->iGlowSize = 0;
    }
    if ((out->dwFlags & DTT_TEXTCOLOR) && !(out->dwFlags & DTT_COLORPROP) && light == color) {
        return glow;
    }
    out->dwFlags = (out->dwFlags | DTT_TEXTCOLOR) & ~DTT_COLORPROP;
    out->crText = light;
    return true;
}

HRESULT WINAPI DrawThemeTextEx_Hook(HTHEME theme, HDC hdc, int part, int state, LPCWSTR text,
                                    int length, DWORD flags, LPRECT rect, const DTTOPTS* options) {
    if (IsSilencedDc(hdc)) {
        return S_OK;
    }
    DTTOPTS light;
    const DTTOPTS* use = options;
    if (LightThemeTextOptions(theme, part, state, options, &light)) {
        use = &light;
    }
    // Light text never gets the white glow made for black text on glass
    // (BitLocker's wizard title: a 12px glow filled its whole 15px-tall box
    // white). Whatever made the text light and wherever it is drawn: the
    // wizard renders its title outside any paint we watch.
    if (g_isDark && use && (use->dwFlags & (DTT_GLOWSIZE | DTT_COMPOSITED)) &&
        !((use->dwFlags & DTT_GLOWSIZE) && use->iGlowSize == 0)) {
        COLORREF color = 0;
        bool known = false;
        if ((use->dwFlags & DTT_TEXTCOLOR) && !(use->dwFlags & DTT_COLORPROP)) {
            color = use->crText;
            known = true;
        } else {
            int prop = (use->dwFlags & DTT_COLORPROP) ? use->iColorPropId : TMT_TEXTCOLOR;
            known = SUCCEEDED(RealThemeColor(theme, part, state, prop, &color));
        }
        if (known && IsLightColor(color)) {
            if (use != &light) {
                light = *use;
                light.dwSize = sizeof(DTTOPTS);
                use = &light;
            }
            light.dwFlags |= DTT_GLOWSIZE;
            light.iGlowSize = 0;
        }
    }
    t_themeTextDepth++;
    HRESULT hr = DrawThemeTextEx_Original(theme, hdc, part, state, text, length, flags, rect, use);
    t_themeTextDepth--;
    return hr;
}

using DrawThemeText_t = HRESULT(WINAPI*)(HTHEME, HDC, int, int, LPCWSTR, int, DWORD, DWORD,
                                         LPCRECT);
DrawThemeText_t DrawThemeText_Original = nullptr;

HRESULT WINAPI DrawThemeText_Hook(HTHEME theme, HDC hdc, int part, int state, LPCWSTR text,
                                  int length, DWORD flags, DWORD flags2, LPCRECT rect) {
    if (IsSilencedDc(hdc)) {
        return S_OK;
    }
    DTTOPTS light;
    HRESULT hr;
    t_themeTextDepth++;
    if (DrawThemeTextEx_Original && LightThemeTextOptions(theme, part, state, nullptr, &light)) {
        RECT copy = *rect;
        hr = DrawThemeTextEx_Original(theme, hdc, part, state, text, length, flags, &copy, &light);
    } else {
        hr = DrawThemeText_Original(theme, hdc, part, state, text, length, flags, flags2, rect);
    }
    t_themeTextDepth--;
    return hr;
}

// Small helper so InstallHooks stays readable.
// Every new window passes through here: classic app frames (and the content
// controls they create later) get picked up. See OnWindowCreated.
using CreateWindowExW_t = HWND(WINAPI*)(DWORD, LPCWSTR, LPCWSTR, DWORD, int, int, int, int,
                                        HWND, HMENU, HINSTANCE, LPVOID);
using CreateWindowExA_t = HWND(WINAPI*)(DWORD, LPCSTR, LPCSTR, DWORD, int, int, int, int, HWND,
                                        HMENU, HINSTANCE, LPVOID);
CreateWindowExW_t CreateWindowExW_Original = nullptr;
CreateWindowExA_t CreateWindowExA_Original = nullptr;

HWND WINAPI CreateWindowExW_Hook(DWORD exStyle, LPCWSTR className, LPCWSTR windowName,
                                 DWORD style, int x, int y, int width, int height, HWND parent,
                                 HMENU menu, HINSTANCE instance, LPVOID param) {
    HWND hwnd = CreateWindowExW_Original(exStyle, className, windowName, style, x, y, width,
                                         height, parent, menu, instance, param);
    if (hwnd) {
        OnWindowCreated(hwnd);
    }
    return hwnd;
}

HWND WINAPI CreateWindowExA_Hook(DWORD exStyle, LPCSTR className, LPCSTR windowName,
                                 DWORD style, int x, int y, int width, int height, HWND parent,
                                 HMENU menu, HINSTANCE instance, LPVOID param) {
    HWND hwnd = CreateWindowExA_Original(exStyle, className, windowName, style, x, y, width,
                                         height, parent, menu, instance, param);
    if (hwnd) {
        OnWindowCreated(hwnd);
    }
    return hwnd;
}

template <typename T>
bool HookExport(HMODULE module, const char* name, T hook, T* original) {
    void* target = reinterpret_cast<void*>(GetProcAddress(module, name));
    return target && Wh_SetFunctionHook(target, reinterpret_cast<void*>(hook),
                                        reinterpret_cast<void**>(original));
}

// Windows' own tools and Control Panel programs get the full dark styling.
// Every other program only gets the custom scroll bars (nothing else is
// changed in them).
constexpr const wchar_t* kFullStylingProcesses[] = {
    L"explorer.exe",
    L"notepad.exe",
    L"mmc.exe",
    L"regedit.exe",
    L"rundll32.exe",
    L"control.exe",
    L"dllhost.exe",
    L"msconfig.exe",
    L"charmap.exe",
    L"odbcad32.exe",
    L"winver.exe",
    L"colorcpl.exe",
    L"UserAccountControlSettings.exe",
    L"OptionalFeatures.exe",
    L"msinfo32.exe",
    L"perfmon.exe",
    L"dfrgui.exe",
    L"cleanmgr.exe",
    L"iscsicpl.exe",
    L"MdSched.exe",
    L"RecoveryDrive.exe",
    L"recdisc.exe",
    L"rstrui.exe",
    L"sdclt.exe",
    L"WFS.exe",
    L"WorkFolders.exe",
    L"credwiz.exe",
    L"Netplwiz.exe",
    L"rekeywiz.exe",
    L"iexpress.exe",
    L"eudcedit.exe",
    L"fsquirt.exe",
    L"msdt.exe",
    L"EaseOfAccessDialog.exe",
    L"mblctr.exe",
    L"cttune.exe",
    L"dccw.exe",
    L"DpiScaling.exe",
    L"tabcal.exe",
    L"SndVol.exe",
    L"printui.exe",
    L"dxdiag.exe",
    L"mstsc.exe",
    L"wiaacmgr.exe",
    L"lpksetup.exe",
    L"DevicePairingWizard.exe",
    L"hdwwiz.exe",
    L"verifiergui.exe",
    L"shrpubw.exe",
    L"sigverif.exe",
    L"fontview.exe",
    L"ComputerDefaults.exe",
    L"SystemSettingsAdminFlows.exe",
    L"rasphone.exe",
    L"xpsrchvw.exe",
    L"wscript.exe",
    L"msiexec.exe",
    L"BitLockerWizard.exe",
    L"BitLockerWizardElev.exe",
    L"FXSCOVER.exe",
    L"WerCon.exe",
    L"CompMgmtLauncher.exe"};

bool g_scrollOnly = false;
// A program the user added by hand (custom inclusion list): Windows' own
// dialogs it shows (message boxes, Save As confirmations, pickers, property
// sheets...) get the full dark look; its own windows are never touched
// (no app frames, no WinForms), whatever the "appWindows" setting says.
bool g_dialogsOnly = false;

bool IsFullStylingProcess() {
    wchar_t path[MAX_PATH];
    DWORD length = GetModuleFileNameW(nullptr, path, ARRAYSIZE(path));
    if (length == 0 || length >= ARRAYSIZE(path)) {
        return false;
    }
    const wchar_t* slash = wcsrchr(path, L'\\');
    const wchar_t* name = slash ? slash + 1 : path;
    if (_wcsnicmp(name, L"SystemProperties", 16) == 0) {
        return true;
    }
    for (const wchar_t* entry : kFullStylingProcesses) {
        if (_wcsicmp(name, entry) == 0) {
            return true;
        }
    }
    return false;
}

// '*' and '?' wildcards, case-insensitive (Windhawk's include patterns).
bool WildcardMatch(const wchar_t* pattern, const wchar_t* text) {
    const wchar_t* star = nullptr;
    const wchar_t* resume = nullptr;
    while (*text) {
        if (*pattern == L'*') {
            star = pattern++;
            resume = text;
        } else if (*pattern == L'?' || towlower(*pattern) == towlower(*text)) {
            pattern++;
            text++;
        } else if (star) {
            pattern = star + 1;
            text = ++resume;
        } else {
            return false;
        }
    }
    while (*pattern == L'*') {
        pattern++;
    }
    return *pattern == 0;
}

// Since the installer redesign the mod is also listed for programs named
// like installers (@include *setup*.exe, Temp, Downloads...) and Wh_ModInit
// says no where it has nothing to do. A program
// the user added by hand to the mod's own inclusion list (Windhawk >
// the mod > Advanced) gets dark dialogs, scroll bars and menus
// (g_dialogsOnly; until 0.17.4 only scroll bars and menus, although the
// readme promised dialogs: a WhatsApp "Confirm Save As" box stayed light).
bool IsInUsersOwnIncludeList(bool* onlyByAll = nullptr) {
    if (onlyByAll) {
        *onlyByAll = false;
    }
    wchar_t list[4096] = L"";
    DWORD size = sizeof(list);
    if (RegGetValueW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Windhawk\\Engine\\Mods\\" WH_MOD_ID, L"IncludeCustom",
                     RRF_RT_REG_SZ, nullptr, list, &size) != ERROR_SUCCESS ||
        !list[0]) {
        return false;
    }
    wchar_t path[MAX_PATH];
    DWORD length = GetModuleFileNameW(nullptr, path, ARRAYSIZE(path));
    if (length == 0 || length >= ARRAYSIZE(path)) {
        return false;
    }
    const wchar_t* slash = wcsrchr(path, L'\\');
    const wchar_t* name = slash ? slash + 1 : path;
    std::wstring entries = list;
    size_t start = 0;
    bool byAll = false;
    while (start <= entries.size()) {
        size_t bar = entries.find(L'|', start);
        std::wstring entry = entries.substr(start, bar == std::wstring::npos ? std::wstring::npos : bar - start);
        if (!entry.empty() && (WildcardMatch(entry.c_str(), name) || WildcardMatch(entry.c_str(), path))) {
            if (entry.find_first_not_of(L'*') != std::wstring::npos) {
                return true;  // named (or a pattern of the user's): this program on purpose
            }
            byAll = true;  // "*": every program
        }
        if (bar == std::wstring::npos) {
            break;
        }
        start = bar + 1;
    }
    if (byAll && onlyByAll) {
        *onlyByAll = true;
    }
    return byAll;
}

// Programs where Windows' dialogs can't show up on the user's desktop, or
// where loading anything more is a risk: with "*" on the list the mod would
// load into all of them (0.17.5).
//  - session 0 and service accounts (LocalSystem, LocalService,
//    NetworkService): no desktop of the user's;
//  - AppContainer (Store-style sandboxes) and processes that may not call
//    win32k at all (Chromium's / Edge's renderers have that lock): the mod's
//    painting would fail or crash them;
//  - Chromium / Electron / WebView2 helper processes ("--type=renderer",
//    gpu-process, utility...): the app's dialogs come from its main process,
//    apart from Chromium's file-dialog helper (below).
bool IsNoDialogsProcess() {
    DWORD session = 0;
    if (!ProcessIdToSessionId(GetCurrentProcessId(), &session) || session == 0) {
        return true;
    }
    HANDLE token = nullptr;
    if (OpenProcessToken(GetCurrentProcess(), TOKEN_QUERY, &token)) {
        bool skip = false;
        BYTE buffer[sizeof(TOKEN_USER) + SECURITY_MAX_SID_SIZE];
        DWORD size = 0;
        if (GetTokenInformation(token, TokenUser, buffer, sizeof(buffer), &size)) {
            PSID sid = reinterpret_cast<TOKEN_USER*>(buffer)->User.Sid;
            skip = IsWellKnownSid(sid, WinLocalSystemSid) || IsWellKnownSid(sid, WinLocalServiceSid) ||
                   IsWellKnownSid(sid, WinNetworkServiceSid);
        }
        DWORD appContainer = 0;
        if (GetTokenInformation(token, TokenIsAppContainer, &appContainer, sizeof(appContainer), &size) &&
            appContainer) {
            skip = true;
        }
        CloseHandle(token);
        if (skip) {
            return true;
        }
    }
    PROCESS_MITIGATION_SYSTEM_CALL_DISABLE_POLICY win32k = {};
    if (GetProcessMitigationPolicy(GetCurrentProcess(), ProcessSystemCallDisablePolicy, &win32k,
                                   sizeof(win32k)) &&
        win32k.DisallowWin32kSystemCalls) {
        return true;
    }
    const wchar_t* command = GetCommandLineW();
    if (!command || !wcsstr(command, L" --type=")) {
        return false;
    }
    // Except the one helper that shows Windows' dialogs: Chromium browsers
    // (Chrome, Edge, Brave...) run Open / Save As in an unsandboxed utility
    // process, with its "Path does not exist" / "Confirm Save As" boxes
    // (Bilal's screenshot, 0.17.7). The checks above still apply to it.
    return !(wcsstr(command, L" --type=utility") &&
             wcsstr(command, L"--utility-sub-type=chrome.mojom.UtilWin"));
}

// The installer patterns of @include (keep the two in step). With "*" on
// the user's list every program matches it, so this tells an installer apart:
// the "Redesign installers" setting decides about those, as without "*".
bool HasInstallerName() {
    static constexpr const wchar_t* kPatterns[] = {
        L"*setup*.exe", L"*install*.exe", L"*uninst*.exe", L"unins*.exe", L"Un.exe", L"Un_?.exe",
        L"Au_.exe", L"*.tmp", L"*\\Downloads\\*.exe", L"*\\AppData\\Local\\Temp\\*.exe",
        L"*\\Windows\\Temp\\*\\.cr\\*.exe", L"*\\Windows\\SystemTemp\\*.exe", L"*\\Package Cache\\*.exe",
        L"oalinst.exe", L"Everything.exe"};
    wchar_t path[MAX_PATH];
    DWORD length = GetModuleFileNameW(nullptr, path, ARRAYSIZE(path));
    if (length == 0 || length >= ARRAYSIZE(path)) {
        return false;
    }
    const wchar_t* slash = wcsrchr(path, L'\\');
    const wchar_t* name = slash ? slash + 1 : path;
    for (const wchar_t* pattern : kPatterns) {
        if (WildcardMatch(pattern, wcschr(pattern, L'\\') ? path : name)) {
            return true;
        }
    }
    return false;
}

// Scroll-bar-only programs have no dialog hooks to notice a dark/light
// switch, so the setting is re-read now and then while scroll bars draw.
void RefreshDarkForScrollOnly() {
    static std::atomic<ULONGLONG> lastCheck{0};
    ULONGLONG now = GetTickCount64();
    ULONGLONG last = lastCheck.load();
    if (now - last > 2000 && lastCheck.compare_exchange_strong(last, now)) {
        g_isDark = ReadSystemDark();
        RefreshAccentColor();
    }
}

bool InstallScrollbarHooksOnly() {
    HMODULE uxtheme = GetModuleHandleW(L"uxtheme.dll");
    if (!uxtheme) {
        uxtheme = LoadLibraryExW(L"uxtheme.dll", nullptr, LOAD_LIBRARY_SEARCH_SYSTEM32);
    }
    if (!uxtheme) {
        return false;
    }
    bool ok = HookExport<OpenThemeData_t>(uxtheme, "OpenThemeData", OpenThemeData_Hook,
                                          &OpenThemeData_Original);
    HookExport<OpenThemeDataForDpi_t>(uxtheme, "OpenThemeDataForDpi", OpenThemeDataForDpi_Hook,
                                      &OpenThemeDataForDpi_Original);
    HookExport<OpenThemeDataEx_t>(uxtheme, "OpenThemeDataEx", OpenThemeDataEx_Hook,
                                  &OpenThemeDataEx_Original);
    HookExport<DrawThemeBackground_t>(uxtheme, "DrawThemeBackground", DrawThemeBackground_Hook,
                                      &DrawThemeBackground_Original);
    HookExport<DrawThemeBackgroundEx_t>(uxtheme, "DrawThemeBackgroundEx",
                                        DrawThemeBackgroundEx_Hook,
                                        &DrawThemeBackgroundEx_Original);
    if (void* openNc = reinterpret_cast<void*>(GetProcAddress(uxtheme, MAKEINTRESOURCEA(49)))) {
        Wh_SetFunctionHook(openNc, reinterpret_cast<void*>(OpenNcThemeData_Hook),
                           reinterpret_cast<void**>(&OpenNcThemeData_Original));
    }
    HMODULE user32 = GetModuleHandleW(L"user32.dll");
    if (user32) {
        // FillRect: only for the corner between two scroll bars (see
        // PaintScrollCorner); everything else goes straight through.
        HookExport<FillRect_t>(user32, "FillRect", FillRect_Hook, &FillRect_Original);
    }
    Wh_Log(L"Scroll bars only: hooks %d", ok);
    return ok;
}

// "Glass": some dialogs (Windows Mobility Center) extend the DWM frame over
// their whole window. On Windows 11 that area takes the title bar's color -
// the accent color while active, so the whole window turned gold. They draw
// their content for glass (removing it breaks their tiles), so instead the
// frame color of these windows is set to our dark background. (Their title
// bar is dark then too, the only windows without the accent title bar.)
using DwmExtendFrameIntoClientArea_t = HRESULT(WINAPI*)(HWND, const MARGINS*);
DwmExtendFrameIntoClientArea_t DwmExtendFrameIntoClientArea_Original = nullptr;

HRESULT WINAPI DwmExtendFrameIntoClientArea_Hook(HWND hwnd, const MARGINS* margins) {
    HRESULT hr = DwmExtendFrameIntoClientArea_Original(hwnd, margins);
    // Aero wizards extend the frame only over their header (the accent band
    // with the back arrow, like the title bar): those stay as they are.
    if (g_active && g_isDark && hwnd && margins && !IsClass(hwnd, L"NativeHWNDHost") &&
        (margins->cxLeftWidth || margins->cxRightWidth || margins->cyTopHeight ||
         margins->cyBottomHeight) &&
        (HasProp(hwnd, kPropDialog) || HasProp(hwnd, kPropDark) || HasProp(hwnd, kPropAppFrame) ||
         // A dialog-class window not marked yet (glass set up in WM_CREATE).
         (!g_isExplorer && IsTopLevel(hwnd) &&
          GetClassLongPtrW(hwnd, GCL_CBWNDEXTRA) >= DLGWINDOWEXTRA))) {
        COLORREF color = kDialogBg;
        DwmSetWindowAttribute(hwnd, kDwmCaptionColor, &color, sizeof(color));
    }
    return hr;
}

bool InstallHooks() {
    HMODULE user32 = GetModuleHandleW(L"user32.dll");
    if (!user32) {
        user32 = LoadLibraryExW(L"user32.dll", nullptr, LOAD_LIBRARY_SEARCH_SYSTEM32);
    }
    if (!user32) {
        Wh_Log(L"user32.dll not available");
        return false;
    }

    bool hookedW = HookExport<DefDlgProc_t>(user32, "DefDlgProcW", DefDlgProcW_Hook,
                                            &DefDlgProcW_Original);
    bool hookedA = HookExport<DefDlgProc_t>(user32, "DefDlgProcA", DefDlgProcA_Hook,
                                            &DefDlgProcA_Original);

    // Color-swap hooks are optional: without them self-painted dialogs stay
    // partly light, but nothing breaks.
    bool hookedColor = HookExport<GetSysColor_t>(user32, "GetSysColor", GetSysColor_Hook,
                                                 &GetSysColor_Original);
    bool hookedBrush = HookExport<GetSysColorBrush_t>(user32, "GetSysColorBrush",
                                                      GetSysColorBrush_Hook,
                                                      &GetSysColorBrush_Original);
    bool hookedFill =
        HookExport<FillRect_t>(user32, "FillRect", FillRect_Hook, &FillRect_Original);
        HookExport<DrawEdge_t>(user32, "DrawEdge", DrawEdge_Hook, &DrawEdge_Original);
    HookExport<FrameRect_t>(user32, "FrameRect", FrameRect_Hook, &FrameRect_Original);
    HookExport<EndPaint_t>(user32, "EndPaint", EndPaint_Hook, &EndPaint_Original);
    HookExport<AnimateWindow_t>(user32, "AnimateWindow", AnimateWindow_Hook,
                                &AnimateWindow_Original);

    HMODULE uxtheme = GetModuleHandleW(L"uxtheme.dll");
    bool hookedTheme = uxtheme && HookExport<DrawThemeBackground_t>(
                                     uxtheme, "DrawThemeBackground", DrawThemeBackground_Hook,
                                     &DrawThemeBackground_Original);
    bool hookedThemeEx =
        uxtheme && HookExport<DrawThemeBackgroundEx_t>(uxtheme, "DrawThemeBackgroundEx",
                                                       DrawThemeBackgroundEx_Hook,
                                                       &DrawThemeBackgroundEx_Original);

    bool hookedOpen =
        uxtheme && HookExport<OpenThemeData_t>(uxtheme, "OpenThemeData", OpenThemeData_Hook,
                                               &OpenThemeData_Original);
    bool hookedOpenDpi = uxtheme && HookExport<OpenThemeDataForDpi_t>(
                                        uxtheme, "OpenThemeDataForDpi",
                                        OpenThemeDataForDpi_Hook, &OpenThemeDataForDpi_Original);
    bool hookedOpenEx =
        uxtheme && HookExport<OpenThemeDataEx_t>(uxtheme, "OpenThemeDataEx", OpenThemeDataEx_Hook,
                                                 &OpenThemeDataEx_Original);
    bool hookedColorT =
        uxtheme && HookExport<GetThemeColor_t>(uxtheme, "GetThemeColor", GetThemeColor_Hook,
                                               &GetThemeColor_Original);
    bool hookedText =
        uxtheme && HookExport<DrawThemeText_t>(uxtheme, "DrawThemeText", DrawThemeText_Hook,
                                               &DrawThemeText_Original);
    bool hookedTextEx =
        uxtheme && HookExport<DrawThemeTextEx_t>(uxtheme, "DrawThemeTextEx", DrawThemeTextEx_Hook,
                                                 &DrawThemeTextEx_Original);
    if (HMODULE user32 = GetModuleHandleW(L"user32.dll")) {
        HookExport<SetTimer_t>(user32, "SetTimer", SetTimer_Hook, &SetTimer_Original);
    }

    HMODULE gdi32 = GetModuleHandleW(L"gdi32.dll");
    bool hookedPatBlt =
        gdi32 && HookExport<PatBlt_t>(gdi32, "PatBlt", PatBlt_Hook, &PatBlt_Original);
    bool hookedTextOut = gdi32 && HookExport<ExtTextOutW_t>(gdi32, "ExtTextOutW",
                                                            ExtTextOutW_Hook,
                                                            &ExtTextOutW_Original);
    bool hookedBitBlt =
        gdi32 && HookExport<BitBlt_t>(gdi32, "BitBlt", BitBlt_Hook, &BitBlt_Original);
    bool hookedRectangle = gdi32 && HookExport<Rectangle_t>(gdi32, "Rectangle", Rectangle_Hook,
                                                            &Rectangle_Original);
    bool hookedStretch = gdi32 && HookExport<StretchBlt_t>(gdi32, "StretchBlt", StretchBlt_Hook,
                                                           &StretchBlt_Original);
    HookExport<GdiGradientFill_t>(gdi32, "GdiGradientFill", GdiGradientFill_Hook,
                                  &GdiGradientFill_Original);
    // The real one lives in gdi32full: gdi32's export only forwards to it,
    // and code importing it through the API set (the Shut Down Windows
    // dialog) calls gdi32full directly. Hooking gdi32full covers both, once.
    {
        HMODULE full = GetModuleHandleW(L"gdi32full.dll");
        if (!full || !HookExport<GdiTransparentBlt_t>(full, "GdiTransparentBlt",
                                                       GdiTransparentBlt_Hook,
                                                       &GdiTransparentBlt_Original)) {
            HookExport<GdiTransparentBlt_t>(gdi32, "GdiTransparentBlt", GdiTransparentBlt_Hook,
                                            &GdiTransparentBlt_Original);
        }
        // installer side artwork drawn with AlphaBlend (msimg32 forwards
        // to gdi32, gdi32 to gdi32full): only read, never changed
        if (g_instProcess &&
            (!full || !HookExport<GdiAlphaBlend_t>(full, "GdiAlphaBlend", GdiAlphaBlend_Hook, &GdiAlphaBlend_Original))) {
            HookExport<GdiAlphaBlend_t>(gdi32, "GdiAlphaBlend", GdiAlphaBlend_Hook, &GdiAlphaBlend_Original);
        }
    }
    if (g_instProcess) {
        if (HMODULE cc = GetModuleHandleW(L"comctl32.dll")) {
            HookExport<TaskDialogIndirect_t>(cc, "TaskDialogIndirect", TaskDialogIndirect_Hook,
                                             &TaskDialogIndirect_Original);
        }
    }
    if (HMODULE gdiplus = GetModuleHandleW(L"gdiplus.dll")) {
        HookExport<GdipFillRectangle_t>(gdiplus, "GdipFillRectangle", GdipFillRectangle_Hook,
                                        &GdipFillRectangle_Original);
        HookExport<GdipDrawLine_t>(gdiplus, "GdipDrawLine", GdipDrawLine_Hook,
                                   &GdipDrawLine_Original);
    }
    bool hookedTextColor = gdi32 && HookExport<SetTextColor_t>(gdi32, "SetTextColor",
                                                               SetTextColor_Hook,
                                                               &SetTextColor_Original);

    HMODULE dwmapi = GetModuleHandleW(L"dwmapi.dll");
    if (!dwmapi) {
        dwmapi = LoadLibraryExW(L"dwmapi.dll", nullptr, LOAD_LIBRARY_SEARCH_SYSTEM32);
    }
    bool hookedGlass = dwmapi && HookExport<DwmExtendFrameIntoClientArea_t>(
                                     dwmapi, "DwmExtendFrameIntoClientArea",
                                     DwmExtendFrameIntoClientArea_Hook,
                                     &DwmExtendFrameIntoClientArea_Original);
    Wh_Log(L"Hooks: DwmExtendFrameIntoClientArea=%d", hookedGlass);

    // App windows and Control Panel pages. In Explorer only the cheap
    // Control Panel test runs (see OnWindowCreated).
    bool hookedCreate = HookExport<CreateWindowExW_t>(user32, "CreateWindowExW",
                                                      CreateWindowExW_Hook,
                                                      &CreateWindowExW_Original) &&
                        HookExport<CreateWindowExA_t>(user32, "CreateWindowExA",
                                                      CreateWindowExA_Hook,
                                                      &CreateWindowExA_Original);
    // Scroll bars: uxtheme's OpenNcThemeData (ordinal 49).
    bool hookedNcTheme = false;
    if (uxtheme) {
        if (void* openNc = reinterpret_cast<void*>(GetProcAddress(uxtheme, MAKEINTRESOURCEA(49)))) {
            hookedNcTheme =
                Wh_SetFunctionHook(openNc, reinterpret_cast<void*>(OpenNcThemeData_Hook),
                                   reinterpret_cast<void**>(&OpenNcThemeData_Original));
        }
    }
    Wh_Log(L"Hooks: OpenNcThemeData=%d", hookedNcTheme);

    // Control Panel pages (Explorer only: that's where they are shown).
    // Otherwise hooked when the first one opens (see EnsureDuiHook).
    if (g_isExplorer) {
        HookDuiFromExistingWindow();
    }
    bool hookedDcBrush = gdi32 && HookExport<SetDCBrushColor_t>(gdi32, "SetDCBrushColor",
                                                                SetDCBrushColor_Hook,
                                                                &SetDCBrushColor_Original);
    Wh_Log(L"Hooks: CreateWindowEx=%d DirectUI=%d SetTextColor=%d SetDCBrushColor=%d "
           L"StretchBlt=%d",
           hookedCreate, g_duiHookSet.load(), hookedTextColor, hookedDcBrush, hookedStretch);

    Wh_Log(L"Hooks: DefDlgProcW=%d DefDlgProcA=%d GetSysColor=%d GetSysColorBrush=%d "
           L"FillRect=%d DrawThemeBackground=%d/%d PatBlt=%d "
           L"ExtTextOutW=%d BitBlt=%d Rectangle=%d OpenThemeData=%d/%d/%d "
           L"GetThemeColor=%d DrawThemeText=%d/%d",
           hookedW, hookedA, hookedColor, hookedBrush, hookedFill, hookedTheme, hookedThemeEx,
           hookedPatBlt, hookedTextOut, hookedBitBlt, hookedRectangle, hookedOpen, hookedOpenDpi,
           hookedOpenEx, hookedColorT, hookedText, hookedTextEx);
    return hookedW || hookedA;
}

// ===========================================================================
// Handling dialogs that already exist (mod enabled while they're open)
// ===========================================================================

// Ask the dialog's own thread to apply/revert (UI work should happen on the
// thread that owns the window). If our hook isn't active (e.g. during unload
// the hooks may already be gone), the message comes back unhandled and we do
// the work directly from this thread as a fallback.
void RefreshDialogOnItsThread(HWND dialog, bool attach) {
    DWORD_PTR result = 0;
    LRESULT sent = SendMessageTimeoutW(dialog, g_refreshMsg, attach ? 1 : 0, 0,
                                       SMTO_ABORTIFHUNG, 2000, &result);
    if (sent && result == static_cast<DWORD_PTR>(kRefreshHandled)) {
        return;
    }
    if (!sent && attach) {
        // Thread is hung. Not worth risking a block just to make it dark.
        return;
    }
    ApplyToDialogTree(dialog, attach);
}

struct EnumContext {
    DWORD processId;
    bool attach;
    bool framesOnly;  // only app windows (their setting changed)
};

// (A named CALLBACK function: a lambda has the wrong calling convention on x86.)
BOOL CALLBACK FindPageProc(HWND child, LPARAM found) {
    if (IsClass(child, L"#32770")) {
        *reinterpret_cast<bool*>(found) = true;
        return FALSE;
    }
    return TRUE;
}

// A NativeHWNDHost window that hosts dialog pages (an Aero wizard), as
// opposed to other DirectUI popups that use the same window class.
bool IsWizardFrame(HWND hwnd) {
    if (!IsClass(hwnd, L"NativeHWNDHost")) {
        return false;
    }
    bool hasPage = false;
    EnumChildWindows(hwnd, FindPageProc, reinterpret_cast<LPARAM>(&hasPage));
    return hasPage;
}

BOOL CALLBACK EnumTopLevelProc(HWND hwnd, LPARAM lParam) {
    auto* ctx = reinterpret_cast<EnumContext*>(lParam);
    DWORD pid = 0;
    GetWindowThreadProcessId(hwnd, &pid);
    if (pid != ctx->processId) {
        return TRUE;
    }
    if (ctx->framesOnly) {
        // The "app windows" setting changed.
        if (ctx->attach && IsAppFrame(hwnd)) {
            AttachAppFrame(hwnd);
        } else if (!ctx->attach && HasProp(hwnd, kPropAppFrame)) {
            DetachAppFrame(hwnd);
        }
        return TRUE;
    }
    // Attaching: any top-level dialog. Detaching: only ones we marked.
    bool isTarget = ctx->attach ? (IsClass(hwnd, L"#32770") || IsWizardFrame(hwnd))
                                : HasProp(hwnd, kPropDialog);
    if (isTarget) {
        RefreshDialogOnItsThread(hwnd, ctx->attach);
    } else if (ctx->attach && IsAppFrame(hwnd)) {
        AttachAppFrame(hwnd);
    } else if (!ctx->attach && HasProp(hwnd, kPropAppFrame)) {
        DetachAppFrame(hwnd);
    }
    return TRUE;
}

void ForEachExistingDialog(bool attach) {
    EnumContext ctx = {GetCurrentProcessId(), attach, false};
    EnumWindows(EnumTopLevelProc, reinterpret_cast<LPARAM>(&ctx));
}

void ForEachExistingAppFrame(bool attach) {
    EnumContext ctx = {GetCurrentProcessId(), attach, true};
    EnumWindows(EnumTopLevelProc, reinterpret_cast<LPARAM>(&ctx));
}

// ===========================================================================
// Settings
// ===========================================================================

bool IsProcessExcluded() {
    wchar_t path[MAX_PATH];
    DWORD length = GetModuleFileNameW(nullptr, path, ARRAYSIZE(path));
    if (length == 0 || length >= ARRAYSIZE(path)) {
        return false;
    }
    const wchar_t* slash = wcsrchr(path, L'\\');
    const wchar_t* processName = slash ? slash + 1 : path;

    // Windhawk returns "" once we run past the end of the list.
    for (int i = 0; i < 256; i++) {
        PCWSTR entry = Wh_GetStringSetting(L"excludedProcesses[%d]", i);
        if (!entry) {
            break;
        }
        bool isEnd = entry[0] == L'\0';
        bool matches = !isEnd && _wcsicmp(entry, processName) == 0;
        Wh_FreeStringSetting(entry);
        if (isEnd) {
            break;
        }
        if (matches) {
            return true;
        }
    }
    return false;
}

bool ComputeActive() {
    return Wh_GetIntSetting(L"enabled") != 0 && !IsProcessExcluded();
}

bool IsExplorerProcess() {
    wchar_t path[MAX_PATH];
    DWORD length = GetModuleFileNameW(nullptr, path, ARRAYSIZE(path));
    if (length == 0 || length >= ARRAYSIZE(path)) {
        return false;
    }
    const wchar_t* slash = wcsrchr(path, L'\\');
    return _wcsicmp(slash ? slash + 1 : path, L"explorer.exe") == 0;
}

void Activate() {
    if (g_scrollOnly) {
        g_isDark = ReadSystemDark();
        // Menus (a window's title-bar menu, right-click menus) follow the
        // system's dark mode in every program, not only in the dialogs.
        UxDark::EnableForProcess();
        g_active = true;
        return;
    }
    RefreshDarkState();
    UxDark::EnableForProcess();
    g_active = true;
    ForEachExistingDialog(true);
    if (g_controlPanel) {
        AttachExistingPageHosts();
    }
}

void Deactivate() {
    g_active = false;
    if (g_scrollOnly) {
        UxDark::RestoreForProcess();
        return;
    }
    ForEachExistingDialog(false);
    DetachPageHosts();
    UxDark::RestoreForProcess();
}

// ===========================================================================
// Windhawk entry points
// ===========================================================================

void WatchShellObjects(bool on);  // below

// ===========================================================================
// UAC prompt (consent.exe): accent color for the "verified publisher" band
// ===========================================================================
// consent.exe is the admin prompt itself: it runs as SYSTEM, on the secure
// desktop, one process per prompt. NOTHING else of this mod runs there (see
// Wh_ModInit): no dialog hooks, no subclassing, no theme changes.
//
// What the prompt is made of: XAML (Windows.UI.Cred.dll, resources in
// Windows.UI.Cred.pri), hosted through the internal XamlPresenter. Its blue
// (the band behind a verified program's name, the highlighted button, the
// links) comes from fixed brushes in the prompt's resources, NOT from the
// system accent, which is why the prompt stays blue whatever accent the user
// picked. There is no Application object in this host, so those resources
// cannot be reached by name. Instead we walk the prompt's element tree on
// its own UI thread and change the color of every brush in use that is
// Windows' blue right now (see RecolorElement): the accent's hue in the shade
// Windows chose, kept readable. Hover and pressed shades are caught the same
// way when they appear. The yellow (unknown publisher) and red (blocked)
// bands are not blue and are never touched; neither is what any button does.
//
// Rule for every step: if anything is missing, unexpected or fails, log it
// and do nothing. The prompt must work exactly as without the mod.
//
// Safety nets, in the order they are checked:
//   1. Setting uacAccent off                    -> the mod unloads at once.
//   2. HKCU\Software\DarkLegacyDialogs, DWORD "UacAccentOff" = 1 in the
//      signed-in user's registry (no admin needed) -> unloads at once.
//   3. Three prompts in a row that did not end normally while we were
//      loaded -> switched off for 24 hours (counter in SYSTEM's registry).
//   4. High contrast, an unknown prompt layout, a missing brush, an
//      unreadable accent color -> nothing is changed.
namespace Uac {

using namespace winrt::Windows::UI::Xaml;

constexpr wchar_t kOwnKey[] = L"Software\\DarkLegacyDialogs";
constexpr int kMaxUnfinished = 3;
constexpr ULONGLONG kOffPeriod = 24ULL * 60 * 60 * 10000000ULL;  // 24 h in FILETIME units
constexpr int kMaxTries = 110;           // attempts per UI thread to find the prompt's XAML
constexpr ULONGLONG kGiveUpMs = 15000;   // after this, stop looking for it
constexpr ULONGLONG kSettledMs = 2000;   // prompt has been up this long: not a crash

bool g_process = false;            // this process is consent.exe
std::atomic<bool> g_armed{false};  // we may change the prompt
std::atomic<bool> g_done{false};   // changed it, or gave up
std::atomic<bool> g_guardOpen{false};  // the "unfinished" counter is raised
COLORREF g_color = 0;              // the color to use (0x00BBGGRR), read once per prompt
ULONGLONG g_start = 0;

struct Hooks {
    std::mutex lock;
    std::vector<std::pair<DWORD, HHOOK>> threads;
};
// Never destroyed (allocated once, on purpose): hooks may still run while the
// process is on its way out.
Hooks& g_hooks = *new Hooks;

bool IsConsentProcess() {
    wchar_t path[MAX_PATH];
    DWORD length = GetModuleFileNameW(nullptr, path, ARRAYSIZE(path));
    if (length == 0 || length >= ARRAYSIZE(path)) {
        return false;
    }
    wchar_t expected[MAX_PATH];
    UINT dir = GetSystemDirectoryW(expected, ARRAYSIZE(expected));
    if (dir == 0 || dir + 13 >= ARRAYSIZE(expected)) {
        return false;
    }
    wcscat_s(expected, L"\\consent.exe");
    return _wcsicmp(path, expected) == 0;
}

// ---- the "did the last prompts end normally" counter (SYSTEM's registry) ----

bool ReadGuard(DWORD* count, ULONGLONG* since) {
    *count = 0;
    *since = 0;
    HKEY key;
    if (RegOpenKeyExW(HKEY_CURRENT_USER, kOwnKey, 0, KEY_READ, &key) != ERROR_SUCCESS) {
        return true;  // never written: nothing unfinished
    }
    DWORD size = sizeof(*count);
    RegGetValueW(key, nullptr, L"UacUnfinished", RRF_RT_REG_DWORD, nullptr, count, &size);
    size = sizeof(*since);
    RegGetValueW(key, nullptr, L"UacUnfinishedSince", RRF_RT_REG_QWORD, nullptr, since, &size);
    RegCloseKey(key);
    return true;
}

bool WriteGuard(DWORD count) {
    HKEY key;
    if (RegCreateKeyExW(HKEY_CURRENT_USER, kOwnKey, 0, nullptr, 0, KEY_WRITE, nullptr, &key,
                        nullptr) != ERROR_SUCCESS) {
        return false;
    }
    FILETIME now;
    GetSystemTimeAsFileTime(&now);
    ULONGLONG since = (static_cast<ULONGLONG>(now.dwHighDateTime) << 32) | now.dwLowDateTime;
    bool ok = RegSetValueExW(key, L"UacUnfinished", 0, REG_DWORD,
                             reinterpret_cast<const BYTE*>(&count), sizeof(count)) == ERROR_SUCCESS;
    if (count) {
        ok = RegSetValueExW(key, L"UacUnfinishedSince", 0, REG_QWORD,
                            reinterpret_cast<const BYTE*>(&since), sizeof(since)) == ERROR_SUCCESS && ok;
    }
    RegCloseKey(key);
    return ok;
}

// What happened in the last prompt, readable without admin rights and without
// a log viewer: HKEY_USERS\.DEFAULT\Software\DarkLegacyDialogs, "UacLast" =
// 1 loaded and waiting, 2 prompt found (and recolored), 3 stopped without changing anything,
// 10 switched off in the settings, 11 the user's registry was not readable,
// 12 switched off by UacAccentOff, 13 no color, 14 switched off for 24 hours
// by the safety counter, 15 safety counter not writable, 16 hook failed;
// "UacLastBrushes" = how many brushes were recolored.
std::atomic<DWORD> g_changed{0};
void WriteStatus(DWORD status) {
    HKEY key;
    if (RegCreateKeyExW(HKEY_CURRENT_USER, kOwnKey, 0, nullptr, 0, KEY_WRITE, nullptr, &key, nullptr) !=
        ERROR_SUCCESS) {
        return;
    }
    DWORD changed = g_changed;
    RegSetValueExW(key, L"UacLast", 0, REG_DWORD, reinterpret_cast<const BYTE*>(&status), sizeof(status));
    RegSetValueExW(key, L"UacLastBrushes", 0, REG_DWORD, reinterpret_cast<const BYTE*>(&changed),
                   sizeof(changed));
    RegCloseKey(key);
}


// The prompt ended normally (or has been up long enough): not a crash.
void CloseGuard() {
    if (g_guardOpen.exchange(false)) {
        WriteGuard(0);
    }
}

// Runs when the process exits in the normal way (not after a crash).
struct GuardAtExit {
    ~GuardAtExit();
};
GuardAtExit g_guardAtExit;

// ---- the signed-in user's choices (their registry, read-only) ----

// The registry of the user whose desktop the prompt is shown on. consent.exe
// itself is SYSTEM, so its own HKEY_CURRENT_USER is not the user's.
HKEY OpenUserHive() {
    DWORD session = 0;
    if (!ProcessIdToSessionId(GetCurrentProcessId(), &session)) {
        Wh_Log(L"UAC: no session id (%lu)", GetLastError());
        return nullptr;
    }
    HMODULE wts = LoadLibraryExW(L"wtsapi32.dll", nullptr, LOAD_LIBRARY_SEARCH_SYSTEM32);
    using QueryUserToken_t = BOOL(WINAPI*)(ULONG, PHANDLE);
    auto queryUserToken =
        wts ? reinterpret_cast<QueryUserToken_t>(GetProcAddress(wts, "WTSQueryUserToken")) : nullptr;
    HANDLE token = nullptr;
    if (!queryUserToken || !queryUserToken(session, &token) || !token) {
        Wh_Log(L"UAC: the session's user is not readable (%lu)", GetLastError());
        return nullptr;
    }
    alignas(void*) BYTE buffer[sizeof(TOKEN_USER) + SECURITY_MAX_SID_SIZE];
    DWORD used = 0;
    HKEY hive = nullptr;
    if (GetTokenInformation(token, TokenUser, buffer, sizeof(buffer), &used)) {
        LPWSTR sid = nullptr;
        if (ConvertSidToStringSidW(reinterpret_cast<TOKEN_USER*>(buffer)->User.Sid, &sid) && sid) {
            LSTATUS status = RegOpenKeyExW(HKEY_USERS, sid, 0, KEY_READ, &hive);
            if (status != ERROR_SUCCESS) {
                Wh_Log(L"UAC: the user's registry is not open (%ld)", status);
                hive = nullptr;
            }
            LocalFree(sid);
        }
    } else {
        Wh_Log(L"UAC: no user id in the token (%lu)", GetLastError());
    }
    CloseHandle(token);
    return hive;
}

bool ReadDword(HKEY hive, const wchar_t* subkey, const wchar_t* name, DWORD* value) {
    DWORD size = sizeof(*value);
    return RegGetValueW(hive, subkey, name, RRF_RT_REG_DWORD, nullptr, value, &size) == ERROR_SUCCESS;
}

// "#RRGGBB" or "RRGGBB".
bool ParseColor(const wchar_t* text, COLORREF* color) {
    while (*text == L' ' || *text == L'\t') {
        text++;
    }
    if (*text == L'#') {
        text++;
    }
    unsigned value = 0;
    int digits = 0;
    for (; *text && *text != L' ' && *text != L'\t'; text++, digits++) {
        wchar_t c = *text;
        unsigned digit = c >= L'0' && c <= L'9'   ? c - L'0'
                         : c >= L'a' && c <= L'f' ? c - L'a' + 10
                         : c >= L'A' && c <= L'F' ? c - L'A' + 10
                                                  : 16;
        if (digit > 15 || digits >= 6) {
            return false;
        }
        value = value * 16 + digit;
    }
    while (*text == L' ' || *text == L'\t') {
        text++;
    }
    if (digits != 6 || *text) {
        return false;
    }
    *color = RGB((value >> 16) & 0xFF, (value >> 8) & 0xFF, value & 0xFF);
    return true;
}

// ---- color helpers ----

double Luminance(COLORREF color) {
    auto channel = [](int v) {
        double c = v / 255.0;
        return c <= 0.03928 ? c / 12.92 : std::pow((c + 0.055) / 1.055, 2.4);
    };
    return 0.2126 * channel(GetRValue(color)) + 0.7152 * channel(GetGValue(color)) +
           0.0722 * channel(GetBValue(color));
}

double Contrast(COLORREF a, COLORREF b) {
    double la = Luminance(a), lb = Luminance(b);
    return (std::max(la, lb) + 0.05) / (std::min(la, lb) + 0.05);
}

// The band color for this accent: the accent itself if the band's text stays
// readable on it, else the accent moved away from the text color step by
// step. False if no readable version exists (then nothing is changed).
bool ReadableBand(COLORREF accent, COLORREF text, COLORREF* band) {
    COLORREF away = Luminance(text) > 0.5 ? RGB(0, 0, 0) : RGB(255, 255, 255);
    for (int step = 0; step <= 12; step++) {
        COLORREF candidate = Mix(accent, away, step * 6);
        if (Contrast(candidate, text) >= 4.5) {
            *band = candidate;
            return true;
        }
    }
    return false;
}

COLORREF ToColorRef(winrt::Windows::UI::Color color) {
    return RGB(color.R, color.G, color.B);
}

std::atomic<long> g_passes{0};  // looks at the prompt so far

// Process exit. ONLY things that cannot be gone yet: by now the objects
// defined after g_guardAtExit are already destroyed. Reading a string here
// that had been freed crashed consent.exe (and lost the user's answer) twice
// on 2026-11-12.
GuardAtExit::~GuardAtExit() {
    CloseGuard();
}

// Why this thread's try ended early, once per thread and reason.
void LogSkip(int reason, int detail) {
    static thread_local int lastReason = -1;
    if (lastReason != reason) {
        lastReason = reason;
        Wh_Log(L"UAC: thread %lu skipped: reason %d (1 apartment, 2 no XAML, 3 no XAML window, 4 no content), detail %d",
               GetCurrentThreadId(), reason, detail);
    }
}

// ---- the change itself (on the prompt's UI thread) ----

enum class Result { NotYet, Done, GiveUp };

// Hue (0..360), saturation and lightness (0..1) of a color.
void ToHsl(COLORREF color, double* h, double* s, double* l) {
    double r = GetRValue(color) / 255.0, g = GetGValue(color) / 255.0, b = GetBValue(color) / 255.0;
    double high = std::max({r, g, b}), low = std::min({r, g, b}), span = high - low;
    *l = (high + low) / 2;
    *s = span <= 0 ? 0 : span / (1 - std::fabs(2 * *l - 1) + 1e-9);
    if (span <= 0) {
        *h = 0;
    } else if (high == r) {
        *h = 60 * std::fmod((g - b) / span + 6, 6);
    } else if (high == g) {
        *h = 60 * ((b - r) / span + 2);
    } else {
        *h = 60 * ((r - g) / span + 4);
    }
}

COLORREF FromHsl(double h, double s, double l) {
    double c = (1 - std::fabs(2 * l - 1)) * std::min(s, 1.0);
    double x = c * (1 - std::fabs(std::fmod(h / 60, 2) - 1));
    double m = l - c / 2;
    double r = 0, g = 0, b = 0;
    switch (static_cast<int>(h / 60) % 6) {
        case 0: r = c; g = x; break;
        case 1: r = x; g = c; break;
        case 2: g = c; b = x; break;
        case 3: g = x; b = c; break;
        case 4: r = x; b = c; break;
        default: r = c; b = x; break;
    }
    auto byte = [m](double v) { return static_cast<int>(std::clamp((v + m) * 255 + 0.5, 0.0, 255.0)); };
    return RGB(byte(r), byte(g), byte(b));
}

// Windows' own blue (any shade of it): the only colors we ever replace.
// Grays, the yellow and red of the warning bands, and an accent that is
// already in place all fail this test and stay as they are.
bool IsWindowsBlue(COLORREF color) {
    double h, s, l;
    ToHsl(color, &h, &s, &l);
    return h >= 185 && h <= 250 && s >= 0.12 && l > 0.04 && l < 0.97;
}

// The accent's hue in the shade (lightness) Windows chose for this brush:
// what Windows itself would show if the prompt followed the accent. Hover
// and pressed shades, light and dark theme variants stay what they were.
COLORREF Retint(COLORREF original, COLORREF accent) {
    double h, s, l, ah, as, al;
    ToHsl(original, &h, &s, &l);
    ToHsl(accent, &ah, &as, &al);
    return FromHsl(ah, as, l);
}

struct Pass {
    COLORREF pageBack;  // the prompt's own background, for text drawn on it
    int nodes = 0;
    int changed = 0;
    bool states = false;  // also look into the templates' visual states on this pass
};

// One brush of one element. `against` = the color it must stay readable
// with (the text on a fill, the background under a text), if known.
void RecolorBrush(Media::Brush const& brush, const wchar_t* what, const wchar_t* element, bool haveAgainst,
                  COLORREF against, Pass* pass) {
    auto solid = brush ? brush.try_as<Media::SolidColorBrush>() : nullptr;
    if (!solid) {
        return;
    }
    auto old = solid.Color();
    COLORREF original = ToColorRef(old);
    if (old.A < 24 || !IsWindowsBlue(original)) {
        return;
    }
    COLORREF color = Retint(original, g_color);
    if (haveAgainst && Contrast(color, against) < 4.5 && !ReadableBand(color, against, &color)) {
        return;  // no readable version: Windows' color stays
    }
    solid.Color(winrt::Windows::UI::Color{old.A, GetRValue(color), GetGValue(color), GetBValue(color)});
    pass->changed++;
    Wh_Log(L"UAC: %.60s.%.20s #%02X%02X%02X -> #%02X%02X%02X", element, what, old.R, old.G, old.B,
           GetRValue(color), GetGValue(color), GetBValue(color));
}

bool SolidColorOf(Media::Brush const& brush, COLORREF* color) {
    auto solid = brush ? brush.try_as<Media::SolidColorBrush>() : nullptr;
    if (!solid || solid.Color().A < 128) {
        return false;
    }
    *color = ToColorRef(solid.Color());
    return true;
}

// The color of the first text found inside an element (the text on a band).
bool TextColorInside(Media::IVisualTreeHelperStatics const& tree, DependencyObject const& element, int depth,
                     int* budget, COLORREF* color) {
    if (depth > 12 || --*budget < 0) {
        return false;
    }
    if (auto text = element.try_as<Controls::TextBlock>()) {
        if (SolidColorOf(text.Foreground(), color)) {
            return true;
        }
    }
    int count = tree.GetChildrenCount(element);
    for (int i = 0; i < count && i < 40; i++) {
        if (TextColorInside(tree, tree.GetChild(element, i), depth + 1, budget, color)) {
            return true;
        }
    }
    return false;
}

void RecolorElement(Media::IVisualTreeHelperStatics const& tree, DependencyObject const& element, Pass* pass) {
    std::wstring name;
    auto className = [&]() -> const wchar_t* {
        if (name.empty()) {
            name = winrt::get_class_name(element);
            size_t dot = name.rfind(L'.');
            if (dot != std::wstring::npos) {
                name.erase(0, dot + 1);
            }
        }
        return name.c_str();
    };
    // A fill: readable under the text drawn on it, if there is any.
    auto fill = [&](Media::Brush const& brush, bool haveOwnText, COLORREF ownText) {
        COLORREF probe;
        if (!brush || !SolidColorOf(brush, &probe) || !IsWindowsBlue(probe)) {
            return;  // the usual case: nothing to do, and no search for text
        }
        COLORREF text = ownText;
        bool haveText = haveOwnText;
        if (!haveText) {
            int budget = 120;
            haveText = TextColorInside(tree, element, 0, &budget, &text);
        }
        RecolorBrush(brush, L"Background", className(), haveText, text, pass);
    };
    if (auto control = element.try_as<Controls::Control>()) {
        COLORREF text = 0;
        bool haveText = SolidColorOf(control.Foreground(), &text);
        fill(control.Background(), haveText && !IsWindowsBlue(text), text);
        RecolorBrush(control.BorderBrush(), L"BorderBrush", className(), false, 0, pass);
        COLORREF back = pass->pageBack;
        SolidColorOf(control.Background(), &back);
        RecolorBrush(control.Foreground(), L"Foreground", className(), true, back, pass);
    } else if (auto presenter = element.try_as<Controls::ContentPresenter>()) {
        COLORREF text = 0;
        bool haveText = SolidColorOf(presenter.Foreground(), &text);
        fill(presenter.Background(), haveText && !IsWindowsBlue(text), text);
        RecolorBrush(presenter.BorderBrush(), L"BorderBrush", className(), false, 0, pass);
        COLORREF back = pass->pageBack;
        SolidColorOf(presenter.Background(), &back);
        RecolorBrush(presenter.Foreground(), L"Foreground", className(), true, back, pass);
    } else if (auto border = element.try_as<Controls::Border>()) {
        fill(border.Background(), false, 0);
        RecolorBrush(border.BorderBrush(), L"BorderBrush", className(), false, 0, pass);
    } else if (auto panel = element.try_as<Controls::Panel>()) {
        fill(panel.Background(), false, 0);
    } else if (auto text = element.try_as<Controls::TextBlock>()) {
        RecolorBrush(text.Foreground(), L"Foreground", className(), true, pass->pageBack, pass);
    } else if (auto shape = element.try_as<Shapes::Shape>()) {
        RecolorBrush(shape.Fill(), L"Fill", className(), false, 0, pass);
        RecolorBrush(shape.Stroke(), L"Stroke", className(), false, 0, pass);
    }
}

// The brushes an element will switch to later (hover, pressed, focused...):
// they sit in the visual states of its template, as setters or as key frames
// of a storyboard. Recoloring them here, before they are ever shown, is what
// keeps the first hover or press from flashing Windows' blue.
void RecolorStateValue(winrt::Windows::Foundation::IInspectable const& value, winrt::hstring const& property,
                       Pass* pass) {
    auto brush = value ? value.try_as<Media::Brush>() : nullptr;
    if (!brush) {
        return;
    }
    // Text colors must stay readable on the prompt's background; fills and
    // borders keep Windows' own shade.
    bool isText = std::wstring_view(property).find(L"Foreground") != std::wstring_view::npos;
    RecolorBrush(brush, isText ? L"Foreground" : L"brush", L"state", isText, pass->pageBack, pass);
}

void RecolorVisualStates(DependencyObject const& element, Pass* pass) {
    auto frameworkElement = element.try_as<FrameworkElement>();
    if (!frameworkElement) {
        return;
    }
    try {
        auto manager = winrt::get_activation_factory<VisualStateManager, IVisualStateManagerStatics>();
        auto groups = manager.GetVisualStateGroups(frameworkElement);
        if (!groups || groups.Size() == 0) {
            return;
        }
        auto storyboards =
            winrt::get_activation_factory<Media::Animation::Storyboard, Media::Animation::IStoryboardStatics>();
        int budget = 400;  // values looked at per element
        for (auto const& group : groups) {
            for (auto const& state : group.States()) {
                for (auto const& base : state.Setters()) {
                    if (--budget < 0) {
                        return;
                    }
                    if (auto setter = base.try_as<Setter>()) {
                        winrt::hstring property;
                        if (auto target = setter.Target()) {
                            if (auto path = target.Path()) {
                                property = path.Path();
                            }
                        }
                        RecolorStateValue(setter.Value(), property, pass);
                    }
                }
                auto storyboard = state.Storyboard();
                if (!storyboard) {
                    continue;
                }
                for (auto const& timeline : storyboard.Children()) {
                    auto animation = timeline.try_as<Media::Animation::ObjectAnimationUsingKeyFrames>();
                    if (!animation) {
                        continue;
                    }
                    winrt::hstring property = storyboards.GetTargetProperty(timeline);
                    for (auto const& frame : animation.KeyFrames()) {
                        if (--budget < 0) {
                            return;
                        }
                        RecolorStateValue(frame.Value(), property, pass);
                    }
                }
            }
        }
    } catch (...) {
        // This element's states are not readable: its colors stay Windows' own.
    }
}

void WalkTree(Media::IVisualTreeHelperStatics const& tree, DependencyObject const& element, int depth, Pass* pass) {
    if (!element || depth > 48 || ++pass->nodes > 1500) {
        return;
    }
    RecolorElement(tree, element, pass);
    if (pass->states) {
        RecolorVisualStates(element, pass);
    }
    int count = tree.GetChildrenCount(element);
    for (int i = 0; i < count && i < 200; i++) {
        WalkTree(tree, tree.GetChild(element, i), depth + 1, pass);
    }
}

// One look at the whole prompt. NotYet = this is not (yet) the prompt's XAML
// thread, or the prompt is not built yet.
Result RunPass() noexcept {
    // Only a thread that already runs the prompt's XAML: a single-threaded
    // COM apartment, with XAML loaded by the prompt itself. We never load or
    // initialize anything.
    APTTYPE type;
    APTTYPEQUALIFIER qualifier;
    HRESULT apartment = CoGetApartmentType(&type, &qualifier);
    if (apartment != S_OK || (type != APTTYPE_STA && type != APTTYPE_MAINSTA)) {
        LogSkip(1, apartment == S_OK ? static_cast<int>(type) : -1);
        return Result::NotYet;
    }
    if (!GetModuleHandleW(L"Windows.UI.Xaml.dll")) {
        LogSkip(2, 0);
        return Result::NotYet;
    }
    int step = 0;  // for the log: how far this try got
    try {
        // Factories fetched fresh and released right here, on this thread:
        // nothing of XAML is kept in this DLL for the time the process exits.
        step = 1;
        auto window = winrt::get_activation_factory<Window, IWindowStatics>().Current();
        if (!window) {
            LogSkip(3, 0);
            return Result::NotYet;  // not the XAML thread
        }
        step = 2;
        auto content = window.Content();
        if (!content) {
            LogSkip(4, 0);
            return Result::NotYet;  // the prompt is not built yet
        }
        HIGHCONTRASTW contrast = {};
        contrast.cbSize = sizeof(contrast);
        if (SystemParametersInfoW(SPI_GETHIGHCONTRAST, sizeof(contrast), &contrast, 0) &&
            (contrast.dwFlags & HCF_HIGHCONTRASTON)) {
            Wh_Log(L"UAC: high contrast is on, nothing changed");
            return Result::GiveUp;
        }
        step = 3;
        Pass pass;
        bool dark = false;
        if (auto root = content.try_as<FrameworkElement>()) {
            dark = root.ActualTheme() == ElementTheme::Dark;
        }
        pass.pageBack = dark ? RGB(44, 44, 44) : RGB(243, 243, 243);
        step = 4;
        // The states are looked through on the first passes (while the prompt is
        // being built) and now and then afterwards; the cheap pass runs always.
        long passNumber = g_passes;
        pass.states = passNumber < 12 || passNumber % 8 == 0;
        auto tree = winrt::get_activation_factory<Media::VisualTreeHelper, Media::IVisualTreeHelperStatics>();
        WalkTree(tree, content, 0, &pass);
        g_passes++;
        if (pass.changed) {
            g_changed += static_cast<DWORD>(pass.changed);
        }
        return Result::Done;
    } catch (winrt::hresult_error const& error) {
        static thread_local long long lastLogged = -1;
        long long what = (static_cast<long long>(step) << 32) | static_cast<unsigned>(error.code());
        if (lastLogged != what) {
            lastLogged = what;
            Wh_Log(L"UAC: thread %lu, step %d: XAML answered 0x%08X (nothing more changed on this try)",
                   GetCurrentThreadId(), step, static_cast<unsigned>(error.code()));
        }
    } catch (...) {
        Wh_Log(L"UAC: thread %lu, step %d: unexpected error (nothing more changed on this try)",
               GetCurrentThreadId(), step);
    }
    return Result::NotYet;
}

// keep == 0: all of them.
void RemoveThreadHooks(DWORD keep = 0) {
    std::lock_guard<std::mutex> guard(g_hooks.lock);
    for (auto it = g_hooks.threads.begin(); it != g_hooks.threads.end();) {
        if (it->first == keep) {
            ++it;
        } else {
            UnhookWindowsHookEx(it->second);
            it = g_hooks.threads.erase(it);
        }
    }
}

BOOL CALLBACK ExistingWindowProc(HWND hwnd, LPARAM lParam);

std::atomic<DWORD> g_xamlThread{0};  // the prompt's UI thread, once found
UINT_PTR g_wakeTimer = 0;            // owned by that thread

// The prompt's first frame (BUG 13, night 2): the XAML host window is made
// cloaked and uncloaks itself once its first frame is ready. That frame was
// drawn with Windows' blue whenever the UI thread had pumped no message since
// the buttons got their brushes (a pass ran 100-150 ms too late, measured).
// So a pass runs right when the prompt uncloaks; if it recolored anything,
// the window stays cloaked until XAML has drawn the new colors (kHoldMs),
// then it is shown. It is always shown: by the next message on its thread,
// by a timer, and at unload.
std::atomic<bool> g_forcePass{false};
std::atomic<bool> g_uncloakSeen{false};
std::atomic<HWND> g_heldHost{nullptr};
std::atomic<ULONGLONG> g_heldSince{0};
constexpr ULONGLONG kHoldMs = 50;
std::atomic<ULONGLONG> g_lastChangeAt{0};  // when a pass last recolored something
constexpr ULONGLONG kRecentMs = 150;  // XAML may not have drawn a change this recent yet
UINT_PTR g_holdTimer = 0;
DWORD g_holdThread = 0;
void ReleaseHeldHost(bool now);

// Runs on a UI thread of the prompt, before each of its messages. Cheap:
// most calls only compare a few numbers.
void Tick() {
    if (g_heldHost.load()) {
        ReleaseHeldHost(false);
    }
    if (g_holdTimer && !g_heldHost.load() && GetCurrentThreadId() == g_holdThread) {
        KillTimer(nullptr, g_holdTimer);
        g_holdTimer = 0;
    }
    ULONGLONG now = GetTickCount64();
    DWORD self = GetCurrentThreadId();
    DWORD xamlThread = g_xamlThread;
    if (g_guardOpen && now - g_start > kSettledMs) {
        CloseGuard();
    }
    if (xamlThread && xamlThread != self) {
        return;
    }
    static thread_local ULONGLONG last = 0;
    static thread_local int tries = 0;
    if (!xamlThread) {
        // XAML makes some of its windows without the functions we hook: look
        // for threads of the prompt we don't watch yet, a few times per second.
        static std::atomic<ULONGLONG> lastScan{0};
        ULONGLONG scanned = lastScan;
        if (now - scanned >= 150 && lastScan.compare_exchange_strong(scanned, now)) {
            EnumWindows(ExistingWindowProc, 0);
            HWND messageOnly = nullptr;
            for (int i = 0; i < 64 && (messageOnly = FindWindowExW(HWND_MESSAGE, messageOnly, nullptr, nullptr)); i++) {
                ExistingWindowProc(messageOnly, 0);
            }
        }
        if (now - g_start > kGiveUpMs) {
            if (!g_done.exchange(true)) {
                Wh_Log(L"UAC: the prompt's XAML was not found in %d s, nothing changed", static_cast<int>(kGiveUpMs / 1000));
                WriteStatus(3);
                g_armed = false;
                RemoveThreadHooks();
            }
            return;
        }
        if (!g_forcePass && (tries >= kMaxTries || now - last < 40)) {
            return;
        }
    } else {
        // Found: look again a few times per second while messages arrive, so
        // parts that show up later (and hover / pressed shades) are caught.
        if (g_wakeTimer && now - g_start > 4000) {
            KillTimer(nullptr, g_wakeTimer);
            g_wakeTimer = 0;
        }
        if (!g_forcePass && now - last < (now - g_start < 20000 ? 100u : 400u)) {
            return;
        }
    }
    last = now;
    tries++;
    DWORD before = g_changed;
    Result result = RunPass();
    if (g_changed != before) {
        g_lastChangeAt = GetTickCount64();
    }
    if (result == Result::GiveUp) {
        g_done = true;
        WriteStatus(3);
        g_armed = false;
        if (g_wakeTimer) {
            KillTimer(nullptr, g_wakeTimer);
            g_wakeTimer = 0;
        }
        RemoveThreadHooks();
        return;
    }
    if (result == Result::Done && !xamlThread) {
        g_xamlThread = self;
        g_done = true;
        RemoveThreadHooks(self);
        // While the prompt is still being built there may be no messages for a
        // moment: a plain thread timer (no callback into this DLL) for the
        // first seconds makes sure we look again.
        g_wakeTimer = SetTimer(nullptr, 0, 120, nullptr);
        Wh_Log(L"UAC: prompt found after %d ms (try %d)", static_cast<int>(now - g_start), tries);
        WriteStatus(2);
    } else if (result == Result::Done && g_changed != before) {
        WriteStatus(2);
    }
}

LRESULT CALLBACK GetMessageProc(int code, WPARAM wParam, LPARAM lParam) {
    if (code >= 0 && g_armed) {
        Tick();
    }
    return CallNextHookEx(nullptr, code, wParam, lParam);
}

// A thread of the prompt that owns a window: watch its messages.
void WatchThread(DWORD thread) {
    if (!g_armed || g_done || g_xamlThread) {
        return;
    }
    std::lock_guard<std::mutex> guard(g_hooks.lock);
    if (g_hooks.threads.size() >= 16) {
        return;
    }
    for (auto& entry : g_hooks.threads) {
        if (entry.first == thread) {
            return;
        }
    }
    if (HHOOK hook = SetWindowsHookExW(WH_GETMESSAGE, GetMessageProc, nullptr, thread)) {
        g_hooks.threads.emplace_back(thread, hook);
        Wh_Log(L"UAC: watching UI thread %lu", thread);
    }
}

void OnPromptWindow(HWND hwnd) {
    static thread_local bool watched = false;
    if (hwnd && !watched && g_armed && !g_done) {
        watched = true;
        DWORD error = GetLastError();
        WatchThread(GetCurrentThreadId());
        SetLastError(error);
    }
}

using CreateWindowExW_t = decltype(&CreateWindowExW);
CreateWindowExW_t CreateWindowExW_Original = nullptr;
HWND WINAPI CreateWindowExW_Hook(DWORD exStyle, LPCWSTR className, LPCWSTR name, DWORD style, int x, int y,
                                 int width, int height, HWND parent, HMENU menu, HINSTANCE instance,
                                 LPVOID param) {
    HWND hwnd = CreateWindowExW_Original(exStyle, className, name, style, x, y, width, height, parent, menu,
                                         instance, param);
    OnPromptWindow(hwnd);
    return hwnd;
}

// XAML makes its windows with these two (not documented, exported by user32).
using CreateWindowInBand_t = HWND(WINAPI*)(DWORD, LPCWSTR, LPCWSTR, DWORD, int, int, int, int, HWND, HMENU,
                                           HINSTANCE, LPVOID, DWORD);
CreateWindowInBand_t CreateWindowInBand_Original = nullptr;
HWND WINAPI CreateWindowInBand_Hook(DWORD exStyle, LPCWSTR className, LPCWSTR name, DWORD style, int x, int y,
                                    int width, int height, HWND parent, HMENU menu, HINSTANCE instance,
                                    LPVOID param, DWORD band) {
    HWND hwnd = CreateWindowInBand_Original(exStyle, className, name, style, x, y, width, height, parent,
                                            menu, instance, param, band);
    OnPromptWindow(hwnd);
    return hwnd;
}

using CreateWindowInBandEx_t = HWND(WINAPI*)(DWORD, LPCWSTR, LPCWSTR, DWORD, int, int, int, int, HWND, HMENU,
                                             HINSTANCE, LPVOID, DWORD, DWORD);
CreateWindowInBandEx_t CreateWindowInBandEx_Original = nullptr;
HWND WINAPI CreateWindowInBandEx_Hook(DWORD exStyle, LPCWSTR className, LPCWSTR name, DWORD style, int x,
                                      int y, int width, int height, HWND parent, HMENU menu,
                                      HINSTANCE instance, LPVOID param, DWORD band, DWORD typeFlags) {
    HWND hwnd = CreateWindowInBandEx_Original(exStyle, className, name, style, x, y, width, height, parent,
                                              menu, instance, param, band, typeFlags);
    OnPromptWindow(hwnd);
    return hwnd;
}

// Windows the prompt made before we were loaded.
BOOL CALLBACK ExistingWindowProc(HWND hwnd, LPARAM /*lParam*/) {
    DWORD process = 0;
    DWORD thread = GetWindowThreadProcessId(hwnd, &process);
    if (thread && process == GetCurrentProcessId()) {
        WatchThread(thread);
    }
    return TRUE;
}

using DwmSetWindowAttribute_t = HRESULT(WINAPI*)(HWND, DWORD, LPCVOID, DWORD);
DwmSetWindowAttribute_t DwmSetWindowAttribute_Original = nullptr;

void ReleaseHeldHost(bool now) {
    HWND host = g_heldHost.load();
    if (!host || (!now && GetTickCount64() - g_heldSince.load() < kHoldMs)) {
        return;
    }
    if (g_heldHost.compare_exchange_strong(host, nullptr)) {
        BOOL uncloak = FALSE;
        DwmSetWindowAttribute_Original(host, DWMWA_CLOAK, &uncloak, sizeof(uncloak));
    }
}

bool IsPromptHost(HWND hwnd) {
    wchar_t cls[64] = L"";
    GetClassNameW(hwnd, cls, ARRAYSIZE(cls));
    return wcscmp(cls, L"Credential Dialog Xaml Host") == 0;
}

HRESULT WINAPI DwmSetWindowAttribute_Hook(HWND hwnd, DWORD attribute, LPCVOID value, DWORD size) {
    if (attribute == DWMWA_CLOAK && value && size >= sizeof(BOOL) && !*static_cast<const BOOL*>(value) &&
        g_armed && !g_uncloakSeen.load() && IsPromptHost(hwnd) && !g_uncloakSeen.exchange(true)) {
        DWORD before = g_changed;
        g_forcePass = true;
        Tick();
        g_forcePass = false;
        DWORD changed = g_changed - before;
        ULONGLONG at = g_lastChangeAt.load();
        bool recent = at && GetTickCount64() - at < kRecentMs;
        // only on the prompt's UI thread: its messages run Tick (the release)
        if ((changed || recent) && GetCurrentThreadId() == g_xamlThread.load()) {
            // XAML's frame still has the old colors: show the window when the
            // new ones have been drawn
            g_heldSince = GetTickCount64();
            g_heldHost = hwnd;
            // a plain thread timer (no callback into this DLL): its WM_TIMER
            // runs Tick, which shows the window
            g_holdTimer = SetTimer(nullptr, 0, static_cast<UINT>(kHoldMs), nullptr);
            g_holdThread = GetCurrentThreadId();
            return S_OK;
        }
    }
    return DwmSetWindowAttribute_Original(hwnd, attribute, value, size);
}

// Wh_ModInit for consent.exe. FALSE = Windhawk unloads the mod from this
// prompt right away, which is what every "do nothing" case returns.
BOOL Init() {
    g_start = GetTickCount64();
    if (!Wh_GetIntSetting(L"enabled") || !Wh_GetIntSetting(L"uacAccent")) {
        Wh_Log(L"UAC: switched off in the settings");
        WriteStatus(10);
        return FALSE;
    }
    HKEY hive = OpenUserHive();
    if (!hive) {
        WriteStatus(11);
        return FALSE;
    }
    DWORD off = 0;
    ReadDword(hive, kOwnKey, L"UacAccentOff", &off);
    DWORD accent = 0;
    bool haveColor = ReadDword(hive, L"Software\\Microsoft\\Windows\\DWM", L"AccentColor", &accent) ||
                     ReadDword(hive, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Accent",
                               L"AccentColorMenu", &accent);
    RegCloseKey(hive);
    if (off) {
        Wh_Log(L"UAC: switched off by UacAccentOff in the user's registry");
        WriteStatus(12);
        return FALSE;
    }
    g_color = accent & 0x00FFFFFF;  // stored as 0xAABBGGRR
    PCWSTR custom = Wh_GetStringSetting(L"uacCustomColor");
    if (custom && *custom) {
        COLORREF parsed;
        if (ParseColor(custom, &parsed)) {
            g_color = parsed;
            haveColor = true;
        } else {
            Wh_Log(L"UAC: uacCustomColor \"%s\" is not #RRGGBB, using the accent color", custom);
        }
    }
    Wh_FreeStringSetting(custom);
    if (!haveColor) {
        Wh_Log(L"UAC: no accent color readable, nothing changed");
        WriteStatus(13);
        return FALSE;
    }

    DWORD unfinished = 0;
    ULONGLONG since = 0;
    ReadGuard(&unfinished, &since);
    if (unfinished >= kMaxUnfinished) {
        FILETIME nowTime;
        GetSystemTimeAsFileTime(&nowTime);
        ULONGLONG now = (static_cast<ULONGLONG>(nowTime.dwHighDateTime) << 32) | nowTime.dwLowDateTime;
        if (now >= since && now - since < kOffPeriod) {
            Wh_Log(L"UAC: %lu prompts in a row did not end normally; switched off for 24 hours", unfinished);
            WriteStatus(14);
            return FALSE;
        }
        unfinished = 0;
    }
    if (!WriteGuard(unfinished + 1)) {
        Wh_Log(L"UAC: the safety counter is not writable, nothing changed");
        WriteStatus(15);
        return FALSE;
    }
    g_guardOpen = true;

    HMODULE user32 = GetModuleHandleW(L"user32.dll");
    void* create = user32 ? reinterpret_cast<void*>(GetProcAddress(user32, "CreateWindowExW")) : nullptr;
    if (!create || !Wh_SetFunctionHook(create, reinterpret_cast<void*>(CreateWindowExW_Hook),
                                       reinterpret_cast<void**>(&CreateWindowExW_Original))) {
        Wh_Log(L"UAC: window hook failed, nothing changed");
        WriteStatus(16);
        CloseGuard();
        return FALSE;
    }
    if (void* inBand = reinterpret_cast<void*>(GetProcAddress(user32, "CreateWindowInBand"))) {
        Wh_SetFunctionHook(inBand, reinterpret_cast<void*>(CreateWindowInBand_Hook),
                           reinterpret_cast<void**>(&CreateWindowInBand_Original));
    }
    if (void* inBandEx = reinterpret_cast<void*>(GetProcAddress(user32, "CreateWindowInBandEx"))) {
        Wh_SetFunctionHook(inBandEx, reinterpret_cast<void*>(CreateWindowInBandEx_Hook),
                           reinterpret_cast<void**>(&CreateWindowInBandEx_Original));
    }
    HMODULE dwm = GetModuleHandleW(L"dwmapi.dll");
    if (void* setAttribute = dwm ? reinterpret_cast<void*>(GetProcAddress(dwm, "DwmSetWindowAttribute")) : nullptr) {
        Wh_SetFunctionHook(setAttribute, reinterpret_cast<void*>(DwmSetWindowAttribute_Hook),
                           reinterpret_cast<void**>(&DwmSetWindowAttribute_Original));
    }
    g_armed = true;
    WriteStatus(1);
    Wh_Log(L"UAC: ready, color #%02X%02X%02X, xaml loaded %d, unfinished before %lu",
           GetRValue(g_color), GetGValue(g_color), GetBValue(g_color),
           GetModuleHandleW(L"Windows.UI.Xaml.dll") != nullptr, unfinished);
    return TRUE;
}

void AfterInit() {
    if (g_armed) {
        EnumWindows(ExistingWindowProc, 0);
    }
}

// The mod is being removed while a prompt is open (update, switched off).
// The band keeps the color it has; the next prompt is untouched.
void Shutdown() {
    g_armed = false;
    if (DwmSetWindowAttribute_Original) {
        ReleaseHeldHost(true);  // never leave the prompt hidden
    }
    RemoveThreadHooks();
    CloseGuard();
}

}  // namespace Uac

// ===========================================================================
// INSTALLER REDESIGN (namespace Inst)
//
// Optional (setting "installers.redesign", default off). Redraws the window of
// NSIS installers in the design of dev/design/installer. Kept apart from the
// rest of the mod:
//   - Process: Wh_ModInit asks Inst::DetectProcess() only in programs that are
//     not one of the Windows tools above. Not an installer (or the setting
//     off) = Wh_ModInit returns FALSE and Windhawk unloads the mod at once.
//     In an installer the usual dialog code runs too: it is the FALLBACK look
//     for pages the redesign leaves alone and for the installer's message
//     boxes and Browse dialog (ControlRadius()/FieldRadius(): 4px corners
//     like Windows 11), plus the Modern UI header and the components tree's
//     check boxes in the design's colours (fallback pages).
//   - Adapter (reads the installer, never changes what it does) + renderer
//     (draws). Only NSIS has an adapter so far; MSI and Inno Setup plug in
//     with their own DetectProcess / IsMainWindow / Read.
//   - The installer's own controls stay alive under an overlay window that
//     covers the client area. Buttons, check boxes and links in the overlay
//     forward a click to the real control, only if it is enabled and
//     visible: what a click produces (check state of auto check boxes and
//     radios, then a posted WM_COMMAND BN_CLICKED). Keyboard focus never leaves the real
//     controls: Tab, Enter, Esc, Alt+letter and Space are the installer's own;
//     the overlay only draws where the focus is. The path box and the license
//     text are the real controls, moved into the layout and shown through
//     holes in the overlay.
//   - Anything unexpected (unknown page, a control we don't know, a drawing
//     failure) = that page shows the installer's own window in the fallback
//     look.
// ===========================================================================
namespace Inst {

// ---------------------------------------------------------------------------
// Design tokens (DIPs; dev/design/installer/design-tokens.css)
// ---------------------------------------------------------------------------
// Window (.win 640, .body min-height 236, .footer 58)
constexpr float kWinW = 640, kBodyMinH = 236, kBodyMinDetailsH = 200, kFooterH = 58;
// small installer dialogs (language selection): same grid, narrower and lower
constexpr float kCompactW = 520, kCompactMinH = 168;
constexpr float kFooterPadL = 20, kFooterPadR = 18;
// .left 196 + .divider 1 (margin 26 top/bottom) + .right padding 30 34 26 32
constexpr float kLeftW = 196, kDividerInset = 26;
constexpr float kPadT = 30, kPadR = 34, kPadB = 26, kPadL = 32;
constexpr float kContentL = kLeftW + 1 + kPadL;
// .appicon 104, glow 220 (radial stops 0 / 40% / 68%), .badge 34 at -6/-6, 3px ring
constexpr float kIconSize = 104, kGlowD = 220, kBadgeD = 34, kBadgeOut = 6, kBadgeRing = 3;
// .btn 32 tall, padding 0 20, min-width 84, radius 4, 13px; .btn.ghost padding 0 12
constexpr float kBtnH = 32, kBtnMinW = 84, kBtnPadX = 20, kGhostPadX = 12, kBtnGap = 8, kRadius = 4;
// h1 25px/1.15 semibold -0.3 tracking; .sub 13px/1.45 margin 6; .meta 12px
constexpr float kH1Size = 25, kH1Line = 25 * 1.15f, kH1Track = -0.3f;
constexpr float kSubLine = 13 * 1.45f, kSubGap = 6, kMetaSize = 12;
// .file margin 22, .fic 32 radius 8, gap 12; .t1 13/500, .t2 11.5 mono margin 2
constexpr float kFileGap = 22, kFileTile = 32;
// .prog margin 16, track 6, gap 14, .pct 13/600 width 36; .stats 11.5 margin 8
constexpr float kProgGap = 16, kProgressH = 6, kPctW = 36, kPctGap = 14, kStatsGap = 8;
// .box.lic margin 14 height 118 padding 12 14, 11.5px/1.55; .check margin 14, box 18
constexpr float kLicGap = 14, kLicH = 118, kCheck = 18, kCheckGap = 14;
// .field margin 16, .input 34 tall, Browse 34; .meta margin 8
constexpr float kFieldGap = 16, kFieldH = 34;
// .details margin 4 22 18 22, height 118, padding 10 12, 11px/1.75 mono, top fade 30
constexpr float kDetailsMarginX = 22, kDetailsTop = 4, kDetailsBottom = 18, kDetailsH = 118,
                kDetailsLine = 11 * 1.75f, kDetailsFade = 30;
constexpr float kDetailsExtra = kDetailsTop + kDetailsH + kDetailsBottom;
// .errcard margin 16, padding 12 14, left border 3, radius 6, 12px/1.5
constexpr float kErrGap = 16;
// .footer .dots 6 (on 18), gap 6; .link circle 20, gap 8
constexpr float kDot = 6, kDotOn = 18, kLinkCircle = 20;
// simple progress window (.win.small 400): .sbody padding 22 20 10, icon 36, gap 14;
// .prog margin 12 20 22
constexpr float kSimpleW = 400, kSimpleIcon = 36;
// side artwork in the left column (Round 5): scaled to cover a body this tall
// (the same scale on every page), right edge blended over this width
constexpr float kArtRefH = 380, kArtFade = 56;

constexpr UINT32 kBg = 0x1C1C1C, kFooterBg = 0x171717, kRecessBg = 0x141414;
constexpr UINT32 kTextPrimary = 0xF3F3F3, kTextSecondary = 0xA8A8A8, kTextTertiary = 0x7D7D7D,
                 kTextDisabled = 0x5D5D5D;
constexpr UINT32 kBtnBg = 0x2D2D2D, kBtnHover = 0x323232, kBtnPressed = 0x272727;
// (--on-accent #1B1406 and --accent-lo are derived from the accent: OnAccent(), AccentLo())
constexpr UINT32 kTrack = 0x363636, kCheckStroke = 0x6A6A6A, kDotOff = 0x444444, kDanger = 0xFF7A6E,
                 kDoneMark = 0x6E8A55;
constexpr float kLineA = 0.08f, kLine2A = 0.12f;  // --line / --line2: white at this alpha
constexpr COLORREF kFieldBgGdi = RGB(0x20, 0x20, 0x20);  // .input background (the real edit)
constexpr COLORREF kRecessGdi = RGB(0x14, 0x14, 0x14);   // .box background (the real rich edit)

constexpr float kNormal = 167, kSlow = 250, kBadge = 300, kShimmer = 1500, kFileFade = 90;
// Windows' own control transitions (theme TRANSITIONDURATIONS, measured in
// Round 4): hover in/out 225 ms, release 225 ms, enable 375 ms, a check mark
// 100 ms; the press itself is shown at once (as the Mode A buttons).
constexpr float kHoverMs = 225, kReleaseMs = 225, kEnableMs = 375, kCheckMs = 100;

// ---------------------------------------------------------------------------
// State shared by the process
// ---------------------------------------------------------------------------
std::atomic<bool> g_enabled{false};  // setting "installers.redesign"
UINT g_msgAttach = 0, g_msgDetach = 0, g_msgSafety = 0;
// Never an invisible window (Round 4): a window we cloaked is uncloaked by a
// thread-pool timer this long after it was shown at the latest, even when
// its UI thread pumps no messages (busy uninstaller): the fallback look
// shows then instead of nothing.
constexpr DWORD kSafetyUncloakMs = 350;
constexpr UINT_PTR kTimerAnim = 0x1A51, kTimerRefresh = 0x1A52, kTimerUncloak = 0x1A53,
                   kTimerFile = 0x1A54, kTimerThaw = 0x1A55, kTimerRepaintReal = 0x1A56;
constexpr LRESULT kHandled = 0x1A5C;

bool AnimationsOn() {
    BOOL on = TRUE;
    SystemParametersInfoW(SPI_GETCLIENTAREAANIMATION, 0, &on, 0);
    return on != FALSE;
}

// ---------------------------------------------------------------------------
// Adapter interface. An adapter reads a framework's window; it never changes
// what the installer does.
// ---------------------------------------------------------------------------
enum class PageKind {
    None,
    Welcome,
    License,
    Directory,
    Components,
    InstFiles,
    Finish,
    UninstConfirm,
    // Inno Setup pages (night 2)
    Password,
    Info,
    StartMenu,
    Tasks,
    Ready,
    Choice,      // Round 5: pick one of a few operations (MSI Change / Repair / Remove, Burn Modify)
    Language,    // Inno's "Select Setup Language" box (compact)
    MessageBox,  // a message box of an installer ("Exit Setup?", "... is running") (compact)
    Options,     // real-world run: an installer's own page of check boxes / radio buttons / texts
    Unknown
};

struct RealButton {
    HWND hwnd = nullptr;
    bool visible = false, enabled = false, isDefault = false;
    std::wstring text;  // as the installer has it (with & mnemonics)
};

struct PageState {
    HWND page = nullptr;
    PageKind kind = PageKind::None;
    bool known = false;  // every visible control of the page is one we draw/know
    bool english = true;
    std::wstring appName, headerTitle, headerSubtitle, intro, body, status;
    RealButton back, next, cancel;
    RealButton check, check2;  // license accept / decline, Run / readme
    bool checkIsRadio = false, checked = false, checked2 = false;
    HWND edit = nullptr, browse = nullptr, richEdit = nullptr, detailsList = nullptr,
         detailsButton = nullptr, progressBar = nullptr;
    HWND combo = nullptr;   // a real drop-down placed in the layout (Inno's language box)
    HWND boxCtl = nullptr;  // a real list / memo shown inside a recessed box (Inno: tasks, ready, run list)
    std::wstring editText, spaceRequired, spaceAvailable;
    int progressPos = 0, progressMax = 0;
    bool statusVisible = false, detailsButtonVisible = false, detailsListVisible = false;
    bool running = false, done = false, aborted = false;
    bool extractPage = false;  // electron-builder's own "Installing, please wait..." page
    // Round 5 (MSI, WiX Burn)
    RealButton extra;              // a fourth button (WixUI license "Print"): grey, left of Cancel
    RealButton extra2;             // a fifth one (MSI Custom Setup: Reset | Disk Usage)
    bool compactProgress = false;  // a small progress box (msiexec basic UI): compact grid
    bool uninstall = false;        // the installer is removing the product
    bool ownHeading = false;       // the installer's own title is the heading (Ready to repair...)
    std::wstring verb;             // "Repairing " / "Configuring " for the progress heading
    struct Choice {
        RealButton button;
        std::wstring note;  // its description
    };
    std::vector<Choice> choices;  // PageKind::Choice: the operations, top to bottom
    // PageKind::Options (real-world run): what the page holds, top to bottom
    struct Option {
        enum Type { Text, Group, Box } type = Text;
        RealButton button;  // Box: the real check box / radio button
        bool checked = false, radio = false;
        std::wstring text;  // Text / Group: the words; Box: a second line or note under it
    };
    std::vector<Option> options;
};

struct Adapter {
    const wchar_t* name;
    bool (*detectProcess)();
    bool (*isMainWindow)(HWND);
    void (*read)(HWND main, PageState& state);
};

// ---------------------------------------------------------------------------
// Side artwork (Round 5): the installer's own tall picture (Inno's
// WizardImage, NSIS MUI's welcome/finish bitmap, WiX theme and MSI dialog
// pictures) is shown in the left column instead of the glow, on every page.
// One per process; adapters offer what they find (OfferArt), the overlays
// pick it up by g_artVersion.
// ---------------------------------------------------------------------------
struct ArtPixels {
    std::vector<BYTE> bgra;  // premultiplied, top-down
    int w = 0, h = 0;
    bool ok = false;
    bool hasLogo = false;  // the app's icon is already in the picture: no icon on top
    float dim = 0;         // black laid over a very light picture (0..0.22)
};
std::mutex g_artLock;
ArtPixels g_art;
std::atomic<int> g_artVersion{0};
std::atomic<bool> g_artFileTried{false};
std::atomic<bool> g_artDecided{false};  // a picture was taken, or one was turned down (stock)

bool HasArt() {
    return g_artDecided;
}
void OfferArt(ArtPixels art, const wchar_t* source);
bool ArtFromGrab(const ArtGrab& grab, ArtPixels& out);
bool ArtFromBitmap(HBITMAP bitmap, ArtPixels& out);
bool ArtFromFile(const std::wstring& path, ArtPixels& out);
bool ArtLooksLikeSidePicture(const ArtPixels& art);

// ---------------------------------------------------------------------------
// NSIS adapter
//
// Control IDs (confirmed by inspecting the test installers, NSIS 3.13, see
// the logbook's "NSIS adapter" table): main window 1 Next, 2 Cancel, 3 Back,
// 1018 page placeholder, 1028/1256 branding text, MUI header 1034 (band),
// 1037 title, 1038 subtitle, 1039 icon. The page is a child #32770: 1004
// progress bar, 1006 status / intro text, 1016 details list, 1027 "Show
// details", 1019 path, 1001 Browse, 1023/1024 space required/available, 1000
// license text (rich edit) or the uninstaller's path (read-only edit), 1034/
// 1035 license accept check box or radio buttons, 1032 components tree.
// Modern UI welcome/finish pages (nsDialogs): 1200 picture, 1201 title, 1202
// text, 1203/1204 check boxes, 1205 link.
// ---------------------------------------------------------------------------
namespace Nsis {

bool MainModuleHasDialog(int id) {
    return FindResourceW(GetModuleHandleW(nullptr), MAKEINTRESOURCEW(id), RT_DIALOG) != nullptr;
}

// The installer data follows the exe image, starting with NSIS's "first
// header" at a 512-byte boundary: flags, 0xDEADBEEF, "NullsoftInst".
bool FileHasSignature() {
    auto* base = reinterpret_cast<BYTE*>(GetModuleHandleW(nullptr));
    auto* dos = reinterpret_cast<IMAGE_DOS_HEADER*>(base);
    if (dos->e_magic != IMAGE_DOS_SIGNATURE) {
        return false;
    }
    auto* nt = reinterpret_cast<IMAGE_NT_HEADERS*>(base + dos->e_lfanew);
    auto* section = IMAGE_FIRST_SECTION(nt);
    DWORD end = 0;
    for (int i = 0; i < nt->FileHeader.NumberOfSections; i++) {
        end = std::max<DWORD>(end, section[i].PointerToRawData + section[i].SizeOfRawData);
    }
    if (!end) {
        return false;
    }
    wchar_t path[MAX_PATH];
    DWORD length = GetModuleFileNameW(nullptr, path, ARRAYSIZE(path));
    if (!length || length >= ARRAYSIZE(path)) {
        return false;
    }
    HANDLE file = CreateFileW(path, GENERIC_READ, FILE_SHARE_READ | FILE_SHARE_WRITE | FILE_SHARE_DELETE,
                              nullptr, OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, nullptr);
    if (file == INVALID_HANDLE_VALUE) {
        return false;
    }
    bool found = false;
    DWORD start = (end + 511) & ~511u;
    LARGE_INTEGER at{};
    at.QuadPart = start;
    static BYTE buffer[16384];
    DWORD got = 0;
    if (SetFilePointerEx(file, at, nullptr, FILE_BEGIN) &&
        ReadFile(file, buffer, sizeof(buffer), &got, nullptr)) {
        for (DWORD offset = 0; offset + 20 <= got && !found; offset += 512) {
            found = *reinterpret_cast<DWORD*>(buffer + offset + 4) == 0xDEADBEEF &&
                    memcmp(buffer + offset + 8, "NullsoftInst", 12) == 0;
        }
    }
    CloseHandle(file);
    return found;
}

bool DetectProcess() {
    // Cheap first (resources of the already mapped exe), the file read only
    // for programs that have NSIS's dialogs.
    return MainModuleHasDialog(105) && MainModuleHasDialog(106) && FileHasSignature();
}

bool IsMainWindow(HWND hwnd) {
    if (!hwnd || GetParent(hwnd) || !IsClass(hwnd, L"#32770")) {
        return false;
    }
    return GetDlgItem(hwnd, 1) && GetDlgItem(hwnd, 2) && GetDlgItem(hwnd, 3) &&
           GetDlgItem(hwnd, 1018) && GetDlgItem(hwnd, 1028);
}

std::wstring Text(HWND hwnd) {
    if (!hwnd) {
        return {};
    }
    int length = GetWindowTextLengthW(hwnd);
    std::wstring text(static_cast<size_t>(std::max(length, 0)) + 1, L'\0');
    int got = GetWindowTextW(hwnd, text.data(), length + 1);
    text.resize(static_cast<size_t>(std::max(got, 0)));
    return text;
}

std::wstring Trim(std::wstring s) {
    while (!s.empty() && iswspace(s.back())) {
        s.pop_back();
    }
    size_t first = 0;
    while (first < s.size() && iswspace(s[first])) {
        first++;
    }
    return s.substr(first);
}

bool Visible(HWND hwnd) {
    return hwnd && (GetWindowLongPtrW(hwnd, GWL_STYLE) & WS_VISIBLE);
}

void ReadButton(HWND hwnd, RealButton& b) {
    b.hwnd = hwnd;
    b.visible = Visible(hwnd);
    b.enabled = hwnd && IsWindowEnabled(hwnd);
    b.isDefault = hwnd && (GetWindowLongPtrW(hwnd, GWL_STYLE) & BS_TYPEMASK) == BS_DEFPUSHBUTTON;
    b.text = Text(hwnd);
}

// An installer's own page made only of texts, group boxes, check boxes and
// radio buttons (Notepad++'s extra "Choose Components" page, Everything's
// "Install Options"): read in reading order as an Options page; anything
// else on it (fields, lists, links, push buttons, pictures) -> false, the
// page stays the installer's own (real-world run). `skip` = controls that
// belong to the frame, not the page.
bool ReadOptions(HWND page, PageState& s, const std::vector<HWND>& skip = {}) {
    struct Item {
        HWND h;
        RECT r;
    };
    std::vector<Item> items;
    for (HWND child = GetWindow(page, GW_CHILD); child; child = GetWindow(child, GW_HWNDNEXT)) {
        if (!Visible(child) || IsClass(child, kInstOverlayClass) ||
            std::find(skip.begin(), skip.end(), child) != skip.end()) {
            continue;
        }
        RECT r{};
        GetWindowRect(child, &r);
        items.push_back({child, r});
    }
    std::sort(items.begin(), items.end(), [](const Item& a, const Item& b) {
        return a.r.top != b.r.top ? a.r.top < b.r.top : a.r.left < b.r.left;
    });
    std::vector<PageState::Option> options;
    RECT lastBox{};
    int boxes = 0;
    for (const Item& it : items) {
        LONG_PTR style = GetWindowLongPtrW(it.h, GWL_STYLE);
        std::wstring text = Trim(Text(it.h));
        if (IsClass(it.h, L"Static")) {
            LONG_PTR type = style & SS_TYPEMASK;
            if (type == SS_ETCHEDHORZ || type == SS_ETCHEDVERT || type == SS_ETCHEDFRAME || text.empty()) {
                continue;  // lines and empty labels
            }
            if (type == SS_ICON || type == SS_BITMAP || type == SS_ENHMETAFILE || type == SS_OWNERDRAW) {
                return false;
            }
            PageState::Option o;
            // a text right under a check box, indented like its label: its note
            bool note = boxes && !options.empty() && options.back().type == PageState::Option::Box &&
                        it.r.top - lastBox.bottom < 28 && it.r.left > lastBox.left + 8;
            if (note) {
                std::wstring& n = options.back().text;
                n += (n.empty() ? L"" : L"\n") + text;
                continue;
            }
            o.type = PageState::Option::Text;
            o.text = text;
            options.push_back(o);
        } else if (IsClass(it.h, L"Button")) {
            LONG_PTR type = style & BS_TYPEMASK;
            if (type == BS_GROUPBOX) {
                if (!text.empty()) {
                    PageState::Option o;
                    o.type = PageState::Option::Group;
                    o.text = text;
                    options.push_back(o);
                }
                continue;
            }
            bool radio = type == BS_RADIOBUTTON || type == BS_AUTORADIOBUTTON;
            bool box = type == BS_CHECKBOX || type == BS_AUTOCHECKBOX || type == BS_3STATE || type == BS_AUTO3STATE;
            if (!radio && !box) {
                return false;  // a push button of its own
            }
            PageState::Option o;
            o.type = PageState::Option::Box;
            ReadButton(it.h, o.button);
            // a label of several lines: the first is the label, the rest its note
            size_t nl = o.button.text.find_first_of(L"\r\n");
            if (nl != std::wstring::npos) {
                o.text = Trim(o.button.text.substr(nl));
                o.button.text = Trim(o.button.text.substr(0, nl));
            }
            o.checked = SendMessageW(it.h, BM_GETCHECK, 0, 0) == BST_CHECKED;
            o.radio = radio;
            options.push_back(o);
            lastBox = it.r;
            boxes++;
        } else {
            return false;  // fields, lists, links...
        }
    }
    if (boxes == 0 || boxes > 14) {
        return false;
    }
    s.options = std::move(options);
    return true;
}

std::wstring AppNameFromTitle(std::wstring title) {
    size_t colon = title.find(L": ");
    if (colon != std::wstring::npos) {
        title = title.substr(0, colon);  // classic: "Nova Setup: License Agreement"
    }
    title = Trim(title);
    for (const wchar_t* suffix : {L" Setup", L" Uninstall", L" Installer", L" Installation",
                                  L" Uninstaller", L" Install"}) {
        size_t n = wcslen(suffix);
        if (title.size() > n && _wcsicmp(title.c_str() + title.size() - n, suffix) == 0) {
            title.resize(title.size() - n);
            break;
        }
    }
    return Trim(title);
}

bool IsKnownPageControl(PageKind kind, int id, HWND child) {
    wchar_t cls[32] = L"";
    GetClassNameW(child, cls, ARRAYSIZE(cls));
    bool interactive = !_wcsicmp(cls, L"Button") || !_wcsicmp(cls, L"Edit") ||
                       !_wcsicmp(cls, L"ComboBox") || !_wcsnicmp(cls, L"RichEdit", 8) ||
                       !_wcsicmp(cls, L"SysListView32") || !_wcsicmp(cls, L"SysTreeView32") ||
                       !_wcsicmp(cls, L"ListBox") || !_wcsicmp(cls, L"SysLink") ||
                       !_wcsicmp(cls, L"msctls_trackbar32");
    if (!interactive) {
        return true;  // labels and pictures: we draw our own texts
    }
    LONG_PTR type = GetWindowLongPtrW(child, GWL_STYLE) & BS_TYPEMASK;
    if (!_wcsicmp(cls, L"Button") && type == BS_GROUPBOX) {
        return true;
    }
    switch (kind) {
        case PageKind::Welcome:
            return false;
        case PageKind::Finish:
            return id == 1203 || id == 1204;
        case PageKind::License:
            return id == 1000 || id == 1034 || id == 1035;
        case PageKind::Directory:
            return id == 1019 || id == 1001;
        case PageKind::InstFiles:
            return id == 1016 || id == 1027;
        case PageKind::UninstConfirm:
            return id == 1000;
        case PageKind::Components:
            return id == 1032 || id == 1017;  // the tree, the install type
        default:
            return false;
    }
}

HWND FindPage(HWND main) {
    for (HWND child = GetWindow(main, GW_CHILD); child; child = GetWindow(child, GW_HWNDNEXT)) {
        if (IsClass(child, L"#32770") && Visible(child)) {
            return child;
        }
    }
    return nullptr;
}

// MUI's welcome/finish picture: Modern UI writes it to
// $PLUGINSDIR\modern-wizard.bmp ($TEMP\nsXXXX.tmp) at GUI init, before the
// main window exists. The newest one written since this process started.
std::wstring PluginsDirArt() {
    FILETIME created{}, unused1{}, unused2{}, unused3{};
    GetProcessTimes(GetCurrentProcess(), &created, &unused1, &unused2, &unused3);
    ULONGLONG since = (static_cast<ULONGLONG>(created.dwHighDateTime) << 32 | created.dwLowDateTime) -
                      2ULL * 10000000;  // 2 s of slack
    wchar_t temp[MAX_PATH] = L"";
    if (!GetTempPathW(MAX_PATH, temp)) {
        return {};
    }
    std::wstring best;
    ULONGLONG bestTime = 0;
    WIN32_FIND_DATAW fd{};
    HANDLE find = FindFirstFileExW((std::wstring(temp) + L"ns*.tmp").c_str(), FindExInfoBasic, &fd,
                                   FindExSearchLimitToDirectories, nullptr, 0);
    if (find == INVALID_HANDLE_VALUE) {
        return {};
    }
    do {
        if (!(fd.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY)) {
            continue;
        }
        std::wstring file = std::wstring(temp) + fd.cFileName + L"\\modern-wizard.bmp";
        if (GetFileAttributesW(file.c_str()) == INVALID_FILE_ATTRIBUTES) {
            continue;
        }
        // the folder's time: NSIS gives extracted files the original's times
        ULONGLONG t = static_cast<ULONGLONG>(fd.ftCreationTime.dwHighDateTime) << 32 |
                      fd.ftCreationTime.dwLowDateTime;
        if (t >= since && t > bestTime) {
            bestTime = t;
            best = file;
        }
    } while (FindNextFileW(find, &fd));
    FindClose(find);
    return best;
}

void Read(HWND main, PageState& s) {
    s = PageState{};
    // (the overlay attaches before NSIS's own WM_INITDIALOG runs .onGUIInit,
    // which writes the file: looked for in the first few reads)
    static int fileTries = 0;
    if (!HasArt() && fileTries < 8) {
        fileTries++;
        ArtPixels art;
        std::wstring file = PluginsDirArt();
        if (!file.empty() && ArtFromFile(file, art)) {
            OfferArt(std::move(art), L"NSIS modern-wizard.bmp");
        }
    }
    s.appName = AppNameFromTitle(Text(main));
    ReadButton(GetDlgItem(main, 3), s.back);
    ReadButton(GetDlgItem(main, 1), s.next);
    ReadButton(GetDlgItem(main, 2), s.cancel);
    s.english = s.cancel.text == L"Cancel";
    if (Visible(GetDlgItem(main, 1037))) {
        s.headerTitle = Trim(Text(GetDlgItem(main, 1037)));
        s.headerSubtitle = Trim(Text(GetDlgItem(main, 1038)));
    }
    HWND page = FindPage(main);
    s.page = page;
    if (!page) {
        return;
    }
    auto item = [&](int id) { return GetDlgItem(page, id); };
    HWND progress = item(1004);
    HWND list = item(1016);
    HWND edit1000 = item(1000);
    wchar_t cls1000[32] = L"";
    if (edit1000) {
        GetClassNameW(edit1000, cls1000, ARRAYSIZE(cls1000));
    }
    HWND extractProgress = item(1001);
    if (progress && (list || item(1027))) {
        s.kind = PageKind::InstFiles;
    } else if (extractProgress && IsClass(extractProgress, PROGRESS_CLASSW) && item(1000) &&
               item(1025)) {
        // electron-builder one-click installers (Antigravity, Bluebook):
        // their own page with progress 1001, "Installing, please wait..."
        // 1000, detail lines 1002/1003, icon 1025. Shown as the installing
        // screen (Bilal's screenshots 02, 04: it was "unknown" = fallback).
        s.kind = PageKind::InstFiles;
        s.extractPage = true;
    } else if (item(1019) && item(1001)) {
        s.kind = PageKind::Directory;
    } else if (edit1000 && !_wcsnicmp(cls1000, L"RichEdit", 8)) {
        s.kind = PageKind::License;
    } else if (item(1032)) {
        s.kind = PageKind::Components;
    } else if (edit1000 && !_wcsicmp(cls1000, L"Edit") && item(1029)) {
        s.kind = PageKind::UninstConfirm;
    } else if (item(1201) && item(1202) && IsClass(item(1201), L"Static") && IsClass(item(1202), L"Static")) {
        // (nsDialogs numbers every custom page's controls from 1200: Notepad++'s
        // three check boxes are 1200-1202, not MUI's picture / title / text)
        s.kind = PageKind::Welcome;  // the overlay tells Welcome from Finish
        if (!HasArt()) {
            // the picture control itself (no file found: a custom page setup)
            auto picture = reinterpret_cast<HBITMAP>(SendMessageW(item(1200), STM_GETIMAGE, IMAGE_BITMAP, 0));
            ArtPixels art;
            if (picture && ArtFromBitmap(picture, art)) {
                OfferArt(std::move(art), L"NSIS welcome/finish picture");
            }
        }
    } else if (ReadOptions(page, s)) {
        s.kind = PageKind::Options;  // an own page of check boxes / texts (Notepad++)
    } else {
        s.kind = PageKind::Unknown;
    }

    s.intro = Trim(Text(item(1006)));
    if (s.extractPage) {
        s.progressBar = extractProgress;
        s.progressPos = static_cast<int>(SendMessageW(extractProgress, PBM_GETPOS, 0, 0));
        s.progressMax = static_cast<int>(SendMessageW(extractProgress, PBM_GETRANGE, FALSE, 0));
        std::wstring detail = Trim(Text(item(1003)));
        if (detail.empty()) {
            detail = Trim(Text(item(1002)));
        }
        if (detail.empty()) {
            detail = Trim(Text(item(1000)));  // its own "Installing, please wait..."
        }
        s.status = detail;
        s.statusVisible = true;
        s.done = s.progressMax > 0 && s.progressPos >= s.progressMax;
        s.running = !s.done;
        s.known = true;
        for (HWND child = GetWindow(page, GW_CHILD); child; child = GetWindow(child, GW_HWNDNEXT)) {
            wchar_t cls[32] = L"";
            GetClassNameW(child, cls, ARRAYSIZE(cls));
            if (Visible(child) && _wcsicmp(cls, L"Static") != 0 && _wcsicmp(cls, PROGRESS_CLASSW) != 0) {
                s.known = false;  // something of its own we don't know
            }
        }
        return;
    }
    switch (s.kind) {
        case PageKind::InstFiles: {
            s.progressBar = progress;
            s.progressPos = static_cast<int>(SendMessageW(progress, PBM_GETPOS, 0, 0));
            s.progressMax = static_cast<int>(SendMessageW(progress, PBM_GETRANGE, FALSE, 0));
            s.status = s.intro;
            s.statusVisible = Visible(item(1006));
            s.detailsList = list;
            s.detailsListVisible = Visible(list);
            s.detailsButton = item(1027);
            s.detailsButtonVisible = Visible(s.detailsButton);
            // NSIS enables Next (success) or makes Cancel the default button
            // (aborted) once the install thread has ended.
            s.aborted = !s.next.enabled && s.cancel.enabled && s.cancel.isDefault;
            s.done = s.next.enabled && !s.aborted;
            s.running = !s.done && !s.aborted;
            break;
        }
        case PageKind::Directory:
            s.edit = item(1019);
            s.browse = item(1001);
            s.editText = Text(s.edit);
            s.spaceRequired = Trim(Text(item(1023)));
            s.spaceAvailable = Trim(Text(item(1024)));
            break;
        case PageKind::License: {
            s.richEdit = edit1000;
            HWND accept = item(1034);
            if (accept && Visible(accept)) {
                ReadButton(accept, s.check);
                LONG_PTR type = GetWindowLongPtrW(accept, GWL_STYLE) & BS_TYPEMASK;
                s.checkIsRadio = type == BS_AUTORADIOBUTTON || type == BS_RADIOBUTTON;
                s.checked = SendMessageW(accept, BM_GETCHECK, 0, 0) == BST_CHECKED;
                if (s.checkIsRadio && item(1035)) {
                    ReadButton(item(1035), s.check2);
                    s.checked2 = SendMessageW(item(1035), BM_GETCHECK, 0, 0) == BST_CHECKED;
                }
            }
            break;
        }
        case PageKind::UninstConfirm:
            s.editText = Text(edit1000);
            break;
        case PageKind::Welcome:
            s.headerTitle = Trim(Text(item(1201)));
            s.body = Trim(Text(item(1202)));
            for (int id : {1203, 1204}) {
                HWND box = item(id);
                if (box && Visible(box)) {
                    RealButton& target = s.check.hwnd ? s.check2 : s.check;
                    ReadButton(box, target);
                    (s.check.hwnd == box ? s.checked : s.checked2) =
                        SendMessageW(box, BM_GETCHECK, 0, 0) == BST_CHECKED;
                }
            }
            break;
        default:
            break;
    }

    if (s.kind == PageKind::Components) {
        // Round 5: the tree in the recessed box, the install type in our
        // field, the hovered component's description and the space below
        s.boxCtl = item(1032);
        if (Visible(item(1017))) {
            s.combo = item(1017);
        }
        s.spaceRequired = Trim(Text(item(1023)));
        s.body = Trim(Text(item(1043)));
        if (!Visible(item(1043)) || s.body == Trim(Text(item(1042)))) {
            s.body.clear();
        }
    }
    s.known = s.kind != PageKind::Unknown;
    if (s.known && s.kind != PageKind::Options) {  // (ReadOptions checked every control itself)
        for (HWND child = GetWindow(page, GW_CHILD); child; child = GetWindow(child, GW_HWNDNEXT)) {
            if (Visible(child) && !IsKnownPageControl(s.kind == PageKind::Welcome && s.check.hwnd
                                                           ? PageKind::Finish
                                                           : s.kind,
                                                       GetDlgCtrlID(child), child)) {
                s.known = false;
                break;
            }
        }
    }
    // The main window may carry extra controls of the installer's own
    // (rare): then we don't know what they do.
    for (HWND child = GetWindow(main, GW_CHILD); child && s.known; child = GetWindow(child, GW_HWNDNEXT)) {
        int id = GetDlgCtrlID(child);
        if (child == page || !Visible(child) || IsClass(child, kInstOverlayClass)) {
            continue;
        }
        if (IsClass(child, L"Button") && id != 1 && id != 2 && id != 3 &&
            (GetWindowLongPtrW(child, GWL_STYLE) & BS_TYPEMASK) != BS_GROUPBOX) {
            s.known = false;
        }
    }
}

}  // namespace Nsis

// ---------------------------------------------------------------------------
// Inno Setup adapter (night 2). The wizard is a Delphi (VCL) form,
// TWizardForm, in the setup's own copy %TEMP%\is-*.tmp\<name>.tmp. VCL
// controls have no IDs; they are told apart by their class (the Delphi class
// name) and by what a page holds (Inno 6, Wizard.pas):
//   form: TNewButton Back / Next / Cancel (left to right), TNewNotebook
//   OuterNotebook: pages Welcome (2 labels), Inner, Finished (2 labels,
//   restart radios, TNewCheckListBox RunList).
//   Inner page: TPanel MainPanel (PageNameLabel, PageDescriptionLabel) +
//   TNewNotebook InnerNotebook: License (TRichEditViewer + 2 radios), Password
//   (TPasswordEdit), InfoBefore/After (TRichEditViewer), SelectDir (TEdit +
//   Browse + disk space label), Components (combo + TNewCheckListBox),
//   SelectProgramGroup (TEdit + Browse + TNewCheckBox "no icons"),
//   SelectTasks (TNewCheckListBox), Ready (TNewMemo), Preparing (radios/memo),
//   Installing (StatusLabel, FilenameLabel, TNewProgressBar).
// Pages made by the setup's own [Code] (custom pages) are told by their
// controls too; what can't be mapped stays the dark fallback.
// ---------------------------------------------------------------------------
namespace Inno {

using Nsis::Text;
using Nsis::Trim;
using Nsis::Visible;
using Nsis::ReadButton;

bool ClassIs(HWND hwnd, const wchar_t* name) {
    wchar_t cls[64] = L"";
    GetClassNameW(hwnd, cls, ARRAYSIZE(cls));
    return _wcsicmp(cls, name) == 0;
}

bool ClassEndsWith(HWND hwnd, const wchar_t* tail) {
    wchar_t cls[64] = L"";
    int n = GetClassNameW(hwnd, cls, ARRAYSIZE(cls));
    int t = static_cast<int>(wcslen(tail));
    return n >= t && _wcsicmp(cls + n - t, tail) == 0;
}

// Does the main image hold this ASCII text? (Delphi keeps class names as plain
// strings in the image.) Reads only the exe's own mapped sections.
bool ImageHasText(const char* text) {
    auto* base = reinterpret_cast<const BYTE*>(GetModuleHandleW(nullptr));
    auto* dos = reinterpret_cast<const IMAGE_DOS_HEADER*>(base);
    if (!base || dos->e_magic != IMAGE_DOS_SIGNATURE) {
        return false;
    }
    auto* nt = reinterpret_cast<const IMAGE_NT_HEADERS*>(base + dos->e_lfanew);
    if (nt->Signature != IMAGE_NT_SIGNATURE) {
        return false;
    }
    size_t n = strlen(text);
    const IMAGE_SECTION_HEADER* section = IMAGE_FIRST_SECTION(nt);
    for (WORD i = 0; i < nt->FileHeader.NumberOfSections; i++) {
        if (!(section[i].Characteristics & IMAGE_SCN_MEM_READ)) {
            continue;  // (Delphi's RTTI, class names included, is in the code section)
        }
        const BYTE* p = base + section[i].VirtualAddress;
        size_t size = std::min<size_t>(section[i].Misc.VirtualSize, section[i].SizeOfRawData);
        for (size_t j = 0; j + n <= size; j++) {
            if (p[j] == static_cast<BYTE>(text[0]) && memcmp(p + j, text, n) == 0) {
                return true;
            }
        }
    }
    return false;
}

// Inno's engine, whatever its folder is called (real-world run 2026-11-21:
// the folder names differ by version, and the old path test missed the real
// uninstallers): the setup's copy %TEMP%\is-XXXXX.tmp\<name>.tmp, the
// uninstaller's %TEMP%\iu-XXXXX.tmp\_unins.tmp (Inno 6.1 / 6.3: LocalSend,
// CPU-Z, CrystalDiskInfo), %TEMP%\is-XXXX-uninstall.tmp\_unins.tmp (6.4+),
// %TEMP%\_iuXXXXX.tmp (5.x), and the uninstaller's first phase unins000.exe.
// The loader (the downloaded setup exe) has no forms: not Inno's UI.
bool DetectProcess() {
    wchar_t path[MAX_PATH];
    DWORD length = GetModuleFileNameW(nullptr, path, ARRAYSIZE(path));
    if (!length || length >= ARRAYSIZE(path) || length < 5) {
        return false;
    }
    const wchar_t* slash = wcsrchr(path, L'\\');
    const wchar_t* name = slash ? slash + 1 : path;
    bool tmp = _wcsicmp(path + length - 4, L".tmp") == 0;
    bool unins = _wcsnicmp(name, L"unins", 5) == 0 && _wcsicmp(path + length - 4, L".exe") == 0;
    return (tmp || unins) && ImageHasText("TUninstallProgressForm");
}

bool IsMainWindow(HWND hwnd) {
    // top-level (older Inno versions give the form an owner: the hidden
    // TApplication window, so GetParent is not empty)
    return hwnd && !(GetWindowLongPtrW(hwnd, GWL_STYLE) & WS_CHILD) &&
           (ClassIs(hwnd, L"TWizardForm") || ClassIs(hwnd, L"TSelectLanguageForm") ||
            ClassIs(hwnd, L"TUninstallProgressForm"));
}

std::vector<HWND> Children(HWND parent) {
    std::vector<HWND> list;
    for (HWND child = GetWindow(parent, GW_CHILD); child; child = GetWindow(child, GW_HWNDNEXT)) {
        list.push_back(child);
    }
    return list;
}

RECT ScreenRect(HWND hwnd) {
    RECT r{};
    GetWindowRect(hwnd, &r);
    return r;
}

// Children of one class, top to bottom then left to right.
std::vector<HWND> OfClass(HWND parent, const wchar_t* cls, bool visibleOnly) {
    std::vector<HWND> list;
    for (HWND child : Children(parent)) {
        if (ClassIs(child, cls) && (!visibleOnly || Visible(child))) {
            list.push_back(child);
        }
    }
    std::sort(list.begin(), list.end(), [](HWND a, HWND b) {
        RECT ra = ScreenRect(a), rb = ScreenRect(b);
        return ra.top != rb.top ? ra.top < rb.top : ra.left < rb.left;
    });
    return list;
}

HWND VisiblePage(HWND notebook) {
    for (HWND child : Children(notebook)) {
        if (ClassIs(child, L"TNewNotebookPage") && Visible(child)) {
            return child;
        }
    }
    return nullptr;
}

HWND FirstOf(HWND parent, const wchar_t* cls) {
    for (HWND child : Children(parent)) {
        if (ClassIs(child, cls)) {
            return child;
        }
    }
    return nullptr;
}

// TNewPathEdit (the install folder), TNewEdit (Start menu group, user info),
// TEdit; not TPasswordEdit (its own page).
bool IsEditClass(HWND hwnd) {
    return ClassEndsWith(hwnd, L"Edit") && !ClassIs(hwnd, L"TPasswordEdit");
}

// "At least 82.4 MB of free disk space is required." -> "82.4 MB"
std::wstring SizeIn(const std::wstring& text) {
    for (size_t i = 0; i < text.size(); i++) {
        if (!iswdigit(text[i]) || (i > 0 && (iswalnum(text[i - 1])))) {
            continue;
        }
        size_t j = i;
        while (j < text.size() && (iswdigit(text[j]) || text[j] == L'.' || text[j] == L',')) {
            j++;
        }
        size_t k = j;
        while (k < text.size() && text[k] == L' ') {
            k++;
        }
        if (k + 1 < text.size() && (text[k + 1] == L'B') && wcschr(L"KMGT", text[k])) {
            return text.substr(i, j - i) + L" " + text.substr(k, 2);
        }
    }
    return {};
}

std::wstring FreeSpaceOn(const std::wstring& path) {
    if (path.size() < 3 || path[1] != L':') {
        return {};
    }
    std::wstring root = path.substr(0, 3);
    ULARGE_INTEGER free{};
    if (!GetDiskFreeSpaceExW(root.c_str(), &free, nullptr, nullptr)) {
        return {};
    }
    double v = static_cast<double>(free.QuadPart);
    const wchar_t* unit = L"bytes";
    for (const wchar_t* u : {L"KB", L"MB", L"GB", L"TB"}) {
        if (v < 1024) {
            break;
        }
        v /= 1024;
        unit = u;
    }
    wchar_t buffer[32];
    swprintf(buffer, ARRAYSIZE(buffer), v < 100 ? L"%.1f %s" : L"%.0f %s", v, unit);
    return buffer;
}

// "Setup - Nova version 2.4.1" (Inno's caption "Setup - %1" with AppVerName,
// by default "<name> version <version>"; translated as "<word> - ...")
// A last word that is a version number: "CPUID CPU-Z 3.01" -> "3.01",
// "Nova v2.4.1" -> "2.4.1" (digits with at least one dot; "v" and one final
// letter allowed). Real installers often use AppVerName = "<name> <version>".
std::wstring TrailingVersion(const std::wstring& name) {
    size_t space = name.rfind(L' ');
    if (space == std::wstring::npos || space == 0) {
        return {};
    }
    std::wstring word = name.substr(space + 1);
    size_t i = word.size() > 1 && (word[0] == L'v' || word[0] == L'V') ? 1 : 0;
    if (i >= word.size() || !iswdigit(word[i])) {
        return {};
    }
    bool dot = false;
    for (size_t j = i; j < word.size(); j++) {
        if (word[j] == L'.') {
            dot = true;
        } else if (!iswdigit(word[j]) && !(j + 1 == word.size() && iswalpha(word[j]))) {
            return {};
        }
    }
    return dot ? word.substr(i) : std::wstring();
}

std::wstring AppNameFromTitle(const std::wstring& title) {
    size_t dash = title.find(L" - ");
    std::wstring name = Trim(dash == std::wstring::npos ? title : title.substr(dash + 3));
    size_t version = name.rfind(L" version ");
    if (version != std::wstring::npos && version > 0) {
        name.resize(version);
    } else if (!TrailingVersion(name).empty()) {
        name.resize(name.rfind(L' '));
    }
    return Trim(name);
}

// The version in an Inno caption: "Setup - Nova version 2.4.1" or
// "Setup - CPUID CPU-Z 3.01".
std::wstring VersionFromTitle(const std::wstring& title) {
    size_t at = title.rfind(L" version ");
    if (at != std::wstring::npos) {
        return Trim(title.substr(at + 9));
    }
    size_t dash = title.find(L" - ");
    return dash == std::wstring::npos ? std::wstring() : TrailingVersion(Trim(title.substr(dash + 3)));
}

void ReadLanguage(HWND main, PageState& s) {
    // "Select Setup Language": a label, the language drop-down, OK / Cancel
    s.page = main;
    s.kind = PageKind::Language;
    std::vector<HWND> buttons = OfClass(main, L"TNewButton", false);
    std::sort(buttons.begin(), buttons.end(),
              [](HWND a, HWND b) { return ScreenRect(a).left < ScreenRect(b).left; });
    if (buttons.size() >= 2) {
        ReadButton(buttons[buttons.size() - 2], s.next);
        ReadButton(buttons[buttons.size() - 1], s.cancel);
    }
    s.english = s.cancel.text == L"Cancel";
    // the label and the drop-down sit in a TPanel (Inno 6)
    HWND holder = FirstOf(main, L"TPanel");
    if (!holder) {
        holder = main;
    }
    std::vector<HWND> labels = OfClass(holder, L"TNewStaticText", true);
    s.intro = labels.empty() ? std::wstring() : Trim(Text(labels[0]));
    s.combo = FirstOf(holder, L"TNewComboBox");
    s.known = s.combo && Visible(s.combo) && s.next.hwnd && s.cancel.hwnd;
    for (HWND parent : {main, holder}) {
        for (HWND child : Children(parent)) {
            if (Visible(child) && child != s.combo && child != s.next.hwnd && child != s.cancel.hwnd &&
                child != holder && !ClassIs(child, L"TNewStaticText") && !ClassEndsWith(child, L"BitmapImage") &&
                !IsClass(child, kInstOverlayClass)) {
                s.known = false;
            }
        }
    }
}

// Side artwork (Round 5): the WizardImage sits on the Welcome and Finished
// pages (outer notebook pages without an inner notebook) as a TBitmapImage,
// a graphic control without a window of its own in most Inno versions (a
// window in some). The page (or that window) paints into a scratch DC while
// the blit hooks grab the picture's source pixels. Returns false while the
// wizard's pages don't exist yet (the form is attached at creation).
bool CaptureArt(HWND main) {
    HWND outer = FirstOf(main, L"TNewNotebook");
    if (!outer || Children(outer).size() < 2) {
        return false;
    }
    for (HWND page : Children(outer)) {
        if (!ClassIs(page, L"TNewNotebookPage") || FirstOf(page, L"TNewNotebook")) {
            continue;
        }
        std::vector<HWND> targets{page};
        for (HWND child : Children(page)) {
            if (ClassEndsWith(child, L"BitmapImage")) {
                targets.push_back(child);
            }
        }
        RECT pageRect{};
        GetClientRect(page, &pageRect);
        for (HWND target : targets) {
            RECT rc{};
            GetClientRect(target, &rc);
            if (rc.right < 40 || rc.bottom < 90) {
                continue;
            }
            HDC screen = GetDC(nullptr);
            HDC memory = CreateCompatibleDC(screen);
            HBITMAP bitmap = CreateCompatibleBitmap(screen, rc.right, rc.bottom);
            ReleaseDC(nullptr, screen);
            ArtGrab grab;
            if (memory && bitmap) {
                HGDIOBJ old = SelectObject(memory, bitmap);
                t_artGrab = &grab;
                SendMessageW(target, WM_PRINTCLIENT, reinterpret_cast<WPARAM>(memory), PRF_CLIENT);
                if (!grab.w) {
                    SendMessageW(target, WM_PAINT, reinterpret_cast<WPARAM>(memory), 0);  // VCL paints into it
                }
                t_artGrab = nullptr;
                SelectObject(memory, old);
            }
            if (bitmap) {
                DeleteObject(bitmap);
            }
            if (memory) {
                DeleteDC(memory);
            }
            Wh_Log(L"Inno art: page %p target %p grabbed %dx%d at %d,%d", page, target, grab.w, grab.h,
                   grab.dst.left, grab.dst.top);
            // a side picture: on the left of the page (not a picture in the text)
            if (grab.w && (target != page || grab.dst.left < pageRect.right / 3)) {
                ArtPixels art;
                if (ArtFromGrab(grab, art)) {
                    OfferArt(std::move(art), L"Inno WizardImage");
                    return true;
                }
            }
        }
    }
    return true;
}

void Read(HWND main, PageState& s) {
    s = PageState{};
    s.appName = AppNameFromTitle(Text(main));
    if (ClassIs(main, L"TSelectLanguageForm")) {
        ReadLanguage(main, s);
        return;
    }
    if (!g_artFileTried && ClassIs(main, L"TWizardForm") && CaptureArt(main)) {
        g_artFileTried = true;
    }
    std::vector<HWND> buttons = OfClass(main, L"TNewButton", false);
    std::sort(buttons.begin(), buttons.end(),
              [](HWND a, HWND b) { return ScreenRect(a).left < ScreenRect(b).left; });
    if (buttons.size() >= 3) {
        ReadButton(buttons[buttons.size() - 3], s.back);
        ReadButton(buttons[buttons.size() - 2], s.next);
        ReadButton(buttons[buttons.size() - 1], s.cancel);
    } else if (buttons.size() == 2) {
        ReadButton(buttons[0], s.next);
        ReadButton(buttons[1], s.cancel);
    } else if (buttons.size() == 1) {
        ReadButton(buttons[0], s.cancel);  // the uninstall progress form: Cancel only
    }
    s.english = s.cancel.text == L"Cancel";
    // the uninstaller's progress form (Round 4): caption "<App> Uninstall",
    // the same notebook / panel / progress page as the wizard's installing page
    bool uninstallForm = ClassIs(main, L"TUninstallProgressForm");
    if (uninstallForm) {
        std::wstring title = Trim(Text(main));
        if (title.size() > 10 && title.compare(title.size() - 10, 10, L" Uninstall") == 0) {
            s.appName = Trim(title.substr(0, title.size() - 10));
        }
    }
    HWND outer = FirstOf(main, L"TNewNotebook");
    HWND outerPage = outer ? VisiblePage(outer) : nullptr;
    if (!outerPage) {
        return;
    }
    HWND inner = FirstOf(outerPage, L"TNewNotebook");
    HWND page = inner ? VisiblePage(inner) : outerPage;
    if (!page) {
        return;
    }
    s.page = page;
    s.known = true;
    // what the page holds
    std::vector<HWND> labels = OfClass(page, L"TNewStaticText", true);
    std::vector<HWND> radios = OfClass(page, L"TNewRadioButton", true);
    HWND rich = FirstOf(page, L"TRichEditViewer");
    HWND memo = FirstOf(page, L"TNewMemo");
    HWND checkList = FirstOf(page, L"TNewCheckListBox");
    HWND combo = FirstOf(page, L"TNewComboBox");
    HWND progress = FirstOf(page, L"TNewProgressBar");
    HWND password = FirstOf(page, L"TPasswordEdit");
    HWND edit = nullptr, browse = nullptr, check = nullptr;
    for (HWND child : Children(page)) {
        if (IsEditClass(child) && Visible(child)) {
            edit = edit ? edit : child;
        } else if (ClassIs(child, L"TNewButton") && Visible(child)) {
            browse = browse ? browse : child;
        } else if (ClassIs(child, L"TNewCheckBox")) {
            check = check ? check : child;
        }
    }
    auto label = [&](size_t i) { return i < labels.size() ? Trim(Text(labels[i])) : std::wstring(); };
    if (!inner) {
        // Welcome or Finished (outer pages): heading label + text label
        s.headerTitle = label(0);
        s.body = label(1);
        if (checkList || !radios.empty()) {
            s.kind = PageKind::Finish;
            if (checkList && Visible(checkList)) {
                s.boxCtl = checkList;
            }
            if (radios.size() >= 2) {  // "Yes, restart now" / "No, I will restart later"
                ReadButton(radios[0], s.check);
                ReadButton(radios[1], s.check2);
                s.checkIsRadio = true;
                s.checked = SendMessageW(radios[0], BM_GETCHECK, 0, 0) == BST_CHECKED;
                s.checked2 = SendMessageW(radios[1], BM_GETCHECK, 0, 0) == BST_CHECKED;
            }
        } else {
            s.kind = PageKind::Welcome;
        }
    } else {
        HWND panel = FirstOf(outerPage, L"TPanel");
        std::vector<HWND> header = panel ? OfClass(panel, L"TNewStaticText", false) : std::vector<HWND>{};
        if (header.size() >= 1) {
            s.headerTitle = Trim(Text(header[0]));
        }
        if (header.size() >= 2) {
            s.headerSubtitle = Trim(Text(header[1]));
        }
        s.intro = label(0);
        if (progress && Visible(progress)) {
            s.kind = PageKind::InstFiles;
            s.progressBar = progress;
            s.progressPos = static_cast<int>(SendMessageW(progress, PBM_GETPOS, 0, 0));
            s.progressMax = static_cast<int>(SendMessageW(progress, PBM_GETRANGE, FALSE, 0));
            std::wstring file = label(1);
            s.status = uninstallForm ? s.intro : !file.empty() ? L"Extract: " + file : s.intro;
            s.statusVisible = true;
            s.running = true;
        } else if (rich && Visible(rich) && radios.size() >= 2) {
            s.kind = PageKind::License;
            s.richEdit = rich;
            ReadButton(radios[0], s.check);
            ReadButton(radios[1], s.check2);
            s.checkIsRadio = true;
            s.checked = SendMessageW(radios[0], BM_GETCHECK, 0, 0) == BST_CHECKED;
            s.checked2 = SendMessageW(radios[1], BM_GETCHECK, 0, 0) == BST_CHECKED;
        } else if (password && Visible(password)) {
            s.kind = PageKind::Password;
            s.edit = password;
            s.editText.clear();
        } else if (rich && Visible(rich) && radios.empty()) {
            s.kind = PageKind::Info;
            s.richEdit = rich;
        } else if (checkList && Visible(checkList) && combo && Visible(combo)) {
            // Round 5: the type drop-down in our field, the list in the box,
            // "Current selection requires at least X MB" as the needs line
            s.kind = PageKind::Components;
            s.boxCtl = checkList;
            s.combo = combo;
            std::wstring need = SizeIn(label(labels.size() ? labels.size() - 1 : 0));
            if (!need.empty()) {
                s.spaceRequired = L"Space required: " + need;
            }
        } else if (checkList && Visible(checkList) && !edit) {
            s.kind = PageKind::Tasks;
            s.boxCtl = checkList;
        } else if (edit && browse && !ClassIs(edit, L"TNewPathEdit") && !ClassIs(edit, L"TEdit") &&
                   (check || ClassIs(edit, L"TNewEdit"))) {
            // the Start menu page: its group edit is a TNewEdit. The folder page
            // has a TNewPathEdit (Inno 6.4+) or a plain TEdit (Inno 6.1 / 6.3:
            // CPU-Z, CrystalDiskInfo; real-world run: they were headed "Start
            // menu folder").
            s.kind = PageKind::StartMenu;
            s.edit = edit;
            s.browse = browse;
            s.editText = Text(edit);
            if (Visible(check)) {
                ReadButton(check, s.check);
                s.checked = SendMessageW(check, BM_GETCHECK, 0, 0) == BST_CHECKED;
            }
        } else if (edit && browse) {
            s.kind = PageKind::Directory;
            s.edit = edit;
            s.browse = browse;
            s.editText = Text(edit);
            std::wstring need = SizeIn(label(labels.size() ? labels.size() - 1 : 0));
            if (!need.empty()) {
                s.spaceRequired = L"Space required: " + need;
                std::wstring avail = FreeSpaceOn(s.editText);
                if (!avail.empty()) {
                    s.spaceAvailable = L"Space available: " + avail;
                }
            }
        } else if (memo && radios.empty() && !edit && !checkList) {
            // the Ready page owns its memo even when it is hidden: a reinstall
            // with nothing to list shows only "Click Install to continue"
            // (real LocalSend reinstall, real-world run: it fell back)
            s.kind = PageKind::Ready;
            if (Visible(memo)) {
                s.boxCtl = memo;
            }
        } else {
            s.kind = PageKind::Unknown;
        }
    }
    if (s.kind == PageKind::Unknown) {
        s.known = false;
        return;
    }
    // Anything interactive on the page we don't place or draw: fallback.
    for (HWND child : Children(page)) {
        if (!Visible(child) || child == s.edit || child == s.browse || child == s.richEdit || child == s.boxCtl ||
            child == s.check.hwnd || child == s.check2.hwnd || child == s.progressBar || child == s.combo) {
            continue;
        }
        if (ClassIs(child, L"TNewStaticText") || ClassEndsWith(child, L"BitmapImage") ||
            ClassIs(child, L"TPanel") || ClassIs(child, L"TNewNotebook")) {
            continue;
        }
        s.known = false;
        Wh_Log(L"Installer redesign (Inno): page kind %d has an unknown control, fallback",
               static_cast<int>(s.kind));
        break;
    }
}

}  // namespace Inno

// ---------------------------------------------------------------------------
// MSI adapter (Round 5): msiexec.exe's own windows. msiexec is a Windows tool
// (Mode A); with "Redesign installers" on it also gets this adapter.
//  - Full UI: every dialog of the package's Dialog table is its own top-level
//    window of class MsiDialogCloseClass / MsiDialogNoCloseClass (made with
//    CreateWindowEx, no WM_INITDIALOG); controls have no fixed IDs, pages are
//    told apart by what they hold: a picture over the whole dialog (WixUI's
//    welcome / exit dialogs), a banner picture at the top (inner pages), a
//    rich edit + check box (license), an edit + push button (folder), a
//    progress bar (progress), nothing but text (ready).
//  - Basic UI ("Please wait while Windows configures <App>", the uninstall
//    from Programs and Features): a #32770 with icon 12, text 8, time 11,
//    progress 10, Cancel 2.
//  - msi.dll's own boxes ("Are you sure you want to uninstall this
//    product?": text 3000, Yes 3001, No 3002; errors): compact boxes.
// ---------------------------------------------------------------------------
// The button Enter presses in a dialog: its default ID (DM_GETDEFID), which a
// box keeps even while it is not the active window and no button shows the
// default style (verifier, real-world run: an inactive "Uninstall?" box had
// no BS_DEFPUSHBUTTON, our first-button guess painted Yes while Enter meant
// No); else the button with the default style.
HWND DialogDefaultButton(HWND dialog) {
    // a focused push button of the box is what Enter presses
    GUITHREADINFO gti{};
    gti.cbSize = sizeof(gti);
    if (GetGUIThreadInfo(GetWindowThreadProcessId(dialog, nullptr), &gti) && gti.hwndFocus &&
        GetParent(gti.hwndFocus) == dialog && IsClass(gti.hwndFocus, L"Button")) {
        LONG_PTR type = GetWindowLongPtrW(gti.hwndFocus, GWL_STYLE) & BS_TYPEMASK;
        if (type == BS_PUSHBUTTON || type == BS_DEFPUSHBUTTON) {
            return gti.hwndFocus;
        }
    }
    DWORD_PTR result = 0;
    if (SendMessageTimeoutW(dialog, DM_GETDEFID, 0, 0, SMTO_ABORTIFHUNG, 200, &result) &&
        HIWORD(result) == DC_HASDEFID) {
        HWND b = GetDlgItem(dialog, LOWORD(result));
        if (b && IsWindowVisible(b)) {
            return b;
        }
    }
    for (HWND child = GetWindow(dialog, GW_CHILD); child; child = GetWindow(child, GW_HWNDNEXT)) {
        if (IsClass(child, L"Button") && (GetWindowLongPtrW(child, GWL_STYLE) & BS_TYPEMASK) == BS_DEFPUSHBUTTON &&
            IsWindowVisible(child)) {
            return child;
        }
    }
    return nullptr;
}

namespace Msi {

std::wstring g_productName, g_iconFile, g_meta, g_productCode;
std::vector<BYTE> g_iconBytes;  // the package's product icon (.ico data from its Icon table)
enum class Mode { Install, Uninstall, Repair, Configure };
Mode g_mode = Mode::Install;
bool g_packageRead = false;

// A package started from its .msi file: its name, version, maker and icon
// from its own tables (read-only; msiexec has it open for reading too).
// Lazily, on the UI thread at the first page.
void ReadPackage() {
    if (g_packageRead) {
        return;
    }
    g_packageRead = true;
    if (!g_productCode.empty()) {
        // an installed product ({GUID} on the command line: Programs and
        // Features' uninstall / change): its name and cached icon. msi.dll
        // is loaded by now (not yet when the mod started).
        using MsiGetProductInfoW_t = UINT(WINAPI*)(LPCWSTR, LPCWSTR, LPWSTR, DWORD*);
        HMODULE msi = GetModuleHandleW(L"msi.dll");
        auto info = msi ? reinterpret_cast<MsiGetProductInfoW_t>(GetProcAddress(msi, "MsiGetProductInfoW")) : nullptr;
        if (info) {
            wchar_t buffer[MAX_PATH] = L"";
            DWORD size = ARRAYSIZE(buffer);
            if (info(g_productCode.c_str(), L"ProductName", buffer, &size) == ERROR_SUCCESS) {
                g_productName = buffer;
            }
            size = ARRAYSIZE(buffer);
            buffer[0] = 0;
            if (info(g_productCode.c_str(), L"ProductIcon", buffer, &size) == ERROR_SUCCESS) {
                g_iconFile = buffer;
            }
            size = ARRAYSIZE(buffer);
            buffer[0] = 0;
            if (info(g_productCode.c_str(), L"VersionString", buffer, &size) == ERROR_SUCCESS && buffer[0]) {
                g_meta = L"Version " + std::wstring(buffer);
            }
        }
        Wh_Log(L"MSI product %s: '%s', icon '%s'", g_productCode.c_str(), g_productName.c_str(), g_iconFile.c_str());
        return;
    }
    std::wstring cmd = GetCommandLineW(), lower = cmd;
    for (auto& c : lower) {
        c = static_cast<wchar_t>(towlower(c));
    }
    size_t dot = lower.find(L".msi");
    if (dot == std::wstring::npos) {
        return;
    }
    size_t end = dot + 4, start;
    if (end < cmd.size() && cmd[end] == L'"') {
        start = cmd.rfind(L'"', dot);
        start = start == std::wstring::npos ? 0 : start + 1;
    } else {
        start = cmd.rfind(L' ', dot);
        start = start == std::wstring::npos ? 0 : start + 1;
    }
    std::wstring path = cmd.substr(start, end - start);
    using Open_t = UINT(WINAPI*)(LPCWSTR, LPCWSTR, ULONG*);
    using View_t = UINT(WINAPI*)(ULONG, LPCWSTR, ULONG*);
    using Exec_t = UINT(WINAPI*)(ULONG, ULONG);
    using Fetch_t = UINT(WINAPI*)(ULONG, ULONG*);
    using Str_t = UINT(WINAPI*)(ULONG, UINT, LPWSTR, DWORD*);
    using Stream_t = UINT(WINAPI*)(ULONG, UINT, char*, DWORD*);
    using Close_t = UINT(WINAPI*)(ULONG);
    HMODULE msi = GetModuleHandleW(L"msi.dll");
    if (!msi) {
        return;
    }
    auto open = reinterpret_cast<Open_t>(GetProcAddress(msi, "MsiOpenDatabaseW"));
    auto view = reinterpret_cast<View_t>(GetProcAddress(msi, "MsiDatabaseOpenViewW"));
    auto exec = reinterpret_cast<Exec_t>(GetProcAddress(msi, "MsiViewExecute"));
    auto fetch = reinterpret_cast<Fetch_t>(GetProcAddress(msi, "MsiViewFetch"));
    auto str = reinterpret_cast<Str_t>(GetProcAddress(msi, "MsiRecordGetStringW"));
    auto stream = reinterpret_cast<Stream_t>(GetProcAddress(msi, "MsiRecordReadStream"));
    auto close = reinterpret_cast<Close_t>(GetProcAddress(msi, "MsiCloseHandle"));
    ULONG db = 0;
    if (!open || !view || !exec || !fetch || !str || !stream || !close || open(path.c_str(), nullptr, &db) != 0) {
        return;
    }
    auto query = [&](const std::wstring& sql, auto&& onRecord) {
        ULONG v = 0, rec = 0;
        if (view(db, sql.c_str(), &v) == 0) {
            if (exec(v, 0) == 0 && fetch(v, &rec) == 0) {
                onRecord(rec);
                close(rec);
            }
            close(v);
        }
    };
    auto property = [&](const wchar_t* name) {
        std::wstring value;
        query(std::wstring(L"SELECT `Value` FROM `Property` WHERE `Property`='") + name + L"'", [&](ULONG rec) {
            wchar_t buffer[512] = L"";
            DWORD size = ARRAYSIZE(buffer);
            if (str(rec, 1, buffer, &size) == 0) {
                value = buffer;
            }
        });
        return value;
    };
    if (g_productName.empty()) {
        g_productName = property(L"ProductName");
    }
    std::wstring version = property(L"ProductVersion"), maker = property(L"Manufacturer");
    if (!version.empty()) {
        g_meta = L"Version " + version + (maker.empty() ? L"" : L" · " + maker);
    }
    std::wstring iconName = property(L"ARPPRODUCTICON");
    if (!iconName.empty() && g_iconFile.empty()) {
        query(L"SELECT `Data` FROM `Icon` WHERE `Name`='" + iconName + L"'", [&](ULONG rec) {
            std::vector<BYTE> data;
            char chunk[8192];
            for (;;) {
                DWORD n = sizeof(chunk);
                if (stream(rec, 1, chunk, &n) != 0 || n == 0 || data.size() > 4 * 1024 * 1024) {
                    break;
                }
                data.insert(data.end(), chunk, chunk + n);
            }
            if (data.size() > 6 && data[0] == 0 && data[1] == 0 && data[2] == 1 && data[3] == 0) {
                g_iconBytes.swap(data);  // an .ico file (an .exe icon is not taken)
            }
        });
    }
    close(db);
    Wh_Log(L"MSI package: '%s' %s, icon %d bytes", g_productName.c_str(), g_meta.c_str(),
           static_cast<int>(g_iconBytes.size()));
}

bool IsMsiexec() {
    wchar_t path[MAX_PATH] = L"";
    GetModuleFileNameW(nullptr, path, ARRAYSIZE(path));
    const wchar_t* name = wcsrchr(path, L'\\');
    return name && _wcsicmp(name + 1, L"msiexec.exe") == 0;
}

// What the command line asks for, and the product it names (a {GUID}: the
// installed product's name and cached icon through msi.dll, already loaded).
bool DetectProcess() {
    if (!IsMsiexec()) {
        return false;
    }
    std::wstring cmd = GetCommandLineW();
    std::wstring lower = cmd;
    for (auto& c : lower) {
        c = static_cast<wchar_t>(towlower(c));
    }
    auto option = [&](const wchar_t* o) {
        for (const wchar_t* lead : {L" /", L" -"}) {
            if (lower.find(std::wstring(lead) + o) != std::wstring::npos) {
                return true;
            }
        }
        return false;
    };
    bool guid = false;
    size_t brace = cmd.find(L'{');
    if (brace != std::wstring::npos && cmd.size() >= brace + 38 && cmd[brace + 37] == L'}') {
        guid = true;
        g_productCode = cmd.substr(brace, 38);
    }
    if (option(L"x") || lower.find(L"remove=all") != std::wstring::npos) {
        g_mode = Mode::Uninstall;
    } else if (option(L"f")) {
        g_mode = Mode::Repair;
    } else if (guid) {
        g_mode = Mode::Configure;  // /i{GUID}: maintenance of an installed product
    } else {
        g_mode = Mode::Install;
    }
    return true;
}

std::wstring ActionText(std::wstring t);

bool IsBasicBox(HWND hwnd) {
    return IsClass(hwnd, L"#32770") && GetDlgItem(hwnd, 8) && GetDlgItem(hwnd, 10) && GetDlgItem(hwnd, 2) &&
           IsClass(GetDlgItem(hwnd, 10), PROGRESS_CLASSW);
}

bool IsOwnBox(HWND hwnd) {
    return IsClass(hwnd, L"#32770") && GetDlgItem(hwnd, 3000) && GetDlgItem(hwnd, 3001);
}

bool IsMainWindow(HWND hwnd) {
    if (!hwnd || (GetWindowLongPtrW(hwnd, GWL_STYLE) & WS_CHILD)) {
        return false;
    }
    return IsClass(hwnd, L"MsiDialogCloseClass") || IsClass(hwnd, L"MsiDialogNoCloseClass") || IsBasicBox(hwnd) ||
           IsOwnBox(hwnd);
}

struct Ctl {
    HWND h;
    RECT r;  // client coordinates of the main window
    LONG_PTR style;
    std::wstring text;
};

bool IsPush(const Ctl& c) {
    LONG_PTR t = c.style & BS_TYPEMASK;
    return IsClass(c.h, L"Button") && (t == BS_PUSHBUTTON || t == BS_DEFPUSHBUTTON);
}
bool IsBox(const Ctl& c) {
    LONG_PTR t = c.style & BS_TYPEMASK;
    return IsClass(c.h, L"Button") && (t == BS_CHECKBOX || t == BS_AUTOCHECKBOX || t == BS_3STATE ||
                                       t == BS_AUTO3STATE || t == BS_RADIOBUTTON || t == BS_AUTORADIOBUTTON);
}
bool IsPicture(const Ctl& c) {
    return IsClass(c.h, L"Static") && ((c.style & SS_TYPEMASK) == SS_BITMAP);
}
bool IsText(const Ctl& c) {
    LONG_PTR t = c.style & SS_TYPEMASK;
    return IsClass(c.h, L"Static") && t != SS_BITMAP && t != SS_ICON && t != SS_ETCHEDHORZ && t != SS_ETCHEDVERT &&
           t != SS_ETCHEDFRAME && !Nsis::Trim(c.text).empty();
}
bool Contains(const std::wstring& text, const wchar_t* part) {
    std::wstring a = text, b = part;
    for (auto& c : a) {
        c = static_cast<wchar_t>(towlower(c));
    }
    for (auto& c : b) {
        c = static_cast<wchar_t>(towlower(c));
    }
    return a.find(b) != std::wstring::npos;
}
std::wstring NoAmp(std::wstring s) {
    std::erase(s, L'&');
    return Nsis::Trim(s);
}

std::wstring AppName(HWND main) {
    std::wstring title = Nsis::Trim(Nsis::Text(main));
    // msiexec's own title says nothing about the product (it became
    // "Uninstalling Windows…" once " Installer" was cut off: real-world run)
    if (_wcsicmp(title.c_str(), L"Windows Installer") == 0) {
        return g_productName;
    }
    for (const wchar_t* tail : {L" Setup", L" Installer", L" Installation", L" Uninstall"}) {
        size_t n = wcslen(tail);
        if (title.size() > n && _wcsicmp(title.c_str() + title.size() - n, tail) == 0) {
            title.resize(title.size() - n);
            break;
        }
    }
    if (_wcsicmp(title.c_str(), L"Windows Installer") == 0) {
        title.clear();
    }
    if (!title.empty()) {
        g_productName = title;
    }
    return title.empty() ? g_productName : title;
}

// The dialog picture of WixUI-style welcome / exit dialogs: the side art is
// its left part (164 of 493 dialog units by the MSI convention); the rest is
// the page's background.
void OfferDialogArt(HWND picture) {
    if (HasArt()) {
        return;
    }
    auto bitmap = reinterpret_cast<HBITMAP>(SendMessageW(picture, STM_GETIMAGE, IMAGE_BITMAP, 0));
    ArtPixels whole;
    BITMAP bm{};
    if (!bitmap || !GetObjectW(bitmap, sizeof(bm), &bm) || bm.bmWidth < 200) {
        return;
    }
    // (ArtFromBitmap wants a tall picture: read it whole, then cut)
    ArtPixels part;
    {
        BITMAPINFO bi{};
        int w = bm.bmWidth, h = std::abs(bm.bmHeight);
        bi.bmiHeader.biSize = sizeof(BITMAPINFOHEADER);
        bi.bmiHeader.biWidth = w;
        bi.bmiHeader.biHeight = -h;
        bi.bmiHeader.biPlanes = 1;
        bi.bmiHeader.biBitCount = 32;
        bi.bmiHeader.biCompression = BI_RGB;
        std::vector<BYTE> pixels(static_cast<size_t>(w) * h * 4);
        HDC dc = GetDC(nullptr);
        int lines = GetDIBits(dc, bitmap, 0, h, pixels.data(), &bi, DIB_RGB_COLORS);
        ReleaseDC(nullptr, dc);
        if (lines != h) {
            return;
        }
        int cw = w * 164 / 493;
        part.w = cw;
        part.h = h;
        part.bgra.resize(static_cast<size_t>(cw) * h * 4);
        for (int y = 0; y < h; y++) {
            memcpy(&part.bgra[static_cast<size_t>(y) * cw * 4], &pixels[static_cast<size_t>(y) * w * 4],
                   static_cast<size_t>(cw) * 4);
        }
        for (size_t i = 3; i < part.bgra.size(); i += 4) {
            part.bgra[i] = 255;
        }
    }
    if (ArtLooksLikeSidePicture(part)) {
        OfferArt(std::move(part), L"MSI dialog picture");
    }
}

void ReadBasicBox(HWND main, PageState& s) {
    s.page = main;
    s.appName = AppName(main);
    s.english = Nsis::Text(GetDlgItem(main, 2)) == L"Cancel";
    s.kind = PageKind::InstFiles;
    s.compactProgress = true;
    s.running = true;
    HWND bar = GetDlgItem(main, 10);
    s.progressBar = bar;
    if (Nsis::Visible(bar)) {
        s.progressPos = static_cast<int>(SendMessageW(bar, PBM_GETPOS, 0, 0));
        s.progressMax = static_cast<int>(SendMessageW(bar, PBM_GETRANGE, FALSE, 0));
    }
    std::wstring line = Nsis::Trim(Nsis::Text(GetDlgItem(main, 8)));
    std::wstring time = Nsis::Trim(Nsis::Text(GetDlgItem(main, 11)));
    // "Please wait while Windows configures <App>" is what the heading says
    s.status = ActionText((line.rfind(L"Please wait while Windows configures", 0) == 0 || line.empty()) ? time : line);
    s.verb = g_mode == Mode::Uninstall ? L"Uninstalling "
             : g_mode == Mode::Install ? L"Installing "
             : g_mode == Mode::Repair  ? L"Repairing "
                                       : L"Configuring ";
    if (g_mode == Mode::Uninstall) {
        s.uninstall = true;
    }
    Nsis::ReadButton(GetDlgItem(main, 2), s.cancel);
    s.known = true;
}

void ReadOwnBox(HWND main, PageState& s) {
    s.page = main;
    s.kind = PageKind::MessageBox;
    s.english = true;
    s.appName = g_productName;
    s.headerTitle = Nsis::Trim(Nsis::Text(main));
    s.body = Nsis::Trim(Nsis::Text(GetDlgItem(main, 3000)));
    // "Windows Installer" says little: the product, when the box is about it
    if (!g_productName.empty() && _wcsicmp(s.headerTitle.c_str(), L"Windows Installer") == 0) {
        s.headerTitle = g_mode == Mode::Uninstall && s.body.find(L"uninstall") != std::wstring::npos
                            ? L"Uninstall " + g_productName + L"?"
                            : g_productName;
    }
    HWND yes = GetDlgItem(main, 3001), no = GetDlgItem(main, 3002), third = GetDlgItem(main, 3003);
    HWND def = DialogDefaultButton(main);
    if (Nsis::Visible(no)) {
        // Yes | No in Windows' order; the accent on the box's real default
        // (real-world run: Yes was always drawn on the right, so the place
        // meant No in Inno's boxes and Yes in MSI's; a click there cancelled
        // 7-Zip's uninstall)
        Nsis::ReadButton(yes, s.back);
        s.back.isDefault = def ? def == yes : true;
        Nsis::ReadButton(no, s.next);
        s.next.isDefault = def == no;
    } else {
        Nsis::ReadButton(yes, s.next);
        s.next.isDefault = true;
    }
    if (third && Nsis::Visible(third)) {
        Nsis::ReadButton(third, s.cancel);
        s.cancel.isDefault = false;
    }
    s.known = !s.body.empty();
}

// MSI's action texts carry their data template ("Copying new files  File:
// [1], Directory: [9], Size: [6]"): the words before it.
std::wstring ActionText(std::wstring t) {
    size_t bracket = t.find(L'[');
    if (bracket == std::wstring::npos) {
        return t;
    }
    t = Nsis::Trim(t.substr(0, bracket));
    for (;;) {  // drop the template's "File:" / "Directory:" words
        size_t space = t.find_last_of(L' ');
        std::wstring last = space == std::wstring::npos ? t : t.substr(space + 1);
        if (last.empty() || last.back() != L':') {
            break;
        }
        t = space == std::wstring::npos ? std::wstring() : Nsis::Trim(t.substr(0, space));
    }
    while (!t.empty() && (t.back() == L',' || t.back() == L' ')) {
        t.pop_back();
    }
    return t;
}

void Read(HWND main, PageState& s) {
    s = PageState{};
    ReadPackage();
    if (IsBasicBox(main)) {
        ReadBasicBox(main, s);
        return;
    }
    if (IsOwnBox(main)) {
        ReadOwnBox(main, s);
        return;
    }
    s.appName = AppName(main);
    if (g_mode == Mode::Uninstall) {
        s.uninstall = true;
    }
    RECT client{};
    GetClientRect(main, &client);
    int cw = client.right, ch = client.bottom;
    std::vector<Ctl> all;
    for (HWND child = GetWindow(main, GW_CHILD); child; child = GetWindow(child, GW_HWNDNEXT)) {
        if (IsClass(child, kInstOverlayClass) || !Nsis::Visible(child)) {
            continue;
        }
        Ctl c{child, {}, GetWindowLongPtrW(child, GWL_STYLE), Nsis::Text(child)};
        GetWindowRect(child, &c.r);
        MapWindowPoints(nullptr, main, reinterpret_cast<POINT*>(&c.r), 2);
        all.push_back(c);
    }
    if (all.empty() || cw <= 0) {
        return;  // controls not made yet
    }
    // judged against the dialog's own design size (its controls' extent),
    // never the window we resized: a page must not change kind with it
    cw = 0;
    ch = 0;
    for (const Ctl& c : all) {
        if (!GetPropW(c.h, L"WhInst.Hole")) {  // (not one we moved into our layout)
            cw = std::max<int>(cw, c.r.right);
            ch = std::max<int>(ch, c.r.bottom);
        }
    }
    s.page = main;
    std::vector<Ctl> push, boxes, texts;
    const Ctl *fullPicture = nullptr, *banner = nullptr;
    HWND rich = nullptr, edit = nullptr, progress = nullptr, tree = nullptr, list = nullptr, combo = nullptr;
    bool unknownControl = false;
    for (const Ctl& c : all) {
        int w = c.r.right - c.r.left, h = c.r.bottom - c.r.top;
        if (IsPush(c)) {
            push.push_back(c);
        } else if (IsBox(c)) {
            boxes.push_back(c);
        } else if (IsPicture(c)) {
            if (w >= cw * 9 / 10 && h >= ch * 6 / 10) {
                fullPicture = &c;
            } else if (w >= cw * 9 / 10 && c.r.top <= 2 && h < ch / 4) {
                banner = &c;
            }
        } else if (IsText(c)) {
            texts.push_back(c);
        } else if (IsClass(c.h, L"Static") ||
                   (IsClass(c.h, L"Button") && (c.style & BS_TYPEMASK) == BS_GROUPBOX)) {
            // icons, lines, frames (Custom Setup's description frame): drawn by nobody, fine
        } else if (IsClass(c.h, L"RichEdit20W") || IsClass(c.h, L"RichEdit20A") || IsClass(c.h, L"RICHEDIT50W")) {
            // MSI's Edit / PathEdit controls are single-line rich edits too
            if (c.style & ES_MULTILINE) {
                rich = c.h;
            } else {
                edit = c.h;
            }
        } else if (IsClass(c.h, L"Edit")) {
            edit = c.h;
        } else if (IsClass(c.h, PROGRESS_CLASSW)) {
            progress = c.h;
        } else if (IsClass(c.h, WC_TREEVIEWW)) {
            tree = c.h;
        } else if (IsClass(c.h, WC_LISTVIEWW) || IsClass(c.h, L"ListBox")) {
            list = c.h;
        } else if (IsClass(c.h, L"ComboBox")) {
            combo = c.h;
        } else {
            unknownControl = true;
        }
    }
    // buttons: Back, Cancel, the default one (Next / Install / Finish ...);
    // others (WixUI's license "Print") keep a place left of Cancel
    std::vector<Ctl> others;
    HWND def = nullptr;
    for (const Ctl& b : push) {
        std::wstring t = NoAmp(b.text);
        if (Contains(t, L"Back")) {
            Nsis::ReadButton(b.h, s.back);
        } else if (t == L"Cancel") {
            Nsis::ReadButton(b.h, s.cancel);
        } else if ((b.style & BS_TYPEMASK) == BS_DEFPUSHBUTTON && !def) {
            def = b.h;
        } else {
            others.push_back(b);
        }
    }
    if (!def) {
        // the rightmost one left of Cancel (an Install that waits for the
        // license to be accepted is not the default yet; after a Cancel -> No
        // MSI leaves Cancel the default): on the footer row when there is one
        // (real-world run: Custom Setup's Browse is further right than Next)
        LONG left = LONG_MIN;
        LONG footerTop = LONG_MIN;
        for (const Ctl& b : push) {
            std::wstring t = NoAmp(b.text);
            if (t == L"Cancel" || Contains(t, L"Back")) {
                footerTop = b.r.top;
            }
        }
        bool onRow = footerTop != LONG_MIN && std::any_of(others.begin(), others.end(), [&](const Ctl& b) {
                         return std::abs(b.r.top - footerTop) <= 6;
                     });
        for (const Ctl& b : others) {
            if (onRow && std::abs(b.r.top - footerTop) > 6) {
                continue;
            }
            if (b.r.left > left) {
                left = b.r.left;
                def = b.h;
            }
        }
        std::erase_if(others, [&](const Ctl& b) { return b.h == def; });
    }
    if (def) {
        Nsis::ReadButton(def, s.next);
        s.next.isDefault = true;
    }
    s.english = s.cancel.hwnd ? s.cancel.text == L"Cancel" : true;
    // Folder pages: the push button next to the edit is its Browse / Change
    if (edit) {
        RECT er{};
        GetWindowRect(edit, &er);
        MapWindowPoints(nullptr, main, reinterpret_cast<POINT*>(&er), 2);
        bool moved = GetPropW(edit, L"WhInst.Hole") != nullptr;  // (in our field: elsewhere now)
        for (auto it = others.begin(); it != others.end(); ++it) {
            std::wstring t = NoAmp(it->text);
            if (Contains(t, L"Change") || Contains(t, L"Browse") ||
                (!moved && it->r.top < er.bottom + 40 && it->r.bottom > er.top - 4)) {
                s.browse = it->h;
                others.erase(it);
                break;
            }
        }
    }
    if (others.size() == 1) {
        Nsis::ReadButton(others[0].h, s.extra);
        s.extra.isDefault = false;
    }
    // texts top to bottom
    std::sort(texts.begin(), texts.end(), [](const Ctl& a, const Ctl& b) {
        return a.r.top != b.r.top ? a.r.top < b.r.top : a.r.left < b.r.left;
    });
    int bannerBottom = banner ? banner->r.bottom : 0;
    std::vector<std::wstring> headerTexts, bodyTexts;
    for (const Ctl& t : texts) {
        if (banner && t.r.top < bannerBottom) {
            headerTexts.push_back(Nsis::Trim(t.text));
        } else if (!(rich && Contains(t.text, L"license") && t.r.bottom <= ch / 3)) {
            bodyTexts.push_back(Nsis::Trim(t.text));
        }
    }
    auto join = [](const std::vector<std::wstring>& v, size_t from) {
        std::wstring out;
        for (size_t i = from; i < v.size(); i++) {
            out += (out.empty() ? L"" : L"\n\n") + v[i];
        }
        return out;
    };
    if (!headerTexts.empty()) {
        s.headerTitle = headerTexts[0];
        s.headerSubtitle = join(headerTexts, 1);
    }
    s.known = !unknownControl && others.size() <= 1;
    if (!fullPicture && !banner && !progress && !rich && !edit && !tree && !list && !combo && boxes.empty() &&
        push.size() <= 3 && cw < 460 && ch < 260) {
        // a small dialog of the package (ErrorDlg, FilesInUse-less notices,
        // "Are you sure you want to cancel?"): the compact box
        s.kind = PageKind::MessageBox;
        s.headerTitle = s.appName;
        for (const Ctl& t : texts) {
            if (t.text.size() > s.body.size()) {
                s.body = Nsis::Trim(t.text);
            }
        }
        // the default one = accent; Cancel / No stay what they are
        s.back = {};
        s.cancel = {};
        s.next = {};
        s.extra = {};
        s.browse = nullptr;
        HWND defH = nullptr;
        for (const Ctl& b : push) {
            if ((b.style & BS_TYPEMASK) == BS_DEFPUSHBUTTON) {
                defH = b.h;
            }
        }
        if (!defH && !push.empty()) {
            defH = push.front().h;
        }
        for (const Ctl& b : push) {
            std::wstring t = NoAmp(b.text);
            if (b.h == defH) {
                Nsis::ReadButton(b.h, s.next);
                s.next.isDefault = true;
            } else if (t == L"Cancel" && !s.cancel.hwnd) {
                Nsis::ReadButton(b.h, s.cancel);
                s.cancel.isDefault = false;
            } else if (!s.back.hwnd) {
                Nsis::ReadButton(b.h, s.back);
                s.back.isDefault = false;
            }
        }
        s.known = !unknownControl && !s.body.empty();
    } else if (progress) {
        // ProgressDlg: title in the banner, "Status:" + the action text, the bar
        s.kind = PageKind::InstFiles;
        s.running = true;
        s.progressBar = progress;
        s.progressPos = static_cast<int>(SendMessageW(progress, PBM_GETPOS, 0, 0));
        s.progressMax = static_cast<int>(SendMessageW(progress, PBM_GETRANGE, FALSE, 0));
        for (const std::wstring& t : bodyTexts) {
            if (!Contains(t, L"Status:") && t != s.headerSubtitle && !ActionText(t).empty()) {
                s.status = ActionText(t);
            }
        }
        if (Contains(s.headerTitle, L"Remov") || Contains(s.headerTitle, L"Uninstall")) {
            s.uninstall = true;
        } else if (Contains(s.headerTitle, L"Repair")) {
            s.verb = L"Repairing ";
        } else if (Contains(s.headerTitle, L"Chang")) {
            s.verb = L"Changing ";
        }
    } else if (rich && !boxes.empty()) {
        s.kind = PageKind::License;
        s.richEdit = rich;
        Nsis::ReadButton(boxes[0].h, s.check);
        s.checked = SendMessageW(boxes[0].h, BM_GETCHECK, 0, 0) == BST_CHECKED;
        s.known = s.known && boxes.size() == 1;
    } else if (edit && s.browse) {
        s.kind = PageKind::Directory;
        s.edit = edit;
        s.editText = Nsis::Text(edit);
        s.known = s.known && boxes.empty();
    } else if (banner && push.size() >= 4 && boxes.empty() && !edit && !rich && !tree && !list && !combo) {
        // MaintenanceTypeDlg / SetupTypeDlg: buttons stacked down the page,
        // each with its description to its right; the footer row (Back,
        // Next, Cancel) is the lowest one (MSI makes "Repair" the default)
        LONG footerTop = 0;
        for (const Ctl& b : push) {
            footerTop = std::max(footerTop, b.r.top);
        }
        std::vector<Ctl> stack;
        HWND footerNext = nullptr;
        for (const Ctl& b : push) {
            if (b.r.top < footerTop - 8) {
                stack.push_back(b);
            } else if (b.h != s.back.hwnd && b.h != s.cancel.hwnd) {
                footerNext = b.h;
            }
        }
        std::sort(stack.begin(), stack.end(), [](const Ctl& a, const Ctl& b) { return a.r.top < b.r.top; });
        bool column = stack.size() >= 2;
        for (const Ctl& b : stack) {
            column = column && std::abs(b.r.left - stack[0].r.left) <= 4;
        }
        if (column) {
            s.kind = PageKind::Choice;
            s.ownHeading = true;
            s.next = {};
            if (footerNext) {
                Nsis::ReadButton(footerNext, s.next);
                s.next.isDefault = true;
            }
            for (size_t i = 0; i < stack.size(); i++) {
                PageState::Choice c;
                Nsis::ReadButton(stack[i].h, c.button);
                c.button.isDefault = false;
                LONG bottom = i + 1 < stack.size() ? stack[i + 1].r.top : LONG_MAX;
                for (const Ctl& t : texts) {
                    if (t.r.left > stack[i].r.left && t.r.top >= stack[i].r.top - 4 && t.r.top < bottom) {
                        c.note += (c.note.empty() ? L"" : L" ") + Nsis::Trim(t.text);
                    }
                }
                s.choices.push_back(c);
            }
            s.extra = {};
            s.known = !unknownControl;
            if (Contains(s.headerTitle, L"remove")) {
                s.uninstall = false;  // only once Remove is picked
            }
        } else {
            s.kind = PageKind::Unknown;
            s.known = false;
        }
    } else if (tree && banner && !list && !combo && !rich && !edit && !progress && boxes.empty()) {
        // CustomizeDlg ("Custom Setup", real-world run: 7-Zip): the feature
        // tree in the recessed box, the intro above it, the description at its
        // side as the body, the location with Browse, Reset / Disk Usage as
        // the extra footer buttons
        s.kind = PageKind::Components;
        s.ownHeading = !s.headerTitle.empty();
        s.boxCtl = tree;
        // (the tree sits in our box by now: texts are judged by the dialog's
        // own layout instead) the first wide text = the intro; texts in the
        // right half = the description; a text right of a "Location:" label
        // on its row = the location
        std::vector<std::wstring> side;
        std::vector<Ctl> body;
        for (const Ctl& t : texts) {
            if (t.r.top >= bannerBottom) {
                body.push_back(t);
            }
        }
        for (size_t i = 0; i < body.size(); i++) {
            const Ctl& t = body[i];
            std::wstring x = Nsis::Trim(t.text);
            bool labelLeft = false;
            for (const Ctl& l : body) {
                std::wstring lx = Nsis::Trim(l.text);
                if (&l != &t && !lx.empty() && lx.back() == L':' && std::abs(l.r.top - t.r.top) <= 6 &&
                    l.r.right <= t.r.left + 4) {
                    labelLeft = true;
                }
            }
            if (!x.empty() && x.back() == L':') {
                continue;  // "Location:" itself
            } else if (labelLeft) {
                s.editText = x;
            } else if (i == 0 && (t.r.right - t.r.left) > cw / 2) {
                s.intro = x;
            } else if (t.r.left >= cw / 2) {
                side.push_back(x);
            }
        }
        if (!side.empty()) {
            s.body = side[0];
        }
        if (side.size() > 1) {
            std::wstring need = Inno::SizeIn(side[1]);
            if (!need.empty()) {
                s.spaceRequired = L"Space required: " + need;
            }
        }
        s.extra = {};
        s.extra2 = {};
        for (const Ctl& b : others) {
            std::wstring t = NoAmp(b.text);
            if (Contains(t, L"Browse") || Contains(t, L"Change")) {
                s.browse = b.h;
            } else if (!s.extra.hwnd) {
                Nsis::ReadButton(b.h, s.extra);
                s.extra.isDefault = false;
            } else if (!s.extra2.hwnd) {
                Nsis::ReadButton(b.h, s.extra2);
                s.extra2.isDefault = false;
            }
        }
        s.known = !unknownControl && others.size() <= 3;
    } else if (tree || list || combo || (!boxes.empty() && !fullPicture)) {
        s.kind = PageKind::Components;  // selection tree, setup type, maintenance choices...
        s.known = false;
    } else if (fullPicture) {
        OfferDialogArt(fullPicture->h);
        // welcome / exit: the bold title, then the text(s)
        s.headerTitle = texts.empty() ? std::wstring() : Nsis::Trim(texts[0].text);
        s.body = join(bodyTexts, 1);
        bool finish = Contains(NoAmp(s.next.text), L"Finish");
        if (finish) {
            s.kind = PageKind::Finish;
            if (Contains(s.headerTitle, L"interrupted") || Contains(s.headerTitle, L"ended prematurely") ||
                Contains(s.headerTitle, L"failed")) {
                s.aborted = true;
            }
            s.ownHeading = s.aborted;
            if (!boxes.empty()) {
                Nsis::ReadButton(boxes[0].h, s.check);  // "Launch <App>"
                s.checked = SendMessageW(boxes[0].h, BM_GETCHECK, 0, 0) == BST_CHECKED;
            }
            s.known = s.known && boxes.size() <= 1;
        } else {
            s.kind = PageKind::Welcome;
            s.known = s.known && boxes.empty();
        }
    } else if (banner && push.size() >= 2 && boxes.empty() && !edit && !rich) {
        // VerifyReadyDlg ("Ready to install / repair / remove") and other
        // text-only pages: their own title
        s.kind = PageKind::Ready;
        s.ownHeading = true;
        s.intro = join(bodyTexts, 0);
        if (s.intro.empty()) {
            s.intro = s.headerSubtitle;
        }
        if (Contains(s.headerTitle, L"remove") || Contains(NoAmp(s.next.text), L"Remove")) {
            s.uninstall = true;
        }
        s.known = s.known && !s.headerTitle.empty();
    } else {
        s.kind = PageKind::Unknown;
        s.known = false;
    }
    if (s.kind != PageKind::License && s.kind != PageKind::Finish && !boxes.empty()) {
        s.known = false;
    }
    // every MSI dialog is a window of its own: "removing" is kept for the
    // process (Ready to remove -> progress -> the exit dialog), until the
    // operation is picked again
    static bool removing = false;
    if (s.kind == PageKind::Choice) {
        removing = false;
    } else if (s.uninstall) {
        removing = true;
    } else if (removing) {
        s.uninstall = true;
    }
    // what each new page was taken for (one line per change)
    static HWND lastMain = nullptr;
    static int lastKind = -1, lastKnown = -1;
    if (main != lastMain || static_cast<int>(s.kind) != lastKind || static_cast<int>(s.known) != lastKnown) {
        lastMain = main;
        lastKind = static_cast<int>(s.kind);
        lastKnown = s.known;
        Wh_Log(L"MSI page %p: kind %d known %d (picture %d banner %d push %d boxes %d texts %d other %d unknown %d)",
               main, lastKind, lastKnown, fullPicture != nullptr, banner != nullptr, static_cast<int>(push.size()),
               static_cast<int>(boxes.size()), static_cast<int>(texts.size()), static_cast<int>(others.size()),
               unknownControl);
    }
}

}  // namespace Msi

// ---------------------------------------------------------------------------
// WiX Burn adapter (Round 5): bundles with WiX 3's standard bootstrapper UI
// (WixStdBA: Python-style "Setup Progress" / "Modify Setup", Intel DSA...).
// One window (class WixStdBA) holds every page; thmutil shows / hides each
// page's controls. Its control IDs are fixed by WixStdBA's control enum
// (WiX 3.x), read from the own test bundle's window:
//   license page 1029 rich edit, 1031 "I agree", 1028 Options, 1027 Install,
//   1032 Close; options 1034 folder, 1035 Browse, 1036 OK, 1037 Cancel;
//   progress 1053 package, 1055 bar, 1057 Cancel; modify 1043 Repair,
//   1044 Uninstall, 1045 Close; success headers 1062-1067, 1058 Launch,
//   1059 restart text, 1060 Restart, 1061 Close; failure headers 1073-1076,
//   1068 log link, 1069 message, 1070 restart text, 1071 Restart, 1072 Close;
//   files in use 1038-1042 (fallback); help 256/257/1026 (fallback); the
//   bundle's logo 303, its name 304.
// Other bootstrapper UIs of Burn (own window classes) keep the dark fallback.
// ---------------------------------------------------------------------------
namespace Burn {

enum class Op { Unknown, Install, Repair, Uninstall };
Op g_op = Op::Unknown;

bool DetectProcess() {
    // a Burn bundle: its exe has the ".wixburn" section (the bundle itself,
    // its clean-room copy in %TEMP%, its Package Cache copy)
    auto* base = reinterpret_cast<const BYTE*>(GetModuleHandleW(nullptr));
    auto* dos = reinterpret_cast<const IMAGE_DOS_HEADER*>(base);
    if (!base || dos->e_magic != IMAGE_DOS_SIGNATURE) {
        return false;
    }
    auto* nt = reinterpret_cast<const IMAGE_NT_HEADERS*>(base + dos->e_lfanew);
    if (nt->Signature != IMAGE_NT_SIGNATURE) {
        return false;
    }
    const IMAGE_SECTION_HEADER* section = IMAGE_FIRST_SECTION(nt);
    for (WORD i = 0; i < nt->FileHeader.NumberOfSections; i++) {
        if (memcmp(section[i].Name, ".wixburn", 8) == 0) {
            std::wstring cmd = GetCommandLineW();
            for (auto& c : cmd) {
                c = static_cast<wchar_t>(towlower(c));
            }
            if (cmd.find(L"/uninstall") != std::wstring::npos) {
                g_op = Op::Uninstall;
            } else if (cmd.find(L"/repair") != std::wstring::npos) {
                g_op = Op::Repair;
            }
            return true;
        }
    }
    return false;
}

bool IsMainWindow(HWND hwnd) {
    return hwnd && !(GetWindowLongPtrW(hwnd, GWL_STYLE) & WS_CHILD) && IsClass(hwnd, L"WixStdBA");
}

// The operation picked on the Modify page (seen in the main window's
// WM_COMMAND, from our cards, a click or the keyboard alike).
void OnCommand(int id) {
    if (id == 1043) {
        g_op = Op::Repair;
    } else if (id == 1044) {
        g_op = Op::Uninstall;
    } else if (id == 1027) {
        g_op = Op::Install;
    }
}

// SysLink text without its <a> tags.
std::wstring Plain(std::wstring t) {
    std::wstring out;
    bool tag = false;
    for (wchar_t c : t) {
        if (c == L'<') {
            tag = true;
        } else if (c == L'>') {
            tag = false;
        } else if (!tag) {
            out += c;
        }
    }
    return Nsis::Trim(out);
}

// A tall theme picture (Python-style side panel): the side artwork. thmutil
// draws images itself (WM_DRAWITEM of an owner-drawn static): painted into
// a scratch DC while the blit hooks grab the picture's pixels.
void CaptureThemeArt(HWND main) {
    RECT client{};
    GetClientRect(main, &client);
    for (HWND c = GetWindow(main, GW_CHILD); c && !HasArt(); c = GetWindow(c, GW_HWNDNEXT)) {
        if (!Nsis::Visible(c) || !(IsClass(c, L"ThemeStaticOwnerDraw") || IsClass(c, L"Static"))) {
            continue;
        }
        RECT r{};
        GetClientRect(c, &r);
        if ((IsClass(c, L"Static") && (GetWindowLongPtrW(c, GWL_STYLE) & SS_TYPEMASK) != SS_OWNERDRAW) ||
            r.bottom < 90 || r.bottom * 10 < r.right * 11) {
            continue;  // a text, or a small / wide picture (the 64 px logo)
        }
        HDC screen = GetDC(nullptr);
        HDC memory = CreateCompatibleDC(screen);
        HBITMAP bitmap = CreateCompatibleBitmap(screen, r.right, r.bottom);
        ReleaseDC(nullptr, screen);
        ArtGrab grab;
        if (memory && bitmap) {
            HGDIOBJ old = SelectObject(memory, bitmap);
            t_artGrab = &grab;
            SendMessageW(c, WM_PRINTCLIENT, reinterpret_cast<WPARAM>(memory), PRF_CLIENT);
            t_artGrab = nullptr;
            SelectObject(memory, old);
        }
        if (bitmap) {
            DeleteObject(bitmap);
        }
        if (memory) {
            DeleteDC(memory);
        }
        ArtPixels art;
        if (grab.w && ArtFromGrab(grab, art)) {
            OfferArt(std::move(art), L"Burn theme picture");
        }
    }
}

void Read(HWND main, PageState& s) {
    s = PageState{};
    auto item = [&](int id) { return GetDlgItem(main, id); };
    auto shown = [&](int id) { return Nsis::Visible(item(id)); };
    static int artTries = 0;
    if (!HasArt() && artTries < 6) {
        artTries++;
        CaptureThemeArt(main);
    }
    auto text = [&](int id) { return Nsis::Trim(Nsis::Text(item(id))); };
    s.appName = text(304);
    if (s.appName.empty()) {
        s.appName = Nsis::Trim(Nsis::Text(main));
        if (s.appName.size() > 6 && s.appName.compare(s.appName.size() - 6, 6, L" Setup") == 0) {
            s.appName.resize(s.appName.size() - 6);
        }
    }
    s.english = true;
    for (int id : {1032, 1037, 1057, 1045, 1061, 1072}) {
        std::wstring t = text(id);
        std::erase(t, L'&');
        if (!t.empty() && t != L"Close" && t != L"Cancel") {
            s.english = false;
        }
    }
    if (g_op == Op::Uninstall) {
        s.uninstall = true;
    }
    s.known = true;
    // every visible control must be one this page knows
    auto onlyThese = [&](std::initializer_list<int> ids) {
        for (HWND c = GetWindow(main, GW_CHILD); c; c = GetWindow(c, GW_HWNDNEXT)) {
            if (!Nsis::Visible(c) || IsClass(c, kInstOverlayClass)) {
                continue;
            }
            int id = GetDlgCtrlID(c);
            // a theme's own unnamed texts and pictures (IDs below 1024:
            // titles, the logo, a side picture) are no controls to work
            bool ok = id < 1024 && (IsClass(c, L"Static") || IsClass(c, L"ThemeStaticOwnerDraw"));
            for (int known : ids) {
                ok = ok || id == known;
            }
            if (!ok) {
                return false;
            }
        }
        return true;
    };
    if (shown(1055)) {
        s.kind = PageKind::InstFiles;
        s.page = item(1055);
        s.running = true;
        s.progressBar = item(1055);
        s.progressPos = static_cast<int>(SendMessageW(item(1055), PBM_GETPOS, 0, 0));
        s.progressMax = static_cast<int>(SendMessageW(item(1055), PBM_GETRANGE, FALSE, 0));
        s.status = text(1053);  // the package being processed
        if (g_op == Op::Repair) {
            s.verb = L"Repairing ";
        }
        Nsis::ReadButton(item(1057), s.cancel);
        s.known = onlyThese({277, 278, 1053, 1055, 1057});
    } else if (shown(1029) || shown(1027)) {
        s.kind = shown(1029) ? PageKind::License : PageKind::Welcome;
        s.page = shown(1029) ? item(1029) : item(1027);
        if (shown(1029)) {
            s.richEdit = item(1029);
        }
        if (shown(1031)) {
            Nsis::ReadButton(item(1031), s.check);
            s.checked = SendMessageW(item(1031), BM_GETCHECK, 0, 0) == BST_CHECKED;
        }
        Nsis::ReadButton(item(1027), s.next);
        s.next.isDefault = true;
        Nsis::ReadButton(item(1032), s.cancel);
        if (shown(1028)) {
            Nsis::ReadButton(item(1028), s.extra);  // Options
        }
        s.known = onlyThese({1027, 1028, 1029, 1030, 1031, 1032});
    } else if (shown(1034)) {
        s.kind = PageKind::Directory;
        s.page = item(1034);
        s.edit = item(1034);
        s.editText = Nsis::Text(item(1034));
        s.browse = item(1035);
        Nsis::ReadButton(item(1036), s.next);
        s.next.isDefault = true;
        Nsis::ReadButton(item(1037), s.cancel);
        s.known = onlyThese({264, 265, 1034, 1035, 1036, 1037});
    } else if (shown(1043) || shown(1044)) {
        s.kind = PageKind::Choice;
        s.page = item(1044);
        s.ownHeading = !s.english;
        s.headerTitle = s.english ? L"Change " + s.appName : text(282);
        s.intro = s.english ? L"Repair it, or remove it from this computer." : std::wstring();
        for (int id : {1043, 1044}) {
            if (!shown(id)) {
                continue;
            }
            PageState::Choice c;
            Nsis::ReadButton(item(id), c.button);
            c.button.isDefault = false;
            if (s.english) {
                c.note = id == 1043 ? L"Fixes missing or damaged files of " + s.appName + L"."
                                    : L"Removes " + s.appName + L" from this computer.";
            }
            s.choices.push_back(c);
        }
        Nsis::ReadButton(item(1045), s.cancel);
        s.known = onlyThese({282, 1043, 1044, 1045});
    } else if (shown(1061) || shown(1062) || shown(1063) || shown(1066) || shown(1067)) {
        s.kind = PageKind::Finish;
        for (int id : {1062, 1063, 1064, 1065, 1066, 1067}) {
            if (shown(id)) {
                s.page = item(id);
                s.headerTitle = text(id);
                if (id == 1066) {
                    s.uninstall = true;
                } else if (id == 1067) {
                    s.verb = L"Repairing ";  // "<App> was repaired"
                }
            }
        }
        if (!s.page) {
            s.page = item(1061);
        }
        if (shown(1059)) {
            s.body = text(1059);  // "You must restart your computer..."
        }
        Nsis::ReadButton(item(1061), s.next);
        s.next.isDefault = true;
        if (shown(1060)) {
            Nsis::ReadButton(item(1060), s.back);  // Restart
        }
        if (shown(1058)) {
            Nsis::ReadButton(item(1058), s.extra);  // Launch
        }
        s.known = onlyThese({1058, 1059, 1060, 1061, 1062, 1063, 1064, 1065, 1066, 1067});
    } else if (shown(1072) || shown(1073) || shown(1074) || shown(1075) || shown(1076)) {
        s.kind = PageKind::Finish;
        s.aborted = true;
        s.ownHeading = true;
        for (int id : {1073, 1074, 1075, 1076}) {
            if (shown(id)) {
                s.page = item(id);
                s.headerTitle = text(id);
            }
        }
        if (!s.page) {
            s.page = item(1072);
        }
        std::wstring message = shown(1069) ? Plain(Nsis::Text(item(1069))) : std::wstring();
        std::wstring log = shown(1068) ? Plain(Nsis::Text(item(1068))) : std::wstring();
        s.body = message.empty() ? log : log.empty() ? message : message + L"\n\n" + log;
        if (shown(1070)) {
            s.body += (s.body.empty() ? L"" : L"\n\n") + text(1070);
        }
        Nsis::ReadButton(item(1072), s.next);
        s.next.isDefault = true;
        if (shown(1068) && Nsis::Text(item(1068)).find(L"<a") != std::wstring::npos) {
            // the log file link: a footer button (its click = the link's)
            s.extra.hwnd = item(1068);
            s.extra.visible = true;
            s.extra.enabled = IsWindowEnabled(item(1068)) != FALSE;
            s.extra.text = s.english ? L"View &log" : L"Log";
        }
        if (shown(1071)) {
            Nsis::ReadButton(item(1071), s.back);  // Restart
        }
        s.known = onlyThese({1068, 1069, 1070, 1071, 1072, 1073, 1074, 1075, 1076});
    } else if (onlyThese({})) {
        // shown before Burn has picked a page (it is still detecting what
        // is installed): the master look from the first frame on
        s.kind = PageKind::Welcome;
        s.page = item(304) ? item(304) : main;
        s.body = s.english ? L"Checking this computer…" : std::wstring();
    } else {
        // help, files in use, a page of another theme: the fallback look
        for (HWND c = GetWindow(main, GW_CHILD); c && !s.page; c = GetWindow(c, GW_HWNDNEXT)) {
            if (Nsis::Visible(c) && !IsClass(c, kInstOverlayClass) && GetDlgCtrlID(c) != 303 &&
                GetDlgCtrlID(c) != 304) {
                s.page = c;
            }
        }
        s.kind = PageKind::Unknown;
        s.known = false;
    }
    if (s.kind == PageKind::Finish && s.aborted && s.body.empty()) {
        s.body = s.english ? L"Nothing more can be done here; the log file has the details." : std::wstring();
    }
}

}  // namespace Burn

// ---------------------------------------------------------------------------
// Message boxes of an installer (any framework): the shared compact look.
// user32's MessageBox dialog: the text is a Static with ID 0xFFFF, the icon a
// Static with ID 20, push buttons with the IDOK..IDCONTINUE IDs.
// ---------------------------------------------------------------------------
bool IsInstallerMessageBox(HWND hwnd) {
    // owned by the wizard ("Exit Setup?") or not: a top-level window
    if (!hwnd || (GetWindowLongPtrW(hwnd, GWL_STYLE) & WS_CHILD) || !IsClass(hwnd, L"#32770")) {
        return false;
    }
    bool text = false;
    int buttons = 0;
    for (HWND child = GetWindow(hwnd, GW_CHILD); child; child = GetWindow(child, GW_HWNDNEXT)) {
        int id = GetDlgCtrlID(child);
        if (IsClass(child, L"Static")) {
            if (id == 0xFFFF) {
                text = true;
            } else if (id != 20) {
                return false;
            }
        } else if (IsClass(child, L"Button")) {
            LONG_PTR type = GetWindowLongPtrW(child, GWL_STYLE) & BS_TYPEMASK;
            if ((type != BS_PUSHBUTTON && type != BS_DEFPUSHBUTTON) || id < IDOK || id > IDCONTINUE) {
                return false;
            }
            buttons++;
        } else if (!IsClass(child, kInstOverlayClass)) {
            return false;
        }
    }
    return text && buttons >= 1 && buttons <= 3;
}

// A language selection box of an installer (NSIS's MUI_LANGDLL "Installer
// Language", similar ones): a #32770 with ONE drop-down, OK (1) and Cancel
// (2), labels and an icon only.
bool IsInstallerLanguageBox(HWND hwnd) {
    if (!hwnd || (GetWindowLongPtrW(hwnd, GWL_STYLE) & WS_CHILD) || !IsClass(hwnd, L"#32770")) {
        return false;
    }
    int combos = 0, ok = 0, cancel = 0, text = 0;
    for (HWND child = GetWindow(hwnd, GW_CHILD); child; child = GetWindow(child, GW_HWNDNEXT)) {
        int id = GetDlgCtrlID(child);
        if (IsClass(child, L"ComboBox")) {
            combos++;
        } else if (IsClass(child, L"Button")) {
            if (id == IDOK) {
                ok++;
            } else if (id == IDCANCEL) {
                cancel++;
            } else {
                return false;
            }
        } else if (IsClass(child, L"Static")) {
            text += GetWindowTextLengthW(child) > 0 ? 1 : 0;
        } else if (!IsClass(child, kInstOverlayClass)) {
            return false;
        }
    }
    return combos == 1 && ok == 1 && cancel <= 1 && text >= 1;
}

void ReadLanguageBox(HWND main, PageState& s) {
    s = PageState{};
    s.page = main;
    s.kind = PageKind::Language;
    Nsis::ReadButton(GetDlgItem(main, IDOK), s.next);
    if (HWND cancel = GetDlgItem(main, IDCANCEL)) {
        Nsis::ReadButton(cancel, s.cancel);
    }
    s.english = true;
    for (HWND child = GetWindow(main, GW_CHILD); child; child = GetWindow(child, GW_HWNDNEXT)) {
        if (IsClass(child, L"ComboBox")) {
            s.combo = child;
        } else if (IsClass(child, L"Static") && s.intro.empty()) {
            s.intro = Nsis::Trim(Nsis::Text(child));
        }
    }
    s.known = s.combo && Nsis::Visible(s.combo);
}

// NSIS's loading splash ("Please wait while Setup is loading...", "unpacking
// data: 31%"; also "verifying installer"): a captionless #32770 with an icon
// and texts only, one of them (or the caption) carrying a percentage.
int PercentIn(const std::wstring& text) {
    size_t at = text.find(L'%');
    if (at == std::wstring::npos || at == 0) {
        return -1;
    }
    size_t start = at;
    while (start > 0 && iswdigit(text[start - 1])) {
        start--;
    }
    return start < at ? _wtoi(text.substr(start, at - start).c_str()) : -1;
}

bool IsInstallerSplash(HWND hwnd) {
    if (!hwnd || (GetWindowLongPtrW(hwnd, GWL_STYLE) & (WS_CHILD | WS_CAPTION)) || !IsClass(hwnd, L"#32770")) {
        return false;
    }
    bool percent = PercentIn(Nsis::Text(hwnd)) >= 0;
    int texts = 0;
    for (HWND child = GetWindow(hwnd, GW_CHILD); child; child = GetWindow(child, GW_HWNDNEXT)) {
        if (IsClass(child, kInstOverlayClass)) {
            continue;
        }
        if (!IsClass(child, L"Static")) {
            return false;  // a button, a field...: not the splash
        }
        std::wstring text = Nsis::Text(child);
        texts += text.empty() ? 0 : 1;
        percent |= PercentIn(text) >= 0;
    }
    return percent && texts >= 1;
}

// The product name of the installer itself (the splash has no title).
std::wstring ExeProductName() {
    std::wstring name;
    wchar_t path[MAX_PATH];
    if (!GetModuleFileNameW(nullptr, path, ARRAYSIZE(path))) {
        return name;
    }
    HMODULE version = LoadLibraryExW(L"version.dll", nullptr, LOAD_LIBRARY_SEARCH_SYSTEM32);
    using Size_t = DWORD(WINAPI*)(LPCWSTR, LPDWORD);
    using Info_t = BOOL(WINAPI*)(LPCWSTR, DWORD, DWORD, LPVOID);
    using Query_t = BOOL(WINAPI*)(LPCVOID, LPCWSTR, LPVOID*, PUINT);
    auto size = version ? reinterpret_cast<Size_t>(GetProcAddress(version, "GetFileVersionInfoSizeW")) : nullptr;
    auto info = version ? reinterpret_cast<Info_t>(GetProcAddress(version, "GetFileVersionInfoW")) : nullptr;
    auto query = version ? reinterpret_cast<Query_t>(GetProcAddress(version, "VerQueryValueW")) : nullptr;
    DWORD bytes = size && info && query ? size(path, nullptr) : 0;
    if (bytes) {
        std::vector<BYTE> data(bytes);
        if (info(path, 0, bytes, data.data())) {
            struct Lang {
                WORD lang, cp;
            }* langs = nullptr;
            UINT n = 0;
            if (query(data.data(), L"\\VarFileInfo\\Translation", reinterpret_cast<void**>(&langs), &n) &&
                n >= sizeof(Lang)) {
                for (const wchar_t* key : {L"ProductName", L"FileDescription"}) {
                    wchar_t q[96];
                    swprintf_s(q, L"\\StringFileInfo\\%04x%04x\\%s", langs[0].lang, langs[0].cp, key);
                    wchar_t* value = nullptr;
                    UINT length = 0;
                    if (query(data.data(), q, reinterpret_cast<void**>(&value), &length) && value && *value) {
                        name = Nsis::AppNameFromTitle(Nsis::Trim(value));
                        break;
                    }
                }
            }
        }
    }
    if (version) {
        FreeLibrary(version);
    }
    return name;
}

void ReadSplash(HWND main, PageState& s) {
    s = PageState{};
    s.page = main;
    s.kind = PageKind::InstFiles;
    s.english = true;
    s.running = true;
    s.appName = ExeProductName();
    int percent = PercentIn(Nsis::Text(main));
    for (HWND child = GetWindow(main, GW_CHILD); child; child = GetWindow(child, GW_HWNDNEXT)) {
        std::wstring text = Nsis::Trim(Nsis::Text(child));
        if (text.empty() || IsClass(child, kInstOverlayClass)) {
            continue;
        }
        int p = PercentIn(text);
        if (p >= 0) {
            percent = p;
        } else if (s.status.empty()) {
            s.status = text;  // "Please wait while Setup is loading..."
        }
    }
    s.progressPos = std::max(0, percent);
    s.progressMax = 100;
    s.statusVisible = true;
    s.known = true;
}

void ReadMessageBox(HWND main, PageState& s) {
    s = PageState{};
    s.page = main;
    s.kind = PageKind::MessageBox;
    s.english = true;
    s.headerTitle = Nsis::Trim(Nsis::Text(main));
    s.body = Nsis::Trim(Nsis::Text(GetDlgItem(main, 0xFFFF)));
    // NSIS's English quit / cancel questions: a short heading instead of the
    // window title ("Notepad++ v8.9.6.2 Setup" took two lines).
    if (s.body.rfind(L"Are you sure you want to quit ", 0) == 0) {
        s.headerTitle = L"Quit setup?";
    } else if (s.body.rfind(L"Are you sure you want to cancel ", 0) == 0) {
        s.headerTitle = L"Cancel setup?";
    }
    // Inno's English uninstall boxes, titled "<App> Uninstall": the design's
    // wording, like MSI's ("Uninstall <App>?", "<App> was removed").
    const std::wstring tail = L" Uninstall";
    if (s.headerTitle.size() > tail.size() &&
        s.headerTitle.compare(s.headerTitle.size() - tail.size(), tail.size(), tail) == 0) {
        std::wstring app = s.headerTitle.substr(0, s.headerTitle.size() - tail.size());
        if (s.body.rfind(L"Are you sure you want to completely remove ", 0) == 0 ||
            s.body.rfind(L"Are you sure you want to uninstall ", 0) == 0) {  // (electron-builder: Bluebook)
            s.headerTitle = L"Uninstall " + app + L"?";
        } else if (s.body.find(L" was successfully removed from your computer") != std::wstring::npos) {
            s.headerTitle = app + L" was removed";
        }
    } else if (s.headerTitle == L"Uninstall" || s.headerTitle == L"Setup") {
        // the app's own question during an Inno uninstall (real-world run:
        // CrystalDiskInfo "delete logs and settings?", titled just
        // "Uninstall"): headed with the app's name, from the owner window
        // ("<App> Uninstall" / "Setup - <App>")
        std::wstring owner = Nsis::Trim(Nsis::Text(GetWindow(main, GW_OWNER)));
        if (owner.size() > tail.size() && owner.compare(owner.size() - tail.size(), tail.size(), tail) == 0) {
            s.headerTitle = owner.substr(0, owner.size() - tail.size());
        } else if (owner.rfind(L"Setup - ", 0) == 0 && owner.size() > 8) {
            s.headerTitle = owner.substr(8);
        }
    }
    // the design's footer: Cancel (ghost) . other (grey) . default (accent)
    std::vector<HWND> list;
    HWND def = nullptr;
    for (HWND child = GetWindow(main, GW_CHILD); child; child = GetWindow(child, GW_HWNDNEXT)) {
        if (IsClass(child, L"Button") && Nsis::Visible(child)) {
            list.push_back(child);
            if ((GetWindowLongPtrW(child, GWL_STYLE) & BS_TYPEMASK) == BS_DEFPUSHBUTTON) {
                def = child;
            }
        }
    }
    if (HWND real = DialogDefaultButton(main)) {
        def = real;  // what Enter presses, also while the box isn't active
    }
    if (!def && !list.empty()) {
        def = list.front();
    }
    // only Cancel is the ghost button; any other second choice (No, Abort...)
    // is grey, whichever of them the box makes its default
    HWND cancel = nullptr;
    for (int id : {IDCANCEL}) {
        HWND b = GetDlgItem(main, id);
        if (b && b != def && Nsis::Visible(b)) {
            cancel = b;
            break;
        }
    }
    std::vector<HWND> others;
    for (HWND b : list) {
        if (b != def && b != cancel) {
            others.push_back(b);
        }
    }
    if (!cancel && others.size() == 2) {
        cancel = others.front();  // Abort / Retry / Ignore: every button keeps a place
        others.erase(others.begin());
    }
    // Yes / No (Retry / Cancel...) keep Windows' left-to-right order; only the
    // accent follows the box's default (real-world run: Inno's "Uninstall?"
    // (default No) showed Yes | No, NSIS's "quit Setup?" (default Yes) No | Yes,
    // so the same place meant Yes in one box and No in the other).
    HWND first = nullptr, second = nullptr;
    for (HWND b : list) {
        if (b == cancel || (b != def && std::find(others.begin(), others.end(), b) == others.end())) {
            continue;
        }
        (first ? second : first) = b;
    }
    if (!second) {
        second = first;
        first = nullptr;
    }
    Nsis::ReadButton(second, s.next);
    s.next.isDefault = second == def;
    if (cancel) {
        Nsis::ReadButton(cancel, s.cancel);
        s.cancel.isDefault = false;
    }
    if (first) {
        Nsis::ReadButton(first, s.back);
        s.back.isDefault = first == def;
    }
    s.known = !s.body.empty() && list.size() <= 3;
}

// ---------------------------------------------------------------------------
// An installer's task dialog (real-world run: Inno's "Select Setup Install
// Mode" with "Install for all users" / "Install for me only" command links):
// the compact box with one card per command link; a click sends the task
// dialog's own TDM_CLICK_BUTTON with that button's ID (what clicking the link
// does). Texts come from its TASKDIALOGCONFIG (kept at its init).
// ---------------------------------------------------------------------------
struct TaskInfo {
    std::wstring title, instruction, content;
    struct Button {
        int id;
        std::wstring label, note;
    };
    std::vector<Button> buttons;
    bool cancel = false;
};
std::mutex g_tasksLock;
std::map<HWND, TaskInfo> g_tasks;

std::wstring TaskText(PCWSTR text) {
    return text && !IS_INTRESOURCE(text) ? std::wstring(text) : std::wstring();
}

bool CaptureTaskDialog(HWND dialog, const TASKDIALOGCONFIG* c) {
    if (!c || !(c->dwFlags & TDF_USE_COMMAND_LINKS) || c->cButtons == 0 || c->cButtons > 6 || c->cRadioButtons ||
        c->pszVerificationText || (c->dwCommonButtons & ~TDCBF_CANCEL_BUTTON)) {
        return false;  // only plain "pick one" task dialogs
    }
    TaskInfo info;
    info.title = TaskText(c->pszWindowTitle);
    info.instruction = TaskText(c->pszMainInstruction);
    info.content = TaskText(c->pszContent);
    for (UINT i = 0; i < c->cButtons; i++) {
        std::wstring t = TaskText(c->pButtons[i].pszButtonText);
        if (t.empty()) {
            return false;
        }
        size_t nl = t.find(L'\n');
        TaskInfo::Button b{c->pButtons[i].nButtonID, Nsis::Trim(t.substr(0, nl)),
                           nl == std::wstring::npos ? std::wstring() : Nsis::Trim(t.substr(nl + 1))};
        info.buttons.push_back(b);
    }
    info.cancel = (c->dwCommonButtons & TDCBF_CANCEL_BUTTON) != 0;
    std::lock_guard<std::mutex> guard(g_tasksLock);
    g_tasks[dialog] = std::move(info);
    return true;
}

bool IsTaskBox(HWND dialog) {
    std::lock_guard<std::mutex> guard(g_tasksLock);
    return g_tasks.count(dialog) != 0;
}

void ForgetTaskBox(HWND dialog) {
    std::lock_guard<std::mutex> guard(g_tasksLock);
    g_tasks.erase(dialog);
}

void ReadTaskBox(HWND main, PageState& s) {
    TaskInfo info;
    {
        std::lock_guard<std::mutex> guard(g_tasksLock);
        auto it = g_tasks.find(main);
        if (it == g_tasks.end()) {
            return;
        }
        info = it->second;
    }
    s = PageState{};
    s.page = main;
    s.kind = PageKind::Choice;
    s.english = true;
    s.ownHeading = true;
    s.appName = info.title;
    s.headerTitle = !info.instruction.empty() ? info.instruction : info.title;
    s.intro = info.content;
    for (const TaskInfo::Button& b : info.buttons) {
        PageState::Choice c;
        std::wstring label = b.label, note = b.note;
        size_t paren = label.rfind(L" (");
        if (note.empty() && paren != std::wstring::npos && !label.empty() && label.back() == L')') {
            // "Install for all users (recommended)": the remark as the card's note
            note = label.substr(paren + 2, label.size() - paren - 3);
            if (!note.empty()) {
                note[0] = static_cast<wchar_t>(towupper(note[0]));
            }
            label.resize(paren);
        }
        c.button = RealButton{main, true, true, false, label};  // (the window stands in: links have none)
        c.note = note;
        s.choices.push_back(c);
    }
    if (info.cancel) {
        s.cancel = RealButton{main, true, true, false, L"Cancel"};
    }
    s.known = true;
}

int TaskButtonFor(HWND main, int key, int choiceBase, int cancelKey) {
    std::lock_guard<std::mutex> guard(g_tasksLock);
    auto it = g_tasks.find(main);
    if (it == g_tasks.end()) {
        return 0;
    }
    if (key == cancelKey) {
        return it->second.cancel ? IDCANCEL : 0;
    }
    int i = key - choiceBase;
    return i >= 0 && i < static_cast<int>(it->second.buttons.size()) ? it->second.buttons[i].id : 0;
}

// ---------------------------------------------------------------------------
// Everything (voidtools) adapter (real-world run): its own installer is
// Everything.exe itself started with -setup / -install (from %TEMP%\esy*.tmp).
// One #32770: title text 1001, branding 1000, Back 3 / Next 1 / Cancel 2, and
// one child #32770 per page (1003, 1006, 1009...), only the current visible:
// Language (list 1005), License (read-only edit 1008, Next = "I Agree"),
// Install Location (edit 1011, Browse 1012, "needs" 1013), Install Options
// (group boxes + radio buttons; check boxes) -> the Options page.
// ---------------------------------------------------------------------------
namespace Evr {

bool DetectProcess() {
    wchar_t path[MAX_PATH];
    DWORD length = GetModuleFileNameW(nullptr, path, ARRAYSIZE(path));
    if (!length || length >= ARRAYSIZE(path)) {
        return false;
    }
    const wchar_t* slash = wcsrchr(path, L'\\');
    if (_wcsicmp(slash ? slash + 1 : path, L"Everything.exe") != 0) {
        return false;
    }
    std::wstring cmd = GetCommandLineW();
    std::transform(cmd.begin(), cmd.end(), cmd.begin(), towlower);
    for (const wchar_t* option : {L"-setup", L"-install", L"-unsetup", L"-uninstall"}) {
        if (cmd.find(option) != std::wstring::npos) {
            return true;
        }
    }
    return false;
}

HWND VisiblePage(HWND main) {
    for (HWND child = GetWindow(main, GW_CHILD); child; child = GetWindow(child, GW_HWNDNEXT)) {
        if (IsClass(child, L"#32770") && Nsis::Visible(child)) {
            return child;
        }
    }
    return nullptr;
}

bool IsMainWindow(HWND hwnd) {
    if (!hwnd || (GetWindowLongPtrW(hwnd, GWL_STYLE) & WS_CHILD) || !IsClass(hwnd, L"#32770")) {
        return false;
    }
    // (its page dialogs are made during its own init, after this test)
    return GetDlgItem(hwnd, 1001) && GetDlgItem(hwnd, 1000) && GetDlgItem(hwnd, 1) && GetDlgItem(hwnd, 2);
}

void Read(HWND main, PageState& s) {
    s = PageState{};
    s.appName = L"Everything";
    Nsis::ReadButton(GetDlgItem(main, 3), s.back);
    Nsis::ReadButton(GetDlgItem(main, 1), s.next);
    Nsis::ReadButton(GetDlgItem(main, 2), s.cancel);
    s.english = s.cancel.text == L"Cancel";
    // its buttons never carry the default style: the dialog's default ID
    if (HWND def = DialogDefaultButton(main)) {
        s.next.isDefault = def == s.next.hwnd;
        s.back.isDefault = def == s.back.hwnd;
    } else {
        s.next.isDefault = true;
    }
    s.headerTitle = Nsis::Trim(Nsis::Text(GetDlgItem(main, 1001)));
    HWND page = VisiblePage(main);
    s.page = page;
    if (!page) {
        return;
    }
    HWND list = nullptr, memo = nullptr, edit = nullptr, push = nullptr, progress = nullptr;
    std::vector<HWND> statics;
    bool other = false;
    for (HWND c = GetWindow(page, GW_CHILD); c; c = GetWindow(c, GW_HWNDNEXT)) {
        if (!Nsis::Visible(c) || IsClass(c, kInstOverlayClass)) {
            continue;
        }
        LONG_PTR style = GetWindowLongPtrW(c, GWL_STYLE);
        if (IsClass(c, L"ListBox")) {
            list = c;
        } else if (IsClass(c, L"Edit")) {
            ((style & ES_MULTILINE) ? memo : edit) = c;
        } else if (IsClass(c, PROGRESS_CLASSW)) {
            progress = c;
        } else if (IsClass(c, L"Button") && ((style & BS_TYPEMASK) == BS_PUSHBUTTON ||
                                             (style & BS_TYPEMASK) == BS_DEFPUSHBUTTON)) {
            push = c;
        } else if (IsClass(c, L"Static")) {
            statics.push_back(c);
        } else if (!IsClass(c, L"Button")) {
            other = true;
        }
    }
    auto firstText = [&]() {
        for (HWND t : statics) {
            std::wstring x = Nsis::Trim(Nsis::Text(t));
            if (!x.empty()) {
                return x;
            }
        }
        return std::wstring();
    };
    if (list && !memo && !edit && !push && !other) {
        s.kind = PageKind::Tasks;  // the language list in the recessed box
        s.ownHeading = true;
        s.boxCtl = list;
        s.intro = firstText();
    } else if (memo && !list && !edit && !push && !other) {
        s.kind = PageKind::License;  // Next = "I Agree", like NSIS's classic license
        s.boxCtl = memo;
    } else if (edit && push && !list && !memo && !other) {
        s.kind = PageKind::Directory;
        s.edit = edit;
        s.browse = push;
        s.editText = Nsis::Text(edit);
        for (HWND t : statics) {
            std::wstring need = Inno::SizeIn(Nsis::Text(t));
            if (!need.empty()) {
                s.spaceRequired = L"Space required: " + need;
                std::wstring avail = Inno::FreeSpaceOn(s.editText);
                if (!avail.empty()) {
                    s.spaceAvailable = L"Space available: " + avail;
                }
            }
        }
    } else if (progress && !list && !memo && !edit && !push && !other) {
        s.kind = PageKind::InstFiles;
        s.progressBar = progress;
        s.progressPos = static_cast<int>(SendMessageW(progress, PBM_GETPOS, 0, 0));
        s.progressMax = static_cast<int>(SendMessageW(progress, PBM_GETRANGE, FALSE, 0));
        s.status = firstText();
        s.statusVisible = !s.status.empty();
        s.running = s.progressMax <= 0 || s.progressPos < s.progressMax;
        s.done = !s.running;
    } else if (!list && !memo && !edit && !push && !progress && !other && Nsis::ReadOptions(page, s)) {
        s.kind = PageKind::Options;
        std::wstring next = s.next.text;
        next.erase(std::remove(next.begin(), next.end(), L'&'), next.end());
        if (next == L"Finish" || next == L"Close") {
            // "Installation Complete" + "Run Everything": the finish screen
            s.kind = PageKind::Finish;
            for (const PageState::Option& o : s.options) {
                if (o.type == PageState::Option::Text && s.body.empty()) {
                    s.body = o.text;
                } else if (o.type == PageState::Option::Box && !s.check.hwnd) {
                    s.check = o.button;
                    s.checked = o.checked;
                } else if (o.type == PageState::Option::Box && !s.check2.hwnd) {
                    s.check2 = o.button;
                    s.checked2 = o.checked;
                }
            }
            s.options.clear();
        }
    } else if (!list && !memo && !edit && !push && !progress && !other && !statics.empty()) {
        // texts only: before Install ("Ready") or after it
        std::wstring next = s.next.text;
        next.erase(std::remove(next.begin(), next.end(), L'&'), next.end());
        s.kind = (next == L"Finish" || next == L"Close") ? PageKind::Finish : PageKind::Ready;
        s.body = firstText();
        s.intro = s.body;
    } else {
        s.kind = PageKind::Unknown;
    }
    s.known = s.kind != PageKind::Unknown;
}

}  // namespace Evr

constexpr Adapter kAdapters[] = {
    {L"NSIS", Nsis::DetectProcess, Nsis::IsMainWindow, Nsis::Read},
    {L"Inno Setup", Inno::DetectProcess, Inno::IsMainWindow, Inno::Read},
    {L"MSI", Msi::DetectProcess, Msi::IsMainWindow, Msi::Read},
    {L"WiX Burn", Burn::DetectProcess, Burn::IsMainWindow, Burn::Read},
    {L"Everything", Evr::DetectProcess, Evr::IsMainWindow, Evr::Read},
};
const Adapter* g_adapter = nullptr;

// A program a user runs to install something: not a service or other
// session-0 process (Windows' TrustedInstaller.exe matches *install*.exe),
// not a program of Windows itself (its tools have their own list above).
bool IsUserInstallerProcess(bool windowsProgram = false) {
    DWORD session = 0;
    if (!ProcessIdToSessionId(GetCurrentProcessId(), &session) || session == 0) {
        return false;
    }
    wchar_t path[MAX_PATH] = L"", windows[MAX_PATH] = L"";
    if (!GetModuleFileNameW(nullptr, path, ARRAYSIZE(path)) ||
        !GetWindowsDirectoryW(windows, ARRAYSIZE(windows))) {
        return false;
    }
    size_t n = wcslen(windows);
    // (C:\Windows\Temp is not Windows itself: an elevated Burn bundle runs
    // its clean-room UI copy from there, Round 5; elevated installers can use
    // C:\Windows\SystemTemp)
    if (!windowsProgram && _wcsnicmp(path, windows, n) == 0 && (path[n] == L'\\' || path[n] == 0) &&
        _wcsnicmp(path + n, L"\\Temp\\", 6) != 0 && _wcsnicmp(path + n, L"\\SystemTemp\\", 12) != 0) {
        return false;
    }
    // Programs listed only for their own install / uninstall mode: Everything
    // (voidtools) installs and uninstalls itself with "Everything.exe -install
    // ..." / "-unsetup" (Programs and Features); its normal run is the search
    // tool itself, which the mod leaves alone.
    const wchar_t* slash = wcsrchr(path, L'\\');
    if (_wcsicmp(slash ? slash + 1 : path, L"Everything.exe") == 0) {
        std::wstring cmd = GetCommandLineW();
        std::transform(cmd.begin(), cmd.end(), cmd.begin(), towlower);
        bool setupMode = false;
        for (const wchar_t* option : {L"-install", L"-unsetup", L"-uninstall", L"-setup"}) {
            if (cmd.find(option) != std::wstring::npos) {
                setupMode = true;
            }
        }
        if (!setupMode) {
            return false;
        }
    }
    // Running as LocalSystem (a service started outside session 0).
    HANDLE token = nullptr;
    bool system = false;
    if (OpenProcessToken(GetCurrentProcess(), TOKEN_QUERY, &token)) {
        BYTE buffer[sizeof(TOKEN_USER) + SECURITY_MAX_SID_SIZE];
        DWORD size = 0;
        if (GetTokenInformation(token, TokenUser, buffer, sizeof(buffer), &size)) {
            system = IsWellKnownSid(reinterpret_cast<TOKEN_USER*>(buffer)->User.Sid, WinLocalSystemSid);
        }
        CloseHandle(token);
    }
    return !system;
}

bool DetectProcess() {
    for (const Adapter& adapter : kAdapters) {
        if (adapter.detectProcess()) {
            g_adapter = &adapter;
            return true;
        }
    }
    return false;
}

// ---------------------------------------------------------------------------
// Motion: Fluent curves
// ---------------------------------------------------------------------------
float CubicBezier(float t, float x1, float y1, float x2, float y2) {
    if (t <= 0) {
        return 0;
    }
    if (t >= 1) {
        return 1;
    }
    auto bx = [&](float u) { return 3 * (1 - u) * (1 - u) * u * x1 + 3 * (1 - u) * u * u * x2 + u * u * u; };
    auto by = [&](float u) { return 3 * (1 - u) * (1 - u) * u * y1 + 3 * (1 - u) * u * u * y2 + u * u * u; };
    float lo = 0, hi = 1, u = t;
    for (int i = 0; i < 24; i++) {
        u = (lo + hi) / 2;
        if (bx(u) < t) {
            lo = u;
        } else {
            hi = u;
        }
    }
    return by(u);
}

enum Curve { kDecelerate, kBackOut, kLinear };

float Ease(int curve, float t) {
    switch (curve) {
        case kBackOut:
            return CubicBezier(t, 0.34f, 1.56f, 0.64f, 1.0f);
        case kLinear:
            return t;
        default:
            return CubicBezier(t, 0.0f, 0.0f, 0.0f, 1.0f);
    }
}

struct Anim {
    float from = 0, to = 0, duration = 0;
    ULONGLONG start = 0;
    int curve = kDecelerate;
    float Value(ULONGLONG now) const {
        if (duration <= 0 || now >= start + static_cast<ULONGLONG>(duration)) {
            return to;
        }
        float t = static_cast<float>(now - start) / duration;
        return from + (to - from) * Ease(curve, t);
    }
    bool Active(ULONGLONG now) const {
        return duration > 0 && now < start + static_cast<ULONGLONG>(duration);
    }
    void Go(float target, float ms, ULONGLONG now, int easing = kDecelerate) {
        if (target == to && (Active(now) || Value(now) == target)) {
            return;
        }
        from = Value(now);
        to = target;
        start = now;
        curve = easing;
        duration = AnimationsOn() ? ms : 0;
    }
    void Set(float value) {
        from = to = value;
        duration = 0;
    }
};

// ---------------------------------------------------------------------------
// Direct2D / DirectWrite, loaded on first use (no import: the DLLs are only
// loaded into programs that show a redesigned installer).
// ---------------------------------------------------------------------------
struct Gfx {
    HMODULE d2dModule = nullptr, dwModule = nullptr;
    ID2D1Factory* d2d = nullptr;
    IDWriteFactory* dw = nullptr;
    // heading 25/600 (Display); body 13; bodyMedium 13/500; bodyBold 13/600;
    // caption 12; small 11.5; mono 11.5; monoSmall 11; monoField 12
    IDWriteTextFormat *heading = nullptr, *body = nullptr, *bodyMedium = nullptr, *bodyBold = nullptr,
                      *caption = nullptr, *captionBold = nullptr, *small = nullptr, *mono = nullptr,
                      *monoSmall = nullptr, *monoField = nullptr;
    std::wstring display = L"Segoe UI", text = L"Segoe UI", monoFamily = L"Consolas";
    bool ok = false, tried = false;
};
Gfx g_gfx;
std::mutex g_gfxLock;

template <class T>
void SafeRelease(T*& p) {
    if (p) {
        p->Release();
        p = nullptr;
    }
}

bool FontExists(IDWriteFontCollection* fonts, const wchar_t* family) {
    UINT32 index = 0;
    BOOL exists = FALSE;
    return fonts && SUCCEEDED(fonts->FindFamilyName(family, &index, &exists)) && exists;
}

IDWriteTextFormat* MakeFormat(const std::wstring& family, DWRITE_FONT_WEIGHT weight, float size) {
    IDWriteTextFormat* format = nullptr;
    if (FAILED(g_gfx.dw->CreateTextFormat(family.c_str(), nullptr, weight, DWRITE_FONT_STYLE_NORMAL,
                                          DWRITE_FONT_STRETCH_NORMAL, size, L"en-us", &format))) {
        return nullptr;
    }
    format->SetWordWrapping(DWRITE_WORD_WRAPPING_NO_WRAP);
    return format;
}

bool InitGfx() {
    std::lock_guard<std::mutex> guard(g_gfxLock);
    if (g_gfx.tried) {
        return g_gfx.ok;
    }
    g_gfx.tried = true;
    g_gfx.d2dModule = LoadLibraryExW(L"d2d1.dll", nullptr, LOAD_LIBRARY_SEARCH_SYSTEM32);
    g_gfx.dwModule = LoadLibraryExW(L"dwrite.dll", nullptr, LOAD_LIBRARY_SEARCH_SYSTEM32);
    if (!g_gfx.d2dModule || !g_gfx.dwModule) {
        return false;
    }
    using D2D1CreateFactory_t = HRESULT(WINAPI*)(D2D1_FACTORY_TYPE, REFIID, const D2D1_FACTORY_OPTIONS*, void**);
    using DWriteCreateFactory_t = HRESULT(WINAPI*)(DWRITE_FACTORY_TYPE, REFIID, IUnknown**);
    auto createD2d = reinterpret_cast<D2D1CreateFactory_t>(GetProcAddress(g_gfx.d2dModule, "D2D1CreateFactory"));
    auto createDw = reinterpret_cast<DWriteCreateFactory_t>(GetProcAddress(g_gfx.dwModule, "DWriteCreateFactory"));
    if (!createD2d || !createDw) {
        return false;
    }
    D2D1_FACTORY_OPTIONS options{D2D1_DEBUG_LEVEL_NONE};
    if (FAILED(createD2d(D2D1_FACTORY_TYPE_MULTI_THREADED, __uuidof(ID2D1Factory), &options,
                         reinterpret_cast<void**>(&g_gfx.d2d))) ||
        FAILED(createDw(DWRITE_FACTORY_TYPE_SHARED, __uuidof(IDWriteFactory),
                        reinterpret_cast<IUnknown**>(&g_gfx.dw)))) {
        return false;
    }
    IDWriteFontCollection* fonts = nullptr;
    g_gfx.dw->GetSystemFontCollection(&fonts, FALSE);
    if (FontExists(fonts, L"Segoe UI Variable Display")) {
        g_gfx.display = L"Segoe UI Variable Display";
    }
    if (FontExists(fonts, L"Segoe UI Variable Text")) {
        g_gfx.text = L"Segoe UI Variable Text";
    }
    if (FontExists(fonts, L"Cascadia Mono")) {
        g_gfx.monoFamily = L"Cascadia Mono";
    }
    SafeRelease(fonts);
    g_gfx.heading = MakeFormat(g_gfx.display, DWRITE_FONT_WEIGHT_SEMI_BOLD, kH1Size);
    g_gfx.body = MakeFormat(g_gfx.text, DWRITE_FONT_WEIGHT_NORMAL, 13);
    g_gfx.bodyMedium = MakeFormat(g_gfx.text, DWRITE_FONT_WEIGHT_MEDIUM, 13);
    g_gfx.bodyBold = MakeFormat(g_gfx.text, DWRITE_FONT_WEIGHT_SEMI_BOLD, 13);
    g_gfx.caption = MakeFormat(g_gfx.text, DWRITE_FONT_WEIGHT_NORMAL, kMetaSize);
    g_gfx.captionBold = MakeFormat(g_gfx.text, DWRITE_FONT_WEIGHT_SEMI_BOLD, kMetaSize);
    g_gfx.small = MakeFormat(g_gfx.text, DWRITE_FONT_WEIGHT_NORMAL, 11.5f);
    g_gfx.mono = MakeFormat(g_gfx.monoFamily, DWRITE_FONT_WEIGHT_NORMAL, 11.5f);
    g_gfx.monoSmall = MakeFormat(g_gfx.monoFamily, DWRITE_FONT_WEIGHT_NORMAL, 11);
    g_gfx.monoField = MakeFormat(g_gfx.monoFamily, DWRITE_FONT_WEIGHT_NORMAL, 12);
    g_gfx.ok = g_gfx.heading && g_gfx.body && g_gfx.bodyMedium && g_gfx.bodyBold && g_gfx.caption && g_gfx.captionBold &&
               g_gfx.small && g_gfx.mono && g_gfx.monoSmall && g_gfx.monoField;
    return g_gfx.ok;
}

void ShutdownGfx() {
    std::lock_guard<std::mutex> guard(g_gfxLock);
    for (IDWriteTextFormat** format : {&g_gfx.heading, &g_gfx.body, &g_gfx.bodyMedium, &g_gfx.bodyBold,
                                       &g_gfx.caption, &g_gfx.captionBold, &g_gfx.small, &g_gfx.mono, &g_gfx.monoSmall,
                                       &g_gfx.monoField}) {
        SafeRelease(*format);
    }
    SafeRelease(g_gfx.dw);
    SafeRelease(g_gfx.d2d);
    if (g_gfx.d2dModule) {
        FreeLibrary(g_gfx.d2dModule);
    }
    if (g_gfx.dwModule) {
        FreeLibrary(g_gfx.dwModule);
    }
    g_gfx = Gfx{};
}

// ---------------------------------------------------------------------------
// Colours
// ---------------------------------------------------------------------------
D2D1_MATRIX_3X2_F Mat(float a, float b, float c, float d, float x, float y) {
    D2D1_MATRIX_3X2_F m;
    m._11 = a;
    m._12 = b;
    m._21 = c;
    m._22 = d;
    m._31 = x;
    m._32 = y;
    return m;
}

D2D1_COLOR_F Rgb(UINT32 rgb, float alpha = 1.0f) {
    return D2D1_COLOR_F{((rgb >> 16) & 0xFF) / 255.0f, ((rgb >> 8) & 0xFF) / 255.0f, (rgb & 0xFF) / 255.0f,
                        alpha};
}
D2D1_COLOR_F FromColorRef(COLORREF c, float alpha = 1.0f) {
    return D2D1_COLOR_F{GetRValue(c) / 255.0f, GetGValue(c) / 255.0f, GetBValue(c) / 255.0f, alpha};
}
D2D1_COLOR_F Mix(D2D1_COLOR_F a, D2D1_COLOR_F b, float t) {
    return D2D1_COLOR_F{a.r + (b.r - a.r) * t, a.g + (b.g - a.g) * t, a.b + (b.b - a.b) * t,
                        a.a + (b.a - a.a) * t};
}
D2D1_COLOR_F WithAlpha(D2D1_COLOR_F c, float alpha) {
    c.a *= alpha;
    return c;
}

void RgbToHsl(float r, float g, float b, float* h, float* s, float* l) {
    float mx = std::max({r, g, b}), mn = std::min({r, g, b});
    *l = (mx + mn) / 2;
    if (mx == mn) {
        *h = *s = 0;
        return;
    }
    float d = mx - mn;
    *s = *l > 0.5f ? d / (2 - mx - mn) : d / (mx + mn);
    if (mx == r) {
        *h = (g - b) / d + (g < b ? 6 : 0);
    } else if (mx == g) {
        *h = (b - r) / d + 2;
    } else {
        *h = (r - g) / d + 4;
    }
    *h /= 6;
}

float HueToRgb(float p, float q, float t) {
    if (t < 0) {
        t += 1;
    }
    if (t > 1) {
        t -= 1;
    }
    if (t < 1.0f / 6) {
        return p + (q - p) * 6 * t;
    }
    if (t < 0.5f) {
        return q;
    }
    if (t < 2.0f / 3) {
        return p + (q - p) * (2.0f / 3 - t) * 6;
    }
    return p;
}

D2D1_COLOR_F HslToColor(float h, float s, float l) {
    if (s == 0) {
        return D2D1_COLOR_F{l, l, l, 1};
    }
    float q = l < 0.5f ? l * (1 + s) : l + s - l * s;
    float p = 2 * l - q;
    return D2D1_COLOR_F{HueToRgb(p, q, h + 1.0f / 3), HueToRgb(p, q, h), HueToRgb(p, q, h - 1.0f / 3), 1};
}

// The accent of the title bar and its light variant for text, the progress
// fill and the main button on dark backgrounds: same hue, a bit more
// saturation, lightness 0.606 (#936C25 -> #E3AE52).
D2D1_COLOR_F AccentBase() {
    return FromColorRef(g_accentColor.load());
}
D2D1_COLOR_F AccentLight() {
    D2D1_COLOR_F base = AccentBase();
    float h, s, l;
    RgbToHsl(base.r, base.g, base.b, &h, &s, &l);
    return HslToColor(h, std::min(1.0f, s * 1.2f), std::max(l, 0.606f));
}
float Luminance(D2D1_COLOR_F c) {
    auto lin = [](float v) { return v <= 0.03928f ? v / 12.92f : std::pow((v + 0.055f) / 1.055f, 2.4f); };
    return 0.2126f * lin(c.r) + 0.7152f * lin(c.g) + 0.0722f * lin(c.b);
}
// --accent-lo (#B8862F for #936C25): the gradient's start, between the two.
D2D1_COLOR_F AccentLo() {
    D2D1_COLOR_F base = AccentBase();
    float h, s, l;
    RgbToHsl(base.r, base.g, base.b, &h, &s, &l);
    return HslToColor(h, std::min(1.0f, s * 0.99f), l < 0.606f ? l + (0.606f - l) * 0.38f : l);
}
// --on-accent (#1B1406): text on the light accent, a very dark shade of its hue.
D2D1_COLOR_F OnAccent() {
    if (Luminance(AccentLight()) <= 0.25f) {
        return Rgb(0xFFFFFF);
    }
    D2D1_COLOR_F base = AccentBase();
    float h, s, l;
    RgbToHsl(base.r, base.g, base.b, &h, &s, &l);
    return s < 0.05f ? Rgb(0x141414) : HslToColor(h, 0.63f, 0.065f);
}
D2D1_COLOR_F White(float a) {
    return D2D1_COLOR_F{1, 1, 1, a};
}

// ---------------------------------------------------------------------------
// The installer's own icon, at its largest size, exactly as it is.
// ---------------------------------------------------------------------------
struct IconPixels {
    std::vector<BYTE> bgra;  // premultiplied
    UINT size = 0;
    bool ok = false;
    bool hasTint = false;
    D2D1_COLOR_F tint{}, tint2{};  // dominant saturated colour, and a second one for the glow's rim
};

#pragma pack(push, 2)
struct GroupIconEntry {
    BYTE width, height, colors, reserved;
    WORD planes, bitCount;
    DWORD bytes;
    WORD id;
};
#pragma pack(pop)

BOOL CALLBACK FirstGroupIcon(HMODULE, LPCWSTR, LPWSTR name, LONG_PTR param) {
    auto* out = reinterpret_cast<std::wstring*>(param);
    *out = IS_INTRESOURCE(name) ? L"#" + std::to_wstring(reinterpret_cast<UINT_PTR>(name)) : std::wstring(name);
    return FALSE;
}

bool IconToPixels(HICON icon, IconPixels& out) {
    ICONINFO info{};
    if (!GetIconInfo(icon, &info)) {
        return false;
    }
    BITMAP bm{};
    bool ok = false;
    if (info.hbmColor && GetObjectW(info.hbmColor, sizeof(bm), &bm) && bm.bmWidth > 0 &&
        bm.bmWidth == bm.bmHeight) {
        UINT size = static_cast<UINT>(bm.bmWidth);
        BITMAPINFO bi{};
        bi.bmiHeader.biSize = sizeof(BITMAPINFOHEADER);
        bi.bmiHeader.biWidth = static_cast<LONG>(size);
        bi.bmiHeader.biHeight = -static_cast<LONG>(size);
        bi.bmiHeader.biPlanes = 1;
        bi.bmiHeader.biBitCount = 32;
        bi.bmiHeader.biCompression = BI_RGB;
        std::vector<BYTE> pixels(size * size * 4);
        HDC dc = GetDC(nullptr);
        if (GetDIBits(dc, info.hbmColor, 0, size, pixels.data(), &bi, DIB_RGB_COLORS) == static_cast<int>(size)) {
            bool anyAlpha = false;
            for (size_t i = 3; i < pixels.size(); i += 4) {
                anyAlpha |= pixels[i] != 0;
            }
            if (!anyAlpha && info.hbmMask) {
                std::vector<BYTE> mask(size * size * 4);
                if (GetDIBits(dc, info.hbmMask, 0, size, mask.data(), &bi, DIB_RGB_COLORS) == static_cast<int>(size)) {
                    for (size_t i = 0; i < pixels.size(); i += 4) {
                        pixels[i + 3] = mask[i] ? 0 : 255;
                    }
                }
            }
            // An image with nothing visible but black is no icon at all.
            bool visible = false;
            for (size_t i = 0; i < pixels.size(); i += 4) {
                if (pixels[i + 3] > 16 && (pixels[i] | pixels[i + 1] | pixels[i + 2]) > 8) {
                    visible = true;
                    break;
                }
            }
            if (visible) {
                for (size_t i = 0; i < pixels.size(); i += 4) {
                    UINT a = pixels[i + 3];
                    for (int c = 0; c < 3; c++) {
                        pixels[i + c] = static_cast<BYTE>(pixels[i + c] * a / 255);
                    }
                }
                out.bgra.swap(pixels);
                out.size = size;
                ok = true;
            }
        }
        ReleaseDC(nullptr, dc);
    }
    if (info.hbmColor) {
        DeleteObject(info.hbmColor);
    }
    if (info.hbmMask) {
        DeleteObject(info.hbmMask);
    }
    return ok;
}

// Dominant saturated colour of the icon (for the glow behind it).
void FindTint(IconPixels& icon) {
    float weight[36] = {}, sumR[36] = {}, sumG[36] = {}, sumB[36] = {};
    float opaque = 0;
    for (size_t i = 0; i + 3 < icon.bgra.size(); i += 4) {
        float a = icon.bgra[i + 3] / 255.0f;
        if (a < 0.5f) {
            continue;
        }
        opaque += 1;
        float b = icon.bgra[i] / 255.0f / a, g = icon.bgra[i + 1] / 255.0f / a, r = icon.bgra[i + 2] / 255.0f / a;
        float h, s, l;
        RgbToHsl(r, g, b, &h, &s, &l);
        if (s < 0.35f || l < 0.2f || l > 0.85f) {
            continue;
        }
        int bin = std::min(35, static_cast<int>(h * 36));
        weight[bin] += s;
        sumR[bin] += r * s;
        sumG[bin] += g * s;
        sumB[bin] += b * s;
    }
    // One hue split over two 10-degree bins must still win: each bin is
    // scored with half of its neighbours.
    float score[36];
    for (int i = 0; i < 36; i++) {
        score[i] = weight[i] + 0.5f * (weight[(i + 35) % 36] + weight[(i + 1) % 36]);
    }
    int best = -1;
    for (int i = 0; i < 36; i++) {
        if (weight[i] > 0 && (best < 0 || score[i] > score[best])) {
            best = i;
        }
    }
    // Mostly grey / white / black icons (a few coloured pixels are not the
    // icon's colour): no tint, the glow is neutral (DrawGlow).
    if (best >= 0 && weight[best] > 4 && score[best] >= opaque * 0.04f) {
        icon.hasTint = true;
        float r = 0, g = 0, b = 0, w = 0;
        for (int d = -1; d <= 1; d++) {
            int i = (best + d + 36) % 36;
            r += sumR[i];
            g += sumG[i];
            b += sumB[i];
            w += weight[i];
        }
        icon.tint = D2D1_COLOR_F{r / w, g / w, b / w, 1};
        // the next strongest hue at least 30 degrees away (the design's glow
        // goes from blue to violet); none = the same colour
        int second = -1;
        for (int i = 0; i < 36; i++) {
            int distance = std::abs(i - best);
            distance = std::min(distance, 36 - distance);
            if (distance >= 3 && weight[i] > weight[best] * 0.2f && (second < 0 || weight[i] > weight[second])) {
                second = i;
            }
        }
        // The rim is the part of the glow that shows (the icon covers its
        // inner half): it stays the dominant colour with only a touch of
        // the second hue (Round 4: Python's yellow glowed as a blue rim).
        icon.tint2 = icon.tint;
        if (second >= 0) {
            D2D1_COLOR_F other{sumR[second] / weight[second], sumG[second] / weight[second],
                               sumB[second] / weight[second], 1};
            constexpr float kSecondShare = 0.25f;
            icon.tint2.r += (other.r - icon.tint2.r) * kSecondShare;
            icon.tint2.g += (other.g - icon.tint2.g) * kSecondShare;
            icon.tint2.b += (other.b - icon.tint2.b) * kSecondShare;
        }
    }
}

// The file whose icon is the installer's own (Round 4, glow colour): Inno's
// running program is its setup ENGINE (`is-*.tmp\*.tmp`, `_unins.tmp`,
// `_iu*.tmp`), which carries Inno's default blue icon, not the product's;
// the real setup / uninstaller exe is named on its command line
// (/SL5="$hwnd,size,offset,<setup.exe>" or /SECONDPHASE="<unins000.exe>").
// The installed app's icon for its uninstaller (real-world run: CrystalDiskInfo's
// unins000.exe carries Inno's default box + CD icon): the DisplayIcon of the
// Uninstall entry whose UninstallString runs this uninstaller (what Programs
// and Features shows for the app), when it is another file that exists.
std::wstring UninstallEntryIcon(const std::wstring& unins) {
    if (unins.empty()) {
        return {};
    }
    std::wstring want = unins;
    CharLowerBuffW(want.data(), static_cast<DWORD>(want.size()));
    const struct {
        HKEY root;
        REGSAM view;
    } places[] = {{HKEY_LOCAL_MACHINE, KEY_WOW64_64KEY}, {HKEY_LOCAL_MACHINE, KEY_WOW64_32KEY},
                  {HKEY_CURRENT_USER, 0}};
    for (const auto& place : places) {
        HKEY list = nullptr;
        if (RegOpenKeyExW(place.root, L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Uninstall", 0,
                          KEY_READ | place.view, &list) != ERROR_SUCCESS) {
            continue;
        }
        wchar_t name[256];
        for (DWORD i = 0;; i++) {
            DWORD nameLen = ARRAYSIZE(name);
            if (RegEnumKeyExW(list, i, name, &nameLen, nullptr, nullptr, nullptr, nullptr) != ERROR_SUCCESS) {
                break;
            }
            wchar_t value[1024];
            DWORD bytes = sizeof(value) - sizeof(wchar_t);
            if (RegGetValueW(list, name, L"UninstallString", RRF_RT_REG_SZ, nullptr, value, &bytes) !=
                ERROR_SUCCESS) {
                continue;
            }
            std::wstring command = value;
            CharLowerBuffW(command.data(), static_cast<DWORD>(command.size()));
            if (command.find(want) == std::wstring::npos) {
                continue;
            }
            bytes = sizeof(value) - sizeof(wchar_t);
            std::wstring icon;
            if (RegGetValueW(list, name, L"DisplayIcon", RRF_RT_REG_SZ, nullptr, value, &bytes) == ERROR_SUCCESS) {
                icon = value;
            }
            RegCloseKey(list);
            size_t comma = icon.rfind(L',');
            if (comma != std::wstring::npos && comma > 2) {
                icon.resize(comma);  // ",0": the first icon is used anyway
            }
            if (!icon.empty() && icon.front() == L'"') {
                icon = icon.substr(1, icon.find(L'"', 1) - 1);
            }
            std::wstring lower = icon;
            CharLowerBuffW(lower.data(), static_cast<DWORD>(lower.size()));
            bool exe = lower.size() > 4 && (lower.compare(lower.size() - 4, 4, L".exe") == 0 ||
                                            lower.compare(lower.size() - 4, 4, L".dll") == 0);
            if (!exe || lower == want || GetFileAttributesW(icon.c_str()) == INVALID_FILE_ATTRIBUTES) {
                return {};
            }
            return icon;
        }
        RegCloseKey(list);
    }
    return {};
}

std::wstring IconSourceFile() {
    std::wstring cmd = GetCommandLineW();
    size_t at = cmd.find(L"/SL5=\"");
    if (at != std::wstring::npos) {
        size_t end = cmd.find(L'"', at + 6);
        size_t comma = cmd.rfind(L',', end);
        if (end != std::wstring::npos && comma != std::wstring::npos && comma > at) {
            return cmd.substr(comma + 1, end - comma - 1);
        }
    }
    at = cmd.find(L"/SECONDPHASE=\"");
    if (at != std::wstring::npos) {
        size_t end = cmd.find(L'"', at + 14);
        if (end != std::wstring::npos) {
            std::wstring unins = cmd.substr(at + 14, end - at - 14);
            // looked up once while the Uninstall entry still exists: the
            // "<App> was removed" box at the end has the same icon
            static std::mutex lock;
            static std::wstring found;
            std::lock_guard<std::mutex> guard(lock);
            if (found.empty()) {
                found = UninstallEntryIcon(unins);
            }
            return found.empty() ? unins : found;
        }
    }
    return {};
}

IconPixels LoadAppIconUncached();

// Once per process (2026-11-23: an Inno uninstaller's last box, "<App> was
// removed", came after the app's exe and Uninstall entry were deleted and
// showed the setup's generic icon instead of the app's).
IconPixels LoadAppIcon() {
    static std::mutex lock;
    static IconPixels cached;
    std::lock_guard<std::mutex> guard(lock);
    if (!cached.ok) {
        cached = LoadAppIconUncached();
    }
    return cached;
}

IconPixels LoadAppIconUncached() {
    IconPixels result;
    HMODULE exe = GetModuleHandleW(nullptr);
    HMODULE source = nullptr;
    std::wstring file = IconSourceFile();
    if (g_adapter && g_adapter->read == Msi::Read) {
        Msi::ReadPackage();  // the product (name, icon) before the first page is read
    }
    // MSI (Round 5): the installed product's cached icon (uninstall / repair
    // from Programs and Features); a package started from its .msi file has
    // none yet and keeps msiexec's own
    if (file.empty() && !Msi::g_iconBytes.empty()) {
        // the package's own product icon (.ico data): its biggest image
        const std::vector<BYTE>& d = Msi::g_iconBytes;
        WORD count = *reinterpret_cast<const WORD*>(&d[4]);
        int best = -1, bestSize = 0;
        for (int i = 0; i < count && 6 + (i + 1) * 16 <= static_cast<int>(d.size()); i++) {
            int size = d[6 + i * 16] ? d[6 + i * 16] : 256;
            if (size > bestSize) {
                bestSize = size;
                best = i;
            }
        }
        if (best >= 0) {
            DWORD bytes = *reinterpret_cast<const DWORD*>(&d[6 + best * 16 + 8]);
            DWORD offset = *reinterpret_cast<const DWORD*>(&d[6 + best * 16 + 12]);
            if (offset < d.size() && bytes <= d.size() - offset) {
                if (HICON h = CreateIconFromResourceEx(const_cast<BYTE*>(&d[offset]), bytes, TRUE, 0x00030000,
                                                       bestSize, bestSize, LR_DEFAULTCOLOR)) {
                    bool ok = IconToPixels(h, result);
                    DestroyIcon(h);
                    if (ok) {
                        result.ok = true;
                        FindTint(result);
                        return result;
                    }
                }
            }
        }
    }
    if (file.empty() && !Msi::g_iconFile.empty()) {
        const std::wstring& icon = Msi::g_iconFile;
        bool ico = icon.size() > 4 && _wcsicmp(icon.c_str() + icon.size() - 4, L".ico") == 0;
        if (!ico) {
            file = icon;
        } else if (auto h = static_cast<HICON>(LoadImageW(nullptr, icon.c_str(), IMAGE_ICON, 256, 256, LR_LOADFROMFILE))) {
            bool ok = IconToPixels(h, result);
            DestroyIcon(h);
            if (ok) {
                result.ok = true;
                FindTint(result);
                return result;
            }
        }
    }
    if (!file.empty()) {
        source = LoadLibraryExW(file.c_str(), nullptr, LOAD_LIBRARY_AS_DATAFILE | LOAD_LIBRARY_AS_IMAGE_RESOURCE);
        if (source) {
            exe = source;
        }
    }
    struct FreeSource {
        HMODULE module;
        ~FreeSource() {
            if (module) {
                FreeLibrary(module);
            }
        }
    } freeSource{source};
    std::wstring group;
    EnumResourceNamesW(exe, RT_GROUP_ICON, FirstGroupIcon, reinterpret_cast<LONG_PTR>(&group));
    if (group.empty()) {
        return result;
    }
    LPCWSTR groupName = group[0] == L'#' ? MAKEINTRESOURCEW(_wtoi(group.c_str() + 1)) : group.c_str();
    HRSRC groupRes = FindResourceW(exe, groupName, RT_GROUP_ICON);
    if (!groupRes) {
        return result;
    }
    auto* data = static_cast<const BYTE*>(LockResource(LoadResource(exe, groupRes)));
    DWORD groupSize = SizeofResource(exe, groupRes);
    if (!data || groupSize < 6) {
        return result;
    }
    WORD count = *reinterpret_cast<const WORD*>(data + 4);
    if (groupSize < 6 + count * sizeof(GroupIconEntry)) {
        return result;
    }
    std::vector<GroupIconEntry> entries(reinterpret_cast<const GroupIconEntry*>(data + 6),
                                        reinterpret_cast<const GroupIconEntry*>(data + 6) + count);
    auto sizeOf = [](const GroupIconEntry& e) { return e.width ? e.width : 256; };
    std::sort(entries.begin(), entries.end(), [&](const GroupIconEntry& a, const GroupIconEntry& b) {
        return sizeOf(a) != sizeOf(b) ? sizeOf(a) > sizeOf(b) : a.bitCount > b.bitCount;
    });
    for (const GroupIconEntry& entry : entries) {
        HRSRC res = FindResourceW(exe, MAKEINTRESOURCEW(entry.id), RT_ICON);
        if (!res) {
            continue;
        }
        auto* bits = static_cast<BYTE*>(LockResource(LoadResource(exe, res)));
        DWORD size = SizeofResource(exe, res);
        int edge = sizeOf(entry);
        HICON icon = bits ? CreateIconFromResourceEx(bits, size, TRUE, 0x00030000, edge, edge, LR_DEFAULTCOLOR) : nullptr;
        if (!icon) {
            continue;
        }
        bool ok = IconToPixels(icon, result);
        DestroyIcon(icon);
        if (ok) {
            result.ok = true;
            FindTint(result);
            return result;
        }
        // An invalid or empty image: try the next size, but a blank icon
        // stays blank (the generic icon is drawn instead).
    }
    return result;
}

// -- side artwork helpers (Round 5) ---------------------------------------------
// A side picture: tall, big enough, not one plain colour.
bool ArtLooksLikeSidePicture(const ArtPixels& art) {
    if (art.w < 40 || art.h < 90 || art.h * 10 < art.w * 11) {
        return false;
    }
    double sum = 0, sum2 = 0;
    int n = 0;
    for (int y = 0; y < art.h; y += 3) {
        for (int x = 0; x < art.w; x += 3) {
            const BYTE* p = &art.bgra[(static_cast<size_t>(y) * art.w + x) * 4];
            double l = (0.0722 * p[0] + 0.7152 * p[1] + 0.2126 * p[2]) / 255.0;
            sum += l;
            sum2 += l * l;
            n++;
        }
    }
    double mean = sum / n, var = sum2 / n - mean * mean;
    return var > 0.0004;  // a picture, not a blank panel
}

void PremultiplyOrOpaque(std::vector<BYTE>& bgra, bool hasAlpha, bool premultiplied) {
    bool any = false;
    for (size_t i = 3; hasAlpha && i < bgra.size(); i += 4) {
        any |= bgra[i] != 0;
    }
    for (size_t i = 0; i < bgra.size(); i += 4) {
        if (!any) {
            bgra[i + 3] = 255;
            continue;
        }
        UINT a = bgra[i + 3];
        for (int c = 0; c < 3; c++) {
            UINT v = premultiplied ? std::min<UINT>(bgra[i + c], a) : bgra[i + c] * a / 255;
            bgra[i + c] = static_cast<BYTE>(v);
        }
    }
}

bool ArtFromGrab(const ArtGrab& grab, ArtPixels& out) {
    out = ArtPixels{};
    out.w = grab.w;
    out.h = grab.h;
    out.bgra = grab.bgra;
    if (out.bgra.size() != static_cast<size_t>(out.w) * out.h * 4) {
        return false;
    }
    PremultiplyOrOpaque(out.bgra, grab.alpha, true);
    return ArtLooksLikeSidePicture(out);
}

bool ArtFromBitmap(HBITMAP bitmap, ArtPixels& out) {
    out = ArtPixels{};
    BITMAP bm{};
    if (!bitmap || !GetObjectW(bitmap, sizeof(bm), &bm) || bm.bmWidth <= 0 || bm.bmHeight == 0) {
        return false;
    }
    int w = bm.bmWidth, h = std::abs(bm.bmHeight);
    if (w > 4096 || h > 4096) {
        return false;
    }
    BITMAPINFO bi{};
    bi.bmiHeader.biSize = sizeof(BITMAPINFOHEADER);
    bi.bmiHeader.biWidth = w;
    bi.bmiHeader.biHeight = -h;
    bi.bmiHeader.biPlanes = 1;
    bi.bmiHeader.biBitCount = 32;
    bi.bmiHeader.biCompression = BI_RGB;
    std::vector<BYTE> pixels(static_cast<size_t>(w) * h * 4);
    HDC dc = GetDC(nullptr);
    int lines = GetDIBits(dc, bitmap, 0, h, pixels.data(), &bi, DIB_RGB_COLORS);
    ReleaseDC(nullptr, dc);
    if (lines != h) {
        return false;
    }
    PremultiplyOrOpaque(pixels, bm.bmBitsPixel == 32, false);
    out.bgra.swap(pixels);
    out.w = w;
    out.h = h;
    return ArtLooksLikeSidePicture(out);
}

bool ArtFromFile(const std::wstring& path, ArtPixels& out) {
    auto bitmap = static_cast<HBITMAP>(
        LoadImageW(nullptr, path.c_str(), IMAGE_BITMAP, 0, 0, LR_LOADFROMFILE | LR_CREATEDIBSECTION));
    bool ok = bitmap && ArtFromBitmap(bitmap, out);
    if (bitmap) {
        DeleteObject(bitmap);
    }
    return ok;
}

// Is the app's icon already in the picture (a logo painted into the
// artwork)? Masked normalised cross-correlation of the icon, at sizes from
// a fifth of the picture's width up to all of it, over a 48 px wide copy of
// the picture; the best place must also match in colour (correlation alone
// ignores brightness: a soft gradient could pass).
bool ArtContainsIcon(const ArtPixels& art, const IconPixels& icon) {
    if (!icon.ok || icon.size < 16 || art.w <= 0 || art.h <= 0) {
        return false;
    }
    const int tw = 48, th = std::max(1, art.h * tw / art.w);
    std::vector<float> thumb(static_cast<size_t>(tw) * th * 3);
    for (int y = 0; y < th; y++) {
        int y0 = y * art.h / th, y1 = std::max(y0 + 1, (y + 1) * art.h / th);
        for (int x = 0; x < tw; x++) {
            int x0 = x * art.w / tw, x1 = std::max(x0 + 1, (x + 1) * art.w / tw);
            float sum[3] = {};
            int n = 0;
            for (int sy = y0; sy < y1; sy++) {
                for (int sx = x0; sx < x1; sx++) {
                    const BYTE* p = &art.bgra[(static_cast<size_t>(sy) * art.w + sx) * 4];
                    sum[0] += p[2];
                    sum[1] += p[1];
                    sum[2] += p[0];
                    n++;
                }
            }
            for (int c = 0; c < 3; c++) {
                thumb[(static_cast<size_t>(y) * tw + x) * 3 + c] = sum[c] / (255.0f * n);
            }
        }
    }
    float bestScore = -1, bestDiff = 1;
    int minSize = std::max(10, tw / 5), maxSize = std::min(tw, th);
    for (int s = minSize; s <= maxSize; s = std::max(s + 1, s * 9 / 8)) {
        // the icon at s x s: colour of its opaque pixels, mask a > 0.6
        struct Pt {
            int x, y;
            float c[3];
        };
        std::vector<Pt> pts;
        for (int y = 0; y < s; y++) {
            int y0 = y * static_cast<int>(icon.size) / s, y1 = std::max(y0 + 1, (y + 1) * static_cast<int>(icon.size) / s);
            for (int x = 0; x < s; x++) {
                int x0 = x * static_cast<int>(icon.size) / s, x1 = std::max(x0 + 1, (x + 1) * static_cast<int>(icon.size) / s);
                float sum[3] = {}, a = 0;
                int n = 0;
                for (int sy = y0; sy < y1; sy++) {
                    for (int sx = x0; sx < x1; sx++) {
                        const BYTE* p = &icon.bgra[(static_cast<size_t>(sy) * icon.size + sx) * 4];
                        sum[0] += p[2];
                        sum[1] += p[1];
                        sum[2] += p[0];
                        a += p[3];
                        n++;
                    }
                }
                if (a / (255.0f * n) > 0.6f) {
                    pts.push_back({x, y, {sum[0] / a, sum[1] / a, sum[2] / a}});
                }
            }
        }
        if (pts.size() < 40) {
            continue;
        }
        float ma = 0, va = 0;
        for (const Pt& p : pts) {
            for (float v : p.c) {
                ma += v;
            }
        }
        float n3 = static_cast<float>(pts.size() * 3);
        ma /= n3;
        for (const Pt& p : pts) {
            for (float v : p.c) {
                va += (v - ma) * (v - ma);
            }
        }
        if (va / n3 < 0.004f) {
            return false;  // a flat one-colour icon can't be told from a plain patch
        }
        int step = s >= 24 ? 2 : 1;
        for (int oy = 0; oy + s <= th; oy += step) {
            for (int ox = 0; ox + s <= tw; ox += step) {
                float sb = 0, sbb = 0, sab = 0, diff = 0;
                for (const Pt& p : pts) {
                    const float* b = &thumb[(static_cast<size_t>(oy + p.y) * tw + ox + p.x) * 3];
                    for (int c = 0; c < 3; c++) {
                        sb += b[c];
                        sbb += b[c] * b[c];
                        sab += (p.c[c] - ma) * b[c];
                        diff += std::fabs(p.c[c] - b[c]);
                    }
                }
                float vb = sbb - sb * sb / n3;
                if (vb <= 1e-6f) {
                    continue;
                }
                float score = sab / std::sqrt(va * vb);
                if (score > bestScore) {
                    bestScore = score;
                    bestDiff = diff / n3;
                }
            }
        }
    }
    Wh_Log(L"Art: icon in the picture? best correlation %.2f, colour difference %.2f", bestScore, bestDiff);
    return bestScore >= 0.80f && bestDiff <= 0.16f;
}

// Framework stock pictures are not the app's own artwork (a box and a CD,
// the NSIS logo...): Inno Setup's built-in / default wizard images and the
// bitmaps in NSIS's Contrib\Graphics\Wizard. Told apart by an 8 x 16 grid of
// average colours (B, G, R over black), which any size of the same picture
// shares. The prints come from dev/test-installers/art/stockprints.ps1 and
// from the log line "Art print" of real installers.
constexpr int kArtPrintW = 8, kArtPrintH = 16;
std::string ArtFingerprint(const ArtPixels& art) {
    static const char hex[] = "0123456789abcdef";
    std::string out;
    for (int cy = 0; cy < kArtPrintH; cy++) {
        int y0 = cy * art.h / kArtPrintH, y1 = std::max(y0 + 1, (cy + 1) * art.h / kArtPrintH);
        for (int cx = 0; cx < kArtPrintW; cx++) {
            int x0 = cx * art.w / kArtPrintW, x1 = std::max(x0 + 1, (cx + 1) * art.w / kArtPrintW);
            UINT sum[3] = {};
            UINT n = 0;
            for (int y = y0; y < y1; y++) {
                for (int x = x0; x < x1; x++) {
                    const BYTE* p = &art.bgra[(static_cast<size_t>(y) * art.w + x) * 4];
                    sum[0] += p[0];
                    sum[1] += p[1];
                    sum[2] += p[2];
                    n++;
                }
            }
            for (UINT v : sum) {
                BYTE b = static_cast<BYTE>(v / n);
                out += hex[b >> 4];
                out += hex[b & 15];
            }
        }
    }
    return out;
}

const char* const kStockArt[] = {
    "22ade024b6ec24b6ec58c1e8dddddddddddd89cce421aee000a8e500b1f100b1f13ebdebdadadadadada78c9e400abe500a2dd00abe800ace83cb7e2d3d3d3d3d3d374c2dc00a5dc00a5df00afeb00afeb3dbae5d6d6d6d6d6d675c5df00a9df03ace500b5f100b5f13ec0ebdbdbdbdbdbdb78cbe400afe58fcadd03bdf900bcf940c7f2e1e1e1e1e1e17bd2eb00b6ecdddddd97dcf10cc5fe49cff8e9e9e9e9e9e984daf307bef2e8e8e8f5f5f5a1e5f959d7fcf5f5f5f5f5f591e2f95ed1f0f0f0f0fdfdfdfdfdfdcff3fdfdfdfdfdfdfdd0f4fdeef0f16fd5f2fefefffffffffffffffffffffffffffffffff2f2f200bdf279e2fffffffffffffffffffffffffffffffff2f2f200bef200c9ff86e6ffffffffffffffffffffffffffc3e9f200bff200caff00cbff8ce8ffffffffffffffcdf5ff11c7f200c1f200ccff00cdff00cdff98ebffd4f6ff12d1ff00c4f200c2f200cdff00cdff00cdff01ceff14d1ff00ceff00c4f23d8191478fa13e8697357d8f2e76871d65761f6778064a5b",  // arrow.bmp 164x314
    "5b02045a02045b02045b02046817186c1c1e6c1c1e5e07085b02045b02046602046e0204a17c7c8c72717353527932335b02046802048002048002049a6d6dece9e8baaaa97f32335b02046e02046e02047e02049d71719c82829d83849732335b02046e02047102046f02047502048002048002048002045b02046f02047602046b02047602046c02047d02048002045b02047002047602046702047902047d02046c02047102045b02047102047702046502046a02047f02047f02047102045b02047002047802047702045b02046202047302047802045b02046502046a02046e02046202045b02045b02047602045b02047302047602046a02047302047502046002047702047002046a02046f02046f02047002047702047102047702046002047002045d02046a02046402047102047502047602046d02046402046a02045e02046f02047f02047a02046802046e02045b02046102046f02045f02046a02047d02047f02046e02046102045b02045b02046b0204700204720204780204",  // llama.bmp 164x314
    "5c02045c02045c02045c02046917186c1c1e6c1c1e5f07085c02045c02046702046f02049367687e595a7e595a7a32335c0204690204800204800204bb9797cfc3c2c8b9b87f32335c02046e02046e02047e02049e71728867688867689732335c02046f02047202047002047502048002047f02047f02045c02047002047702047f02047702046d02047d02047f02045c02047002047002047b02047f02047e02046c02047102045c02047102046c02046602046f02047e02048002047202045c02047002047702047302046602046802047b02047802045c02046502046a02046e02046802046002046502047002045c02047302047502046a02047302047602047002046802047002046a02046f02046f02047002047802048002047602046102047002045e02046a02046402047102047502047602046d02046402046b02045e02046f02048002047b02046802046e02045c02046102046f02046002046a02047d02047f02046e02046202045c02045c02046b0204700204720204770204",  // nsis.bmp 164x314
    "8a60768a60768a60768a6076936d819670849670848c63788a60768a60768a60768a6076b9a1aecab7c1ab8d9da07e908a60768a60768a60768a6076b49aa8dacdd3c0aab5a07e908a60768a60768a60768a6076bba3b0bea6b3c2adb8a07e908a60768a60768a60768a60768a60768a60768a60768a60768a60768a60768a60768a60768a60768a60768a60768a60768a60768a60768a60768a60768a60768a60768a60768a60768a60768a60768a60768a60768a6076e2d8dea585968a60768a6076a17f91b59aa8b59aa8b398a6f1ecefc2acb8b59aa88a6076b195a38a60768a60768a6076f1ecefaa8c9c8a60768a6076b195a38a60768a6076a38293faf8f9cdbbc48a60768a6076b195a38a60768a60768a6076a07e908b61778a60768a6076b195a38a60768a60768a60768a60768a60768a60768b6278b398a7bba3afbba3afb89eacb59ba9b59ba9bba3af936d81ad909fad909fad909fab8d9da98a9aa98a9aad909f8a60768a60768a60768a60768a60768a60768a60768a6076",  // nsis3-branding.bmp 164x314
    "8080808080808080808080808a8a8a8d8d8d8d8d8d828282808080808080808080808080b4b4b4c6c6c6a4a4a4989898808080808080808080808080aeaeaed7d7d7bbbbbb989898808080808080808080808080b5b5b5b8b8b8bdbdbd989898808080808080808080808080808080808080808080808080808080808080808080808080808080808080808080808080808080808080808080808080808080808080808080808080808080808080808080808080808080e0e0e09d9d9d808080808080999999aeaeaeaeaeaeacacacf0f0f0bdbdbdaeaeae808080aaaaaa808080808080808080f0f0f0a3a3a3808080808080aaaaaa8080808080809b9b9bf9f9f9c8c8c8808080808080aaaaaa808080808080808080989898818181808080808080aaaaaa808080808080808080808080808080808080818181adadadb5b5b5b5b5b5b2b2b2afafafafafafb5b5b58a8a8aa6a6a6a6a6a6a6a6a6a4a4a4a1a1a1a2a2a2a6a6a6808080808080808080808080808080808080808080808080",  // nsis3-grey.bmp 164x314
    "d77800d77800d77800d77800da8315db861adb861ad77a05d77800d77800d77800d77800e7af68edc28ce29e49de9130d77800d77800d77800d77800e5a95df2d4aee9b676de9130d77800d77800d77800d77800e7b16ce8b471eab97bde9130d77800d77800d77800d77800d77800d77800d77800d77800d77800d77800d77800d77800d77800d77800d77800d77800d77800d77800d77800d77800d77800d77800d77800d77800d77800d77800d77800d77800d77800f5dec1e0973bd77800d77800df9333e5a95ee5a95ee5a759faefe1eab97be5a95ed77800e4a555d77800d77800d77800faefe1e29d46d77800d77800e4a555d77800d77800df9537fdf9f4edc592d77800d77800e4a555d77800d77800d77800de9131d77902d77800d77800e4a555d77800d77800d77800d77800d77800d77800d77a03e5a85be7b06be7b06be6ad64e5aa5ee5aa5fe7b06bda8315e3a14ee3a14ee3a14ee29e48e19b43e19c44e3a14ed77800d77800d77800d77800d77800d77800d77800d77800",  // nsis3-metro.bmp 164x314
    "5c02045c02045c02045c02046917196d1c1e6d1c1e5f07095c02045c02045c02045c02049e696ab68d8e8a4a4c7b32335c02045c02045c02045c0204975e60cbafb0a878797b32335c02045c02045c02045c0204a16d6ea47274ab7c7d7b32335c02045c02045c02045c02045c02045c02045c02045c02045c02045c02045c02045c02045c02045c02045c02045c02045c02045c02045c02045c02045c02045c02045c02045c02045c02045c02045c02045c02045c0204d7c2c2823d3e5c02045c02047c3436985f60985f60955b5cece1e1aa7c7d985f605c02049256575c02045c02045c0204ece1e18948495c02045c02049256575c02045c02047f393af8f4f4b993945c02045c02049256575c02045c02045c02047b32345d04065c02045c02049256575c02045c02045c02045c02045c02045c02045e0507965c5da06c6da06c6d9c6567986061996061a06c6d6917198d4f508d4f508d4f508a4a4b8745468746478d4f505c02045c02045c02045c02045c02045c02045c02045c0204",  // nsis3-vintage.bmp 164x314
    "5b02045b02045b02045b02046817186c1c1e6c1c1e5e07085b02045b02046602046e02049367687e595a7d595a7932335b02046802048002047f0204bb9797cfc3c3c7b9b87f32335b02046e02046e02047e02049e71728867688867689732335b02046e02047202046f02047502047f02047f02048002045b02046f02047702047f02047602046c02047d02048002045b02047002047402046b02047f02047d02046c02047102045b02047102046902046402047702048002048002047102045b02047002047802047902046202046d02047f02047802045b02046502046a02046e02046202046402046f02047702045b02047302047602046a02047302046902047c02046d02047002046a02046f02046f02047002047902048002047702046002047002045d02046a02046402047102047502047602046d02046402046a02045e02046f02047f02047a02046802046e02045b02046102046f02045f02046a02047d02047f02046e02046102045b02045b02046b0204700204720204780204",  // nullsoft.bmp 164x314
    "8bd3fa8bd3fa8bd3fa8ad2f88ad2f98bd3fa8bd3fa8bd3fa80b9d874a9c786bdddaecfe17faac280abc291d6fb92d7fc8dd2f7a0b4bf90ccefb1d4e8bac9d17691a08fd5fb90d6fb8ed5fbbbc0c39295975d666c414c537297ab8ed5fa8ed5fb8cd4faa6c7daa3a8aa94999c949da186a8b98bd2f88cd4fa89d2f9aeb7bcecf4f9adc9d8a6c5d4adc8d673aecd89d2f986d1f9c0c5c9c0e4f97caac55293b85994b65289a779bce083cff87ab2d06e9ab26dadce4e84a15e889f92bed49ccae27fcef77fcef77fcef76ba7c79acce4acdff8a7d9f3a7d9f37cccf67cccf670b8de8bbed8a8dffb94c7e191b9ce9ac2d878caf578caf567a2c1a3ddfaa3ddfa90c5e0aad3e8b8e1f776c9f476c9f46fa7c595d6f88ed2f675b2d39fc9deb3dcf172c7f472c7f463a1c380cbf464a2c35e8ea89dc8deabd6eb6fc6f36fc6f35b9dc078c8f376c4ee6193ada0cbe1a0cce16dc5f26dc5f259a0c56cbde970c4f268b6e06896ae8fbbd16bc4f26bc4f26ac2ef5395b86dc2f06ec3f25fa8d050839e",  // orange-nsis.bmp 164x314
    "8bd3fa8bd3fa8bd3fa8ad3f98ad3f98bd3fa8bd3fa8bd3fa81bbda74a9c786bdddadcee180aac280abc391d6fb92d7fc8ed3f89fb3bf8fccefb0d4e8bacad377919f8fd5fb90d6fb8ed5fbbac0c39497995e676c404c537296a98ed5fa8ed5fb8cd4faa4c7daa4a8ab929799959ca28aa7bb8bd2f88cd4fa89d2f9acb6bcedf5f9b0c5daa4abcaa9afca75a4d089d2f986d1f9bfc5c9c1e5f97ea1c84e4fb45050b55379aa7bbfe383cff87ab2d06f9bb26cabcc4b73a65970a293bad39dc6e17fcef77fcef77fcef76ca8c99bc7e5acd9f9addafbaddafb7cccf67cccf670b8de8ab8da9fcef382abc290bddda2d1f778caf578caf568a2c49bcdfa7aa6c1b5ddf399c2d87ca7c176c9f476c9f46ca0c789b8f977a2e876a0bbb1dbf0afd9ee72c7f472c7f45b8ac66f9afa6e99f95883b0a1cce1a8d3e96fc6f36fc6f35489c2628df9527db68db8ce95c0d676a1b76dc5f36dc5f3589dc5537fef4b77cd6f9bb3507bac4c78d56bc4f26bc4f26ac2ef477cbb4875f7426ed44874f44975f9",  // orange-uninstall-nsis.bmp 164x314
    "8bd3fa8bd3fa8bd3fa8ad2f88ad2f98bd3fa8bd3fa8bd3fa80b9d774aac887beddafcfe17fa9c27fabc391d6fb92d7fc8dd2f7a0b4c091cdefb1d4e8b9c8d07691a08fd5fb90d6fb8ed5fbbbbfc2bebfbfacadada2a2a27298ac8ed5fa8ed5fb8cd4faa7c8dabfd5e1c2cbd0b5b8bd89a8bc8bd2f98cd4fa89d2f9afb7bccee9f9a4c0d9a5abcaa6acc973a5cf89d2f986d1f9c1c6c8c0e4f97a9cc54e4eb44e4eb4557dab7bbfe383cff87ab2cf6d9ab26eaed04c74a55c74a194bbd59dc6e17fcef77fcef77fcef76ca8c99ac7e6acd9f9addafbaddafb7cccf67cccf670b8de8ab8da9fcef381abc290bddda2d1f778caf578caf568a2c49bcdfa7aa6c1b5ddf399c2d87ca7c176c9f476c9f46ca0c789b8f977a2e876a0bbb1dbf0afd9ee72c7f472c7f45b8ac66f99f96f99f95983b0a1cce1a8d3e96fc6f36fc6f35489c2628df9527cb68db8ce95c0d676a1b76dc5f36dc5f3589dc5537fef4b77cd6f9bb34f7bac4c78d56bc4f26bc4f26ac2ef477cba4875f7426fd44874f44975f9",  // orange-uninstall.bmp 164x314
    "8bd3fa8bd3fa8bd3fa8bd3fa8bd3f98bd3fa8bd3fa8bd3fa81bcdb73a9c785bdddadcee07faac180acc491d6fb92d7fc8ed3f89fb4bf8dcbefafd3e9bbcbd57792a08fd5fb90d6fb8ed5fbbac0c3bfc0c0aeaeae9fa0a07196a98ed5fa8ed5fb8cd4faa4c7dac2d6e1c1cad0b3b8bb86a7b98bd2f88cd4fa89d2f9acb6bcd0eafaa4c6d9a6c6d6aecad774aecd89d2f986d1f9bec5c8c2e5f97eacc75192b75a94b55289a679bce083cff87ab3d16f9bb26cabcc4e84a15e889f91bed49ccae27fcef77fcef77fcef76ba7c79acce4acdff8a7d9f3a7d9f37cccf67cccf670b8dd8bbed8a8dffb94c7e091b9ce9ac2d778caf578caf567a3c1a3ddfaa3ddfa90c5e0aad3e8b8e1f776c9f476c9f46fa7c595d6f88ed2f674b2d39fc9deb2dcf172c7f472c7f463a1c380cbf464a2c35e8ea89dc8deabd6eb6fc6f36fc6f35b9dc078c8f376c4ee6193ada0cbe1a0cce16dc5f26dc5f259a0c56cbde970c4f268b6e06896af8fbbd16bc4f26bc4f26ac2ef5395b86dc2f06ec3f25fa8d050839e",  // orange.bmp 164x314
    "4000003f0000400000400000501515531a1a541a1a4305054000004000005600006000006b46469f9292472c2c643030400000580000800000800000704444a196964a30307130304000006000005d00007d0000876060816f6f6853539830304000005f00006500005b00006e00008000008000008000004000005e00007000008000006900005c00007b00008000004000005e00007000008000008000007a00005b00006a00004000006100007000008000008000008000008000006700004000005e00007300008000008000008000008000007100004000004d00005b00006300006000007200008000007000004000006d00006d00005900006a00007300008000007000006500005700006100006300006400007500008000007000004700006600004700006000005000006800006b00006e00005f00005200005c00004700006900008000007900005700006100004000004c00006500004900005a00007a00008000006200004500004000004100005e00006a00006900006d0000",  // win.bmp 164x314
    "ce9119d0971ed9a62cdeb343e1b749e0b33fdca932d79e2cca8f1ad09721d9a735e0b651e4be5ee4bd54dfb242d8a63bc78c1cd09828d8a637e0b651e9c76ceece79e7c981e6ca88c3881ccd972ad49e33deb148eecf7ef8e8c2e6c579ddb863c1861bca972ad09b35d9aa49e3c06fe9ce96e0bd75d09b3fbc7f17c59024cea037d7ae50dbb561d7aa56cc9439c4862dc18817cd9d21d6ae2fd0ae3dc4a342c89d3ec58b30be8428c6ac66cac1a7b9ad9ebda594c1a796cfc7bccb9c43cda260d8c793e5965cfdb059fdc068fbe8d2f4efdeebd8aefefefed6c491ebac6dfcd995f9ecd0fffffffffffff4ebdec79f65ceb988e8aa69fcdd9ef7eedafaf5eafefefee2caa4ad7424c0a779e5a26df6cb8ee4d0adcab89fd2b480c19556a26514b4812bb2a38ba39a989c8c8a977b4bbb7b119e5e0b9b5b0aac690cc0a885d1cdcca9a09d95847da66a1599590a97570a98570aaa670dad772ca9752eab6b139e5c0a93530a92520a8e4f0a91510a95540a95540a92520a8f4f0a8e4f0a8e4f0a",  // WizClassicImage-IS.bmp 164x314
    "420000410000420000420000511515551a1a551a1a4505054200004200005900006300006c4747a19393492d2d6630304200005b0000840000840000724545a498984b31317330304200006300006000008100008961618371716953539b30304200006200006800005e00007100008400008400008400004200006100007300008400006c00005e00007f00008400004200006100007300008400008400007e00005e00006d00004200006400007400008400008400008400008400006a00004200006100007600008400008400008400008400007400004200005000005e00006600006300007600008400007400004200007100007000005c00006e00007700008400007400006800005a00006400006600006700007900008400007400004900006900004900006300005300006b00006e00007200006200005500005f00004900006c00008400007d00005a00006400004200004e00006800004b00005d00007e00008400006500004700004200004300006100006d00006d0000700000",  // WizClassicImage.bmp 164x314
    "0000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000005b4a30a49680d1c4aebaa7897c6b4f6a5a41000000000000372a16f2e3caf4e6d0f3e5cfebd3ac7563470000000000001a1711afadabaaaaaae8e7e6f5e9d6554834000000000000a4a4a4f1f1f1c9c9c9aaa9a8f5e9d6554834000000000000bababaabababe9e9e9b0afaef5e9d6554834000000000000444444cececec5c5c57a705fb19c782e2516000000000000000000040404010101000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000",  // Inno Setup 6.7 built-in wizard image (box + CD, 32-bit alpha), 202x386 at 100%
    "00004000003f0000400000401515501a1a531a1a540505430000400000400000400000404b4b684141592d2d4730306400004000004000004000003f6c6c8653536a58586d30306400007e00006a0000470000405656714b4b624b4b6130306400007400008000007500004100004000003f00004000004000004500008000008000006a00006600006600006600006600006f00008000007900007600008000008000008000008000007f00007a00004900004000004f00006700007c00008000004400006300005e00004000004000003f00004200005800004000004300007900005b00004000004000004000004000004000004000005500007f00005800004000004000003f00004000004000004000006e00007f00005500004000004000004000003f00004000004a00007e00007e00005200004000004000004000004000004000006100008000007e00006100004000004000004000003f00004c00007e00008000007200006000006500006e00007900007900006700004f000040",  // WiX 3 WixUI default dialog bitmap (dlgbmp.bmp, red, CD), left 164 of 493
    "f9f3e8f9f3e8f9f3e8f9f3e8f9f3e8f9f3e8f9f3e8f9f3e8f9f3e8f9f3e8f9f3e8f9f3e8f9f3e8f9f3e8f9f3e8f9f3e8f9f3e8f9f3e8f9f3e8f9f3e8f9f3e8f9f3e8f9f3e8f9f3e8f9f3e8f9f3e8f9f3e8f9f3e8f9f3e8f9f3e8f9f3e8f9f3e8f9f3e8f9f3e8f9f3e8f9f3e8f8f2e7f9f3e8f9f3e8f9f3e8f9f3e8eddabbf0e0c6f0e2caecd8b7eddabaeedcbef9f3e8f9f3e8efdec2f0e2cbf1e4cff1e4cfe8d0aaecd8b7f9f3e8f9f3e8ebe2d2dedcd7dedcdafaf9f9f2e6d2efdfc3f9f3e8f9f3e8dedcd9f1f1f1c7c7c6dddcd9f2e6d2efdfc3f9f3e8f9f3e8d7d6d4cfceccebebeae0dedcf2e6d2efdfc3f9f3e8f9f3e8dad7d0d4d4d4dfdfdde3d7c3e9d1abf2e4ccf9f3e8f9f3e8f9f3e8f2ece1f5f0e5f9f3e8f9f3e8f9f3e8f9f3e8f9f3e8f9f3e8f9f3e8f9f3e8f9f3e8f9f3e8f9f3e8f9f3e8f9f3e8f9f3e8f9f3e8f9f3e8f9f3e8f9f3e8f9f3e8f9f3e8f9f3e8f9f3e8f9f3e8f9f3e8f9f3e8f9f3e8f9f3e8f9f3e8f9f3e8f9f3e8f9f3e8f9f3e8f9f3e8f9f3e8f9f3e8f9f3e8",  // Inno 6.3 built-in WizardImage (box + CD), real CPU-Z 3.01 installer (real-world run)
};

bool IsStockArt(const std::string& print) {
    auto nibble = [](char c) { return c <= '9' ? c - '0' : c - 'a' + 10; };
    for (const char* stock : kStockArt) {
        if (strlen(stock) != print.size()) {
            continue;
        }
        UINT diff = 0;
        for (size_t i = 0; i + 1 < print.size(); i += 2) {
            int a = nibble(print[i]) * 16 + nibble(print[i + 1]);
            int b = nibble(stock[i]) * 16 + nibble(stock[i + 1]);
            diff += static_cast<UINT>(std::abs(a - b));
        }
        if (diff <= 12 * print.size() / 2) {  // within 12 of 255 per value on average
            return true;
        }
    }
    return false;
}

void OfferArt(ArtPixels art, const wchar_t* source) {
    if (!art.ok && art.bgra.empty()) {
        return;
    }
    std::string print = ArtFingerprint(art);
    Wh_Log(L"Art print (%s %dx%d): %S", source, art.w, art.h, print.c_str());
    if (IsStockArt(print)) {
        Wh_Log(L"Art: a framework stock picture, not the app's artwork: icon + glow");
        g_artDecided = true;
        return;
    }
    {
        std::lock_guard<std::mutex> lock(g_artLock);
        if (g_art.ok) {
            return;
        }
    }
    double lum = 0;
    int n = 0;
    for (size_t i = 0; i < art.bgra.size(); i += 4 * 7) {
        lum += (0.0722 * art.bgra[i] + 0.7152 * art.bgra[i + 1] + 0.2126 * art.bgra[i + 2]) / 255.0;
        n++;
    }
    lum = n ? lum / n : 0;
    // a very light picture sits a little darker in the dark window
    art.dim = lum > 0.62 ? static_cast<float>(std::min(0.22, (lum - 0.62) * 0.6)) : 0.0f;
    art.hasLogo = ArtContainsIcon(art, LoadAppIcon());
    art.ok = true;
    Wh_Log(L"Art: %s %dx%d, luminance %.2f, app icon in it: %d", source, art.w, art.h, lum, art.hasLogo ? 1 : 0);
    {
        std::lock_guard<std::mutex> lock(g_artLock);
        if (g_art.ok) {
            return;
        }
        g_art = std::move(art);
    }
    g_artDecided = true;
    g_artVersion++;
}

// "Version 2.4.1 · Nova Labs" from the installer's own version resource (the
// Welcome page's meta line); empty when the installer has none. version.dll
// is loaded only here (no import: Mode A programs never load it for us).
std::wstring VersionMeta() {
    HMODULE exe = GetModuleHandleW(nullptr);
    HRSRC res = FindResourceW(exe, MAKEINTRESOURCEW(1), RT_VERSION);
    if (!res) {
        return {};
    }
    DWORD size = SizeofResource(exe, res);
    auto* data = static_cast<const BYTE*>(LockResource(LoadResource(exe, res)));
    if (!data || size < 64) {
        return {};
    }
    HMODULE version = LoadLibraryExW(L"version.dll", nullptr, LOAD_LIBRARY_SEARCH_SYSTEM32);
    if (!version) {
        return {};
    }
    using VerQueryValueW_t = BOOL(WINAPI*)(LPCVOID, LPCWSTR, LPVOID*, PUINT);
    auto query = reinterpret_cast<VerQueryValueW_t>(GetProcAddress(version, "VerQueryValueW"));
    std::wstring result;
    if (query) {
        std::vector<BYTE> copy(data, data + size);  // VerQueryValue wants a writable copy
        copy.resize(size * 2);
        struct Lang {
            WORD lang, cp;
        }* langs = nullptr;
        UINT bytes = 0;
        std::wstring prefix = L"\\StringFileInfo\\040904b0\\";
        if (query(copy.data(), L"\\VarFileInfo\\Translation", reinterpret_cast<void**>(&langs), &bytes) &&
            bytes >= sizeof(Lang)) {
            wchar_t p[64];
            swprintf_s(p, L"\\StringFileInfo\\%04x%04x\\", langs[0].lang, langs[0].cp);
            prefix = p;
        }
        auto get = [&](const wchar_t* key) {
            wchar_t* value = nullptr;
            UINT length = 0;
            std::wstring path = prefix + key;
            if (query(copy.data(), path.c_str(), reinterpret_cast<void**>(&value), &length) && value && length) {
                return Nsis::Trim(value);
            }
            return std::wstring();
        };
        std::wstring ver = get(L"ProductVersion");
        if (ver.empty()) {
            ver = get(L"FileVersion");
        }
        std::wstring company = get(L"CompanyName");
        // Inno Setup's own program (is-*.tmp) may carry Inno's version info:
        // that is not the app's
        std::wstring product = get(L"ProductName");
        if (product.find(L"Inno Setup") != std::wstring::npos || company.find(L"Jordan Russell") != std::wstring::npos) {
            ver.clear();
            company.clear();
        }
        // NSIS's own stub has no version resource; a "0.0.0.0" is no version
        if (!ver.empty() && ver.find_first_not_of(L"0.") != std::wstring::npos) {
            result = L"Version " + ver;
        }
        if (!company.empty()) {
            result += (result.empty() ? L"" : L" · ") + company;
        }
    }
    FreeLibrary(version);
    return result;
}

// ---------------------------------------------------------------------------
// Text helpers
// ---------------------------------------------------------------------------
// "&Next >" -> "Next", mnemonic index; "< &Back" -> "Back".
std::wstring ButtonLabel(const std::wstring& raw, int* mnemonic) {
    std::wstring s = Nsis::Trim(raw);
    if (s.size() > 2 && s.compare(0, 2, L"< ") == 0) {
        s = s.substr(2);
    }
    if (s.size() > 2 && s.compare(s.size() - 2, 2, L" >") == 0) {
        s.resize(s.size() - 2);
    }
    std::wstring out;
    *mnemonic = -1;
    for (size_t i = 0; i < s.size(); i++) {
        if (s[i] == L'&' && i + 1 < s.size()) {
            if (s[i + 1] == L'&') {
                out += L'&';
                i++;
                continue;
            }
            *mnemonic = static_cast<int>(out.size());
            continue;
        }
        out += s[i];
    }
    return out;
}

bool StartsWith(const std::wstring& s, const wchar_t* prefix) {
    size_t n = wcslen(prefix);
    return s.size() >= n && _wcsnicmp(s.c_str(), prefix, n) == 0;
}

std::wstring LeafName(std::wstring path) {
    while (!path.empty() && (path.back() == L'\\' || path.back() == L'/')) {
        path.pop_back();
    }
    size_t slash = path.find_last_of(L"\\/");
    return slash == std::wstring::npos ? path : path.substr(slash + 1);
}

std::wstring DriveOf(const std::wstring& path) {
    if (path.size() >= 2 && path[1] == L':') {
        return std::wstring(1, static_cast<wchar_t>(towupper(path[0]))) + L":";
    }
    return {};
}

// "Space required: 83.4 MB" -> "83.4 MB"
std::wstring ValueAfterColon(const std::wstring& s) {
    size_t colon = s.find(L':');
    return colon == std::wstring::npos ? std::wstring() : Nsis::Trim(s.substr(colon + 1));
}

float MeasureWidthUncached(const std::wstring& text, IDWriteTextFormat* format);

float MeasureWidth(const std::wstring& text, IDWriteTextFormat* format) {
    struct Entry {
        std::wstring text;
        IDWriteTextFormat* format = nullptr;
        float width = 0;
    };
    static thread_local Entry cache[16];
    static thread_local int next = 0;
    for (const Entry& e : cache) {
        if (e.format == format && e.text == text) {
            return e.width;
        }
    }
    Entry& e = cache[next];
    next = (next + 1) % 16;
    e.text = text;
    e.format = format;
    e.width = MeasureWidthUncached(text, format);
    return e.width;
}

float MeasureWidthUncached(const std::wstring& text, IDWriteTextFormat* format) {
    IDWriteTextLayout* layout = nullptr;
    if (FAILED(g_gfx.dw->CreateTextLayout(text.c_str(), static_cast<UINT32>(text.size()), format, 10000, 100,
                                          &layout))) {
        return 0;
    }
    DWRITE_TEXT_METRICS m{};
    layout->GetMetrics(&m);
    layout->Release();
    return m.widthIncludingTrailingWhitespace;
}

// Long paths lose their middle: "Nova\resources\…\app.asar".
std::wstring MiddleEllipsisUncached(const std::wstring& path, float maxWidth, IDWriteTextFormat* format);

// Each frame shows the same few paths: the last results are kept (the
// shortening measures the text many times).
std::wstring MiddleEllipsis(const std::wstring& path, float maxWidth, IDWriteTextFormat* format) {
    struct Entry {
        std::wstring in, out;
        float width;
        IDWriteTextFormat* format;
    };
    static thread_local Entry cache[6];
    static thread_local int next = 0;
    for (const Entry& e : cache) {
        if (e.format == format && e.width == maxWidth && e.in == path) {
            return e.out;
        }
    }
    Entry& e = cache[next];
    next = (next + 1) % 6;
    e.in = path;
    e.width = maxWidth;
    e.format = format;
    e.out = MiddleEllipsisUncached(path, maxWidth, format);
    return e.out;
}

std::wstring MiddleEllipsisUncached(const std::wstring& path, float maxWidth, IDWriteTextFormat* format) {
    if (path.empty() || MeasureWidth(path, format) <= maxWidth) {
        return path;
    }
    std::vector<std::wstring> parts;
    size_t start = 0;
    for (size_t i = 0; i <= path.size(); i++) {
        if (i == path.size() || path[i] == L'\\') {
            parts.push_back(path.substr(start, i - start));
            start = i + 1;
        }
    }
    if (parts.size() >= 3) {
        // keep the first and the last; add back parts from the end while they fit
        std::wstring tail = parts.back();
        for (size_t keep = parts.size() - 2; keep >= 1; keep--) {
            std::wstring candidate = parts[0] + L"\\…\\" + parts[keep] + L"\\" + tail;
            if (MeasureWidth(candidate, format) > maxWidth) {
                break;
            }
            tail = parts[keep] + L"\\" + tail;
            if (keep == 1) {
                break;
            }
        }
        std::wstring shortened = parts[0] + L"\\…\\" + tail;
        if (MeasureWidth(shortened, format) <= maxWidth) {
            return shortened;
        }
        // the first folder is long itself: drop it too
        std::wstring end = parts.back();
        for (size_t keep = parts.size() - 2; keep >= 1; keep--) {
            std::wstring candidate = L"\u2026\\" + parts[keep] + L"\\" + end;
            if (MeasureWidth(candidate, format) > maxWidth) {
                break;
            }
            end = parts[keep] + L"\\" + end;
            if (keep == 1) {
                break;
            }
        }
        if (MeasureWidth(L"\u2026\\" + end, format) <= maxWidth) {
            return L"\u2026\\" + end;
        }
    }
    // still too long: cut characters from the middle
    std::wstring s = path;
    while (s.size() > 4 && MeasureWidth(s, format) > maxWidth) {
        size_t mid = s.size() / 2;
        s.erase(mid - 1, 2);
        s.insert(mid - 1, L"…");
        s.erase(std::unique(s.begin(), s.end(), [](wchar_t a, wchar_t b) { return a == L'…' && b == L'…'; }),
                s.end());
    }
    return s;
}

// ---------------------------------------------------------------------------
// The overlay: one per installer window
// ---------------------------------------------------------------------------
enum Key {
    kNoKey = 0,
    kBack = 1,
    kNext = 2,
    kCancel = 3,
    kBrowse = 4,
    kKeyCheck = 5,
    kKeyCheck2 = 6,
    kDetails = 7,
    kExtra = 8,  // a fourth footer button (MSI license "Print")
    kExtra2 = 9,  // a fifth one (MSI Custom Setup "Disk Usage")
    kChoiceBase = 20,  // + index: an operation card of a Choice page
    kOptionBase = 60   // + index: a check box / radio button of an Options page
};

struct Moved {
    HWND hwnd;
    RECT rect;  // in its parent's coordinates
    LONG_PTR style, exStyle;
    HFONT font;
    bool fontChanged;
};

struct FooterButton {
    int key;
    D2D1_RECT_F rc;
    std::wstring label;
    int mnemonic;
    bool enabled, main;
};

HBRUSH g_fieldBrush = nullptr, g_headerBrush = nullptr;

// While the path edit sits in our text box, its page answers its colours:
// the box's fill and white text (the dialog code's answer is the page's).
HBRUSH g_recessBrush = nullptr;
LRESULT CALLBACK PageSubclassProc(HWND page, UINT msg, WPARAM wParam, LPARAM lParam, DWORD_PTR) {
    if ((msg == WM_CTLCOLOREDIT || msg == WM_CTLCOLORSTATIC || msg == WM_CTLCOLORLISTBOX) &&
        GetPropW(reinterpret_cast<HWND>(lParam), L"WhInst.Recess")) {  // (a list: Everything's languages)
        if (!g_recessBrush) {
            g_recessBrush = CreateSolidBrush(kRecessGdi);
        }
        auto dc = reinterpret_cast<HDC>(wParam);
        SetTextColor(dc, RGB(0xA8, 0xA8, 0xA8));  // .lic: --text2
        SetBkColor(dc, kRecessGdi);
        return reinterpret_cast<LRESULT>(g_recessBrush);
    }
    if (msg == WM_CTLCOLOREDIT && GetPropW(reinterpret_cast<HWND>(lParam), L"WhInst.Hole")) {
        if (!g_fieldBrush) {
            g_fieldBrush = CreateSolidBrush(kFieldBgGdi);
        }
        auto dc = reinterpret_cast<HDC>(wParam);
        SetTextColor(dc, RGB(255, 255, 255));
        SetBkColor(dc, kFieldBgGdi);
        return reinterpret_cast<LRESULT>(g_fieldBrush);
    }
    return DefSubclassProc(page, msg, wParam, lParam);
}

// How a piece of text is laid out (Overlay::Txt).
struct TextOpt {
    bool wrap = true;
    DWRITE_TEXT_ALIGNMENT align = DWRITE_TEXT_ALIGNMENT_LEADING;
    int underline = -1;
    int accentStart = -1, accentLength = 0;
    float lineHeight = 0;  // CSS line-height in DIPs (0 = the font's own)
    float tracking = 0;    // CSS letter-spacing in DIPs
    bool measure = false;  // measure only, draw nothing
    bool trim = true;
};

class Overlay;
void StyleCheckLists(HWND page);
std::mutex g_overlaysLock;
std::vector<Overlay*> g_overlays;
constexpr wchar_t kPropPtr[] = L"WhInst.Ptr";
constexpr wchar_t kPropMaxBox[] = L"WhInst.MaxBox";

HINSTANCE ModuleInstance() {
    HMODULE module = nullptr;
    GetModuleHandleExW(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS | GET_MODULE_HANDLE_EX_FLAG_UNCHANGED_REFCOUNT,
                       reinterpret_cast<LPCWSTR>(&ModuleInstance), &module);
    return module;
}

LRESULT CALLBACK OverlayProc(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam);
void CALLBACK OnWinEvent(HWINEVENTHOOK hook, DWORD event, HWND hwnd, LONG idObject, LONG idChild, DWORD thread,
                         DWORD time);

class Overlay {
   public:
    HWND main = nullptr, wnd = nullptr;
    ID2D1HwndRenderTarget* rt = nullptr;
    ID2D1DeviceContext* dc = nullptr;
    ID2D1SolidColorBrush* brush = nullptr;
    ID2D1Bitmap* iconBitmap = nullptr;
    IconPixels icon;
    // side artwork (Round 5): the process's picture, drawn in the left column
    ID2D1Bitmap* artBitmap = nullptr;
    int artVersionSeen = -1, artW = 0, artH = 0;
    bool artHasLogo = false;
    float artDim = 0;
    UINT dpi = 96;
    float alpha = 1;  // content opacity (page transition)

    PageState st;
    HWND page = nullptr;
    PageKind kind = PageKind::None;
    bool shown = false, simple = false;
    RECT origWindow{};
    bool resized = false, sizedOnce = false;
    std::vector<Moved> moved;
    std::vector<RECT> holes;
    HFONT editFont = nullptr;
    UINT editFontDpi = 0;
    HWND subclassedPage = nullptr;

    bool seenInstFiles = false, uninstaller = false;
    bool sizing = false;  // our own SetWindowPos of the main window
    bool userMoving = false;  // the user drags the window (its move loop): never clamped
    int askedW = 0, askedH = 0;  // the last size the installer asked for (and got ours instead)
    int loggedKind = -1;  // (the log line on a page change)
    bool loggedRedesign = false;
    std::wstring installDir;

    Anim pageIn, progressAnim, detailsAnim, badgeAnim, fileFade, bodyAnim;
    std::vector<std::pair<int, Anim>> hover, press, checkAnims;
    float progressTarget = 0;
    bool badgeShown = false, bodyInit = false, slidePage = true;
    std::wstring meta, bodySignature;
    ULONGLONG installStart = 0, installEnd = 0;

    std::wstring fileShown, filePrev, filePending, statusLabel;
    ULONGLONG fileAt = 0;
    std::vector<std::wstring> lines, shownLines;  // as NSIS has them / as the details panel shows them
    std::wstring readFolder;                      // the output folder at the line being read
    int linesRead = 0, extractCount = 0, writeCount = 0, deleteCount = 0;
    std::wstring firstOutFolder;
    bool detailsOpen = false, detailsInit = false;
    std::vector<std::pair<ULONGLONG, float>> samples;
    float eta = -1;
    ULONGLONG etaSince = 0;
    float etaStartFraction = 0;

    std::vector<std::pair<D2D1_RECT_F, int>> targets;
    std::vector<FooterButton> buttons;
    int hot = kNoKey, pressedKey = kNoKey;
    bool tracking = false;
    HWINEVENTHOOK hooks[2] = {};
    bool presented = false, refreshQueued = false, animTimer = false, failed = false;
    std::atomic<bool> cloaked{false};
    PTP_TIMER safetyTimer = nullptr;  // see kSafetyUncloakMs

    // layout rects (DIPs), computed by Layout()
    D2D1_RECT_F boxRect{}, browseRect{}, recessRect{}, checkRect{}, check2Rect{}, linkRect{}, panelRect{};
    D2D1_RECT_F listRect{};  // Inno's finish page: the real "run" list (check boxes of its own)
    float bodyH = kBodyMinH;

    Anim& AnimFor(std::vector<std::pair<int, Anim>>& list, int key) {
        for (auto& e : list) {
            if (e.first == key) {
                return e.second;
            }
        }
        list.push_back({key, Anim{}});
        return list.back().second;
    }

    float Px(float dip) const { return dip * dpi / 96.0f; }
    int PxI(float dip) const { return static_cast<int>(std::lround(dip * dpi / 96.0f)); }
    float Dip(int px) const { return px * 96.0f / dpi; }

    // -- render target ------------------------------------------------------
    bool EnsureTarget() {
        if (rt) {
            return true;
        }
        RECT rc;
        GetClientRect(wnd, &rc);
        D2D1_RENDER_TARGET_PROPERTIES props{};
        props.type = D2D1_RENDER_TARGET_TYPE_DEFAULT;
        props.pixelFormat = {DXGI_FORMAT_B8G8R8A8_UNORM, D2D1_ALPHA_MODE_PREMULTIPLIED};
        props.dpiX = props.dpiY = static_cast<float>(dpi);
        D2D1_HWND_RENDER_TARGET_PROPERTIES hprops{};
        hprops.hwnd = wnd;
        hprops.pixelSize = {static_cast<UINT32>(std::max<LONG>(1, rc.right)),
                            static_cast<UINT32>(std::max<LONG>(1, rc.bottom))};
        // Never wait for the display's refresh in EndDraw: NSIS's worker
        // thread updates the progress bar and the details with blocking
        // SendMessage calls to this thread, so a waiting UI thread slows
        // the installation itself (measured: 13.9 s -> 30.7 s). DWM
        // composes the window, so nothing tears.
        hprops.presentOptions = D2D1_PRESENT_OPTIONS_IMMEDIATELY;
        if (FAILED(g_gfx.d2d->CreateHwndRenderTarget(&props, &hprops, &rt))) {
            rt = nullptr;
            return false;
        }
        rt->QueryInterface(__uuidof(ID2D1DeviceContext), reinterpret_cast<void**>(&dc));
        D2D1_COLOR_F white = Rgb(0xFFFFFF);
        if (FAILED(rt->CreateSolidColorBrush(&white, nullptr, &brush))) {
            DiscardTarget();
            return false;
        }
        if (icon.ok) {
            D2D1_BITMAP_PROPERTIES bp{};
            bp.pixelFormat = {DXGI_FORMAT_B8G8R8A8_UNORM, D2D1_ALPHA_MODE_PREMULTIPLIED};
            bp.dpiX = bp.dpiY = 96;
            rt->CreateBitmap(D2D1_SIZE_U{icon.size, icon.size}, icon.bgra.data(), icon.size * 4, &bp, &iconBitmap);
        }
        artVersionSeen = -1;  // (re)made by SyncArt
        return true;
    }

    // The process's side picture as a bitmap of this target (made again
    // when an adapter found one after this window was drawn first).
    void SyncArt() {
        int version = g_artVersion;
        if (version == artVersionSeen || !rt) {
            return;
        }
        artVersionSeen = version;
        SafeRelease(artBitmap);
        std::lock_guard<std::mutex> lock(g_artLock);
        if (!g_art.ok) {
            return;
        }
        D2D1_BITMAP_PROPERTIES bp{};
        bp.pixelFormat = {DXGI_FORMAT_B8G8R8A8_UNORM, D2D1_ALPHA_MODE_PREMULTIPLIED};
        bp.dpiX = bp.dpiY = 96;
        if (SUCCEEDED(rt->CreateBitmap(D2D1_SIZE_U{static_cast<UINT32>(g_art.w), static_cast<UINT32>(g_art.h)},
                                       g_art.bgra.data(), static_cast<UINT32>(g_art.w) * 4, &bp, &artBitmap))) {
            artW = g_art.w;
            artH = g_art.h;
            // An app's own side picture is shown alone (the ✓ / ! badge only),
            // like the installer's own wizard: the logo test missed Notepad++'s
            // chameleon (drawn bigger, with a pencil) and showed two logos on
            // the real installer (real-world run). Stock pictures never get here.
            artHasLogo = true;
            artDim = g_art.dim;
        }
    }

    void DiscardTarget() {
        DropLayouts();  // some hold a brush of this target
        SafeRelease(glowStops);
        SafeRelease(artFadeStops);
        SafeRelease(artShadeStops);
        SafeRelease(fillStops);
        SafeRelease(shineStops);
        SafeRelease(roundStroke);
        SafeRelease(iconBitmap);
        SafeRelease(artBitmap);
        SafeRelease(brush);
        SafeRelease(dc);
        SafeRelease(rt);
    }

    ID2D1SolidColorBrush* B(D2D1_COLOR_F color, float extraAlpha = 1) {
        color.a *= extraAlpha;
        brush->SetColor(&color);
        return brush;
    }
    // content colours fade with the page transition
    ID2D1SolidColorBrush* C(D2D1_COLOR_F color) { return B(color, alpha); }

    void FillRR(D2D1_RECT_F r, float radius, ID2D1Brush* b) {
        D2D1_ROUNDED_RECT rr{r, radius, radius};
        rt->FillRoundedRectangle(&rr, b);
    }
    void StrokeRR(D2D1_RECT_F r, float radius, ID2D1Brush* b, float width = 1) {
        float h = width / 2;
        D2D1_ROUNDED_RECT rr{{r.left + h, r.top + h, r.right - h, r.bottom - h}, radius, radius};
        rt->DrawRoundedRectangle(&rr, b, width, nullptr);
    }


    IDWriteTextLayout* MakeLayout(const std::wstring& text, IDWriteTextFormat* format, float width, float height,
                                  const TextOpt& o) {
        IDWriteTextLayout* layout = nullptr;
        if (FAILED(g_gfx.dw->CreateTextLayout(text.c_str(), static_cast<UINT32>(text.size()), format,
                                              std::max(1.0f, width), std::max(1.0f, height), &layout))) {
            return nullptr;
        }
        layout->SetWordWrapping(o.wrap ? DWRITE_WORD_WRAPPING_WRAP : DWRITE_WORD_WRAPPING_NO_WRAP);
        layout->SetTextAlignment(o.align);
        if (o.trim) {
            // the "..." in the layout's own font and size
            DWRITE_TRIMMING trimming{DWRITE_TRIMMING_GRANULARITY_CHARACTER, 0, 0};
            IDWriteInlineObject* sign = nullptr;
            g_gfx.dw->CreateEllipsisTrimmingSign(layout, &sign);
            layout->SetTrimming(&trimming, sign);
            SafeRelease(sign);
        }
        if (o.lineHeight > 0) {
            // CSS line-height: the font's box (ascent + descent, about 1.33 em
            // for Segoe UI) centred in the line
            float size = format->GetFontSize();
            layout->SetLineSpacing(DWRITE_LINE_SPACING_METHOD_UNIFORM, o.lineHeight,
                                   (o.lineHeight - 1.33f * size) / 2 + 1.079f * size);
        }
        if (o.tracking != 0) {
            IDWriteTextLayout1* layout1 = nullptr;
            if (SUCCEEDED(layout->QueryInterface(__uuidof(IDWriteTextLayout1), reinterpret_cast<void**>(&layout1)))) {
                layout1->SetCharacterSpacing(0, o.tracking, 0, DWRITE_TEXT_RANGE{0, static_cast<UINT32>(text.size())});
                layout1->Release();
            }
        }
        if (o.underline >= 0) {
            layout->SetUnderline(TRUE, DWRITE_TEXT_RANGE{static_cast<UINT32>(o.underline), 1});
        }
        return layout;
    }

    // Draws text (unless o.measure); returns its height in DIPs.
    float Txt(const std::wstring& text, IDWriteTextFormat* format, float x, float y, float width, float maxHeight,
              D2D1_COLOR_F color, const TextOpt& o = {}) {
        if (text.empty()) {
            return 0;
        }
        bool accent = o.accentStart >= 0 && o.accentLength > 0;
        if (accent && !o.measure && !effectBrush && rt) {
            D2D1_COLOR_F c = AccentLight();
            rt->CreateSolidColorBrush(&c, nullptr, &effectBrush);
        }
        CachedLayout* cached = GetLayout(text, format, width, maxHeight, o, accent && effectBrush);
        if (!cached) {
            return 0;
        }
        if (!o.measure) {
            if (accent && effectBrush) {
                D2D1_COLOR_F c = WithAlpha(AccentLight(), color.a);
                effectBrush->SetColor(&c);
            }
            rt->DrawTextLayout(D2D1_POINT_2F{x, y}, cached->layout, B(color), D2D1_DRAW_TEXT_OPTIONS_CLIP);
        }
        return std::min(cached->metrics.height, maxHeight);
    }

    // Text layouts are kept between frames (most texts don't change from
    // one frame to the next; building a layout is the costly part).
    struct CachedLayout {
        std::wstring text;
        IDWriteTextFormat* format;
        float width, height;
        TextOpt opt;
        bool effect;
        IDWriteTextLayout* layout;
        DWRITE_TEXT_METRICS metrics;
        ULONGLONG used;
    };
    std::vector<CachedLayout> layouts;
    ID2D1SolidColorBrush* effectBrush = nullptr;  // the accent part of headings
    ULONGLONG layoutClock = 0;

    CachedLayout* GetLayout(const std::wstring& text, IDWriteTextFormat* format, float width, float height,
                         const TextOpt& o, bool effect) {
        for (CachedLayout& c : layouts) {
            if (c.format == format && c.width == width && c.height == height && c.effect == effect &&
                c.opt.wrap == o.wrap && c.opt.align == o.align && c.opt.underline == o.underline &&
                c.opt.accentStart == o.accentStart && c.opt.accentLength == o.accentLength &&
                c.opt.lineHeight == o.lineHeight && c.opt.tracking == o.tracking && c.opt.trim == o.trim &&
                c.text == text) {
                c.used = ++layoutClock;
                return &c;
            }
        }
        IDWriteTextLayout* layout = MakeLayout(text, format, width, height, o);
        if (!layout) {
            return nullptr;
        }
        if (effect) {
            layout->SetDrawingEffect(effectBrush, DWRITE_TEXT_RANGE{static_cast<UINT32>(o.accentStart),
                                                                    static_cast<UINT32>(o.accentLength)});
        }
        if (layouts.size() >= 64) {
            auto oldest = std::min_element(layouts.begin(), layouts.end(),
                                           [](const CachedLayout& a, const CachedLayout& b) { return a.used < b.used; });
            oldest->layout->Release();
            layouts.erase(oldest);
        }
        CachedLayout c{text, format, width, height, o, effect, layout, {}, ++layoutClock};
        layout->GetMetrics(&c.metrics);
        layouts.push_back(c);
        return &layouts.back();
    }

    // Gradient stops are kept too, made again only when their colours change.
    ID2D1GradientStopCollection *glowStops = nullptr, *fillStops = nullptr, *shineStops = nullptr,
                                *artFadeStops = nullptr, *artShadeStops = nullptr;
    std::vector<D2D1_GRADIENT_STOP> glowKey, fillKey, shineKey, artFadeKey, artShadeKey;
    ID2D1GradientStopCollection* Stops(ID2D1GradientStopCollection*& slot, std::vector<D2D1_GRADIENT_STOP>& key,
                                       const D2D1_GRADIENT_STOP* stops, UINT32 count) {
        bool same = slot && key.size() == count;
        for (UINT32 i = 0; same && i < count; i++) {
            same = key[i].position == stops[i].position && key[i].color.r == stops[i].color.r &&
                   key[i].color.g == stops[i].color.g && key[i].color.b == stops[i].color.b &&
                   key[i].color.a == stops[i].color.a;
        }
        if (!same) {
            SafeRelease(slot);
            key.assign(stops, stops + count);
            if (FAILED(rt->CreateGradientStopCollection(stops, count, D2D1_GAMMA_2_2, D2D1_EXTEND_MODE_CLAMP, &slot))) {
                slot = nullptr;
            }
        }
        return slot;
    }

    void DropLayouts() {
        for (CachedLayout& c : layouts) {
            c.layout->Release();
        }
        layouts.clear();
        SafeRelease(effectBrush);
    }

    float TextWidth(const std::wstring& text, IDWriteTextFormat* format) { return MeasureWidth(text, format); }

    // -- headings -----------------------------------------------------------
    // English installers get the design's wording with the app name in the
    // accent colour; others keep the installer's own (translated) title.
    float headingWidth = kWinW - kContentL - kPadR;

    std::wstring App() const {
        if (st.appName.empty()) {
            return L"the app";
        }
        // non-breaking hyphens: "Uninstall CPUID CPU-" / "Z?" split the name
        // (verifier, real-world run)
        std::wstring name = st.appName;
        std::replace(name.begin(), name.end(), L'-', L'‑');
        return name;
    }

    int HeadingLines(const std::wstring& text) {
        TextOpt o;
        o.lineHeight = kH1Line;
        o.tracking = kH1Track;
        o.trim = false;
        IDWriteTextLayout* layout = MakeLayout(text, g_gfx.heading, headingWidth, 1000, o);
        if (!layout) {
            return 1;
        }
        DWRITE_TEXT_METRICS m{};
        layout->GetMetrics(&m);
        layout->Release();
        return static_cast<int>(m.lineCount);
    }

    void Heading(std::wstring* text, int* accentStart, int* accentLength) {
        *accentStart = -1;
        *accentLength = 0;
        // Long app names lose words (with an ellipsis) so that the heading's
        // own words ("is ready") stay inside its two lines.
        auto compose = [&](const wchar_t* before, const wchar_t* after) {
            std::wstring app = App();
            *text = std::wstring(before) + app + after;
            while (HeadingLines(*text) > 2 && app.size() > 4) {
                size_t space = app.find_last_of(L' ', app.size() - 2);
                app = (space == std::wstring::npos || space < 3) ? app.substr(0, app.size() - 2) : app.substr(0, space);
                while (!app.empty() && (app.back() == L' ' || app.back() == L'…' || app.back() == L'(' ||
                                        app.back() == L'-' || app.back() == L',')) {
                    app.pop_back();
                }
                app += L"…";
                *text = std::wstring(before) + app + after;
            }
            *accentStart = static_cast<int>(wcslen(before));
            *accentLength = static_cast<int>(app.size());
        };
        if (!st.english || kind == PageKind::MessageBox) {
            *text = st.headerTitle.empty() ? App() : st.headerTitle;
            std::replace(text->begin(), text->end(), L'-', L'‑');
            return;
        }
        if (st.ownHeading && !st.headerTitle.empty()) {
            *text = st.headerTitle;  // MSI: "Ready to repair Nova", "... was interrupted"
            std::replace(text->begin(), text->end(), L'-', L'‑');
            return;
        }
        switch (kind) {
            case PageKind::Welcome:
                compose(L"Welcome to ", L"");
                break;
            case PageKind::License:
                *text = L"License agreement";
                break;
            case PageKind::Directory:
                *text = L"Choose install location";
                break;
            case PageKind::StartMenu:
                *text = L"Start menu folder";
                break;
            case PageKind::Tasks:
                *text = L"Additional tasks";
                break;
            case PageKind::Ready:
                *text = L"Ready to install";
                break;
            case PageKind::Password:
                *text = L"Password";
                break;
            case PageKind::Info:
                *text = !st.headerTitle.empty() ? st.headerTitle : std::wstring(L"Information");
                break;
            case PageKind::Options:
                *text = !st.headerTitle.empty() ? st.headerTitle : std::wstring(L"Options");
                break;
            case PageKind::Components:
                *text = L"Choose components";
                break;
            case PageKind::Choice:
                *text = !st.headerTitle.empty() ? st.headerTitle : L"Change " + App();
                break;
            case PageKind::Language:
                *text = L"Select setup language";
                break;
            case PageKind::MessageBox:
                *text = !st.headerTitle.empty() ? st.headerTitle : App();
                break;
            case PageKind::UninstConfirm:
                compose(L"Uninstall ", L"");
                break;
            case PageKind::Finish:
                compose(L"", uninstaller                    ? L" was removed"
                               : st.verb == L"Repairing " ? L" was repaired"
                                                            : L" is ready");
                break;
            case PageKind::InstFiles:
                if (st.aborted) {
                    *text = uninstaller ? L"Uninstall failed" : L"Installation failed";
                } else if (st.done) {
                    compose(L"", uninstaller ? L" was removed" : L" is ready");
                } else if (st.compactProgress && App().empty()) {
                    *text = L"Please wait…";  // msiexec before it knows the product
                } else {
                    compose(uninstaller ? L"Uninstalling " : !st.verb.empty() ? st.verb.c_str() : L"Installing ",
                            st.compactProgress ? L"…" : L"");
                }
                break;
            default:
                *text = App();
        }
        std::replace(text->begin(), text->end(), L'-', L'‑');  // never split a name at its hyphen
    }

    // "Installed in 18 seconds." (measured from the progress page's start)
    std::wstring DurationText() const {
        if (!st.english || !installStart || !installEnd || installEnd <= installStart) {
            return {};
        }
        ULONGLONG s = (installEnd - installStart + 500) / 1000;
        std::wstring verb = uninstaller ? L"Removed in " : L"Installed in ";
        if (s < 2) {
            return verb + L"a second.";
        }
        if (s < 90) {
            return verb + std::to_wstring(s) + L" seconds.";
        }
        return verb + std::to_wstring((s + 30) / 60) + L" minutes.";
    }

    std::wstring Subtitle() const {
        switch (kind) {
            case PageKind::Welcome:
            case PageKind::Finish:
            case PageKind::MessageBox:
                return st.body;
            case PageKind::InstFiles:
                if (st.aborted) {
                    if (!st.english) {
                        return st.headerSubtitle;
                    }
                    if (writeCount == 0) {
                        return L"Nothing was changed on your computer.";
                    }
                    return uninstaller ? std::wstring(L"Some files were already removed.")
                                       : L"Some files were already copied to " + InstallFolder() + L".";
                }
                if (st.done && st.english) {
                    std::wstring d = DurationText();
                    return !d.empty() ? d
                                      : (uninstaller ? App() + L" was removed from your computer."
                                                     : App() + L" was installed on your computer.");
                }
                return st.headerSubtitle;
            case PageKind::License:
            case PageKind::Directory:
                // the design has no subtitle here; other languages keep theirs
                return st.english ? std::wstring() : st.headerSubtitle;
            case PageKind::Choice:
            case PageKind::StartMenu:
            case PageKind::Tasks:
            case PageKind::Ready:
            case PageKind::Password:
            case PageKind::Info:
            case PageKind::Language:
                // the installer's own sentence on the page ("Setup will create the
                // program's shortcuts in the following Start Menu folder.")
                return !st.intro.empty() ? st.intro : st.headerSubtitle;
            default:
                return !st.headerSubtitle.empty() ? st.headerSubtitle : st.intro;
        }
    }

    std::wstring InstallFolder() const {
        return !installDir.empty()       ? installDir
               : !firstOutFolder.empty() ? firstOutFolder
                                         : std::wstring(L"the install folder");
    }

    int Phase() const {
        switch (kind) {
            case PageKind::Welcome:
                return 0;
            case PageKind::License:
                return 1;
            case PageKind::InstFiles:
            case PageKind::Finish:
                return 3;
            default:
                return 2;
        }
    }

    // -- layout -------------------------------------------------------------
    float SimpleH() const { return 22 + kSimpleIcon + 10 + 12 + 17 + 22; }

    // An installing page where no button can be used and there is no
    // details list (electron-builder one-click): no footer at all.
    bool NoFooter() const {
        auto usable = [](const RealButton& b) { return b.visible && b.enabled; };
        return kind == PageKind::InstFiles && !usable(st.back) && !usable(st.next) && !usable(st.cancel) &&
               !st.detailsButtonVisible && !st.detailsListVisible;
    }
    float FooterH() const { return NoFooter() ? 0 : kFooterH; }

    bool msgBox = false;   // the window is an installer's message box
    bool langBox = false;    // ... or its language selection box (NSIS)
    bool splashBox = false;  // ... or NSIS's "loading / unpacking data" splash
    bool taskBox = false;    // ... or its task dialog with command links (Inno's install mode)
    bool Compact() const {
        return kind == PageKind::Language || kind == PageKind::MessageBox || st.compactProgress || taskBox;
    }
    float WinW() const { return Compact() ? kCompactW : kWinW; }

    D2D1_SIZE_F DesignSize() const {
        if (simple) {
            return {kSimpleW, SimpleH()};
        }
        ULONGLONG now = GetTickCount64();
        return {WinW(), bodyAnim.Value(now) + kDetailsExtra * detailsAnim.Value(now) + FooterH()};
    }

    // The height the body wants for the current page (DIPs).
    float MeasureBody() {
        float bottom = Compose(false, WinW(), 0, GetTickCount64());
        float minH = Compact() ? kCompactMinH : detailsOpen ? kBodyMinDetailsH : kBodyMinH;
        float padB = detailsOpen ? 18 : kPadB;
        return std::max(minH, std::ceil(bottom + padB));
    }

    // Places the boxes the real controls go into (no drawing).
    void Layout(float w, float h) {
        (void)h;
        Compose(false, w, 0, GetTickCount64());
    }

    // -- real controls inside the layout -------------------------------------
    void Remember(HWND hwnd) {
        for (auto& m : moved) {
            if (m.hwnd == hwnd) {
                return;
            }
        }
        Moved m{hwnd, {}, GetWindowLongPtrW(hwnd, GWL_STYLE), GetWindowLongPtrW(hwnd, GWL_EXSTYLE),
                reinterpret_cast<HFONT>(SendMessageW(hwnd, WM_GETFONT, 0, 0)), false};
        GetWindowRect(hwnd, &m.rect);
        MapWindowPoints(nullptr, GetParent(hwnd), reinterpret_cast<POINT*>(&m.rect), 2);
        moved.push_back(m);
    }

    void RestoreControls() {
        for (auto it = moved.rbegin(); it != moved.rend(); ++it) {
            if (!IsWindow(it->hwnd)) {
                continue;
            }
            // the visible / enabled state is the installer's own by now (a VCL
            // notebook hides the page it leaves: it must not come back)
            LONG_PTR live = GetWindowLongPtrW(it->hwnd, GWL_STYLE) & (WS_VISIBLE | WS_DISABLED);
            SetWindowLongPtrW(it->hwnd, GWL_STYLE, (it->style & ~(WS_VISIBLE | WS_DISABLED)) | live);
            SetWindowLongPtrW(it->hwnd, GWL_EXSTYLE, it->exStyle);
            if (it->fontChanged) {
                SendMessageW(it->hwnd, WM_SETFONT, reinterpret_cast<WPARAM>(it->font), FALSE);
            }
            RemovePropW(it->hwnd, L"WhInst.Hole");
            RemovePropW(it->hwnd, L"WhInst.Recess");
            if (RemovePropW(it->hwnd, L"WhInst.Ring")) {
                SetSubclass(it->hwnd, HoleRingSubclassProc, false);
            }
            SetWindowPos(it->hwnd, nullptr, it->rect.left, it->rect.top, it->rect.right - it->rect.left,
                         it->rect.bottom - it->rect.top, SWP_NOZORDER | SWP_NOACTIVATE | SWP_FRAMECHANGED);
            if (IsClass(it->hwnd, L"RichEdit20W") || IsClass(it->hwnd, L"RichEdit50W") ||
                IsClass(it->hwnd, L"RICHEDIT50W") || IsClass(it->hwnd, L"RichEdit20A")) {
                SendMessageW(it->hwnd, EM_SETBKGNDCOLOR, 1, 0);
            }
        }
        moved.clear();
        if (subclassedPage) {
            if (IsWindow(subclassedPage)) {
                SetSubclass(subclassedPage, PageSubclassProc, false);
            }
            subclassedPage = nullptr;
        }
        SetHoles({});
    }

    void SetHoles(const std::vector<RECT>& newHoles) {
        if (newHoles.size() == holes.size() &&
            std::equal(newHoles.begin(), newHoles.end(), holes.begin(),
                       [](const RECT& a, const RECT& b) { return EqualRect(&a, &b); })) {
            return;
        }
        holes = newHoles;
        if (holes.empty()) {
            SetWindowRgn(wnd, nullptr, TRUE);
            return;
        }
        RECT client;
        GetClientRect(wnd, &client);
        HRGN region = CreateRectRgnIndirect(&client);
        for (const RECT& r : holes) {
            HRGN hole = CreateRectRgnIndirect(&r);
            CombineRgn(region, region, hole, RGN_DIFF);
            DeleteObject(hole);
        }
        SetWindowRgn(wnd, region, TRUE);  // the window owns the region now
    }

    HFONT EditFont() {
        if (editFont && editFontDpi == dpi) {
            return editFont;
        }
        if (editFont) {
            DeleteObject(editFont);
        }
        // .input.mono: 12px, Cascadia Mono (Consolas without it)
        editFont = CreateFontW(-PxI(12), 0, 0, 0, FW_NORMAL, FALSE, FALSE, FALSE, DEFAULT_CHARSET, OUT_DEFAULT_PRECIS,
                               CLIP_DEFAULT_PRECIS, CLEARTYPE_QUALITY, FIXED_PITCH, g_gfx.monoFamily.c_str());
        editFontDpi = dpi;
        return editFont;
    }

    RECT PxRect(D2D1_RECT_F r) const {
        return RECT{PxI(r.left), PxI(r.top), PxI(r.right), PxI(r.bottom)};
    }

    // Moves a real control only when it isn't there yet: every move makes
    // WinEvents (= another refresh) and a repaint, so repeating it each
    // refresh would loop and flicker.
    bool PlaceAt(HWND hwnd, HWND after, const RECT& r, bool frameChanged) {
        RECT now;
        GetWindowRect(hwnd, &now);
        MapWindowPoints(nullptr, GetParent(hwnd), reinterpret_cast<POINT*>(&now), 2);
        // "on top" = above everything that is not one of our placed controls
        // (2026-11-23: Notepad++'s tree and drop-down share a panel; each
        // demanded the very top, they swapped on every refresh and every
        // swap asked for the next one: 75 % CPU on an idle page)
        bool zOk = after != HWND_TOP ? GetWindow(after, GW_HWNDNEXT) == hwnd : true;
        for (HWND h = GetWindow(hwnd, GW_HWNDPREV); after == HWND_TOP && h && zOk; h = GetWindow(h, GW_HWNDPREV)) {
            zOk = std::any_of(moved.begin(), moved.end(), [h](const Moved& m) { return m.hwnd == h; });
        }
        if (EqualRect(&now, &r) && zOk && !frameChanged) {
            return false;
        }
        // no copied bits: a control moved before it ever painted carried its
        // blank pixels along and was never asked to paint again (2026-11-23:
        // NSIS's language drop-down stayed an empty field)
        SetWindowPos(hwnd, after, r.left, r.top, r.right - r.left, r.bottom - r.top,
                     SWP_NOACTIVATE | SWP_NOCOPYBITS | (frameChanged ? SWP_FRAMECHANGED : 0));
        RedrawWindow(hwnd, nullptr, nullptr, RDW_INVALIDATE | RDW_ERASE | RDW_FRAME | RDW_ALLCHILDREN);
        return true;
    }

    // Puts the page's path box / license text where the design wants them
    // (right away: those pages fade without sliding, so they line up).
    static bool HasRealControls(PageKind k) {
        return k == PageKind::Directory || k == PageKind::License || k == PageKind::StartMenu ||
               k == PageKind::Password || k == PageKind::Info || k == PageKind::Tasks || k == PageKind::Ready;
    }

    void PlaceRealControls() {
        std::vector<RECT> newHoles;
        bool fieldPage = kind == PageKind::Directory || kind == PageKind::StartMenu || kind == PageKind::Password;
        HWND boxed = (kind == PageKind::License || kind == PageKind::Info)
                         ? (st.richEdit ? st.richEdit : st.boxCtl)  // (a plain read-only edit: Everything)
                     : (kind == PageKind::Tasks || kind == PageKind::Ready || kind == PageKind::Components)
                         ? st.boxCtl
                         : nullptr;
        HWND runList = kind == PageKind::Finish ? st.boxCtl : nullptr;
        HWND anyReal = fieldPage ? st.edit : boxed ? boxed : runList;
        if (shown && (kind == PageKind::Language || kind == PageKind::Components) && st.combo) {
            // its own height (a drop-down list sets it), centred in the field box
            RECT now{}, box = PxRect(boxRect);
            GetWindowRect(st.combo, &now);
            int h = now.bottom - now.top;
            RECT r{box.left, box.top + (box.bottom - box.top - h) / 2, box.right, 0};
            r.bottom = r.top + h;
            RECT client;
            GetClientRect(main, &client);
            for (HWND c = GetParent(st.combo); c && c != main; c = GetParent(c)) {
                Remember(c);  // its panel covers the window (control coordinates = window coordinates)
                PlaceAt(c, GetParent(c) == main ? wnd : HWND_TOP, RECT{0, 0, client.right, client.bottom}, false);
            }
            Remember(st.combo);
            PlaceAt(st.combo, HWND_TOP, r, false);
            newHoles.push_back(r);
        }
        if (shown && page && anyReal) {
            RECT client;
            GetClientRect(main, &client);
            // Every window from the real control's parent up to the main
            // window covers the client area, right under the overlay (NSIS:
            // just the page; Inno: page, inner notebook, inner page, outer
            // notebook): control coordinates = window coordinates, and the
            // window's own controls (moved apart by the new size) don't show
            // through the holes.
            std::vector<HWND> chain;
            for (HWND c = GetParent(anyReal); c && c != main; c = GetParent(c)) {
                chain.insert(chain.begin(), c);
            }
            for (HWND c : chain) {
                Remember(c);
                PlaceAt(c, GetParent(c) == main ? wnd : HWND_TOP, RECT{0, 0, client.right, client.bottom}, false);
            }
            // The other controls stay where they are (under the overlay); they
            // must not paint over the one shown in a hole.
            HWND parent = GetParent(anyReal);
            for (HWND child = GetWindow(parent, GW_CHILD); child; child = GetWindow(child, GW_HWNDNEXT)) {
                LONG_PTR style = GetWindowLongPtrW(child, GWL_STYLE);
                if (child != anyReal && !(style & WS_CLIPSIBLINGS)) {
                    Remember(child);
                    SetWindowLongPtrW(child, GWL_STYLE, style | WS_CLIPSIBLINGS);
                }
            }
            if (fieldPage && st.edit) {
                Remember(st.edit);
                for (auto& m : moved) {
                    if (m.hwnd == st.edit && !m.fontChanged) {
                        m.fontChanged = true;
                    }
                }
                if (reinterpret_cast<HFONT>(SendMessageW(st.edit, WM_GETFONT, 0, 0)) != EditFont()) {
                    SendMessageW(st.edit, WM_SETFONT, reinterpret_cast<WPARAM>(EditFont()), FALSE);
                }
                wchar_t editClass[32] = L"";
                GetClassNameW(st.edit, editClass, ARRAYSIZE(editClass));
                if (!_wcsnicmp(editClass, L"RichEdit", 8) && !GetPropW(st.edit, L"WhInst.FieldRich")) {
                    // MSI's path field (a rich edit): the field's colours
                    SetPropW(st.edit, L"WhInst.FieldRich", reinterpret_cast<HANDLE>(1));
                    SendMessageW(st.edit, EM_SETBKGNDCOLOR, 0, kFieldBgGdi);
                    CHARFORMAT2W cf{};
                    cf.cbSize = sizeof(cf);
                    cf.dwMask = CFM_COLOR;
                    cf.crTextColor = RGB(0xF3, 0xF3, 0xF3);
                    SendMessageW(st.edit, EM_SETCHARFORMAT, SCF_ALL, reinterpret_cast<LPARAM>(&cf));
                }
                SetPropW(st.edit, L"WhInst.Hole", reinterpret_cast<HANDLE>(1));
                if (subclassedPage != parent) {
                    SetSubclass(parent, PageSubclassProc, true);
                    subclassedPage = parent;
                }
                LONG_PTR ex = GetWindowLongPtrW(st.edit, GWL_EXSTYLE);
                LONG_PTR style = GetWindowLongPtrW(st.edit, GWL_STYLE);
                bool restyled = (ex & (WS_EX_CLIENTEDGE | WS_EX_STATICEDGE)) || (style & WS_BORDER);
                if (restyled) {
                    SetWindowLongPtrW(st.edit, GWL_EXSTYLE, ex & ~(WS_EX_CLIENTEDGE | WS_EX_STATICEDGE));
                    SetWindowLongPtrW(st.edit, GWL_STYLE, style & ~WS_BORDER);
                }
                int lineHeight = PxI(18);
                RECT box = PxRect(boxRect);
                RECT r{box.left + PxI(11), box.top + (box.bottom - box.top - lineHeight) / 2, box.right - PxI(10),
                       0};
                r.bottom = r.top + lineHeight;
                PlaceAt(st.edit, HWND_TOP, r, restyled);
                newHoles.push_back(r);
            }
            if (runList) {
                SetPropW(runList, L"WhInst.Plain", reinterpret_cast<HANDLE>(1));
                bool first = true;
                for (auto& m : moved) {
                    first &= m.hwnd != runList;
                }
                Remember(runList);
                LONG_PTR ex = GetWindowLongPtrW(runList, GWL_EXSTYLE);
                LONG_PTR style = GetWindowLongPtrW(runList, GWL_STYLE);
                if (first) {
                    SetWindowLongPtrW(runList, GWL_EXSTYLE, ex & ~(WS_EX_CLIENTEDGE | WS_EX_STATICEDGE));
                    SetWindowLongPtrW(runList, GWL_STYLE, style & ~WS_BORDER);
                }
                RECT r = PxRect(listRect);
                PlaceAt(runList, HWND_TOP, r, first);
                newHoles.push_back(r);
            }
            if (boxed) {
                bool first = true;
                for (auto& m : moved) {
                    first &= m.hwnd != boxed;
                }
                Remember(boxed);
                bool richText = boxed == st.richEdit;
                SetPropW(boxed, L"WhInst.Hole", reinterpret_cast<HANDLE>(1));  // the dialog code draws no frame on it
                if (richText && !GetPropW(boxed, L"WhInst.Ring")) {
                    SetPropW(boxed, L"WhInst.Ring", reinterpret_cast<HANDLE>(1));
                    SetSubclass(boxed, HoleRingSubclassProc, true);
                    SetWindowPos(boxed, nullptr, 0, 0, 0, 0,
                                 SWP_NOMOVE | SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE | SWP_FRAMECHANGED);
                }
                {
                    // VCL may put its 3D border back (focus, re-creation): always without
                    LONG_PTR ex = GetWindowLongPtrW(boxed, GWL_EXSTYLE), style = GetWindowLongPtrW(boxed, GWL_STYLE);
                    if ((ex & (WS_EX_CLIENTEDGE | WS_EX_STATICEDGE)) || (style & WS_BORDER)) {
                        SetWindowLongPtrW(boxed, GWL_EXSTYLE, ex & ~(WS_EX_CLIENTEDGE | WS_EX_STATICEDGE));
                        SetWindowLongPtrW(boxed, GWL_STYLE, style & ~WS_BORDER);
                        SetWindowPos(boxed, nullptr, 0, 0, 0, 0,
                                     SWP_NOMOVE | SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE | SWP_FRAMECHANGED);
                    }
                }
                if (IsClass(boxed, WC_TREEVIEWW)) {
                    // NSIS's components tree: the box's colour
                    TreeView_SetBkColor(boxed, kRecessGdi);
                } else if (!richText && !Inno::ClassIs(boxed, L"TNewCheckListBox")) {
                    // a memo (Inno's Ready page): the box's colours through its parent
                    SetPropW(boxed, L"WhInst.Recess", reinterpret_cast<HANDLE>(1));
                    if (subclassedPage != parent) {
                        SetSubclass(parent, PageSubclassProc, true);
                        subclassedPage = parent;
                    }
                }
                if (first) {
                    LONG_PTR ex = GetWindowLongPtrW(boxed, GWL_EXSTYLE);
                    SetWindowLongPtrW(boxed, GWL_EXSTYLE, ex & ~(WS_EX_CLIENTEDGE | WS_EX_STATICEDGE));
                    SetWindowLongPtrW(boxed, GWL_STYLE, GetWindowLongPtrW(boxed, GWL_STYLE) & ~WS_BORDER);
                }
                if (first && richText) {
                    // .lic: #141414, --text2, 11.5px, line-height 1.55
                    SendMessageW(st.richEdit, EM_SETBKGNDCOLOR, 0, kRecessGdi);
                    CHARFORMAT2W cf{};
                    cf.cbSize = sizeof(cf);
                    cf.dwMask = CFM_COLOR | CFM_FACE | CFM_SIZE;
                    cf.crTextColor = RGB(0xA8, 0xA8, 0xA8);
                    cf.yHeight = 173;  // 11.5px = 8.6 pt (twips; the control scales them itself)
                    wcsncpy_s(cf.szFaceName, g_gfx.text.c_str(), _TRUNCATE);
                    SendMessageW(st.richEdit, EM_SETCHARFORMAT, SCF_ALL, reinterpret_cast<LPARAM>(&cf));
                    CHARRANGE keep{};
                    SendMessageW(st.richEdit, EM_EXGETSEL, 0, reinterpret_cast<LPARAM>(&keep));
                    CHARRANGE all{0, -1};
                    SendMessageW(st.richEdit, EM_EXSETSEL, 0, reinterpret_cast<LPARAM>(&all));
                    PARAFORMAT2 pf{};
                    pf.cbSize = sizeof(pf);
                    pf.dwMask = PFM_LINESPACING;
                    pf.bLineSpacingRule = 4;  // exactly dyLineSpacing twips
                    pf.dyLineSpacing = 267;   // 11.5px x 1.55 = 17.8px (twips)
                    SendMessageW(st.richEdit, EM_SETPARAFORMAT, 0, reinterpret_cast<LPARAM>(&pf));
                    SendMessageW(st.richEdit, EM_EXSETSEL, 0, reinterpret_cast<LPARAM>(&keep));
                }
                // padding 12 14; the slim scroll bar sits at the box's right edge
                RECT box = PxRect(recessRect);
                RECT r{box.left + PxI(richText ? 13 : 8), box.top + PxI(richText ? 9 : 6), box.right - PxI(3),
                       box.bottom - PxI(richText ? 9 : 6)};
                PlaceAt(boxed, HWND_TOP, r, first);
                if (first && IsClass(boxed, L"ListBox")) {
                    // a list made shorter than the installer's own: its
                    // selected row back in view (2026-11-23, Everything's
                    // language list showed Afrikaans..Deutsch, English below)
                    LRESULT sel = SendMessageW(boxed, LB_GETCURSEL, 0, 0);
                    LRESULT itemH = SendMessageW(boxed, LB_GETITEMHEIGHT, 0, 0);
                    LRESULT top = SendMessageW(boxed, LB_GETTOPINDEX, 0, 0);
                    RECT lc{};
                    GetClientRect(boxed, &lc);
                    LRESULT rows = itemH > 0 ? std::max<LRESULT>(1, lc.bottom / itemH) : 1;
                    if (sel != LB_ERR && (sel < top || sel >= top + rows)) {
                        SendMessageW(boxed, LB_SETTOPINDEX, std::max<LRESULT>(0, sel - rows / 2), 0);
                    }
                }
                newHoles.push_back(r);
            }
        }
        bool opened = !newHoles.empty() && holes.empty();
        SetHoles(newHoles);
        if (opened) {
            // paint the real control now, not a frame or two later (an empty box)
            for (HWND real : {fieldPage ? st.edit : nullptr, boxed, runList,
                              kind == PageKind::Language || kind == PageKind::Components ? st.combo : nullptr}) {
                if (real) {
                    RedrawWindow(real, nullptr, nullptr,
                                 RDW_INVALIDATE | RDW_ERASE | RDW_FRAME | RDW_UPDATENOW | RDW_ALLCHILDREN);
                }
            }
        }
    }

    // -- fallback page: the components tree's check boxes ---------------------
    // NSIS draws them from its own bitmap (6 states, 16px: blank, off, on,
    // partly, read-only off, read-only on): light boxes on the dark tree.
    // Same count and size, drawn like the design's check boxes. The
    // original list is put back when the page goes or the mod unloads.
    HWND tree = nullptr;
    HIMAGELIST treeOriginal = nullptr, treeOurs = nullptr;

    void StyleTree(HWND hwnd) {
        RestoreTree();
        HIMAGELIST original = reinterpret_cast<HIMAGELIST>(SendMessageW(hwnd, TVM_GETIMAGELIST, TVSIL_STATE, 0));
        int cx = 0, cy = 0;
        if (!original || ImageList_GetImageCount(original) != 6 || !ImageList_GetIconSize(original, &cx, &cy) ||
            cx < 8 || cx > 64 || cy != cx) {
            return;  // not NSIS's list: leave it alone
        }
        HIMAGELIST ours = ImageList_Create(cx, cy, ILC_COLOR32, 6, 0);
        if (!ours) {
            return;
        }
        BITMAPINFO bi{};
        bi.bmiHeader.biSize = sizeof(BITMAPINFOHEADER);
        bi.bmiHeader.biWidth = cx * 6;
        bi.bmiHeader.biHeight = -cy;
        bi.bmiHeader.biPlanes = 1;
        bi.bmiHeader.biBitCount = 32;
        void* bits = nullptr;
        HBITMAP strip = CreateDIBSection(nullptr, &bi, DIB_RGB_COLORS, &bits, nullptr, 0);
        bool ok = false;
        if (strip && bits) {
            memset(bits, 0, static_cast<size_t>(cx) * 6 * cy * 4);
            {
                Gdiplus::Bitmap canvas(cx * 6, cy, cx * 6 * 4, PixelFormat32bppPARGB, static_cast<BYTE*>(bits));
                Gdiplus::Graphics g(&canvas);
                g.SetSmoothingMode(Gdiplus::SmoothingModeAntiAlias);
                g.SetPixelOffsetMode(Gdiplus::PixelOffsetModeHalf);
                float s = cx / 16.0f, box = 14 * s, off = (cx - box) / 2, r = 3.5f * s;
                D2D1_COLOR_F a = AccentLight(), on = OnAccent();
                Gdiplus::Color accent(255, BYTE(a.r * 255), BYTE(a.g * 255), BYTE(a.b * 255));
                Gdiplus::Color accentDim(255, BYTE(a.r * 255 * 0.45f + 0x2B * 0.55f), BYTE(a.g * 255 * 0.45f + 0x2B * 0.55f),
                                         BYTE(a.b * 255 * 0.45f + 0x2B * 0.55f));
                Gdiplus::Color mark(255, BYTE(on.r * 255), BYTE(on.g * 255), BYTE(on.b * 255));
                auto rounded = [&](Gdiplus::GraphicsPath& p, float x, float y, float w, float h) {
                    float d = r * 2;
                    p.AddArc(x, y, d, d, 180, 90);
                    p.AddArc(x + w - d, y, d, d, 270, 90);
                    p.AddArc(x + w - d, y + h - d, d, d, 0, 90);
                    p.AddArc(x, y + h - d, d, d, 90, 90);
                    p.CloseFigure();
                };
                for (int i = 1; i < 6; i++) {
                    float x = i * cx + off, y = off;
                    Gdiplus::GraphicsPath path;
                    bool readOnly = i >= 4, checked = i == 2 || i == 5, partly = i == 3;
                    if (checked || partly) {
                        rounded(path, x, y, box, box);
                        Gdiplus::SolidBrush fill(readOnly ? accentDim : accent);
                        g.FillPath(&fill, &path);
                        Gdiplus::Pen pen(mark, 1.7f * s);
                        pen.SetStartCap(Gdiplus::LineCapRound);
                        pen.SetEndCap(Gdiplus::LineCapRound);
                        pen.SetLineJoin(Gdiplus::LineJoinRound);
                        if (partly) {
                            g.DrawLine(&pen, x + box * 0.28f, y + box / 2, x + box * 0.72f, y + box / 2);
                        } else {
                            Gdiplus::PointF tick[] = {{x + box * 0.25f, y + box * 0.52f},
                                                      {x + box * 0.43f, y + box * 0.70f},
                                                      {x + box * 0.76f, y + box * 0.33f}};
                            g.DrawLines(&pen, tick, 3);
                        }
                    } else {
                        float h = 0.75f * s;
                        rounded(path, x + h, y + h, box - 2 * h, box - 2 * h);
                        Gdiplus::Pen pen(readOnly ? Gdiplus::Color(255, 0x48, 0x48, 0x48) : Gdiplus::Color(255, 0x6A, 0x6A, 0x6A),
                                         1.5f * s);
                        g.DrawPath(&pen, &path);
                    }
                }
            }
            ok = ImageList_Add(ours, strip, nullptr) >= 0;
        }
        if (strip) {
            DeleteObject(strip);
        }
        if (!ok) {
            ImageList_Destroy(ours);
            return;
        }
        tree = hwnd;
        treeOurs = ours;
        // the dialog code's own tree pictures (RedrawTreeStateImages) leave
        // a list alone that it has seen: ours must not be redrawn by it
        SetPropW(hwnd, kPropTreeStates, ours);
        treeOriginal = reinterpret_cast<HIMAGELIST>(
            SendMessageW(hwnd, TVM_SETIMAGELIST, TVSIL_STATE, reinterpret_cast<LPARAM>(ours)));
        InvalidateRect(hwnd, nullptr, TRUE);
    }

    void RestoreTree() {
        if (tree && IsWindow(tree) &&
            reinterpret_cast<HIMAGELIST>(SendMessageW(tree, TVM_GETIMAGELIST, TVSIL_STATE, 0)) == treeOurs) {
            SendMessageW(tree, TVM_SETIMAGELIST, TVSIL_STATE, reinterpret_cast<LPARAM>(treeOriginal));
            RemovePropW(tree, kPropTreeStates);
            InvalidateRect(tree, nullptr, TRUE);
        }
        if (treeOurs) {
            ImageList_Destroy(treeOurs);
        }
        tree = nullptr;
        treeOurs = treeOriginal = nullptr;
    }

    // -- window size ----------------------------------------------------------
    void ApplyWindowSize() {
        if (!shown) {
            return;  // fallback pages keep the installer's own size
        }
        D2D1_SIZE_F design = DesignSize();
        RECT window;
        GetWindowRect(main, &window);
        RECT want{0, 0, PxI(design.width), PxI(design.height)};
        AdjustWindowRectExForDpi(&want, static_cast<DWORD>(GetWindowLongPtrW(main, GWL_STYLE)), FALSE,
                                 static_cast<DWORD>(GetWindowLongPtrW(main, GWL_EXSTYLE)), dpi);
        int w = want.right - want.left, h = want.bottom - want.top;
        if (w == window.right - window.left && h == window.bottom - window.top) {
            return;
        }
        if (!resized) {
            origWindow = window;
            resized = true;
        }
        // The first time around the installer's own centre; after that the
        // top stays put and the window grows/shrinks downwards (pages of
        // different heights, "Show details").
        int left = (window.left + window.right) / 2 - w / 2;
        int top = window.top;
        if (!sizedOnce) {
            sizedOnce = true;
            top = (window.top + window.bottom) / 2 - h / 2;
        }
        ClampToWorkArea(left, top, w, h);
        sizing = true;
        SetWindowPos(main, nullptr, left, top, w, h, SWP_NOZORDER | SWP_NOACTIVATE);
        sizing = false;
    }

    // Keep the whole window on its monitor's work area (real-world run: the
    // real LocalSend wizard sat at y=430 on a 768 px screen; growing
    // downwards put our footer, Back / Next / Cancel, below the screen).
    static void ClampToWorkArea(int& left, int& top, int w, int h) {
        RECT r{left, top, left + w, top + h};
        MONITORINFO mi{};
        mi.cbSize = sizeof(mi);
        if (!GetMonitorInfoW(MonitorFromRect(&r, MONITOR_DEFAULTTONEAREST), &mi)) {
            return;
        }
        const RECT& work = mi.rcWork;
        if (left + w > work.right) {
            left = work.right - w;
        }
        if (top + h > work.bottom) {
            top = work.bottom - h;
        }
        left = std::max(left, static_cast<int>(work.left));
        top = std::max(top, static_cast<int>(work.top));
    }

    // The window's size in pixels for the current design (DesignSize).
    SIZE DesignWindowPx() {
        D2D1_SIZE_F design = DesignSize();
        RECT want{0, 0, PxI(design.width), PxI(design.height)};
        AdjustWindowRectExForDpi(&want, static_cast<DWORD>(GetWindowLongPtrW(main, GWL_STYLE)), FALSE,
                                 static_cast<DWORD>(GetWindowLongPtrW(main, GWL_EXSTYLE)), dpi);
        return {want.right - want.left, want.bottom - want.top};
    }

    void RestoreWindowSize() {
        if (!resized) {
            return;
        }
        resized = false;
        sizedOnce = false;
        RECT window;
        GetWindowRect(main, &window);
        int w = origWindow.right - origWindow.left, h = origWindow.bottom - origWindow.top;
        sizing = true;
        SetWindowPos(main, nullptr, (window.left + window.right) / 2 - w / 2, (window.top + window.bottom) / 2 - h / 2,
                     w, h, SWP_NOZORDER | SWP_NOACTIVATE);
        sizing = false;
    }

    void OnMainSize() {
        RECT client;
        GetClientRect(main, &client);
        SetWindowPos(wnd, HWND_TOP, 0, 0, client.right, client.bottom, SWP_NOACTIVATE);
        if (rt) {
            rt->Resize(D2D1_SIZE_U{static_cast<UINT32>(std::max<LONG>(1, client.right)),
                                   static_cast<UINT32>(std::max<LONG>(1, client.bottom))});
        }
        holes.clear();
        SetWindowRgn(wnd, nullptr, FALSE);
        if (shown) {
            Layout(Dip(client.right), Dip(client.bottom));
            PlaceRealControls();
        }
        InvalidateRect(wnd, nullptr, FALSE);
    }

    // -- caption --------------------------------------------------------------
    void ApplyCaption(bool on) {
        BOOL dark = on ? TRUE : FALSE;
        DwmSetWindowAttribute(main, 20 /*DWMWA_USE_IMMERSIVE_DARK_MODE*/, &dark, sizeof(dark));
        COLORREF caption = on ? g_accentColor.load() : 0xFFFFFFFF;
        COLORREF text = on ? RGB(255, 255, 255) : 0xFFFFFFFF;
        if (on && Luminance(AccentBase()) > 0.45f) {
            text = RGB(0, 0, 0);
        }
        DwmSetWindowAttribute(main, 35 /*DWMWA_CAPTION_COLOR*/, &caption, sizeof(caption));
        DwmSetWindowAttribute(main, 36 /*DWMWA_TEXT_COLOR*/, &text, sizeof(text));
        int corners = on ? 2 /*DWMWCP_ROUND*/ : 0;
        DwmSetWindowAttribute(main, 33 /*DWMWA_WINDOW_CORNER_PREFERENCE*/, &corners, sizeof(corners));
        LONG_PTR style = GetWindowLongPtrW(main, GWL_STYLE);
        if (on && (style & WS_MAXIMIZEBOX)) {
            SetPropW(main, kPropMaxBox, reinterpret_cast<HANDLE>(1));
            SetWindowLongPtrW(main, GWL_STYLE, style & ~WS_MAXIMIZEBOX);
            SetWindowPos(main, nullptr, 0, 0, 0, 0,
                         SWP_NOMOVE | SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE | SWP_FRAMECHANGED);
        } else if (!on && RemovePropW(main, kPropMaxBox)) {
            SetWindowLongPtrW(main, GWL_STYLE, style | WS_MAXIMIZEBOX);
            SetWindowPos(main, nullptr, 0, 0, 0, 0,
                         SWP_NOMOVE | SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE | SWP_FRAMECHANGED);
        }
    }

    void Cloak(bool on) {
        if (cloaked.load() == on) {
            return;
        }
        if (!on) {
            DwmFlush();
        }
        BOOL value = on ? TRUE : FALSE;
        DwmSetWindowAttribute(main, 13 /*DWMWA_CLOAK*/, &value, sizeof(value));
        cloaked.store(on);
        if (!on) {
            KillTimer(wnd, kTimerUncloak);
            if (safetyTimer) {
                SetThreadpoolTimer(safetyTimer, nullptr, 0, 0);
            }
        } else if (IsWindowVisible(main)) {
            ArmSafety();
        }
    }

    // The thread-pool watchdog (kSafetyUncloakMs): runs even while the
    // installer's UI thread pumps nothing. Armed when a cloaked window is
    // (about to be) shown.
    static void CALLBACK SafetyProc(PTP_CALLBACK_INSTANCE, PVOID context, PTP_TIMER) {
        auto* ov = static_cast<Overlay*>(context);
        if (ov->cloaked.exchange(false)) {
            BOOL value = FALSE;
            DwmSetWindowAttribute(ov->main, 13 /*DWMWA_CLOAK*/, &value, sizeof(value));
            Wh_Log(L"Installer redesign: %p uncloaked by the watchdog (no frame after %u ms)", ov->main,
                   kSafetyUncloakMs);
            PostMessageW(ov->main, g_msgSafety, 0, 0);  // thaw on its own thread
        }
    }
    void ArmSafety() {
        if (!safetyTimer) {
            safetyTimer = CreateThreadpoolTimer(SafetyProc, this, nullptr);
        }
        if (safetyTimer && cloaked.load()) {
            ULARGE_INTEGER due;
            due.QuadPart = static_cast<ULONGLONG>(-static_cast<LONGLONG>(kSafetyUncloakMs) * 10000);
            FILETIME ft{due.LowPart, due.HighPart};
            SetThreadpoolTimer(safetyTimer, &ft, 0, 20);
        }
    }
    void CloseSafety() {
        if (safetyTimer) {
            SetThreadpoolTimer(safetyTimer, nullptr, 0, 0);
            WaitForThreadpoolTimerCallbacks(safetyTimer, TRUE);
            CloseThreadpoolTimer(safetyTimer);
            safetyTimer = nullptr;
        }
    }

    // The window is being shown while still cloaked: draw its first frame
    // right now (synchronously, not from a queued WM_PAINT / timer that a
    // busy thread may never get to), so it is uncloaked within this call.
    void FirstFrameNow() {
        if (!cloaked.load() || presented || failed) {
            return;
        }
        ArmSafety();
        Refresh();
        if (shown && !presented) {
            RedrawWindow(wnd, nullptr, nullptr, RDW_INVALIDATE | RDW_UPDATENOW);
        }
    }

    // -- show / hide ------------------------------------------------------------
    // While the overlay is shown, the installer's controls must not paint
    // over it. Only then: overlapping labels (the MUI header) need their
    // own style to draw in the installer's own look.
    std::vector<HWND> clipped;
    int repaintRealCount = 0;      // delayed repaints of the placed controls done
    bool clippedChildren = false;  // we gave the window WS_CLIPCHILDREN
    void ClipSiblings(bool on) {
        // the window's own painting kept off its children too (2026-11-23:
        // NSIS's language box has no WS_CLIPCHILDREN; its repaint on
        // activation covered the placed drop-down with its background, and
        // the drop-down was not asked to paint again)
        LONG_PTR mainStyle = GetWindowLongPtrW(main, GWL_STYLE);
        if (on && !(mainStyle & WS_CLIPCHILDREN)) {
            SetWindowLongPtrW(main, GWL_STYLE, mainStyle | WS_CLIPCHILDREN);
            clippedChildren = true;
        } else if (!on && clippedChildren) {
            SetWindowLongPtrW(main, GWL_STYLE, mainStyle & ~WS_CLIPCHILDREN);
            clippedChildren = false;
        }
        if (on) {
            for (HWND child = GetWindow(main, GW_CHILD); child; child = GetWindow(child, GW_HWNDNEXT)) {
                LONG_PTR style = GetWindowLongPtrW(child, GWL_STYLE);
                if (child != wnd && !(style & WS_CLIPSIBLINGS)) {
                    SetWindowLongPtrW(child, GWL_STYLE, style | WS_CLIPSIBLINGS);
                    clipped.push_back(child);
                }
            }
            return;
        }
        for (HWND child : clipped) {
            if (IsWindow(child)) {
                SetWindowLongPtrW(child, GWL_STYLE, GetWindowLongPtrW(child, GWL_STYLE) & ~WS_CLIPSIBLINGS);
            }
        }
        clipped.clear();
    }

    // Painting of the whole window held back for a moment (WM_SETREDRAW):
    // DWM keeps showing the last frame, so nothing blinks. Always undone by
    // the next refresh, at the latest after 250 ms.
    bool frozen = false;
    void Freeze() {
        if (frozen || failed || !g_isDark.load() || !g_active.load()) {
            return;
        }
        frozen = true;
        SendMessageW(main, WM_SETREDRAW, FALSE, 0);
        SetTimer(wnd, kTimerThaw, 250, nullptr);
        QueueRefresh();
    }
    void Thaw() {
        if (!frozen) {
            return;
        }
        frozen = false;
        KillTimer(wnd, kTimerThaw);
        SendMessageW(main, WM_SETREDRAW, TRUE, 0);
        RedrawWindow(main, nullptr, nullptr,
                     RDW_INVALIDATE | RDW_ERASE | RDW_FRAME | RDW_ALLCHILDREN | RDW_UPDATENOW);
    }

    void OnChildCreated(HWND child) {
        if (!child || child == wnd || GetParent(child) != main) {
            return;
        }
        LONG_PTR style = GetWindowLongPtrW(child, GWL_STYLE);
        if (!(style & WS_CLIPSIBLINGS)) {
            SetWindowLongPtrW(child, GWL_STYLE, style | WS_CLIPSIBLINGS);
            clipped.push_back(child);
        }
        SetWindowPos(wnd, HWND_TOP, 0, 0, 0, 0, SWP_NOMOVE | SWP_NOSIZE | SWP_NOACTIVATE);
        QueueRefresh();
    }

    void Show() {
        if (shown) {
            return;
        }
        shown = true;
        ClipSiblings(true);
        ApplyWindowSize();
        RECT client;
        GetClientRect(main, &client);
        SetWindowPos(wnd, HWND_TOP, 0, 0, client.right, client.bottom, SWP_NOACTIVATE | SWP_SHOWWINDOW);
        OnMainSize();
    }

    void Hide() {
        if (!shown) {
            return;
        }
        shown = false;
        ShowWindow(wnd, SW_HIDE);
        ClipSiblings(false);
        RestoreControls();
        RestoreWindowSize();
        RedrawWindow(main, nullptr, nullptr, RDW_INVALIDATE | RDW_ERASE | RDW_ALLCHILDREN | RDW_FRAME);
    }

    // -- state ------------------------------------------------------------------
    void QueueRefresh() {
        if (!refreshQueued && wnd) {
            refreshQueued = true;
            SetTimer(wnd, kTimerRefresh, 16, nullptr);
        }
    }

    // ~60 frames a second; 30 while the installer is copying files: its
    // worker thread waits for this thread on every progress step, and the
    // glide at 60 fps made the installation itself 3-4 s slower (measured).
    UINT animInterval = 0;
    UINT WantedInterval() const { return kind == PageKind::InstFiles && st.running ? 33 : 15; }
    void StartAnimTimer() {
        UINT interval = WantedInterval();
        if (!animTimer || interval != animInterval) {
            animTimer = true;
            animInterval = interval;
            SetTimer(wnd, kTimerAnim, interval, nullptr);
        }
    }

    bool Animating(ULONGLONG now) {
        if (pageIn.Active(now) || progressAnim.Active(now) || detailsAnim.Active(now) || badgeAnim.Active(now) ||
            fileFade.Active(now) || bodyAnim.Active(now)) {
            return true;
        }
        for (auto* list : {&hover, &press, &checkAnims, &enabledAnims}) {
            for (auto& e : *list) {
                if (e.second.Active(now)) {
                    return true;
                }
            }
        }
        // looping shimmer while the bar has nothing to show yet
        return shown && kind == PageKind::InstFiles && st.running && progressTarget <= 0 && AnimationsOn();
    }

    void ReadDetails() {
        if (!st.detailsList) {
            return;
        }
        int count = static_cast<int>(SendMessageW(st.detailsList, LVM_GETITEMCOUNT, 0, 0));
        if (count < linesRead) {
            lines.clear();
            shownLines.clear();
            readFolder.clear();
            linesRead = 0;
        }
        int from = std::max(0, linesRead - 1);  // NSIS rewrites the last line ("... 100%")
        wchar_t buffer[1024];
        for (int i = from; i < count; i++) {
            LVITEMW item{};
            item.iSubItem = 0;
            item.pszText = buffer;
            item.cchTextMax = ARRAYSIZE(buffer);
            buffer[0] = 0;
            SendMessageW(st.detailsList, LVM_GETITEMTEXTW, i, reinterpret_cast<LPARAM>(&item));
            std::wstring text = buffer;
            if (i < static_cast<int>(lines.size())) {
                lines[i] = text;
                shownLines[i] = DetailText(text);
                continue;
            }
            if (StartsWith(text, L"Output folder: ")) {
                readFolder = text.substr(15);
            }
            lines.push_back(text);
            if (StartsWith(text, L"Extract: ")) {
                extractCount++;
            }
            if (StartsWith(text, L"Extract: ") || StartsWith(text, L"Output folder: ") ||
                StartsWith(text, L"Create folder: ") || StartsWith(text, L"Created uninstaller: ") ||
                StartsWith(text, L"Delete file: ") || StartsWith(text, L"Remove folder: ")) {
                writeCount++;
            }
            if (StartsWith(text, L"Output folder: ")) {
                // the install folder = what all output folders share
                std::wstring folder = text.substr(15);
                if (firstOutFolder.empty()) {
                    firstOutFolder = folder;
                } else {
                    size_t n = 0, lastSlash = 0;
                    while (n < firstOutFolder.size() && n < folder.size() &&
                           towlower(firstOutFolder[n]) == towlower(folder[n])) {
                        if (folder[n] == L'\\') {
                            lastSlash = n;
                        }
                        n++;
                    }
                    bool whole = n == firstOutFolder.size() && (n == folder.size() || folder[n] == L'\\');
                    if (!whole && lastSlash > 2) {
                        firstOutFolder = firstOutFolder.substr(0, lastSlash);
                    }
                }
            }
            if (StartsWith(text, L"Delete file: ")) {
                deleteCount++;
            }
            shownLines.push_back(DetailText(text));
        }
        linesRead = count;
    }

    std::wstring CurrentFolder() const {
        for (auto it = lines.rbegin(); it != lines.rend(); ++it) {
            if (StartsWith(*it, L"Output folder: ")) {
                return it->substr(15);
            }
        }
        return {};
    }

    // Path shown under "Extracting files": relative to the install folder,
    // starting with the folder's own name.
    std::wstring DisplayPath(const std::wstring& file) const { return DisplayPathIn(file, CurrentFolder()); }

    // A details line as the panel shows it: "Extract: app.asar... 45%" ->
    // "Nova/resources/app.asar — 45%".
    std::wstring DetailText(const std::wstring& text) const {
        if (!st.english || !StartsWith(text, L"Extract: ")) {
            return text;
        }
        std::wstring file = text.substr(9), tail;
        size_t dots = file.rfind(L"... ");
        if (dots != std::wstring::npos) {
            tail = L" — " + file.substr(dots + 4);
            file.resize(dots);
        }
        return Slashes(DisplayPathIn(file, readFolder)) + tail;
    }

    std::wstring DisplayPathIn(const std::wstring& file, const std::wstring& folder) const {
        std::wstring full = file;
        if (full.find(L'\\') == std::wstring::npos) {
            if (!folder.empty()) {
                full = folder + L"\\" + file;
            }
        }
        std::wstring root = !installDir.empty() ? installDir : firstOutFolder;
        while (!root.empty() && root.back() == L'\\') {
            root.pop_back();
        }
        if (!root.empty() && full.size() > root.size() && _wcsnicmp(full.c_str(), root.c_str(), root.size()) == 0 &&
            full[root.size()] == L'\\') {
            return LeafName(root) + full.substr(root.size());
        }
        return full;
    }

    void UpdateStatus(ULONGLONG now) {
        std::wstring status = st.status, file;
        if (st.english) {
            if (StartsWith(status, L"Extract: ")) {
                statusLabel = L"Extracting files…";
                file = status.substr(9);
            } else if (StartsWith(status, L"Output folder: ") || StartsWith(status, L"Create folder: ")) {
                if (statusLabel.empty()) {  // between two files: keep what is shown
                    statusLabel = L"Preparing folders…";
                }
            } else if (StartsWith(status, L"Delete file: ") || StartsWith(status, L"Remove folder: ")) {
                statusLabel = L"Removing files…";
                file = status.substr(status.find(L": ") + 2);
            } else if (st.done) {
                statusLabel = L"Completed";
            } else if (!status.empty() && st.running) {
                statusLabel = status;
            }
        } else {
            statusLabel = status;
        }
        if (!file.empty()) {
            size_t dots = file.rfind(L"... ");
            if (dots != std::wstring::npos) {
                file.resize(dots);  // "app.asar... 45%"
            }
            file = DisplayPath(file);
        }
        if (file.empty()) {
            file = fileShown;  // "Output folder: ..." between two files: keep the last name
        }
        if (file == fileShown) {
            filePending.clear();
            return;
        }
        // ~10 changes per second at most; each one crossfades.
        if (now - fileAt >= 100 || fileShown.empty()) {
            filePrev = fileShown;
            fileShown = file;
            fileAt = now;
            filePending.clear();
            fileFade.Set(0);
            fileFade.Go(1, kFileFade, now);
        } else {
            filePending = file;
            SetTimer(wnd, kTimerFile, static_cast<UINT>(100 - (now - fileAt)), nullptr);
        }
    }

    void UpdateEta(ULONGLONG now, float fraction) {
        if (!st.running || fraction <= 0) {
            if (!st.running) {
                eta = -1;
            }
            return;
        }
        samples.push_back({now, fraction});
        while (samples.size() > 2 && now - samples.front().first > 6000) {
            samples.erase(samples.begin());
        }
        if (etaSince == 0) {
            etaSince = now;
            etaStartFraction = fraction;
        }
        const auto& first = samples.front();
        float dt = (now - first.first) / 1000.0f;
        float df = fraction - first.second;
        if (now - etaSince < 3000 || dt < 1.5f || df <= 0.0001f) {
            return;
        }
        // The faster of the recent rate (last 6 s) and the rate since the start:
        // one big file stalls the recent rate (CrystalDiskInfo's real installer
        // said "About 5 minutes left" at 43 % after 9 s, real-world run).
        float rate = df / dt;
        float total = (now - etaSince) / 1000.0f;
        if (total > 0 && fraction - etaStartFraction > 0) {
            rate = std::max(rate, (fraction - etaStartFraction) / total);
        }
        float estimate = (1 - fraction) / rate;
        eta = eta < 0 ? estimate : eta * 0.7f + estimate * 0.3f;
    }

    std::wstring EtaText() const {
        if (eta < 0 || !st.english) {
            return {};
        }
        if (eta < 10) {
            return L"A few seconds left";
        }
        if (eta < 50) {
            int s = static_cast<int>(std::lround(eta / 5)) * 5;
            return L"About " + std::to_wstring(s) + L" seconds left";
        }
        if (eta < 90) {
            return L"About a minute left";
        }
        return L"About " + std::to_wstring(static_cast<int>(std::lround(eta / 60))) + L" minutes left";
    }

    void OnPageChanged(ULONGLONG now) {
        repaintRealCount = 0;
        SetTimer(wnd, kTimerRepaintReal, 250, nullptr);
        RestoreControls();
        hover.clear();
        press.clear();
        checkAnims.clear();
        enabledAnims.clear();
        hot = pressedKey = kNoKey;
        // pages with real controls in the layout only fade (they can't slide)
        slidePage = !HasRealControls(st.kind) && !(st.kind == PageKind::Finish && st.boxCtl);
        if (pageIn.to == 0 && pageIn.from == 0 && kind == PageKind::None) {
            pageIn.Set(1);
        } else {
            pageIn.Set(0);
            pageIn.Go(1, kNormal, now);
        }
        badgeAnim.Set(0);
        badgeShown = false;
        if (st.kind == PageKind::InstFiles) {
            lines.clear();
            linesRead = extractCount = writeCount = deleteCount = 0;
            firstOutFolder.clear();
            progressTarget = 0;
            progressAnim.Set(0);
            fileShown.clear();
            filePrev.clear();
            samples.clear();
            eta = -1;
            etaSince = 0;
            detailsInit = false;
            shownLines.clear();
            readFolder.clear();
            installStart = now;
            installEnd = 0;
        }
    }

    void Refresh() {
        refreshQueued = false;
        KillTimer(wnd, kTimerRefresh);
        if (failed) {
            Thaw();
            return;
        }
        ULONGLONG now = GetTickCount64();
        UINT windowDpi = GetDpiForWindow(main);
        if (windowDpi && windowDpi != dpi) {
            dpi = windowDpi;
            if (rt) {
                rt->SetDpi(static_cast<float>(dpi), static_cast<float>(dpi));
            }
        }
        PageState s;
        if (taskBox) {
            ReadTaskBox(main, s);
        } else if (msgBox) {
            ReadMessageBox(main, s);
        } else if (langBox) {
            ReadLanguageBox(main, s);
        } else if (splashBox) {
            ReadSplash(main, s);
        } else {
            g_adapter->read(main, s);
        }
        if (!s.page) {
            return;  // between two pages
        }
        if (s.kind == PageKind::Welcome && seenInstFiles) {
            s.kind = PageKind::Finish;
        }
        if (meta.empty() && s.kind == PageKind::Welcome) {
            // a VCL form gets its caption after it was made (Inno: "Setup -
            // Nova version 2.4.1", "Setup - CPUID CPU-Z 3.01")
            std::wstring version = Inno::VersionFromTitle(Nsis::Text(main));
            if (!version.empty()) {
                meta = L"Version " + version;
            }
        }
        if (s.kind == PageKind::UninstConfirm || s.uninstall) {
            uninstaller = true;
        }
        if (s.kind == PageKind::InstFiles) {
            seenInstFiles = true;
        }
        if (s.kind == PageKind::Directory && !s.editText.empty()) {
            installDir = s.editText;
        }
        if (s.kind == PageKind::UninstConfirm && !s.editText.empty()) {
            installDir = s.editText;
        }
        if (!uninstaller && (s.appName.empty() ? false : StartsWith(Nsis::Text(main), (s.appName + L" Uninstall").c_str()))) {
            uninstaller = true;
        }
        bool changed = s.page != page;
        st = s;
        if (s.page && !msgBox && IsClass(main, L"TWizardForm")) {
            StyleCheckLists(s.page);  // tasks / run list / components: the design's colours and boxes
        }
        if (changed) {
            OnPageChanged(now);
            page = s.page;
            // NSIS sets some page controls up after the page's WM_INITDIALOG
            // (the components tree): the dialog code styles what it missed.
            if (g_isDark.load() && g_active.load()) {
                ApplyToDialogTree(page, true);
                if (s.kind == PageKind::Components) {
                    if (HWND components = GetDlgItem(page, 1032)) {
                        StyleTree(components);
                    }
                }
            }
        }
        kind = s.kind;
        // (msiexec's small progress box hides its Cancel at the very end: it
        // keeps its compact layout instead of switching for 0.4 s; real-world run)
        simple = kind == PageKind::InstFiles && !st.back.visible && !st.next.visible && !st.cancel.visible &&
                 !st.compactProgress;

        if (kind == PageKind::InstFiles) {
            ReadDetails();
            float fraction = st.progressMax > 0 ? static_cast<float>(st.progressPos) / st.progressMax : 0;
            if (st.done) {
                fraction = 1;
            }
            if (fraction > progressTarget) {
                progressTarget = fraction;
                progressAnim.Go(fraction, kSlow, now);
            }
            UpdateStatus(now);
            UpdateEta(now, fraction);
            if (!detailsInit) {
                detailsInit = true;
                detailsOpen = st.detailsListVisible;
                detailsAnim.Set(detailsOpen ? 1 : 0);
            }
            if ((st.done || st.aborted) && !badgeShown) {
                badgeShown = true;
                badgeAnim.Set(0);
                badgeAnim.Go(1, kBadge, now, kBackOut);
            }
        } else if (kind == PageKind::Finish && !badgeShown) {
            badgeShown = true;
            badgeAnim.Set(0);
            badgeAnim.Go(1, kBadge, now, kBackOut);
        }
        if (kind != PageKind::InstFiles && detailsOpen) {
            detailsOpen = false;
            detailsAnim.Set(0);
        }
        if (kind == PageKind::InstFiles && (st.done || st.aborted) && !installEnd) {
            installEnd = now;
        }
        // the body's height only changes with what the page shows (not with
        // every progress step): measured again only then
        std::wstring signature = std::to_wstring(static_cast<int>(kind)) + L"|" + std::to_wstring(st.done) +
                                 std::to_wstring(st.aborted) + std::to_wstring(detailsOpen) + std::to_wstring(simple) +
                                 L"|" + st.headerTitle + L"|" + st.headerSubtitle + L"|" + st.body + L"|" +
                                 st.status.substr(0, st.aborted ? std::wstring::npos : 0) + L"|" +
                                 std::to_wstring(st.check.hwnd != nullptr) + std::to_wstring(st.check2.hwnd != nullptr) +
                                 std::to_wstring(!st.spaceRequired.empty()) + std::to_wstring(dpi) + L"|" +
                                 std::to_wstring(writeCount > 0) + std::to_wstring(installEnd > 0);
        if (signature != bodySignature || changed) {
            bodySignature = signature;
            UpdateBodyHeight(now);
        }

        bool redesign = g_isDark.load() && g_active.load() && st.known;
        if (static_cast<int>(kind) != loggedKind || redesign != loggedRedesign) {
            loggedKind = static_cast<int>(kind);
            loggedRedesign = redesign;
            Wh_Log(L"Installer redesign: %p page kind %d -> %s", main, loggedKind,
                   redesign ? L"redesign" : L"fallback");
        }
        if (redesign) {
            Show();
            ApplyWindowSize();
            RECT client;
            GetClientRect(main, &client);
            Layout(Dip(client.right), Dip(client.bottom));
            // the overlay over the installer's own controls first, then the
            // real ones we place on top of it (2026-11-23: raised after them,
            // it covered NSIS's language drop-down until the next refresh)
            // (only when something other than our placed controls is above
            // it: raising it every refresh re-raised the drop-down, and each
            // reorder asked for another refresh: 25 % CPU on an idle NSIS
            // language box)
            bool covered = false;
            for (HWND h = GetWindow(wnd, GW_HWNDPREV); h && !covered; h = GetWindow(h, GW_HWNDPREV)) {
                covered = std::none_of(moved.begin(), moved.end(), [h](const Moved& m) { return m.hwnd == h; });
            }
            if (covered) {
                SetWindowPos(wnd, HWND_TOP, 0, 0, 0, 0, SWP_NOMOVE | SWP_NOSIZE | SWP_NOACTIVATE);
            }
            PlaceRealControls();
            InvalidateRect(wnd, nullptr, FALSE);
        } else {
            Hide();
            if (g_isDark.load() && g_active.load() && !GetPropW(main, kPropDark)) {
                ApplyToDialogTree(main, true);
            }
            Cloak(false);
        }
        Thaw();
        if (Animating(now)) {
            StartAnimTimer();
        }
    }

    // The body's height follows the page (animated with the page change).
    void UpdateBodyHeight(ULONGLONG now) {
        if (simple || !InitGfx()) {
            return;
        }
        bodyH = bodyAnim.to;
        float target = MeasureBody();
        if (!bodyInit) {
            bodyInit = true;
            bodyAnim.Set(target);
        } else if (std::fabs(target - bodyAnim.to) > 0.5f) {
            bodyAnim.Go(target, kNormal, now);
        }
        bodyH = target;
    }

    void OnSettingChange() {
        RefreshAccentColor();
        bool on = g_isDark.load() && g_active.load();
        ApplyCaption(on);
        QueueRefresh();
        InvalidateRect(wnd, nullptr, FALSE);
    }

    // -- drawing ------------------------------------------------------------------
    bool CuesShown() const {
        LRESULT state = SendMessageW(main, WM_QUERYUISTATE, 0, 0);
        return !(state & UISF_HIDEFOCUS);
    }
    bool AccelShown() const {
        LRESULT state = SendMessageW(main, WM_QUERYUISTATE, 0, 0);
        return !(state & UISF_HIDEACCEL);
    }
    HWND RealFor(int key) const {
        switch (key) {
            case kBack:
                return st.back.hwnd;
            case kNext:
                return st.next.hwnd;
            case kCancel:
                return st.cancel.hwnd;
            case kBrowse:
                return st.browse;
            case kKeyCheck:
                return st.check.hwnd;
            case kKeyCheck2:
                return st.check2.hwnd;
            case kExtra:
                return st.extra.hwnd;
            case kExtra2:
                return st.extra2.hwnd;
            default:
                if (key >= kChoiceBase && key < kChoiceBase + static_cast<int>(st.choices.size())) {
                    return st.choices[key - kChoiceBase].button.hwnd;
                }
                if (key >= kOptionBase && key < kOptionBase + static_cast<int>(st.options.size())) {
                    return st.options[key - kOptionBase].button.hwnd;
                }
                return nullptr;
        }
    }
    bool Focused(int key) const {
        HWND real = RealFor(key);
        return real && GetFocus() == real && CuesShown();
    }

    void FocusRing(D2D1_RECT_F r, float radius) {
        D2D1_RECT_F ring{r.left - 3, r.top - 3, r.right + 3, r.bottom + 3};
        StrokeRR(ring, radius + 3, B(Rgb(0xFFFFFF)), 2);
    }

    // -- controls -----------------------------------------------------------
    std::vector<std::pair<int, Anim>> enabledAnims;
    float slideNow = 0;  // content offset of the page transition while drawing

    void AddTarget(D2D1_RECT_F r, int key, bool slides = true) {
        if (slides) {
            r.top += slideNow;
            r.bottom += slideNow;
        }
        targets.push_back({r, key});
    }

    // Windows 11 button: rest / hover / pressed / disabled, faded (83 ms).
    // Styles: secondary (grey), primary (light accent), ghost (text only).
    enum BtnStyle { kSecondary, kPrimary, kGhost };

    float EnabledValue(int key, bool enabled, ULONGLONG now) {
        Anim& e = AnimFor(enabledAnims, key);
        float target = enabled ? 1.0f : 0.0f;
        if (e.duration == 0 && e.from == e.to && e.to != target && !e.Active(now) && e.start == 0) {
            e.Set(target);  // first sight: no fade
            e.start = 1;
        } else if (e.to != target) {
            e.Go(target, kEnableMs, now, kLinear);
        }
        return e.Value(now);
    }

    void DrawButton(const FooterButton& b, ULONGLONG now, BtnStyle style, bool slides = false) {
        float h = AnimFor(hover, b.key).Value(now), p = AnimFor(press, b.key).Value(now);
        float e = EnabledValue(b.key, b.enabled, now);
        int mnemonic = AccelShown() ? b.mnemonic : -1;
        D2D1_COLOR_F under = Rgb(kFooterBg);
        D2D1_COLOR_F text;
        IDWriteTextFormat* format = g_gfx.body;
        D2D1_RECT_F r = b.rc;
        if (style == kPrimary) {
            // accent fill: hover 90 %, pressed 80 % (Windows 11's accent states)
            D2D1_COLOR_F fill = Mix(under, AccentLight(), 1 - 0.1f * h - 0.1f * p);
            D2D1_COLOR_F off = Mix(under, Rgb(0xFFFFFF), 0.16f);
            FillRR(r, kRadius, B(Mix(off, fill, e)));
            if (e > 0) {
                StrokeRR(r, kRadius, B(White(0.14f * e * (1 - p))));
                // darker bottom edge (rest and hover only)
                rt->FillRectangle(D2D1_RECT_F{r.left + kRadius, r.bottom - 1, r.right - kRadius, r.bottom},
                                  B(D2D1_COLOR_F{0, 0, 0, 0.25f * e * (1 - p)}));
            }
            text = Mix(White(0.53f), WithAlpha(OnAccent(), 1 - 0.3f * p), e);
            format = g_gfx.bodyMedium;
        } else if (style == kSecondary) {
            D2D1_COLOR_F fill = Mix(Mix(Rgb(kBtnBg), Rgb(kBtnHover), h), Rgb(kBtnPressed), p);
            D2D1_COLOR_F off = Mix(under, Rgb(0xFFFFFF), 0.045f);
            FillRR(r, kRadius, B(Mix(off, fill, e)));
            StrokeRR(r, kRadius, B(White((0.09f - 0.02f * p) * e + 0.07f * (1 - e))));
            if (e > 0 && p < 1) {
                // lighter top edge
                rt->FillRectangle(D2D1_RECT_F{r.left + kRadius, r.top, r.right - kRadius, r.top + 1},
                                  B(White(0.03f * e * (1 - p))));
            }
            text = Mix(Rgb(kTextDisabled), Mix(Rgb(kTextPrimary), Rgb(0xC8C8C8), p), e);
        } else {
            FillRR(r, kRadius, B(White((0.06f * h * (1 - p) + 0.04f * p) * e)));
            text = Mix(Rgb(kTextDisabled), Mix(Mix(Rgb(kTextSecondary), Rgb(kTextPrimary), h), Rgb(kTextSecondary), p),
                       e);
        }
        TextOpt measure;
        measure.wrap = false;
        measure.align = DWRITE_TEXT_ALIGNMENT_CENTER;
        measure.measure = true;
        float th = Txt(b.label, format, r.left, 0, r.right - r.left, 40, text, measure);
        TextOpt o;
        o.wrap = false;
        o.align = DWRITE_TEXT_ALIGNMENT_CENTER;
        o.underline = mnemonic;
        Txt(b.label, format, r.left, (r.top + r.bottom - th) / 2, r.right - r.left, 40, text, o);
        if (b.enabled && Focused(b.key)) {
            FocusRing(r, kRadius);
        }
        if (b.enabled) {
            AddTarget(r, b.key, slides);
        }
    }

    // Which footer button looks how: Cancel is a text-only button next to
    // Back/Next on wizard pages and a normal grey one on the progress page;
    // the installer's default button (Enter) is the accent one.
    BtnStyle StyleFor(const FooterButton& b) const {
        if (b.key == kCancel && kind != PageKind::InstFiles && st.next.visible && !st.aborted) {
            return kGhost;
        }
        return b.main ? kPrimary : kSecondary;
    }

    void BuildButtons(float w, float footerTop) {
        buttons.clear();
        // Back/Next that can't be used on the progress and finish pages are
        // left out; Cancel stays (greyed while the installer allows none).
        bool hideDisabled = kind == PageKind::InstFiles || kind == PageKind::Finish;
        auto add = [&](int key, const RealButton& real) {
            if (!real.hwnd || !real.visible ||
                (hideDisabled && !real.enabled && !(key == kCancel && kind == PageKind::InstFiles && st.running))) {
                return;
            }
            FooterButton b{};
            b.key = key;
            b.label = ButtonLabel(real.text, &b.mnemonic);
            if (key == kCancel && st.aborted && st.english) {
                b.label = L"Close";
                b.mnemonic = -1;
            }
            b.enabled = real.enabled;
            // the default button; a disabled default (Next before the license
            // is accepted) keeps the accent shape in its disabled colours
            b.main = real.isDefault && (real.enabled || key == kNext);
            if (key == kCancel && kind == PageKind::InstFiles && st.running) {
                b.main = false;  // the progress page's Cancel is grey (Inno makes it the default meanwhile)
            }
            buttons.push_back(b);
        };
        // left to right: (an extra one,) Cancel, Back, Next (the design's order)
        add(kExtra, st.extra);
        add(kExtra2, st.extra2);
        add(kCancel, st.cancel);
        add(kBack, st.back);
        add(kNext, st.next);
        float x = w - kFooterPadR, y = footerTop + (kFooterH - kBtnH) / 2;
        for (auto it = buttons.rbegin(); it != buttons.rend(); ++it) {
            bool ghost = StyleFor(*it) == kGhost;
            IDWriteTextFormat* format = StyleFor(*it) == kPrimary ? g_gfx.bodyMedium : g_gfx.body;
            float textW = TextWidth(it->label, format);
            float width = ghost ? textW + 2 * kGhostPadX : std::max(kBtnMinW, textW + 2 * kBtnPadX);
            it->rc = {x - width, y, x, y + kBtnH};
            x -= width + kBtnGap;
        }
    }

    void DrawLink(const std::wstring& text, float x, float cy, ULONGLONG now) {
        float h = AnimFor(hover, kDetails).Value(now), p = AnimFor(press, kDetails).Value(now);
        D2D1_COLOR_F color = WithAlpha(Mix(AccentLight(), Rgb(0xFFFFFF), 0.2f * h), 1 - 0.25f * p);
        // circle with a chevron that turns as the panel opens
        D2D1_ELLIPSE ring{{x + kLinkCircle / 2, cy}, kLinkCircle / 2 - 0.75f, kLinkCircle / 2 - 0.75f};
        if (h > 0 || p > 0) {
            rt->FillEllipse(&ring, B(WithAlpha(AccentLight(), 0.10f * h + 0.06f * p)));
        }
        rt->DrawEllipse(&ring, B(color), 1.5f);
        float a = 3.14159265f * detailsAnim.Value(now);
        float ccx = x + kLinkCircle / 2;
        auto rot = [&](float px, float py) {
            return D2D1_POINT_2F{ccx + px * std::cos(a) - py * std::sin(a), cy + px * std::sin(a) + py * std::cos(a)};
        };
        ID2D1StrokeStyle* round = RoundStroke();
        // the 9px chevron of the design (M2 3.5l3 3 3-3 in a 10 box)
        rt->DrawLine(rot(-2.7f, -1.35f), rot(0, 1.35f), B(color), 1.8f, round);
        rt->DrawLine(rot(0, 1.35f), rot(2.7f, -1.35f), B(color), 1.8f, round);
        TextOpt o;
        o.wrap = false;
        o.measure = true;
        float th = Txt(text, g_gfx.bodyMedium, 0, 0, 400, 30, color, o);
        o.measure = false;
        float tx = x + kLinkCircle + 8;
        Txt(text, g_gfx.bodyMedium, tx, cy - th / 2, 300, 30, color, o);
        linkRect = {x - 4, cy - 14, tx + TextWidth(text, g_gfx.bodyMedium) + 4, cy + 14};
        AddTarget(linkRect, kDetails, false);
    }

    ID2D1StrokeStyle* roundStroke = nullptr;
    ID2D1StrokeStyle* RoundStroke() {
        if (!roundStroke) {
            D2D1_STROKE_STYLE_PROPERTIES sp{D2D1_CAP_STYLE_ROUND, D2D1_CAP_STYLE_ROUND, D2D1_CAP_STYLE_ROUND,
                                            D2D1_LINE_JOIN_ROUND, 10, D2D1_DASH_STYLE_SOLID, 0};
            g_gfx.d2d->CreateStrokeStyle(&sp, nullptr, 0, &roundStroke);
        }
        return roundStroke;
    }

    void DrawFooter(float w, float h, ULONGLONG now) {
        float top = h - kFooterH;
        rt->FillRectangle(D2D1_RECT_F{0, top, w, h}, B(Rgb(kFooterBg)));
        rt->FillRectangle(D2D1_RECT_F{0, top, w, top + 1}, B(White(kLineA)));
        float cy = top + kFooterH / 2;
        if (kind == PageKind::InstFiles) {
            if (st.detailsButton && (st.detailsButtonVisible || st.detailsListVisible || detailsOpen)) {
                int ignored = -1;
                DrawLink(st.english ? (detailsOpen ? L"Hide details" : L"Show details")
                                    : ButtonLabel(Nsis::Text(st.detailsButton), &ignored),
                         kFooterPadL, cy, now);
            }
        } else if (!Compact()) {
            // where the wizard is: welcome, setup, location, done
            float x = kFooterPadL;
            D2D1_COLOR_F done = Mix(Rgb(kFooterBg), AccentLight(), 0.5f);
            for (int i = 0; i < 4; i++) {
                bool on = i == Phase();
                float width = on ? kDotOn : kDot;
                FillRR(D2D1_RECT_F{x, cy - kDot / 2, x + width, cy + kDot / 2}, kDot / 2,
                       B(on ? AccentLight() : (i < Phase() ? done : Rgb(kDotOff))));
                x += width + 6;
            }
        }
        BuildButtons(w, top);
        for (const FooterButton& b : buttons) {
            DrawButton(b, now, StyleFor(b));
        }
    }

    // -- the app icon ---------------------------------------------------------
    void DrawGenericIcon(D2D1_RECT_F r) {
        // a neutral "installer box" when the installer has no icon
        float s = r.right - r.left;
        D2D1_RECT_F box{r.left + s * 0.14f, r.top + s * 0.30f, r.right - s * 0.14f, r.bottom - s * 0.10f};
        D2D1_GRADIENT_STOP stops[] = {{0, Rgb(0x6B6B70)}, {1, Rgb(0x4A4A4F)}};
        ID2D1GradientStopCollection* collection = nullptr;
        ID2D1LinearGradientBrush* gradient = nullptr;
        if (SUCCEEDED(rt->CreateGradientStopCollection(stops, 2, D2D1_GAMMA_2_2, D2D1_EXTEND_MODE_CLAMP, &collection))) {
            D2D1_LINEAR_GRADIENT_BRUSH_PROPERTIES props{{box.left, box.top}, {box.left, box.bottom}};
            rt->CreateLinearGradientBrush(&props, nullptr, collection, &gradient);
            collection->Release();
        }
        D2D1_ROUNDED_RECT rr{box, s * 0.08f, s * 0.08f};
        if (gradient) {
            rt->FillRoundedRectangle(&rr, gradient);
            gradient->Release();
        } else {
            rt->FillRoundedRectangle(&rr, B(Rgb(0x5A5A5E)));
        }
        D2D1_RECT_F lid{box.left - s * 0.04f, box.top - s * 0.06f, box.right + s * 0.04f, box.top + s * 0.12f};
        FillRR(lid, s * 0.05f, B(Rgb(0x85858B)));
        float cx = (r.left + r.right) / 2, w = s * 0.075f;
        ID2D1StrokeStyle* round = RoundStroke();
        float ay = box.top + s * 0.24f, by = box.bottom - s * 0.16f;
        rt->DrawLine({cx, ay}, {cx, by}, B(Rgb(0xEDEDED)), w, round);
        rt->DrawLine({cx - s * 0.12f, by - s * 0.12f}, {cx, by}, B(Rgb(0xEDEDED)), w, round);
        rt->DrawLine({cx + s * 0.12f, by - s * 0.12f}, {cx, by}, B(Rgb(0xEDEDED)), w, round);
    }

    void DrawGlow(float cx, float cy, float radius) {
        // radial-gradient(circle, tint .24 0%, tint2 .07 40%, transparent 68%)
        // of a 220px circle = stops at 0 / 0.566 / 0.962 of its radius
        // a grey / white / black icon (or none): a neutral glow, never a
        // colour the icon does not have
        constexpr D2D1_COLOR_F kNeutralGlow{0.84f, 0.84f, 0.88f, 1};
        D2D1_COLOR_F tint = icon.hasTint ? icon.tint : kNeutralGlow;
        D2D1_COLOR_F tint2 = icon.hasTint ? icon.tint2 : kNeutralGlow;
        D2D1_GRADIENT_STOP stops[] = {{0.0f, WithAlpha(tint, 0.24f)},
                                      {0.566f, WithAlpha(tint2, 0.07f)},
                                      {0.962f, WithAlpha(tint2, 0.0f)}};
        if (ID2D1GradientStopCollection* collection = Stops(glowStops, glowKey, stops, 3)) {
            ID2D1RadialGradientBrush* glow = nullptr;
            D2D1_RADIAL_GRADIENT_BRUSH_PROPERTIES props{{cx, cy}, {0, 0}, radius, radius};
            if (SUCCEEDED(rt->CreateRadialGradientBrush(&props, nullptr, collection, &glow))) {
                D2D1_ELLIPSE e{{cx, cy}, radius, radius};
                rt->FillEllipse(&e, glow);
                glow->Release();
            }
        }
    }

    // Side artwork in the left column (Round 5): it covers the column (aspect
    // kept, cropped, never stretched) at one scale for every page (sized for
    // a body of kArtRefH and top-aligned: a shorter or taller page shows less
    // or more of the picture's bottom, nothing zooms), its right edge blends
    // into the window's background, a very light picture is dimmed a little.
    void DrawArt(float bodyH) {
        float scale = std::max(kLeftW / artW, std::max(kArtRefH, bodyH) / artH);
        float dw = artW * scale, dh = artH * scale;
        D2D1_RECT_F column{0, 0, kLeftW, bodyH};
        D2D1_RECT_F dst{(kLeftW - dw) / 2, 0, (kLeftW + dw) / 2, dh};
        rt->PushAxisAlignedClip(column, D2D1_ANTIALIAS_MODE_ALIASED);
        if (dc) {
            dc->DrawBitmap(artBitmap, &dst, 1.0f, D2D1_INTERPOLATION_MODE_HIGH_QUALITY_CUBIC, nullptr, nullptr);
        } else {
            rt->DrawBitmap(artBitmap, &dst, 1.0f, D2D1_BITMAP_INTERPOLATION_MODE_LINEAR, nullptr);
        }
        if (artDim > 0) {
            rt->FillRectangle(column, B(Rgb(0), artDim));
        }
        D2D1_COLOR_F bg = Rgb(kBg);
        D2D1_GRADIENT_STOP stops[] = {{0.0f, WithAlpha(bg, 0.0f)}, {0.55f, WithAlpha(bg, 0.55f)}, {1.0f, bg}};
        if (ID2D1GradientStopCollection* collection = Stops(artFadeStops, artFadeKey, stops, 3)) {
            ID2D1LinearGradientBrush* fade = nullptr;
            D2D1_LINEAR_GRADIENT_BRUSH_PROPERTIES props{{kLeftW - kArtFade, 0}, {kLeftW, 0}};
            if (SUCCEEDED(rt->CreateLinearGradientBrush(&props, nullptr, collection, &fade))) {
                rt->FillRectangle(D2D1_RECT_F{kLeftW - kArtFade, 0, kLeftW + 1, bodyH}, fade);
                fade->Release();
            }
        }
        rt->PopAxisAlignedClip();
    }

    // A soft dark halo under the app icon on a picture (instead of the
    // coloured glow): keeps the icon readable on any artwork.
    void DrawShade(float cx, float cy, float radius) {
        D2D1_GRADIENT_STOP stops[] = {{0.0f, D2D1_COLOR_F{0, 0, 0, 0.42f}},
                                      {0.55f, D2D1_COLOR_F{0, 0, 0, 0.22f}},
                                      {1.0f, D2D1_COLOR_F{0, 0, 0, 0}}};
        if (ID2D1GradientStopCollection* collection = Stops(artShadeStops, artShadeKey, stops, 3)) {
            ID2D1RadialGradientBrush* shade = nullptr;
            D2D1_RADIAL_GRADIENT_BRUSH_PROPERTIES props{{cx, cy}, {0, 0}, radius, radius};
            if (SUCCEEDED(rt->CreateRadialGradientBrush(&props, nullptr, collection, &shade))) {
                D2D1_ELLIPSE e{{cx, cy}, radius, radius};
                rt->FillEllipse(&e, shade);
                shade->Release();
            }
        }
    }

    void DrawIcon(float cx, float cy, float size, ULONGLONG now, bool badge, bool glow = true, bool image = true) {
        D2D1_RECT_F r{cx - size / 2, cy - size / 2, cx + size / 2, cy + size / 2};
        if (glow) {
            DrawGlow(cx, cy, kGlowD / 2 * size / kIconSize);
        }
        if (!image) {
            // the picture already shows the app's logo: only the badge
        } else if (iconBitmap) {
            // exactly as it is: no mask, tile, shadow or recolouring
            if (dc) {
                dc->DrawBitmap(iconBitmap, &r, 1.0f, D2D1_INTERPOLATION_MODE_HIGH_QUALITY_CUBIC, nullptr, nullptr);
            } else {
                rt->DrawBitmap(iconBitmap, &r, 1.0f, D2D1_BITMAP_INTERPOLATION_MODE_LINEAR, nullptr);
            }
        } else {
            DrawGenericIcon(r);
        }
        if (!badge) {
            return;
        }
        // badge: done (accent, check) / failed (red, !); pops in with a tiny overshoot
        bool success = (kind == PageKind::Finish && !st.aborted) || (kind == PageKind::InstFiles && st.done);
        bool error = (kind == PageKind::InstFiles || kind == PageKind::Finish) && st.aborted;
        float scale = badgeAnim.Value(now);
        if ((!success && !error) || scale <= 0.01f) {
            return;
        }
        float d = kBadgeD * size / kIconSize;
        float bx = r.right + kBadgeOut - d / 2, by = r.bottom + kBadgeOut - d / 2;
        D2D1_MATRIX_3X2_F old;
        rt->GetTransform(&old);
        D2D1_MATRIX_3X2_F combined = Mat(scale * old._11, 0, 0, scale * old._22, (bx - bx * scale) * old._11 + old._31,
                                         (by - by * scale) * old._22 + old._32);
        rt->SetTransform(&combined);
        D2D1_ELLIPSE outer{{bx, by}, d / 2, d / 2};
        rt->FillEllipse(&outer, B(Rgb(kBg)));
        D2D1_ELLIPSE dot{{bx, by}, d / 2 - kBadgeRing, d / 2 - kBadgeRing};
        rt->FillEllipse(&dot, B(error ? Rgb(kDanger) : AccentLight()));
        // the design's 16px glyph, stroke 2.4, round caps
        float u = 16.0f / 16 * d / kBadgeD, ox = bx - 8 * u, oy = by - 8 * u;
        ID2D1SolidColorBrush* mark = B(error ? OnAccent() : OnAccent());
        ID2D1StrokeStyle* round = RoundStroke();
        if (error) {
            rt->DrawLine({ox + 8 * u, oy + 4 * u}, {ox + 8 * u, oy + 9 * u}, mark, 2.4f * u, round);
            D2D1_ELLIPSE point{{ox + 8 * u, oy + 12 * u}, 1.3f * u, 1.3f * u};
            rt->FillEllipse(&point, mark);
        } else {
            rt->DrawLine({ox + 3.5f * u, oy + 8.5f * u}, {ox + 6.5f * u, oy + 11.5f * u}, mark, 2.4f * u, round);
            rt->DrawLine({ox + 6.5f * u, oy + 11.5f * u}, {ox + 12.5f * u, oy + 5 * u}, mark, 2.4f * u, round);
        }
        rt->SetTransform(&old);
    }

    // -- check box / radio (18px, 4px corners) ------------------------------
    // -- an operation card (Choice pages): title, description, a chevron;
    // the whole card is the real button's click -----------------------------
    float DrawChoice(int key, float x0, float x1, float top, const PageState::Choice& c, bool draw, ULONGLONG now) {
        float innerW = x1 - x0 - 16 - 14 - 26;
        TextOpt mo;
        mo.measure = true;
        mo.lineHeight = 18;
        float noteH = c.note.empty() ? 0 : Txt(c.note, g_gfx.caption, 0, 0, innerW, 54, Rgb(0), mo);
        float h = 12 + 19 + (noteH > 0 ? 2 + noteH : 0) + 12;
        D2D1_RECT_F card{x0, top, x1, top + h};
        if (!draw) {
            return h;
        }
        bool enabled = c.button.enabled;
        float hv = enabled ? AnimFor(hover, key).Value(now) : 0, pr = enabled ? AnimFor(press, key).Value(now) : 0;
        FillRR(card, 6, B(Rgb(kRecessBg), alpha));
        if (hv > 0 || pr > 0) {
            FillRR(card, 6, B(White(0.035f * hv + 0.025f * pr), alpha));
        }
        bool focus = Focused(key);
        StrokeRR(card, 6, focus ? B(AccentLight(), 0.8f * alpha) : B(White(kLineA + 0.06f * hv), alpha));
        TextOpt o;
        o.wrap = false;
        int mnemonic = -1;
        std::wstring title = ButtonLabel(c.button.text, &mnemonic);
        while (!title.empty() && (title.back() == L'.' || title.back() == L'…')) {
            title.pop_back();  // "Change..." -> "Change"
        }
        UINT32 titleColor = enabled ? kTextPrimary : kTextDisabled;
        Txt(title, g_gfx.bodyMedium, x0 + 16, top + 12, innerW, 20, Rgb(titleColor, alpha), o);
        if (noteH > 0) {
            TextOpt no;
            no.lineHeight = 18;
            Txt(c.note, g_gfx.caption, x0 + 16, top + 12 + 19 + 2, innerW, 54,
                Rgb(enabled ? kTextSecondary : kTextDisabled, alpha), no);
        }
        if (enabled) {
            // a small chevron: this card goes on
            float cx = x1 - 22, cy = top + h / 2;
            ID2D1StrokeStyle* round = RoundStroke();
            D2D1_COLOR_F ink = WithAlpha(Mix(Rgb(kTextTertiary), AccentLight(), hv), alpha);
            rt->DrawLine({cx - 2.5f, cy - 5}, {cx + 2.5f, cy}, B(ink), 1.6f, round);
            rt->DrawLine({cx + 2.5f, cy}, {cx - 2.5f, cy + 5}, B(ink), 1.6f, round);
            AddTarget(card, key, true);
        }
        return h;
    }

    void DrawCheck(int key, D2D1_RECT_F row, const RealButton& real, bool checked, bool radio, ULONGLONG now) {
        float h = AnimFor(hover, key).Value(now), p = AnimFor(press, key).Value(now);
        float e = EnabledValue(key, real.enabled, now);
        Anim& on = AnimFor(checkAnims, key);
        float target = checked ? 1.0f : 0.0f;
        if (on.start == 0 && on.duration == 0) {
            on.Set(target);  // first sight: as it is
            on.start = 1;
        } else if (on.to != target) {
            on.Go(target, kCheckMs, now, kLinear);
        }
        float c = on.Value(now);
        float a = alpha * (0.4f + 0.6f * e);
        D2D1_RECT_F box{row.left, row.top, row.left + kCheck, row.top + kCheck};
        D2D1_COLOR_F accent = Mix(Mix(AccentLight(), Mix(AccentLight(), Rgb(kBg), 0.1f), h), Mix(AccentLight(), Rgb(kBg), 0.2f), p);
        D2D1_COLOR_F offFill = White(0.06f * h * (1 - p) + 0.03f * p);
        ID2D1StrokeStyle* round = RoundStroke();
        if (radio) {
            D2D1_POINT_2F centre{box.left + kCheck / 2, box.top + kCheck / 2};
            D2D1_ELLIPSE e1{centre, kCheck / 2 - 0.75f, kCheck / 2 - 0.75f};
            if (c < 1) {
                rt->FillEllipse(&e1, B(offFill, a * (1 - c)));
                rt->DrawEllipse(&e1, B(Rgb(kCheckStroke), a * (1 - c)), 1.5f);
            }
            if (c > 0) {
                D2D1_ELLIPSE full{centre, kCheck / 2, kCheck / 2};
                rt->FillEllipse(&full, B(accent, a * c));
                float dot = (4 + 0.6f * h - 0.8f * p) * c;
                D2D1_ELLIPSE inner{centre, dot, dot};
                rt->FillEllipse(&inner, B(OnAccent(), a * c));
            }
        } else {
            if (c < 1) {
                FillRR(box, kRadius, B(offFill, a * (1 - c)));
                StrokeRR(box, kRadius, B(Mix(Rgb(kCheckStroke), Rgb(0x8A8A8A), h), a * (1 - c)), 1.5f);
            }
            if (c > 0) {
                FillRR(box, kRadius, B(accent, a * c));
                // the design's 11px check (stroke 2.6, round)
                float u = 11.0f / 12, ox = box.left + 3.5f, oy = box.top + 3.5f;
                ID2D1SolidColorBrush* mark = B(OnAccent(), a * c);
                rt->DrawLine({ox + 2.0f * u, oy + 6.0f * u}, {ox + 4.8f * u, oy + 8.8f * u}, mark, 2.2f, round);
                rt->DrawLine({ox + 4.8f * u, oy + 8.8f * u}, {ox + 10.0f * u, oy + 3.2f * u}, mark, 2.2f, round);
            }
        }
        int mnemonic = -1;
        std::wstring label = ButtonLabel(real.text, &mnemonic);
        TextOpt o;
        o.wrap = false;
        o.measure = true;
        float tx = box.right + 10;
        float th = Txt(label, g_gfx.body, tx, 0, row.right - tx, 40, Rgb(0), o);
        o.measure = false;
        o.underline = AccelShown() ? mnemonic : -1;
        Txt(label, g_gfx.body, tx, box.top + (kCheck - th) / 2, row.right - tx, 40,
            WithAlpha(Mix(Rgb(kTextDisabled), Rgb(kTextPrimary), e), alpha), o);
        float labelW = TextWidth(label, g_gfx.body);
        D2D1_RECT_F hit{row.left - 4, row.top - 4, std::min(row.right, tx + labelW + 4), row.bottom + 4};
        if (real.enabled) {
            AddTarget(hit, key);
        }
        if (Focused(key)) {
            FocusRing(D2D1_RECT_F{box.left, box.top, tx + labelW, box.bottom}, kRadius);
        }
    }

    // -- progress: 6px, round, accent gradient, percentage on the right --------
    void DrawProgress(float x, float rowTop, float width, ULONGLONG now, bool showPercent) {
        float value = progressAnim.Value(now);
        float rowH = 17;
        float barW = showPercent ? width - kPctGap - kPctW : width;
        float y = rowTop + (rowH - kProgressH) / 2;
        D2D1_RECT_F track{x, y, x + barW, y + kProgressH};
        FillRR(track, kProgressH / 2, B(Rgb(kTrack), alpha));
        if (value > 0.001f) {
            float fillW = std::max(kProgressH, barW * std::min(value, 1.0f));
            D2D1_RECT_F fill{x, y, x + fillW, y + kProgressH};
            D2D1_COLOR_F from = st.aborted ? Rgb(kDanger) : AccentLo();
            D2D1_COLOR_F to = st.aborted ? Rgb(kDanger) : AccentLight();
            D2D1_GRADIENT_STOP stops[] = {{0, WithAlpha(from, alpha)}, {1, WithAlpha(to, alpha)}};
            if (ID2D1GradientStopCollection* collection = Stops(fillStops, fillKey, stops, 2)) {
                ID2D1LinearGradientBrush* gradient = nullptr;
                D2D1_LINEAR_GRADIENT_BRUSH_PROPERTIES props{{x, y}, {x + fillW, y}};
                if (SUCCEEDED(rt->CreateLinearGradientBrush(&props, nullptr, collection, &gradient))) {
                    FillRR(fill, kProgressH / 2, gradient);
                    gradient->Release();
                }
            }
            // the shine at the fill's end (60px, transparent -> white .35)
            float sx = std::max(x, x + fillW - 60);
            D2D1_GRADIENT_STOP shine[] = {{0, White(0)}, {1, White(0.35f * alpha)}};
            if (ID2D1GradientStopCollection* collection = Stops(shineStops, shineKey, shine, 2)) {
                ID2D1LinearGradientBrush* gradient = nullptr;
                D2D1_LINEAR_GRADIENT_BRUSH_PROPERTIES props{{sx, y}, {x + fillW, y}};
                if (SUCCEEDED(rt->CreateLinearGradientBrush(&props, nullptr, collection, &gradient))) {
                    FillRR(D2D1_RECT_F{sx, y, x + fillW, y + kProgressH}, kProgressH / 2, gradient);
                    gradient->Release();
                }
            }
        } else if (st.running && AnimationsOn()) {
            // no percentage yet: a soft shimmer, 1.5 s per sweep
            float phase = static_cast<float>(now % static_cast<ULONGLONG>(kShimmer)) / kShimmer;
            float band = barW * 0.3f, bx = x - band + (barW + band) * Ease(kDecelerate, phase);
            rt->PushAxisAlignedClip(track, D2D1_ANTIALIAS_MODE_ALIASED);
            D2D1_GRADIENT_STOP stops[] = {{0, WithAlpha(AccentLight(), 0)},
                                          {0.5f, WithAlpha(AccentLight(), 0.55f * alpha)},
                                          {1, WithAlpha(AccentLight(), 0)}};
            ID2D1GradientStopCollection* collection = nullptr;
            if (SUCCEEDED(rt->CreateGradientStopCollection(stops, 3, D2D1_GAMMA_2_2, D2D1_EXTEND_MODE_CLAMP,
                                                           &collection))) {
                ID2D1LinearGradientBrush* gradient = nullptr;
                D2D1_LINEAR_GRADIENT_BRUSH_PROPERTIES props{{bx, y}, {bx + band, y}};
                if (SUCCEEDED(rt->CreateLinearGradientBrush(&props, nullptr, collection, &gradient))) {
                    FillRR(D2D1_RECT_F{bx, y, bx + band, y + kProgressH}, kProgressH / 2, gradient);
                    gradient->Release();
                }
                collection->Release();
            }
            rt->PopAxisAlignedClip();
        }
        if (showPercent) {
            int percent = static_cast<int>(std::floor(std::min(value, 1.0f) * 100 + 0.0001f));
            TextOpt o;
            o.wrap = false;
            o.align = DWRITE_TEXT_ALIGNMENT_TRAILING;
            Txt(std::to_wstring(percent) + L"%", g_gfx.bodyBold, x + width - kPctW - 8, rowTop, kPctW + 8, rowH + 4,
                Rgb(kTextPrimary, alpha), o);
        }
    }

    // Paths below the install folder read like the design: "Nova/resources/…/app.asar"
    static std::wstring Slashes(std::wstring s) {
        if (s.size() >= 2 && s[1] == L':') {
            return s;  // a full path stays a Windows path
        }
        std::replace(s.begin(), s.end(), L'\\', L'/');
        return s;
    }

    void DrawFileLine(float x, float y, float width, ULONGLONG now, IDWriteTextFormat* format, UINT32 color) {
        float f = fileFade.Value(now);
        TextOpt o;
        o.wrap = false;
        std::wstring current = Slashes(MiddleEllipsis(fileShown, width, format));
        // the old name is gone before the new one is readable: no double text
        auto smooth = [](float a, float b, float t) {
            t = std::clamp((t - a) / (b - a), 0.0f, 1.0f);
            return t * t * (3 - 2 * t);
        };
        if (f < 1 && !filePrev.empty()) {
            std::wstring previous = Slashes(MiddleEllipsis(filePrev, width, format));
            Txt(previous, format, x, y, width, 18, Rgb(color, alpha * (1 - smooth(0, 0.45f, f))), o);
        }
        Txt(current, format, x, y, width, 18, Rgb(color, alpha * (filePrev.empty() ? f : smooth(0.3f, 1, f))), o);
    }

    std::wstring StatsLeft() const {
        if (!st.english) {
            return {};
        }
        if (extractCount > 0) {
            return std::to_wstring(extractCount) + (extractCount == 1 ? L" file" : L" files");
        }
        if (deleteCount > 0) {
            return std::to_wstring(deleteCount) + (deleteCount == 1 ? L" file removed" : L" files removed");
        }
        return {};
    }
    // (no estimate before 30 %: installers that unpack an archive first
    // (electron-builder) move slowly at the start and the first guesses were
    // minutes for a 20 s install, Round 5)
    std::wstring StatsRight() const {
        return st.running && progressTarget >= 0.3f && progressTarget < 0.985f ? EtaText() : std::wstring();
    }

    // -- what went wrong (after an abort) ------------------------------------
    // A details line is an error line when its words (not a path in it: a
    // folder may be called "d_fail") say so, or it is the abort message.
    bool IsErrorLine(const std::wstring& line) const {
        if (!st.status.empty() && line == st.status) {
            return true;
        }
        size_t path = line.find(L":\\");
        std::wstring words = line.substr(0, path == std::wstring::npos ? line.size() : (path > 0 ? path - 1 : 0));
        std::transform(words.begin(), words.end(), words.begin(), towlower);
        for (const wchar_t* word : {L"error", L"fail", L"abort", L"could not", L"cannot", L"can't", L"unable"}) {
            if (words.find(word) != std::wstring::npos) {
                return true;
            }
        }
        return false;
    }
    // The first error line among the last few (the lines after it are part
    // of the failure too); none = lines.size().
    int ErrorFrom() const {
        int count = static_cast<int>(lines.size());
        int from = count;
        if (!st.aborted) {
            return from;
        }
        for (int i = count - 1; i >= 0 && i >= count - 8; i--) {
            if (IsErrorLine(lines[i])) {
                from = i;
            }
        }
        return from;
    }
    // The file the failure names ("Error opening file for writing: C:\…").
    std::wstring ErrorPath() const {
        int count = static_cast<int>(lines.size());
        for (int i = ErrorFrom(); i < count; i++) {
            size_t path = lines[i].find(L":\\");
            if (path != std::wstring::npos && path > 0 && IsErrorLine(lines[i])) {
                return Nsis::Trim(lines[i].substr(path - 1));
            }
        }
        return {};
    }

    // -- details: newest line at the bottom, older ones fade out at the top ---
    void DrawDetails(D2D1_RECT_F panel, ULONGLONG now) {
        (void)now;
        FillRR(panel, kRadius, B(Rgb(kRecessBg)));
        StrokeRR(panel, kRadius, B(White(kLineA)));
        D2D1_RECT_F inner{panel.left + 1, panel.top + 1, panel.right - 1, panel.bottom - 1};
        rt->PushAxisAlignedClip(inner, D2D1_ANTIALIAS_MODE_ALIASED);
        float y = panel.bottom - 10 - kDetailsLine;
        // After a failure: the lines from the first error on are marked.
        int count = static_cast<int>(shownLines.size());
        int errorFrom = ErrorFrom();
        TextOpt o;
        o.wrap = false;
        float textX = panel.left + 12 + 7 + 10;
        for (int i = count - 1; i >= 0 && y + kDetailsLine > panel.top; i--, y -= kDetailsLine) {
            bool current = i == count - 1 && st.running;
            bool error = i >= errorFrom;
            D2D1_COLOR_F mark = current ? AccentLight() : error ? Rgb(kDanger) : Rgb(kDoneMark);
            D2D1_COLOR_F color = current ? Rgb(kTextPrimary) : error ? Rgb(kTextSecondary) : Rgb(kTextTertiary);
            Txt(current ? L"›" : error ? L"!" : L"✓", g_gfx.monoSmall, panel.left + 12, y, 12, kDetailsLine,
                mark, o);
            Txt(shownLines[i], g_gfx.monoSmall, textX, y + 1, panel.right - textX - 12, kDetailsLine, color, o);
        }
        // the top fades into the box (30px)
        D2D1_GRADIENT_STOP stops[] = {{0, Rgb(kRecessBg)}, {1, Rgb(kRecessBg, 0)}};
        ID2D1GradientStopCollection* collection = nullptr;
        if (SUCCEEDED(rt->CreateGradientStopCollection(stops, 2, D2D1_GAMMA_2_2, D2D1_EXTEND_MODE_CLAMP,
                                                       &collection))) {
            ID2D1LinearGradientBrush* gradient = nullptr;
            D2D1_LINEAR_GRADIENT_BRUSH_PROPERTIES props{{0, inner.top}, {0, inner.top + kDetailsFade}};
            if (SUCCEEDED(rt->CreateLinearGradientBrush(&props, nullptr, collection, &gradient))) {
                rt->FillRectangle(D2D1_RECT_F{inner.left, inner.top, inner.right, inner.top + kDetailsFade}, gradient);
                gradient->Release();
            }
            collection->Release();
        }
        rt->PopAxisAlignedClip();
    }

    // .input: 34 tall, #202020, border --line2, accent bottom line when focused
    void DrawField(D2D1_RECT_F box, bool focused, const std::wstring& text, bool drawText) {
        FillRR(box, kRadius, B(FromColorRef(kFieldBgGdi), alpha));
        StrokeRR(box, kRadius, B(White(kLine2A), alpha));
        float line = focused ? 2.0f : 1.0f;
        D2D1_RECT_F bottom{box.left + 1, box.bottom - line, box.right - 1, box.bottom};
        rt->PushAxisAlignedClip(bottom, D2D1_ANTIALIAS_MODE_ALIASED);
        FillRR(box, kRadius, B(focused ? AccentLight() : White(0.40f), alpha));
        rt->PopAxisAlignedClip();
        if (drawText) {
            float width = box.right - box.left - 24;
            std::wstring shown = MiddleEllipsis(text, width, g_gfx.monoField);
            TextOpt o;
            o.wrap = false;
            o.measure = true;
            float th = Txt(shown, g_gfx.monoField, 0, 0, width, 30, Rgb(0), o);
            o.measure = false;
            Txt(shown, g_gfx.monoField, box.left + 12, (box.top + box.bottom - th) / 2, width, 30,
                Rgb(kTextPrimary, alpha), o);
        }
    }

    // -- the page (right column), one pass for measuring and drawing ----------
    // Returns the content's bottom (DIPs). Draws only when `draw`.
    float Compose(bool draw, float w, float body, ULONGLONG now) {
        float x0 = kContentL, x1 = w - kPadR, width = x1 - x0;
        headingWidth = width;
        TextOpt plain;
        plain.measure = !draw;
        float y = kPadT;

        std::wstring heading;
        int as, al;
        Heading(&heading, &as, &al);
        TextOpt ho = plain;
        ho.lineHeight = kH1Line;
        ho.tracking = kH1Track;
        ho.accentStart = as;
        ho.accentLength = al;
        y += Txt(heading, g_gfx.heading, x0, y, width, kH1Line * 2 + 1, Rgb(kTextPrimary, alpha), ho);

        std::wstring sub = Subtitle();
        TextOpt so = plain;
        so.lineHeight = kSubLine;
        bool welcomeLike = kind == PageKind::Welcome || kind == PageKind::Finish || kind == PageKind::MessageBox;
        std::wstring metaText = kind == PageKind::Welcome ? meta : std::wstring();
        int checks = (kind == PageKind::Finish || (kind == PageKind::Welcome && st.check.hwnd))
                         ? (st.check.hwnd ? 1 : 0) + (st.check2.hwnd ? 1 : 0)
                         : 0;
        float checksH = checks ? checks * kCheck + (checks - 1) * 12 : 0;
        float runListH = 0;
        if (kind == PageKind::Finish && st.boxCtl) {
            // Inno's run list: as many rows as it has (at most 4 shown)
            int rows = std::min(4, static_cast<int>(SendMessageW(st.boxCtl, LB_GETCOUNT, 0, 0)));
            int rowPx = static_cast<int>(SendMessageW(st.boxCtl, LB_GETITEMHEIGHT, 0, 0));
            runListH = rows > 0 && rowPx > 0 ? rows * Dip(rowPx) : 0;
            if (runListH > 0) {
                checksH += (checksH > 0 ? 12 : 0) + runListH;
                checks = std::max(checks, 1);
            }
        }
        if (!sub.empty()) {
            float room = kSubLine * 3 + 1;
            if (welcomeLike) {
                // the installer's own text: as long as it is (up to 14 lines)
                float reserve = (metaText.empty() ? 0 : 10 + 16) + (checks ? kCheckGap + checksH : 0);
                room = draw ? std::max(kSubLine, body - kPadB - reserve - (y + kSubGap)) : kSubLine * 14 + 1;
            }
            y += kSubGap + Txt(sub, g_gfx.body, x0, y + kSubGap, width, room, Rgb(kTextSecondary, alpha), so);
        }

        switch (kind) {
            case PageKind::Welcome:
            case PageKind::Finish: {
                // meta line / check boxes sit at the bottom (margin-top: auto)
                float bottom = draw ? body - kPadB : 0;
                if (checks) {
                    float cy = draw ? bottom - checksH : y + kCheckGap;
                    if (runListH > 0) {
                        listRect = {x0 - 4, cy, x1, cy + runListH};
                        cy += runListH + 12;
                    }
                    if (draw) {
                        if (st.check.hwnd) {
                            DrawCheck(kKeyCheck, D2D1_RECT_F{x0, cy, x1, cy + kCheck}, st.check, st.checked, false,
                                      now);
                            cy += kCheck + 12;
                        }
                        if (st.check2.hwnd) {
                            DrawCheck(kKeyCheck2, D2D1_RECT_F{x0, cy, x1, cy + kCheck}, st.check2, st.checked2, false,
                                      now);
                        }
                    }
                    y += kCheckGap + checksH;
                }
                if (!metaText.empty()) {
                    TextOpt mo = plain;
                    mo.wrap = false;
                    float my = draw ? bottom - 16 : y + 10;
                    Txt(metaText, g_gfx.caption, x0, my, width, 18, Rgb(kTextTertiary, alpha), mo);
                    y += 10 + 16;
                }
                break;
            }
            case PageKind::License:
            case PageKind::Info:
            case PageKind::Tasks:
            case PageKind::Ready: {
                if (kind == PageKind::Ready && !st.boxCtl && !st.richEdit) {
                    break;  // MSI's ready page: its sentence only, no list
                }
                recessRect = {x0, y + kLicGap, x1, y + kLicGap + kLicH};
                y = recessRect.bottom;
                if (draw) {
                    FillRR(recessRect, kRadius, B(Rgb(kRecessBg), alpha));
                    HWND inside = st.richEdit ? st.richEdit : st.boxCtl;
                    bool focus = inside && GetFocus() == inside && CuesShown();
                    StrokeRR(recessRect, kRadius, focus ? B(AccentLight(), 0.7f * alpha) : B(White(kLineA), alpha));
                }
                if (st.check.hwnd) {
                    checkRect = {x0, y + kCheckGap, x1, y + kCheckGap + kCheck};
                    y = checkRect.bottom;
                    if (draw) {
                        DrawCheck(kKeyCheck, checkRect, st.check, st.checked, st.checkIsRadio, now);
                    }
                    if (st.checkIsRadio && st.check2.hwnd) {
                        check2Rect = {x0, y + 10, x1, y + 10 + kCheck};
                        y = check2Rect.bottom;
                        if (draw) {
                            DrawCheck(kKeyCheck2, check2Rect, st.check2, st.checked2, true, now);
                        }
                    }
                }
                break;
            }
            case PageKind::Options: {
                // the installer's own page in its own order (real-world run):
                // its texts, group labels, and our check boxes / radio
                // buttons (a click goes to its real one, as everywhere)
                float yy = y + kFieldGap;
                bool first = true;
                for (size_t i = 0; i < st.options.size(); i++) {
                    const PageState::Option& o = st.options[i];
                    if (o.type == PageState::Option::Text) {
                        TextOpt to = plain;
                        to.lineHeight = kSubLine;
                        yy += (first ? 0 : 8) +
                              Txt(o.text, g_gfx.body, x0, yy + (first ? 0 : 8), width, kSubLine * 6 + 1,
                                  Rgb(kTextSecondary, alpha), to);
                    } else if (o.type == PageState::Option::Group) {
                        TextOpt go = plain;
                        go.wrap = false;
                        float gap = first ? 0 : 14;
                        yy += gap + Txt(o.text, g_gfx.captionBold, x0, yy + gap, width, 18,
                                        Rgb(kTextTertiary, alpha), go) + 6;
                    } else {
                        float gap = first ? 0 : 10;
                        D2D1_RECT_F row{x0, yy + gap, x1, yy + gap + kCheck};
                        if (draw) {
                            DrawCheck(kOptionBase + static_cast<int>(i), row, o.button, o.checked, o.radio, now);
                        }
                        yy = row.bottom;
                        if (!o.text.empty()) {
                            TextOpt no = plain;
                            float nx = x0 + kCheck + 10;
                            yy += 4 + Txt(o.text, g_gfx.caption, nx, yy + 4, x1 - nx, 72, Rgb(kTextTertiary, alpha), no);
                        }
                    }
                    first = false;
                }
                y = yy;
                break;
            }
            case PageKind::Components: {
                // the install type (a real drop-down in our field), the
                // real list / tree in the recessed box, the description,
                // what it needs
                float top = y + kFieldGap;
                if (st.combo) {
                    boxRect = {x0, top, x1, top + kFieldH};
                    top = boxRect.bottom + 10;
                } else {
                    boxRect = {};
                }
                recessRect = {x0, top, x1, top + kLicH};
                y = recessRect.bottom;
                if (draw) {
                    FillRR(recessRect, kRadius, B(Rgb(kRecessBg), alpha));
                    bool focus = st.boxCtl && GetFocus() == st.boxCtl && CuesShown();
                    StrokeRR(recessRect, kRadius, focus ? B(AccentLight(), 0.7f * alpha) : B(White(kLineA), alpha));
                }
                TextOpt mo = plain;
                mo.lineHeight = 17;
                if (!st.body.empty()) {
                    float h = Txt(st.body, g_gfx.caption, x0, y + 8, width, 36, Rgb(kTextSecondary, alpha), mo);
                    y += 8 + h;
                }
                std::wstring need = ValueAfterColon(st.spaceRequired);
                if (!need.empty()) {
                    TextOpt no = plain;
                    no.wrap = false;
                    std::wstring line = st.english ? L"Needs " + need : st.spaceRequired;
                    Txt(line, g_gfx.caption, x0, y + 8, width, 18, Rgb(kTextTertiary, alpha), no);
                    y += 8 + 16;
                }
                if (st.browse && !st.editText.empty()) {
                    // MSI Custom Setup: where the features go, with its Browse
                    float top = y + 12;
                    FooterButton b{};
                    b.key = kBrowse;
                    b.label = ButtonLabel(Nsis::Text(st.browse), &b.mnemonic);
                    b.enabled = IsWindowEnabled(st.browse) != FALSE;
                    float bw = std::max(kBtnMinW, TextWidth(b.label, g_gfx.body) + 2 * kBtnPadX);
                    browseRect = {x1 - bw, top, x1, top + kFieldH};
                    b.rc = browseRect;
                    if (draw) {
                        DrawField(D2D1_RECT_F{x0, top, x1 - bw - 8, top + kFieldH}, false, st.editText, true);
                        DrawButton(b, now, kSecondary, true);
                    }
                    y = top + kFieldH;
                }
                break;
            }
            case PageKind::Choice: {
                float top = y + 16;
                for (size_t i = 0; i < st.choices.size(); i++) {
                    float h = DrawChoice(kChoiceBase + static_cast<int>(i), x0, x1, top, st.choices[i], draw, now);
                    top += h + 8;
                }
                y = top - 8;
                break;
            }
            case PageKind::Language: {
                // the real drop-down (drawn by the dialog code as our field)
                float top = y + kFieldGap;
                boxRect = {x0, top, x1, top + kFieldH};
                y = boxRect.bottom;
                break;
            }
            case PageKind::Password: {
                float top = y + kFieldGap;
                boxRect = {x0, top, x1, top + kFieldH};
                if (draw) {
                    DrawField(boxRect, st.edit && GetFocus() == st.edit, std::wstring(), false);
                }
                y = boxRect.bottom;
                break;
            }
            case PageKind::Directory:
            case PageKind::StartMenu: {
                float top = y + kFieldGap;
                RealButton browse{st.browse, true, st.browse && IsWindowEnabled(st.browse) != FALSE, false,
                                  Nsis::Text(st.browse)};
                FooterButton b{};
                b.key = kBrowse;
                b.label = ButtonLabel(browse.text, &b.mnemonic);
                if (st.english) {
                    size_t amp = browse.text.find(L'&');
                    wchar_t m = amp != std::wstring::npos && amp + 1 < browse.text.size() ? browse.text[amp + 1] : 0;
                    b.label = L"Browse…";
                    size_t at = m ? b.label.find(m) : std::wstring::npos;
                    b.mnemonic = at != std::wstring::npos ? static_cast<int>(at) : -1;
                }
                b.enabled = browse.enabled;
                float bw = std::max(kBtnMinW, TextWidth(b.label, g_gfx.body) + 2 * kBtnPadX);
                browseRect = {x1 - bw, top, x1, top + kFieldH};
                boxRect = {x0, top, x1 - bw - 8, top + kFieldH};
                b.rc = browseRect;
                if (draw) {
                    bool focus = st.edit && GetFocus() == st.edit;
                    DrawField(boxRect, focus, st.editText, false);
                    DrawButton(b, now, kSecondary, true);
                }
                y = top + kFieldH;
                if (kind == PageKind::StartMenu) {
                    if (st.check.hwnd) {  // "Don't create a Start Menu folder"
                        checkRect = {x0, y + kCheckGap, x1, y + kCheckGap + kCheck};
                        y = checkRect.bottom;
                        if (draw) {
                            DrawCheck(kKeyCheck, checkRect, st.check, st.checked, false, now);
                        }
                    }
                    break;
                }
                std::wstring need = ValueAfterColon(st.spaceRequired), avail = ValueAfterColon(st.spaceAvailable);
                std::wstring line;
                if (st.english && !need.empty()) {
                    line = L"Needs " + need;
                    if (!avail.empty()) {
                        std::wstring drive = DriveOf(st.editText);
                        line += L" · " + avail + L" free" + (drive.empty() ? L"" : L" on " + drive);
                    }
                } else {
                    line = st.spaceRequired + (st.spaceAvailable.empty() ? L"" : L"   " + st.spaceAvailable);
                }
                if (!line.empty()) {
                    TextOpt mo = plain;
                    mo.wrap = false;
                    Txt(line, g_gfx.caption, x0, y + 8, width, 18, Rgb(kTextTertiary, alpha), mo);
                    y += 8 + 16;
                }
                break;
            }
            case PageKind::UninstConfirm: {
                float top = y + kFieldGap;
                boxRect = {x0, top, x1, top + kFieldH};
                if (draw) {
                    DrawField(boxRect, false, st.editText, true);
                }
                y = boxRect.bottom;
                break;
            }
            case PageKind::InstFiles: {
                if (st.aborted) {
                    // .errcard: what NSIS said, and where to look
                    std::wstring title = st.status;
                    if (title.empty()) {
                        title = st.english ? L"Setup stopped" : st.headerTitle;
                    }
                    std::wstring text = st.english && st.detailsButton ? L"Show details to see what happened." : L"";
                    float top = y + kErrGap, innerW = width - 3 - 14 - 14;
                    TextOpt to = plain;
                    to.lineHeight = 18;
                    TextOpt tm = to;
                    tm.measure = true;
                    float titleH = Txt(title, g_gfx.captionBold, 0, 0, innerW, 54, Rgb(0), tm);
                    std::wstring path = ErrorPath();
                    float textH = text.empty() ? 0 : 18, pathH = path.empty() ? 0 : 18;
                    float cardH = 12 + titleH + (pathH ? 3 + pathH : 0) + (textH ? (pathH ? 0 : 3) + textH : 0) + 12;
                    D2D1_RECT_F card{x0, top, x1, top + cardH};
                    if (draw) {
                        FillRR(card, 6, B(Rgb(kDanger), 0.07f * alpha));
                        rt->PushAxisAlignedClip(D2D1_RECT_F{x0, top, x0 + 3, top + cardH}, D2D1_ANTIALIAS_MODE_ALIASED);
                        FillRR(card, 6, B(Rgb(kDanger), alpha));
                        rt->PopAxisAlignedClip();
                        float tx = x0 + 3 + 14, ty = top + 12;
                        Txt(title, g_gfx.captionBold, tx, ty, innerW, 54, Rgb(kTextPrimary, alpha), to);
                        ty += titleH + 3;
                        if (!path.empty()) {
                            TextOpt po = to;
                            po.wrap = false;
                            Txt(MiddleEllipsis(path, innerW, g_gfx.monoSmall), g_gfx.monoSmall, tx, ty, innerW, 18,
                                Rgb(kTextSecondary, alpha), po);
                            ty += pathH;
                        }
                        if (!text.empty()) {
                            Txt(text, g_gfx.caption, tx, ty, innerW, 18, Rgb(kTextSecondary, alpha), to);
                        }
                    }
                    y = card.bottom;
                    break;
                }
                if (!st.done) {
                    // .file: tile + "Extracting files…" + the path
                    float top = y + kFileGap;
                    if (draw) {
                        D2D1_RECT_F tile{x0, top + 1, x0 + kFileTile, top + 1 + kFileTile};
                        FillRR(tile, 8, B(AccentLight(), 0.12f * alpha));
                        float ox = x0 + 8, oy = top + 1 + 8;  // the 16px document glyph
                        ID2D1SolidColorBrush* ink = B(AccentLight(), alpha);
                        ID2D1PathGeometry* path = nullptr;
                        if (SUCCEEDED(g_gfx.d2d->CreatePathGeometry(&path))) {
                            ID2D1GeometrySink* sink = nullptr;
                            if (SUCCEEDED(path->Open(&sink))) {
                                sink->BeginFigure({ox + 4, oy + 1.5f}, D2D1_FIGURE_BEGIN_HOLLOW);
                                D2D1_POINT_2F doc[] = {{ox + 9.5f, oy + 1.5f}, {ox + 13, oy + 5}, {ox + 13, oy + 14.5f},
                                                       {ox + 4, oy + 14.5f}};
                                sink->AddLines(doc, 4);
                                sink->EndFigure(D2D1_FIGURE_END_CLOSED);
                                sink->BeginFigure({ox + 9.5f, oy + 1.5f}, D2D1_FIGURE_BEGIN_HOLLOW);
                                D2D1_POINT_2F fold[] = {{ox + 9.5f, oy + 5}, {ox + 13, oy + 5}};
                                sink->AddLines(fold, 2);
                                sink->EndFigure(D2D1_FIGURE_END_OPEN);
                                sink->Close();
                                sink->Release();
                                ID2D1StrokeStyle* joinRound = nullptr;
                                D2D1_STROKE_STYLE_PROPERTIES sp{D2D1_CAP_STYLE_FLAT, D2D1_CAP_STYLE_FLAT,
                                                                D2D1_CAP_STYLE_FLAT, D2D1_LINE_JOIN_ROUND, 10,
                                                                D2D1_DASH_STYLE_SOLID, 0};
                                g_gfx.d2d->CreateStrokeStyle(&sp, nullptr, 0, &joinRound);
                                rt->DrawGeometry(path, ink, 1.5f, joinRound);
                                SafeRelease(joinRound);
                            }
                            path->Release();
                        }
                        rt->DrawLine({ox + 6.5f, oy + 9}, {ox + 10.5f, oy + 9}, ink, 1.5f);
                        rt->DrawLine({ox + 6.5f, oy + 11.5f}, {ox + 10.5f, oy + 11.5f}, ink, 1.5f);
                        TextOpt lo = plain;
                        lo.wrap = false;
                        float tx = x0 + kFileTile + 12;
                        Txt(statusLabel, g_gfx.bodyMedium, tx, top, x1 - tx, 18, Rgb(kTextPrimary, alpha), lo);
                        DrawFileLine(tx, top + 19, x1 - tx, now, g_gfx.mono, kTextSecondary);
                    }
                    y = top + 34;
                }
                float row = y + kProgGap;
                if (draw) {
                    DrawProgress(x0, row, width, now, true);
                }
                y = row + 17;
                std::wstring left = StatsLeft(), right = StatsRight();
                if (draw) {
                    TextOpt to = plain;
                    to.wrap = false;
                    Txt(left, g_gfx.small, x0, y + kStatsGap, width, 18, Rgb(kTextTertiary, alpha), to);
                    to.align = DWRITE_TEXT_ALIGNMENT_TRAILING;
                    Txt(right, g_gfx.small, x0, y + kStatsGap, width, 18, Rgb(kTextTertiary, alpha), to);
                }
                y += kStatsGap + 15;
                break;
            }
            default:
                break;
        }
        return y;
    }

    void RenderNormal(float w, float h, ULONGLONG now) {
        float body = bodyAnim.Value(now);
        float footerTop = h - FooterH();
        // icon column: the icon centred, the glow behind it, the divider;
        // or the installer's own side picture (Round 5) with the icon on it
        // (none when the picture already shows the app's logo), no divider
        SyncArt();
        bool art = artBitmap && !Compact();
        if (art) {
            DrawArt(body);
            if (!artHasLogo) {
                DrawShade(kLeftW / 2, body / 2, kGlowD / 2 * 0.78f);
            }
        }
        DrawIcon(kLeftW / 2, body / 2, kIconSize, now, true, !art, !(art && artHasLogo));
        if (!art) {
            rt->FillRectangle(D2D1_RECT_F{kLeftW, kDividerInset, kLeftW + 1, body - kDividerInset}, B(White(kLineA)));
        }

        // the page, with the transition (fade + 8px slide; fade only where
        // real controls sit in the layout)
        alpha = pageIn.Value(now);
        slideNow = slidePage ? (1 - alpha) * 8 : 0;
        D2D1_MATRIX_3X2_F shift = Mat(1, 0, 0, 1, 0, slideNow);
        rt->SetTransform(&shift);
        Compose(true, w, body, now);
        D2D1_MATRIX_3X2_F identity = Mat(1, 0, 0, 1, 0, 0);
        rt->SetTransform(&identity);
        alpha = 1;
        slideNow = 0;

        // details: revealed from under the body as the window grows
        float d = detailsAnim.Value(now);
        if (kind == PageKind::InstFiles && d > 0.01f) {
            panelRect = {kDetailsMarginX, body + kDetailsTop, w - kDetailsMarginX, body + kDetailsTop + kDetailsH};
            rt->PushAxisAlignedClip(D2D1_RECT_F{0, body, w, footerTop}, D2D1_ANTIALIAS_MODE_ALIASED);
            DrawDetails(panelRect, now);
            rt->PopAxisAlignedClip();
        }
        if (!NoFooter()) {
            DrawFooter(w, h, now);
        }
    }

    // The simple progress window of one-click installers (400 wide).
    void RenderSimple(float w, float h, ULONGLONG now) {
        (void)h;
        DrawIcon(20 + kSimpleIcon / 2, 22 + kSimpleIcon / 2, kSimpleIcon, now, false, false);
        float x0 = 20 + kSimpleIcon + 14, width = w - 20 - x0;
        std::wstring title;
        if (splashBox) {
            title = App().empty() ? std::wstring(L"Preparing setup…") : L"Preparing " + App() + L" setup…";
        } else if (st.english) {
            title = st.aborted ? (uninstaller ? L"Uninstall failed" : L"Installation failed")
                    : st.done  ? (uninstaller ? L"Uninstall complete" : L"Installation complete")
                               : (uninstaller ? L"Uninstalling, please wait…" : L"Installing, please wait…");
        } else {
            title = !st.headerTitle.empty() ? st.headerTitle : App();
        }
        alpha = 1;
        TextOpt o;
        o.wrap = false;
        float top = 22 + (kSimpleIcon - 34) / 2;
        Txt(title, g_gfx.bodyMedium, x0, top, width, 18, Rgb(kTextPrimary), o);
        if (st.done || st.aborted || splashBox) {
            std::wstring line = splashBox ? st.status : st.aborted ? st.status : DurationText();
            Txt(line, g_gfx.small, x0, top + 19, width, 18, Rgb(kTextSecondary), o);
        } else {
            DrawFileLine(x0, top + 20, width, now, g_gfx.monoSmall, kTextSecondary);
        }
        DrawProgress(20, 22 + kSimpleIcon + 10 + 12, w - 40, now, true);
    }

    void Render() {
        if (!shown || failed) {
            return;
        }
        if (!EnsureTarget()) {
            Fail(L"render target");
            return;
        }
        ULONGLONG now = GetTickCount64();
        rt->BeginDraw();
        D2D1_MATRIX_3X2_F identity = Mat(1, 0, 0, 1, 0, 0);
        rt->SetTransform(&identity);
        D2D1_COLOR_F bg = Rgb(kBg);
        rt->Clear(&bg);
        targets.clear();
        D2D1_SIZE_F size = rt->GetSize();
        if (simple) {
            RenderSimple(size.width, size.height, now);
        } else {
            RenderNormal(size.width, size.height, now);
        }
        HRESULT hr = rt->EndDraw();
        if (hr == static_cast<HRESULT>(D2DERR_RECREATE_TARGET)) {
            DiscardTarget();
            InvalidateRect(wnd, nullptr, FALSE);
        } else if (SUCCEEDED(hr) && !presented) {
            presented = true;
            Cloak(false);
        } else if (FAILED(hr)) {
            Fail(L"EndDraw");  // never left cloaked or blank
            return;
        }
        if (Animating(now)) {
            StartAnimTimer();
        }
    }

    // -- input --------------------------------------------------------------------
    int HitTest(LPARAM lParam) const {
        float x = Dip(static_cast<short>(LOWORD(lParam))), y = Dip(static_cast<short>(HIWORD(lParam)));
        for (auto it = targets.rbegin(); it != targets.rend(); ++it) {
            const D2D1_RECT_F& r = it->first;
            if (x >= r.left && x < r.right && y >= r.top && y < r.bottom) {
                return it->second;
            }
        }
        return kNoKey;
    }

    void SetHot(int key) {
        if (key == hot) {
            return;
        }
        ULONGLONG now = GetTickCount64();
        if (hot) {
            AnimFor(hover, hot).Go(0, kHoverMs, now, kLinear);
        }
        hot = key;
        if (hot) {
            AnimFor(hover, hot).Go(1, kHoverMs, now, kLinear);
        }
        InvalidateRect(wnd, nullptr, FALSE);
        StartAnimTimer();
    }

    void SetPressed(int key, bool on) {
        ULONGLONG now = GetTickCount64();
        if (on) {
            AnimFor(press, key).Set(1);  // at once, like Windows' press feedback here
        } else {
            AnimFor(press, key).Go(0, kReleaseMs, now, kLinear);
        }
        InvalidateRect(wnd, nullptr, FALSE);
        StartAnimTimer();
    }

    void Activate(int key) {
        if (taskBox) {
            // a command link / Cancel of the task dialog: its own click message
            if (int id = TaskButtonFor(main, key, kChoiceBase, kCancel)) {
                PostMessageW(main, TDM_CLICK_BUTTON, id, 0);
            }
            return;
        }
        if (key == kDetails) {
            detailsOpen = !detailsOpen;
            ULONGLONG now = GetTickCount64();
            detailsAnim.Go(detailsOpen ? 1 : 0, kSlow, now);
            float target = MeasureBody();
            if (std::fabs(target - bodyAnim.to) > 0.5f) {
                bodyAnim.Go(target, kSlow, now);
            }
            StartAnimTimer();
            InvalidateRect(wnd, nullptr, FALSE);
            return;
        }
        // Only what the installer itself offers right now.
        HWND real = RealFor(key);
        if (!real || !IsWindowEnabled(real) || !Nsis::Visible(real) || !Nsis::Visible(GetParent(real))) {
            return;
        }
        // Exactly what a mouse click on the real control produces, without
        // depending on the cursor being over it (it sits elsewhere, under
        // the overlay: BM_CLICK on a hidden check box was cancelled as a
        // press dragged off the control).
        HWND parent = GetParent(real);
        LONG_PTR type = GetWindowLongPtrW(real, GWL_STYLE) & BS_TYPEMASK;
        bool box = type == BS_CHECKBOX || type == BS_AUTOCHECKBOX || type == BS_3STATE || type == BS_AUTO3STATE ||
                   type == BS_RADIOBUTTON || type == BS_AUTORADIOBUTTON;
        if (box) {
            // a click focuses a check box (Space then works on it)
            if (IsClass(main, L"#32770")) {
                SendMessageW(main, WM_NEXTDLGCTL, reinterpret_cast<WPARAM>(real), TRUE);
            } else {
                SetFocus(real);  // a VCL form (Inno Setup)
            }
            if (type == BS_AUTOCHECKBOX) {
                bool on = SendMessageW(real, BM_GETCHECK, 0, 0) == BST_CHECKED;
                SendMessageW(real, BM_SETCHECK, on ? BST_UNCHECKED : BST_CHECKED, 0);
            } else if (type == BS_AUTO3STATE) {
                LRESULT state = SendMessageW(real, BM_GETCHECK, 0, 0);
                SendMessageW(real, BM_SETCHECK, state == BST_UNCHECKED ? BST_CHECKED
                                                : state == BST_CHECKED ? BST_INDETERMINATE
                                                                       : BST_UNCHECKED,
                             0);
            } else if (type == BS_AUTORADIOBUTTON) {
                // checked, the others of its group not
                HWND first = real;
                for (HWND h = GetNextDlgGroupItem(parent, real, TRUE); h && h != real;
                     h = GetNextDlgGroupItem(parent, h, TRUE)) {
                    if ((GetWindowLongPtrW(h, GWL_STYLE) & BS_TYPEMASK) == BS_AUTORADIOBUTTON) {
                        SendMessageW(h, BM_SETCHECK, BST_UNCHECKED, 0);
                    }
                    if (h == first) {
                        break;
                    }
                }
                SendMessageW(real, BM_SETCHECK, BST_CHECKED, 0);
            }
        }
        if (IsClass(real, WC_LINK)) {
            // a SysLink (Burn's "log file" link): its first link's click,
            // the notification its parent opens the log on
            NMLINK link{};
            link.hdr.hwndFrom = real;
            link.hdr.idFrom = static_cast<UINT_PTR>(GetDlgCtrlID(real));
            link.hdr.code = NM_CLICK;
            SendMessageW(parent, WM_NOTIFY, link.hdr.idFrom, reinterpret_cast<LPARAM>(&link));
            return;
        }
        // posted: a dialog the click opens never runs under our frame
        PostMessageW(parent, WM_COMMAND, MAKEWPARAM(GetDlgCtrlID(real), BN_CLICKED), reinterpret_cast<LPARAM>(real));
        QueueRefresh();
    }

    LRESULT OnMouse(UINT msg, LPARAM lParam) {
        switch (msg) {
            case WM_MOUSEMOVE: {
                if (!tracking) {
                    TRACKMOUSEEVENT tme{sizeof(tme), TME_LEAVE, wnd, 0};
                    tracking = TrackMouseEvent(&tme) != FALSE;
                }
                int key = HitTest(lParam);
                SetHot(key);
                if (pressedKey) {
                    SetPressed(pressedKey, key == pressedKey);
                }
                break;
            }
            case WM_MOUSELEAVE:
                tracking = false;
                if (!pressedKey) {
                    SetHot(kNoKey);
                }
                break;
            case WM_LBUTTONDOWN:
            case WM_LBUTTONDBLCLK: {
                int key = HitTest(lParam);
                if (key) {
                    pressedKey = key;
                    SetCapture(wnd);
                    SetPressed(key, true);
                }
                break;
            }
            case WM_LBUTTONUP: {
                int key = HitTest(lParam);
                int was = pressedKey;
                pressedKey = kNoKey;
                if (GetCapture() == wnd) {
                    ReleaseCapture();
                }
                if (was) {
                    SetPressed(was, false);
                    if (key == was) {
                        Activate(was);
                    }
                }
                SetHot(key);
                break;
            }
            case WM_CAPTURECHANGED:
                if (pressedKey) {
                    SetPressed(pressedKey, false);
                    pressedKey = kNoKey;
                }
                break;
        }
        return 0;
    }

    void OnTimer(UINT_PTR id) {
        ULONGLONG now = GetTickCount64();
        switch (id) {
            case kTimerRefresh:
                Refresh();
                break;
            case kTimerUncloak:
                Cloak(false);
                break;
            case kTimerThaw:
                Thaw();
                break;
            case kTimerRepaintReal:
                // the real controls placed in our layout, once more after a page
                // change: an installer may fill them after we placed them
                // (real Notepad++: its install-type drop-down stayed empty)
                // three times (250 / 750 / 1500 ms): MSI's Custom Setup tree
                // got its rows one by one over a second or two (real 7-Zip)
                KillTimer(wnd, kTimerRepaintReal);
                if (++repaintRealCount < 3) {
                    SetTimer(wnd, kTimerRepaintReal, repaintRealCount == 1 ? 500 : 750, nullptr);
                }
                for (const Moved& m : moved) {
                    if (IsWindow(m.hwnd) && Nsis::Visible(m.hwnd)) {
                        RedrawWindow(m.hwnd, nullptr, nullptr,
                                     RDW_INVALIDATE | RDW_ERASE | RDW_FRAME | RDW_ALLCHILDREN | RDW_UPDATENOW);
                    }
                }
                break;
            case kTimerFile:
                KillTimer(wnd, kTimerFile);
                if (!filePending.empty()) {
                    filePrev = fileShown;
                    fileShown = filePending;
                    filePending.clear();
                    fileAt = now;
                    fileFade.Set(0);
                    fileFade.Go(1, kFileFade, now);
                    StartAnimTimer();
                }
                break;
            case kTimerAnim:
                if (detailsAnim.Active(now) || bodyAnim.Active(now)) {
                    ApplyWindowSize();
                }
                if (Animating(now)) {
                    if (WantedInterval() != animInterval) {
                        StartAnimTimer();
                    }
                    InvalidateRect(wnd, nullptr, FALSE);
                } else {
                    KillTimer(wnd, kTimerAnim);
                    animTimer = false;
                    ApplyWindowSize();
                    InvalidateRect(wnd, nullptr, FALSE);
                }
                break;
        }
    }

    // Anything unexpected: this window goes back to the installer's own look
    // (with the dark fallback styling), for good.
    void Fail(const wchar_t* why) {
        Wh_Log(L"Installer redesign: falling back (%s)", why);
        failed = true;
        Thaw();
        Hide();
        Cloak(false);
    }

    bool Create(bool cloak) {
        dpi = GetDpiForWindow(main);
        if (!dpi) {
            dpi = 96;
        }
        icon = LoadAppIcon();
        meta = g_adapter && g_adapter->read == Msi::Read ? Msi::g_meta : VersionMeta();
        if (meta.empty()) {
            // Inno's caption "Setup - Nova version 2.4.1" / "Setup - CPUID CPU-Z 3.01"
            std::wstring version = Inno::VersionFromTitle(Nsis::Text(main));
            if (!version.empty()) {
                meta = L"Version " + version;
            }
        }
        RECT client;
        GetClientRect(main, &client);
        wnd = CreateWindowExW(WS_EX_NOPARENTNOTIFY, kInstOverlayClass, L"", WS_CHILD | WS_CLIPSIBLINGS, 0, 0,
                              client.right, client.bottom, main, nullptr, ModuleInstance(), this);
        if (!wnd) {
            return false;
        }
        if (cloak) {
            Cloak(true);
            SetTimer(wnd, kTimerUncloak, 1500, nullptr);
        }
        hooks[0] = SetWinEventHook(EVENT_OBJECT_CREATE, EVENT_OBJECT_STATECHANGE, nullptr, OnWinEvent,
                                   GetCurrentProcessId(), GetCurrentThreadId(), WINEVENT_OUTOFCONTEXT);
        hooks[1] = SetWinEventHook(EVENT_OBJECT_NAMECHANGE, EVENT_OBJECT_VALUECHANGE, nullptr, OnWinEvent,
                                   GetCurrentProcessId(), GetCurrentThreadId(), WINEVENT_OUTOFCONTEXT);
        ApplyCaption(g_isDark.load() && g_active.load());
        // the render target now, while the window is still hidden (its
        // creation is the slow part of the first frame)
        EnsureTarget();
        // and the page read + laid out now, also while hidden: when it is
        // shown, only drawing is left
        Refresh();
        return true;
    }

    void Destroy() {
        CloseSafety();
        for (HWINEVENTHOOK& hook : hooks) {
            if (hook) {
                UnhookWinEvent(hook);
                hook = nullptr;
            }
        }
        if (wnd) {
            KillTimer(wnd, kTimerAnim);
            KillTimer(wnd, kTimerRefresh);
            KillTimer(wnd, kTimerUncloak);
            KillTimer(wnd, kTimerFile);
        }
        Thaw();
        RestoreTree();
        bool wasShown = shown;
        Hide();
        if (!wasShown) {
            RestoreControls();
        }
        Cloak(false);
        ApplyCaption(false);
        DiscardTarget();
        if (wnd) {
            SetWindowLongPtrW(wnd, GWLP_USERDATA, 0);
            DestroyWindow(wnd);
            wnd = nullptr;
        }
        if (editFont) {
            DeleteObject(editFont);
            editFont = nullptr;
        }
    }
};

Overlay* FromMain(HWND main) {
    return main ? static_cast<Overlay*>(GetPropW(main, kPropPtr)) : nullptr;
}

LRESULT CALLBACK OverlayProc(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam) {
    if (msg == WM_NCCREATE) {
        auto* cs = reinterpret_cast<CREATESTRUCTW*>(lParam);
        SetWindowLongPtrW(hwnd, GWLP_USERDATA, reinterpret_cast<LONG_PTR>(cs->lpCreateParams));
        return DefWindowProcW(hwnd, msg, wParam, lParam);
    }
    auto* ov = reinterpret_cast<Overlay*>(GetWindowLongPtrW(hwnd, GWLP_USERDATA));
    if (!ov) {
        return DefWindowProcW(hwnd, msg, wParam, lParam);
    }
    switch (msg) {
        case WM_PAINT: {
            PAINTSTRUCT ps;
            BeginPaint(hwnd, &ps);
            EndPaint(hwnd, &ps);
            ov->Render();
            return 0;
        }
        case WM_ERASEBKGND:
            return 1;
        case WM_TIMER:
            ov->OnTimer(wParam);
            return 0;
        case WM_MOUSEMOVE:
        case WM_MOUSELEAVE:
        case WM_LBUTTONDOWN:
        case WM_LBUTTONDBLCLK:
        case WM_LBUTTONUP:
        case WM_CAPTURECHANGED:
            return ov->OnMouse(msg, lParam);
        case WM_SETCURSOR:
            SetCursor(LoadCursorW(nullptr, ov->hot == kDetails ? IDC_HAND : IDC_ARROW));
            return TRUE;
        case WM_MOUSEACTIVATE:
            // The installer's window becomes active like on any click (the
            // overlay itself never takes the keyboard focus: it stays on the
            // real controls, which need an active window for BM_CLICK).
            return MA_ACTIVATE;
        case WM_UPDATEUISTATE:
            InvalidateRect(hwnd, nullptr, FALSE);
            break;
        case WM_GETOBJECT:
            return 0;
    }
    return DefWindowProcW(hwnd, msg, wParam, lParam);
}

// Any change in the installer's window (text, progress, enabled state, a new
// page, focus) only queues a re-read; the overlay reads everything at once.
void CALLBACK OnWinEvent(HWINEVENTHOOK hook, DWORD event, HWND hwnd, LONG idObject, LONG idChild, DWORD thread,
                         DWORD time) {
    (void)event;
    (void)idObject;
    (void)idChild;
    (void)thread;
    (void)time;
    if (!hwnd) {
        return;
    }
    std::lock_guard<std::mutex> guard(g_overlaysLock);
    for (Overlay* ov : g_overlays) {
        if ((ov->hooks[0] == hook || ov->hooks[1] == hook) && hwnd != ov->wnd &&
            (hwnd == ov->main || IsChild(ov->main, hwnd))) {
            ov->QueueRefresh();
        }
    }
}

bool RegisterOverlayClass() {
    WNDCLASSEXW wc{};
    wc.cbSize = sizeof(wc);
    wc.lpfnWndProc = OverlayProc;
    wc.hInstance = ModuleInstance();
    wc.hCursor = LoadCursorW(nullptr, IDC_ARROW);
    wc.lpszClassName = kInstOverlayClass;
    wc.style = CS_DBLCLKS;
    return RegisterClassExW(&wc) || GetLastError() == ERROR_CLASS_ALREADY_EXISTS;
}

void Detach(HWND main);

LRESULT CALLBACK MainSubclassProc(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam, DWORD_PTR) {
    if (msg == g_msgAttach && g_msgAttach) {
        void Attach(HWND main, bool atInit);
        // The window may have been created while no copy of the mod was
        // loaded (Windhawk loads it twice as an NSIS installer starts).
        if (g_active.load() && g_isDark.load() && !GetPropW(hwnd, kPropDark)) {
            ApplyToDialogTree(hwnd, true);
        }
        Attach(hwnd, false);
        RemovePropW(hwnd, L"WhInst.Posted");
        return kHandled;
    }
    if (msg == g_msgDetach && g_msgDetach) {
        Detach(hwnd);
        return kHandled;
    }
    if (msg == WM_COMMAND && g_adapter && g_adapter->read == Burn::Read) {
        Burn::OnCommand(LOWORD(wParam));  // Repair / Uninstall picked (Burn's progress has no own words)
    }
    Overlay* ov = FromMain(hwnd);
    if (ov && msg == g_msgSafety && g_msgSafety) {
        // the watchdog uncloaked the window: what it shows must be painted
        ov->Thaw();
        RedrawWindow(hwnd, nullptr, nullptr, RDW_INVALIDATE | RDW_ERASE | RDW_FRAME | RDW_ALLCHILDREN);
        return 0;
    }
    if (ov) {
        switch (msg) {
            case WM_COMMAND:
                // Inno Setup changes its page inside the Next / Back click
                // (mouse, keyboard or ours), then often works on before it
                // pumps messages: the old page's real field went blank behind
                // our layout for ~350 ms (real CPU-Z installer, real-world
                // run). Hold painting during the click; the new page is read
                // and shown when the click returns (or at the first pump:
                // the Freeze timer, e.g. while it installs).
                if (HIWORD(wParam) == BN_CLICKED && lParam && ov->shown && g_adapter &&
                    g_adapter->read == Inno::Read &&
                    (reinterpret_cast<HWND>(lParam) == ov->st.next.hwnd ||
                     reinterpret_cast<HWND>(lParam) == ov->st.back.hwnd)) {
                    ov->Freeze();
                    LRESULT result = DefSubclassProc(hwnd, msg, wParam, lParam);
                    if (FromMain(hwnd) == ov && ov->frozen) {
                        ov->Refresh();
                        ov->Thaw();
                    }
                    return result;
                }
                break;
            case WM_GETMINMAXINFO: {
                // A VCL form can carry its own minimum size (the real LocalSend
                // wizard: 399 px tall): our shorter design was refused, the
                // window stayed taller with a black band and its footer below
                // the screen (real-world run). While the redesign shows, the
                // design's size is allowed.
                LRESULT result = DefSubclassProc(hwnd, msg, wParam, lParam);
                if (ov->shown && lParam) {
                    auto* mm = reinterpret_cast<MINMAXINFO*>(lParam);
                    SIZE want = ov->DesignWindowPx();
                    mm->ptMinTrackSize.x = std::min<LONG>(mm->ptMinTrackSize.x, want.cx);
                    mm->ptMinTrackSize.y = std::min<LONG>(mm->ptMinTrackSize.y, want.cy);
                }
                return result;
            }
            case WM_ENTERSIZEMOVE:
                ov->userMoving = true;
                break;
            case WM_EXITSIZEMOVE:
                ov->userMoving = false;
                break;
            case WM_WINDOWPOSCHANGING: {
                // Round 5: the installer sizes its own window (electron-
                // builder hides it, sets its native 387 x 156 and centres it):
                // while the redesign shows, that size becomes ours at once
                // (around the centre it asked for) instead of flashing for
                // a frame or three before our next refresh puts it back
                auto* wp = reinterpret_cast<WINDOWPOS*>(lParam);
                bool ours = !ov->shown || ov->sizing || !wp || (wp->flags & 0x8000 /* SWP_STATECHANGED */) ||
                            IsIconic(hwnd) || IsZoomed(hwnd);
                if (!ours && (wp->flags & SWP_NOSIZE) && !(wp->flags & SWP_NOMOVE) && ov->askedW > 0) {
                    // a move of its own made for the size it asked for
                    // (separate calls: size, then centre): the same centre
                    SIZE want = ov->DesignWindowPx();
                    wp->x += (ov->askedW - want.cx) / 2;
                    wp->y += (ov->askedH - want.cy) / 2;
                    Overlay::ClampToWorkArea(wp->x, wp->y, want.cx, want.cy);
                } else if (!ours && !(wp->flags & SWP_NOSIZE)) {
                    SIZE want = ov->DesignWindowPx();
                    if (wp->cx != want.cx || wp->cy != want.cy) {
                        ov->askedW = wp->cx;
                        ov->askedH = wp->cy;
                        RECT now{};
                        GetWindowRect(hwnd, &now);
                        int cx = (wp->flags & SWP_NOMOVE) ? (now.left + now.right) / 2 : wp->x + wp->cx / 2;
                        int cy = (wp->flags & SWP_NOMOVE) ? (now.top + now.bottom) / 2 : wp->y + wp->cy / 2;
                        wp->x = cx - want.cx / 2;
                        wp->y = cy - want.cy / 2;
                        wp->cx = want.cx;
                        wp->cy = want.cy;
                        Overlay::ClampToWorkArea(wp->x, wp->y, want.cx, want.cy);
                        wp->flags &= ~SWP_NOMOVE;
                    }
                }
                if (!ours && !ov->userMoving && !(wp->flags & SWP_NOMOVE)) {
                    // any move of its own (also with our size already):
                    // the whole window stays on screen
                    RECT now{};
                    GetWindowRect(hwnd, &now);
                    int cx = (wp->flags & SWP_NOSIZE) ? now.right - now.left : wp->cx;
                    int cy = (wp->flags & SWP_NOSIZE) ? now.bottom - now.top : wp->cy;
                    Overlay::ClampToWorkArea(wp->x, wp->y, cx, cy);
                }
                if (ov->sizing && wp && !(wp->flags & SWP_NOSIZE)) {
                    // our own resize: a VCL form enforces its Constraints in
                    // its own WM_WINDOWPOSCHANGING (the real LocalSend wizard
                    // kept 399 px: black band, footer below the screen);
                    // the design's size and place win
                    WINDOWPOS want = *wp;
                    LRESULT result = DefSubclassProc(hwnd, msg, wParam, lParam);
                    wp->x = want.x;
                    wp->y = want.y;
                    wp->cx = want.cx;
                    wp->cy = want.cy;
                    return result;
                }
                break;
            }
            case WM_WINDOWPOSCHANGED: {
                LRESULT result = DefSubclassProc(hwnd, msg, wParam, lParam);
                auto* pos = reinterpret_cast<WINDOWPOS*>(lParam);
                if ((pos->flags & SWP_SHOWWINDOW) && ov->cloaked.load()) {
                    ov->FirstFrameNow();
                }
                return result;
            }
            case WM_SIZE: {
                LRESULT result = DefSubclassProc(hwnd, msg, wParam, lParam);
                ov->OnMainSize();
                return result;
            }
            case WM_SETTINGCHANGE:
            case WM_DWMCOLORIZATIONCOLORCHANGED:
            case WM_SYSCOLORCHANGE:
            case WM_THEMECHANGED: {
                LRESULT result = DefSubclassProc(hwnd, msg, wParam, lParam);
                ov->OnSettingChange();
                return result;
            }
            case WM_DPICHANGED:
                ov->QueueRefresh();
                break;
            case WM_SHOWWINDOW:
                // A VCL form (Inno) is made hidden and shown later: cloaked
                // again until the overlay's first frame on screen.
                if (wParam && !IsWindowVisible(hwnd) && !IsClass(hwnd, L"#32770") && ov->wnd) {
                    ov->Refresh();
                    if (ov->shown) {
                        ov->presented = false;
                        ov->Cloak(true);
                        SetTimer(ov->wnd, kTimerUncloak, 1500, nullptr);
                        RedrawWindow(ov->wnd, nullptr, nullptr, RDW_INVALIDATE);
                    }
                } else if (wParam && !IsWindowVisible(hwnd) && ov->wnd && ov->cloaked.load() && !ov->presented) {
                    // About to be shown (still hidden): read, lay out and DRAW
                    // the first frame now and uncloak before it becomes
                    // visible, so DWM plays Windows' own open animation on a
                    // finished window (cloaked at the show, it popped in
                    // without the fade: Round 4, Part 2). A page we don't
                    // take shows in the fallback look, painted like any
                    // window after its show.
                    ov->Refresh();
                    if (ov->shown && !ov->presented) {
                        RedrawWindow(ov->wnd, nullptr, nullptr, RDW_INVALIDATE | RDW_UPDATENOW);
                    }
                    if (!ov->shown) {
                        ov->Cloak(false);
                    }
                }
                break;
            case WM_PARENTNOTIFY:
                // NSIS made its next page: a new child goes on top of the
                // z-order and would paint the installer's own page over ours
                // for a frame. Keep the overlay on top and the page clipped.
                if (LOWORD(wParam) == WM_CREATE && ov->shown) {
                    ov->OnChildCreated(reinterpret_cast<HWND>(lParam));
                } else if ((LOWORD(wParam) == WM_CREATE || LOWORD(wParam) == WM_DESTROY) &&
                           IsClass(reinterpret_cast<HWND>(lParam), L"#32770")) {
                    // From a fallback page to the next page: nothing is painted
                    // until the overlay knows whether it takes the new page
                    // (the installer's own page would show for a few frames).
                    ov->Freeze();
                }
                // a page goes: its tree gets NSIS's own check pictures back first
                if (LOWORD(wParam) == WM_DESTROY && ov->tree && GetParent(ov->tree) == reinterpret_cast<HWND>(lParam)) {
                    ov->RestoreTree();
                }
                break;
            case WM_CTLCOLORSTATIC: {
                // Fallback pages: the Modern UI header band (white in NSIS's
                // own colours) in the design's header colours.
                LRESULT result = DefSubclassProc(hwnd, msg, wParam, lParam);
                HWND control = reinterpret_cast<HWND>(lParam);
                int id = GetDlgCtrlID(control);
                if (!ov->shown && g_isDark.load() && g_active.load() && GetParent(control) == hwnd &&
                    (id == 1034 || id == 1037 || id == 1038 || id == 1039)) {
                    if (!g_headerBrush) {
                        g_headerBrush = CreateSolidBrush(RGB(0x20, 0x20, 0x20));
                    }
                    auto dc = reinterpret_cast<HDC>(wParam);
                    SetBkColor(dc, RGB(0x20, 0x20, 0x20));
                    SetTextColor(dc, id == 1038 ? RGB(0xA8, 0xA8, 0xA8) : RGB(0xF3, 0xF3, 0xF3));
                    return reinterpret_cast<LRESULT>(g_headerBrush);
                }
                return result;
            }
            case WM_DESTROY:
                Detach(hwnd);
                break;
        }
    }
    return DefSubclassProc(hwnd, msg, wParam, lParam);
}

// On the installer window's own thread.
void Attach(HWND main, bool atInit) {
    if (FromMain(main) || !g_adapter || !g_enabled.load()) {
        return;
    }
    if (!InitGfx() || !RegisterOverlayClass()) {
        Wh_Log(L"Installer redesign: Direct2D unavailable, fallback look only");
        return;
    }
    auto* ov = new Overlay();
    ov->main = main;
    ov->taskBox = IsTaskBox(main);
    ov->msgBox = !ov->taskBox && IsInstallerMessageBox(main);
    ov->langBox = !ov->msgBox && IsInstallerLanguageBox(main);
    ov->splashBox = !ov->msgBox && !ov->langBox && IsInstallerSplash(main);
    SetPropW(main, kPropInstFrame, reinterpret_cast<HANDLE>(1));
    SetPropW(main, kPropPtr, ov);
    {
        std::lock_guard<std::mutex> guard(g_overlaysLock);
        g_overlays.push_back(ov);
    }
    SetSubclass(main, MainSubclassProc, true);
    if (!ov->Create(atInit)) {
        Wh_Log(L"Installer redesign: overlay not created, fallback look");
        Detach(main);
        return;
    }
    Wh_Log(L"Installer redesign: attached to %p (%s)", main, g_adapter->name);
}

void Detach(HWND main) {
    Overlay* ov = FromMain(main);
    if (!ov) {
        return;
    }
    {
        std::lock_guard<std::mutex> guard(g_overlaysLock);
        std::erase(g_overlays, ov);
    }
    ov->Destroy();
    ForgetTaskBox(main);
    RemovePropW(main, kPropPtr);
    RemovePropW(main, kPropInstFrame);
    SetSubclass(main, MainSubclassProc, false);
    delete ov;
    // Back to the dialog code's own title bar (dark) and look.
    if (IsWindow(main) && g_active.load() && g_isDark.load()) {
        ApplyTitleBar(main, true);
        RedrawWindow(main, nullptr, nullptr, RDW_INVALIDATE | RDW_ERASE | RDW_ALLCHILDREN | RDW_FRAME);
    }
}

// From the dialog code (DefDlgProc hook), on the window's thread.
bool IsCandidate(HWND dialog) {
    return g_instProcess && g_enabled.load() && g_adapter && IsTopLevel(dialog) &&
           (g_adapter->isMainWindow(dialog) || IsInstallerMessageBox(dialog) || IsInstallerLanguageBox(dialog) ||
            IsInstallerSplash(dialog));
}

BOOL CALLBACK FindExisting(HWND hwnd, LPARAM param) {
    DWORD pid = 0;
    GetWindowThreadProcessId(hwnd, &pid);
    if (pid == GetCurrentProcessId() && g_adapter->isMainWindow(hwnd)) {
        reinterpret_cast<std::vector<HWND>*>(param)->push_back(hwnd);
    }
    return TRUE;
}

// Mod loaded (or reloaded) while an installer window is already open.
void AttachExisting() {
    if (!g_instProcess || !g_enabled.load() || !g_adapter) {
        return;
    }
    std::vector<HWND> windows;
    EnumWindows(FindExisting, reinterpret_cast<LPARAM>(&windows));
    Wh_Log(L"Installer redesign: %d installer window(s) open at load", static_cast<int>(windows.size()));
    for (HWND main : windows) {
        SetPropW(main, kPropInstFrame, reinterpret_cast<HANDLE>(1));
        SetSubclass(main, MainSubclassProc, true);
        DWORD_PTR result = 0;
        SendMessageTimeoutW(main, g_msgAttach, 0, 0, SMTO_ABORTIFHUNG | SMTO_BLOCK, 3000, &result);
    }
}

// Warm-up (Round 4, Part 1): the first Direct2D window target of a process
// took 160 ms here (seconds on a slow laptop) because the graphics driver and
// the fonts load then, while the window waited cloaked. A worker started as
// the mod loads in an installer does that work early: DirectWrite/Direct2D
// factories (InitGfx is thread-safe) and one Direct3D 11 device (loads the
// driver), kept until unload.
HANDLE g_warmThread = nullptr;
IUnknown* g_warmDevice = nullptr;
HMODULE g_warmD3d = nullptr;
DWORD WINAPI WarmUpProc(LPVOID) {
    if (InitGfx()) {
        // load the design's font files now (the first text layout did it)
        for (IDWriteTextFormat* format : {g_gfx.heading, g_gfx.body, g_gfx.bodyMedium, g_gfx.small, g_gfx.monoSmall}) {
            if (format) {
                MeasureWidthUncached(L"Uninstalling Nova 0123456789 …", format);
            }
        }
    }
    if (HMODULE d3d = g_warmD3d = LoadLibraryExW(L"d3d11.dll", nullptr, LOAD_LIBRARY_SEARCH_SYSTEM32)) {
        using Create_t = HRESULT(WINAPI*)(void*, int, HMODULE, UINT, const void*, UINT, UINT, IUnknown**, void*,
                                          void**);
        if (auto create = reinterpret_cast<Create_t>(GetProcAddress(d3d, "D3D11CreateDevice"))) {
            // D3D_DRIVER_TYPE_HARDWARE = 1, D3D11_CREATE_DEVICE_BGRA_SUPPORT = 0x20, D3D11_SDK_VERSION = 7
            create(nullptr, 1, nullptr, 0x20, nullptr, 0, 7, &g_warmDevice, nullptr, nullptr);
        }
    }
    return 0;
}
void StartWarmUp() {
    if (!g_warmThread) {
        g_warmThread = CreateThread(nullptr, 0, WarmUpProc, nullptr, 0, nullptr);
    }
}
void EndWarmUp() {
    if (g_warmThread) {
        WaitForSingleObject(g_warmThread, 10000);
        CloseHandle(g_warmThread);
        g_warmThread = nullptr;
    }
    if (g_warmDevice) {
        g_warmDevice->Release();
        g_warmDevice = nullptr;
    }
    if (g_warmD3d) {
        FreeLibrary(g_warmD3d);
        g_warmD3d = nullptr;
    }
}

// Unload: every overlay is taken down on its own thread. If a window's thread
// does not answer, the DLL is kept loaded for good (an overlay window would
// otherwise be left with a window procedure in freed memory).
void Shutdown() {
    EndWarmUp();
    std::vector<HWND> mains;
    {
        std::lock_guard<std::mutex> guard(g_overlaysLock);
        for (Overlay* ov : g_overlays) {
            mains.push_back(ov->main);
        }
    }
    bool stuck = false;
    for (HWND main : mains) {
        DWORD_PTR result = 0;
        if (!SendMessageTimeoutW(main, g_msgDetach, 0, 0, SMTO_ABORTIFHUNG | SMTO_BLOCK, 3000, &result) ||
            result != static_cast<DWORD_PTR>(kHandled)) {
            stuck = true;
        }
    }
    {
        std::lock_guard<std::mutex> guard(g_overlaysLock);
        stuck |= !g_overlays.empty();
    }
    if (stuck) {
        HMODULE self = nullptr;
        GetModuleHandleExW(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS, reinterpret_cast<LPCWSTR>(&Shutdown), &self);
        Wh_Log(L"Installer redesign: a window did not answer, keeping the DLL loaded");
        return;
    }
    UnregisterClassW(kInstOverlayClass, ModuleInstance());
    if (g_fieldBrush) {
        DeleteObject(g_fieldBrush);
        g_fieldBrush = nullptr;
    }
    if (g_headerBrush) {
        DeleteObject(g_headerBrush);
        g_headerBrush = nullptr;
    }
    if (g_recessBrush) {
        DeleteObject(g_recessBrush);
        g_recessBrush = nullptr;
    }
    ShutdownGfx();
}

// An Inno Setup check list (tasks, run list, components): while it paints,
// its colours and check boxes become the design's (FillRect / text / theme
// hooks ask InstListColor / InstListCheck). Colours are mapped by value,
// against the REAL system colours, so a light Windows (white list) and this
// PC's dark system colours end the same.
LRESULT CALLBACK ListSubclassProc(HWND list, UINT msg, WPARAM wParam, LPARAM lParam, DWORD_PTR) {
    HWND saved = t_instList;
    bool savedPlain = t_instListPlain;
    t_instList = list;
    t_instListPlain = GetPropW(list, L"WhInst.Plain") != nullptr;
    LRESULT result = DefSubclassProc(list, msg, wParam, lParam);
    t_instList = saved;
    t_instListPlain = savedPlain;
    return result;
}

void StyleCheckLists(HWND page) {
    for (HWND child = GetWindow(page, GW_CHILD); child; child = GetWindow(child, GW_HWNDNEXT)) {
        if (Inno::ClassIs(child, L"TNewCheckListBox") && !GetPropW(child, L"WhInst.List")) {
            SetPropW(child, L"WhInst.List", reinterpret_cast<HANDLE>(1));
            SetSubclass(child, ListSubclassProc, true);
            InvalidateRect(child, nullptr, TRUE);
        }
    }
}

COLORREF ToColorRef(D2D1_COLOR_F c) {
    auto v = [](float f) { return static_cast<BYTE>(std::clamp(f, 0.0f, 1.0f) * 255.0f + 0.5f); };
    return RGB(v(c.r), v(c.g), v(c.b));
}

}  // namespace Inst

bool InstListColor(COLORREF color, bool fill, COLORREF* out) {
    if (!g_isDark.load()) {
        return false;
    }
    auto lum = [](COLORREF c) {
        return (0.299 * GetRValue(c) + 0.587 * GetGValue(c) + 0.114 * GetBValue(c)) / 255.0;
    };
    if (fill) {
        if (color == (GetSysColor_Original(COLOR_HIGHLIGHT) & 0xFFFFFF)) {
            // .comp .row.sel: the accent at 10 % over the recess
            *out = Inst::ToColorRef(
                Inst::Mix(Inst::Rgb(t_instListPlain ? Inst::kBg : 0x141414), Inst::AccentLight(), 0.10f));
            return true;
        }
        if (color == (GetSysColor_Original(COLOR_WINDOW) & 0xFFFFFF) ||
            color == (GetSysColor_Original(COLOR_BTNFACE) & 0xFFFFFF) || lum(color) > 0.55) {
            *out = t_instListPlain ? RGB(0x1C, 0x1C, 0x1C) : Inst::kRecessGdi;  // --bg / --recess
            return true;
        }
        return false;
    }
    if (color == (GetSysColor_Original(COLOR_GRAYTEXT) & 0xFFFFFF)) {
        *out = RGB(0x7D, 0x7D, 0x7D);
        return true;
    }
    if (color == (GetSysColor_Original(COLOR_WINDOWTEXT) & 0xFFFFFF) ||
        color == (GetSysColor_Original(COLOR_HIGHLIGHTTEXT) & 0xFFFFFF) || lum(color) < 0.5) {
        *out = RGB(0xF3, 0xF3, 0xF3);
        return true;
    }
    return false;
}

// .cb: 18px box, radius 4, accent fill + on-accent check (stroke 2.6/18);
// off: 1.5px #6A6A6A outline; radios the same as circles. Drawn in the rect
// the list asked Windows' theme to draw in.
bool InstListCheck(HDC hdc, int part, int state, const RECT* rect) {
    if (!rect || !g_isDark.load()) {
        return false;
    }
    bool radio = part == BP_RADIOBUTTON;
    bool on = state >= 5 && state <= 8;
    bool mixed = !radio && state >= 9 && state <= 12;
    bool disabled = state % 4 == 0;
    float w = static_cast<float>(rect->right - rect->left), h = static_cast<float>(rect->bottom - rect->top);
    float size = std::min(w, h);
    float x = rect->left + (w - size) / 2, y = rect->top + (h - size) / 2;
    Gdiplus::Graphics g(hdc);
    g.SetSmoothingMode(Gdiplus::SmoothingModeAntiAlias);
    g.SetPixelOffsetMode(Gdiplus::PixelOffsetModeHalf);
    BYTE alpha = disabled ? 102 : 255;
    COLORREF accent = Inst::ToColorRef(Inst::AccentLight());
    COLORREF ink = Inst::ToColorRef(Inst::OnAccent());
    Gdiplus::Color fill(alpha, GetRValue(accent), GetGValue(accent), GetBValue(accent));
    Gdiplus::Color mark(alpha, GetRValue(ink), GetGValue(ink), GetBValue(ink));
    Gdiplus::Color edge(alpha, 0x6A, 0x6A, 0x6A);
    float r = radio ? size / 2 : size * 4 / 18;
    Gdiplus::GraphicsPath shape;
    if (radio) {
        shape.AddEllipse(x, y, size - 1, size - 1);
    } else {
        float d = 2 * r;
        shape.AddArc(x, y, d, d, 180, 90);
        shape.AddArc(x + size - 1 - d, y, d, d, 270, 90);
        shape.AddArc(x + size - 1 - d, y + size - 1 - d, d, d, 0, 90);
        shape.AddArc(x, y + size - 1 - d, d, d, 90, 90);
        shape.CloseFigure();
    }
    if (on || mixed) {
        Gdiplus::SolidBrush brush(fill);
        g.FillPath(&brush, &shape);
        if (radio) {
            Gdiplus::SolidBrush dot(mark);
            float dd = size * 0.38f;
            g.FillEllipse(&dot, x + (size - 1 - dd) / 2, y + (size - 1 - dd) / 2, dd, dd);
        } else {
            Gdiplus::Pen pen(mark, std::max(1.5f, size * 2.6f / 18));
            pen.SetStartCap(Gdiplus::LineCapRound);
            pen.SetEndCap(Gdiplus::LineCapRound);
            pen.SetLineJoin(Gdiplus::LineJoinRound);
            if (mixed) {
                g.DrawLine(&pen, x + size * 0.3f, y + size * 0.5f, x + size * 0.7f, y + size * 0.5f);
            } else {
                Gdiplus::PointF pts[] = {{x + size * 0.27f, y + size * 0.52f},
                                         {x + size * 0.43f, y + size * 0.68f},
                                         {x + size * 0.74f, y + size * 0.34f}};
                g.DrawLines(&pen, pts, 3);
            }
        }
    } else {
        Gdiplus::Pen pen(edge, std::max(1.0f, size * 1.5f / 18));
        g.DrawPath(&pen, &shape);
    }
    return true;
}

// Called by the dialog code when an installer process's dialog paints: the
// main window was created while no copy of the mod was loaded (Windhawk
// loads the mod twice as an NSIS installer starts). Attached right after.
void InstOnDialogPaint(HWND dialog) {
    if (Inst::FromMain(dialog) || GetPropW(dialog, L"WhInst.Posted") || !Inst::g_msgAttach ||
        !Inst::IsCandidate(dialog)) {
        return;
    }
    SetPropW(dialog, L"WhInst.Posted", reinterpret_cast<HANDLE>(1));
    SetPropW(dialog, kPropInstFrame, reinterpret_cast<HANDLE>(1));
    SetSubclass(dialog, Inst::MainSubclassProc, true);
    PostMessageW(dialog, Inst::g_msgAttach, 0, 0);
    Wh_Log(L"Installer redesign: late attach of %p (first paint)", dialog);
}

// Called for every new top-level window of an installer process: the VCL
// wizard form of Inno Setup is not a dialog (no WM_INITDIALOG). It is made
// hidden; the overlay is attached right away (cloaked until its first frame).
void InstOnFormCreated(HWND form) {
    if (!Inst::FromMain(form) && !IsClass(form, L"#32770") && Inst::IsCandidate(form)) {
        SetPropW(form, kPropInstFrame, reinterpret_cast<HANDLE>(1));
        Inst::Attach(form, true);
    }
}

// Called by the dialog code for every top-level dialog's WM_INITDIALOG.
// NSIS shows its first page (and a Modern UI welcome page runs its own
// message loop) INSIDE the main window's WM_INITDIALOG: the overlay is made
// before that, the window stays cloaked until its first frame.
void InstOnDialogInit(HWND dialog, bool beforeOriginal) {
    if (beforeOriginal && g_instProcess && Inst::g_enabled.load() && Inst::g_adapter && t_taskConfig &&
        IsTopLevel(dialog) && IsClass(dialog, L"#32770") && Inst::CaptureTaskDialog(dialog, t_taskConfig)) {
        // an installer's task dialog (real-world run): our box once its own
        // init has built it
        SetPropW(dialog, kPropInstFrame, reinterpret_cast<HANDLE>(1));
        SetPropW(dialog, L"WhInst.LateAttach", reinterpret_cast<HANDLE>(1));
        return;
    }
    if (beforeOriginal && Inst::IsCandidate(dialog)) {
        SetPropW(dialog, kPropInstFrame, reinterpret_cast<HANDLE>(1));
        if (Inst::IsInstallerMessageBox(dialog)) {
            // A message box picks the button it focuses by its place among
            // the dialog's children: with our overlay made first, the focus
            // went one button early (real-world run: "Uninstall CPU-Z?" had
            // the focus on Yes, its default No kept only the look, so Enter
            // meant Yes). Its own WM_INITDIALOG runs first; it is still hidden.
            SetPropW(dialog, L"WhInst.LateAttach", reinterpret_cast<HANDLE>(1));
            return;
        }
        Inst::Attach(dialog, true);
    } else if (!beforeOriginal && RemovePropW(dialog, L"WhInst.LateAttach")) {
        Inst::Attach(dialog, true);
    }
}

BOOL Wh_ModInit() {
    // The admin prompt: its own small code path, nothing else of the mod.
    Uac::g_process = Uac::IsConsentProcess();
    if (Uac::g_process) {
        return Uac::Init();
    }
    // Where the mod does anything at all. The mod is listed for every program
    // (for installers, whose file names are random); everywhere else it says
    // no right here and Windhawk unloads it again.
    bool windowsTool = IsFullStylingProcess();
    bool handAdded = false;
    if (!windowsTool) {
        bool everyProgram = false;  // only "*" on the user's list matched
        handAdded = IsInUsersOwnIncludeList(&everyProgram);
        if (handAdded && everyProgram && HasInstallerName() && Inst::IsUserInstallerProcess()) {
            // An installer stays an installer with "*" on the list: the
            // redesign setting decides (off = left completely alone).
            handAdded = false;
        }
        if (handAdded && IsNoDialogsProcess()) {
            return FALSE;
        }
        if (!handAdded) {
            Inst::g_enabled = Wh_GetIntSetting(L"installers.redesign") != 0;
            if (!Inst::g_enabled || !Inst::IsUserInstallerProcess()) {
                return FALSE;
            }
            // Every installer (the program matched the installer patterns of
            // @include) gets at least the fallback look: dark dialogs, message
            // boxes, Browse for Folder, Delphi forms and their controls. The
            // redesign itself needs an adapter that knows the framework.
            g_instProcess = true;
            g_instGeneric = !Inst::DetectProcess();
            Wh_Log(L"Installer (%s): redesign on",
                   g_instGeneric ? L"other: fallback look" : Inst::g_adapter->name);
        }
    } else if (Inst::Msi::IsMsiexec()) {
        // msiexec is a Windows tool (Mode A) AND an installer (Round 5): with
        // the setting on, its own windows get the redesign too (not the
        // Windows Installer service: session 0 / LocalSystem).
        Inst::g_enabled = Wh_GetIntSetting(L"installers.redesign") != 0;
        if (Inst::g_enabled && Inst::IsUserInstallerProcess(true) && Inst::DetectProcess()) {
            g_instProcess = true;
            Wh_Log(L"Installer (MSI): redesign on");
        }
    }
    Wh_Log(L"Init");
    if (g_keptLoaded || g_unloading) {
        // This file is still loaded from before (KeepLoadedWhileInUse), with
        // all its old state: this program gets the mod again once it restarts
        // (or with the next build, which is a new file).
        Wh_Log(L"Init: the previous copy of this file is still in use here, not starting");
        return FALSE;
    }

    g_refreshMsg = RegisterWindowMessageW(L"WhDarkLegacyDialogs.Refresh");
    g_dialogBrush = CreateSolidBrush(kDialogBg);
    g_controlBrush = CreateSolidBrush(kControlBg);
    if (!g_refreshMsg || !g_dialogBrush || !g_controlBrush) {
        Wh_Log(L"Failed to create message/brushes");
        return FALSE;
    }

    // The hand-added programs: dialogs only (scroll-bar-only is no longer
    // used; its code stays for a possible setting).
    g_dialogsOnly = !windowsTool && !g_instProcess;
    g_scrollOnly = false;
    if (g_instProcess) {
        Inst::g_msgAttach = RegisterWindowMessageW(L"WhInst.Attach");
        Inst::g_msgDetach = RegisterWindowMessageW(L"WhInst.Detach");
        Inst::g_msgSafety = RegisterWindowMessageW(L"WhInst.Safety");
    }
    UxDark::Load();
    if (!g_scrollOnly && !g_dialogsOnly) {
        InitDrawing();  // the others start it on first use (EnsureDrawing)
    }
    UpdateSelectionBrush();
    g_isExplorer = IsExplorerProcess();
    g_appWindows = !g_dialogsOnly && Wh_GetIntSetting(L"appWindows") != 0;
    g_controlPanel = Wh_GetIntSetting(L"controlPanel") != 0;
    g_customScrollbars = Wh_GetIntSetting(L"customScrollbars") != 0;
    if (g_dialogsOnly) {
        Wh_Log(L"Added by hand: Windows' dialogs only");
    }

    if (g_scrollOnly) {
        if (!InstallScrollbarHooksOnly()) {
            return FALSE;
        }
        g_isDark = ReadSystemDark();
        RefreshAccentColor();
        g_active = ComputeActive();
        if (g_active) {
            UxDark::EnableForProcess();  // dark menus (see Activate)
        }
        Wh_Log(L"Scroll bars only. Active=%d Dark=%d", g_active.load(), g_isDark.load());
        return TRUE;
    }
    if (!InstallHooks()) {
        return FALSE;
    }

    // Hooks only go live after Wh_ModInit returns, so existing dialogs are
    // handled in Wh_ModAfterInit.
    if (ComputeActive()) {
        g_isDark = ReadSystemDark();
        RefreshAccentColor();
        UxDark::EnableForProcess();
        g_active = true;
    }
    Wh_Log(L"Active=%d Dark=%d", g_active.load(), g_isDark.load());
    WatchShellObjects(true);
    return TRUE;
}

// Windows keeps one scroll bar theme handle per class and DPI for the whole
// process, opened long before the mod may have loaded. Opening the same
// classes again hands back those same handles: remember them.
void RememberExistingScrollThemes() {
    static constexpr const wchar_t* kClasses[] = {
        L"ScrollBar", L"Explorer::ScrollBar", L"DarkMode_Explorer::ScrollBar",
        L"DarkMode_DarkTheme::ScrollBar", L"DarkMode_ItemsView::ScrollBar",
        L"ItemsView::ScrollBar", L"CFD::ScrollBar", L"DarkMode_CFD::ScrollBar"};
    static constexpr UINT kDpis[] = {96, 120, 144, 168, 192, 216, 240, 288};
    for (const wchar_t* name : kClasses) {
        if (HTHEME theme = OpenThemeDataReal(nullptr, name)) {
            RememberScrollTheme(theme, name);
            CloseThemeData(theme);
        }
        for (UINT dpi : kDpis) {
            if (!OpenThemeDataForDpi_Original) {
                break;
            }
            if (HTHEME theme = OpenThemeDataForDpi_Original(nullptr, name, dpi)) {
                RememberScrollTheme(theme, name);
                CloseThemeData(theme);
            }
        }
    }
    if (OpenNcThemeData_Original) {
        if (HTHEME theme = OpenNcThemeData_Original(nullptr, L"ScrollBar")) {
            RememberScrollTheme(theme, L"ScrollBar");
            CloseThemeData(theme);
        }
    }
}

// Explorer's command bar handles from windows open before the mod loaded.
void RememberExistingCommandModuleThemes() {
    if (!g_isExplorer || g_scrollOnly) {
        return;
    }
    static constexpr UINT kDpis[] = {96, 120, 144, 168, 192, 216, 240, 288};
    for (const wchar_t* name : {L"CommandModule", L"Explorer::CommandModule",
                                L"DarkMode_Explorer::CommandModule"}) {
        if (HTHEME theme = OpenThemeDataReal(nullptr, name)) {
            RememberCommandModuleTheme(name, theme);
            CloseThemeData(theme);
        }
        for (UINT dpi : kDpis) {
            if (!OpenThemeDataForDpi_Original) {
                break;
            }
            if (HTHEME theme = OpenThemeDataForDpi_Original(nullptr, name, dpi)) {
                RememberCommandModuleTheme(name, theme);
                CloseThemeData(theme);
            }
        }
    }
}

// Task dialog theme handles opened before the mod loaded (see
// PaintClassicDialogPanel).
void RememberExistingTaskDialogThemes() {
    if (g_scrollOnly) {
        return;
    }
    for (const wchar_t* name : {L"TaskDialog", L"DarkMode_Explorer::TaskDialog"}) {
        if (HTHEME theme = OpenThemeDataReal(nullptr, name)) {
            RememberTaskDialogTheme(name, nullptr, theme);
            CloseThemeData(theme);
        }
        for (UINT dpi : {96u, 120u, 144u, 168u, 192u, 216u, 240u, 288u}) {
            if (!OpenThemeDataForDpi_Original) {
                break;
            }
            if (HTHEME theme = OpenThemeDataForDpi_Original(nullptr, name, dpi)) {
                RememberTaskDialogTheme(name, nullptr, theme);
                CloseThemeData(theme);
            }
        }
    }
}

// Wizard theme handles opened before the mod loaded (a standalone DirectUI
// wizard such as BitLocker open across an update): known by class, so they
// aren't taken for the page's own themes (IsOrphanTheme) and its button
// strip is still recognised (PaintThemePartDark).
void RememberExistingWizardThemes() {
    if (g_scrollOnly || g_isExplorer) {
        return;
    }
    for (const wchar_t* name : {L"AeroWizard", L"AeroWizardStyle"}) {
        if (HTHEME theme = OpenThemeDataReal(nullptr, name)) {
            RememberThemeClass(theme, name);
            CloseThemeData(theme);
        }
        for (UINT dpi : {96u, 120u, 144u, 168u, 192u, 216u, 240u, 288u}) {
            if (!OpenThemeDataForDpi_Original) {
                break;
            }
            if (HTHEME theme = OpenThemeDataForDpi_Original(nullptr, name, dpi)) {
                RememberThemeClass(theme, name);
                CloseThemeData(theme);
            }
        }
    }
}

// Explorer creates Programs and Features' list (and its column header) and
// fills it before the page around it paints again, so it was white until
// then. A creation event (Explorer's own process only, run in place) styles
// the list right away.
HWINEVENTHOOK g_createHook = nullptr;
HWINEVENTHOOK g_parentHook = nullptr;

// An in-context event hook makes user32 load this DLL once more for every
// thread the event is delivered on, and it gives that reference back only
// when the thread next takes a message after the hook is removed. Explorer
// has threads that sit idle in GetMessage for hours: without a nudge they
// keep the old copy of the mod loaded after every reload (seen 2026-11-14).
// So we remember those threads and post each one a WM_NULL on unhook.
std::mutex g_eventThreadsLock;
std::vector<DWORD> g_eventThreads;

void NoteEventThread() {
    static thread_local bool noted = false;
    if (noted) {
        return;
    }
    noted = true;
    std::lock_guard<std::mutex> guard(g_eventThreadsLock);
    g_eventThreads.push_back(GetCurrentThreadId());
}

void WakeEventThreads() {
    std::vector<DWORD> threads;
    {
        std::lock_guard<std::mutex> guard(g_eventThreadsLock);
        threads.swap(g_eventThreads);
    }
    for (DWORD thread : threads) {
        PostThreadMessageW(thread, WM_NULL, 0, 0);  // fails harmlessly for threads that are gone
    }
}

void CALLBACK OnShellObjectCreated(HWINEVENTHOOK, DWORD event, HWND hwnd, LONG object, LONG child,
                                   DWORD, DWORD) {
    NoteEventThread();
    if (object != OBJID_WINDOW || child != CHILDID_SELF || !hwnd || !g_active || !g_isDark ||
        !g_controlPanel || IsDesktopWindow(hwnd)) {
        return;
    }
    wchar_t className[32] = L"";
    GetClassNameW(hwnd, className, ARRAYSIZE(className));
    HWND parent = GetParent(hwnd);
    if (event == EVENT_OBJECT_PARENTCHANGE) {
        // Programs and Features' view is created under Explorer's tab
        // window (like any folder view) and only then moved onto the page
        // (into DirectUI's CtrlNotifySink), list inside, still before its
        // first paint. At creation nothing tells it apart from a folder, so
        // it was styled only once the page code saw it: ~90 ms of a white
        // list on screen (BUG 9). It is styled right here instead.
        if (IsClassName(className, L"SHELLDLL_DefView") && IsClass(parent, L"CtrlNotifySink")) {
            ThemePageShellView(hwnd, true);
            if (HWND list = FindWindowExW(hwnd, nullptr, L"SysListView32", nullptr)) {
                ThemeProgramsList(list, true, /*early=*/true);
            }
        }
        return;
    }
    if (IsClassName(className, L"SHELLDLL_DefView") && IsClass(parent, L"CtrlNotifySink")) {
        ThemePageShellView(hwnd, true);
    } else if (IsClassName(className, L"SysListView32") && IsClass(parent, L"SHELLDLL_DefView") &&
               IsClass(GetParent(parent), L"CtrlNotifySink")) {
        // (Only a list on a Control Panel page: its view sits in DirectUI's
        // CtrlNotifySink. The desktop's icon list and classic folder views
        // have the same list-in-a-view shape and are not ours.)
        ThemePageShellView(parent, true);  // paints for the list while its drawing is off
        ThemeProgramsList(hwnd, true, /*early=*/true);
    } else if (IsClassName(className, L"SysHeader32") && parent && HasProp(parent, kPropPageListDrawn)) {
        ThemeControl(hwnd, className, true);
        SetPageHeaderDrawn(parent, true);
    }
}

// A desktop that an earlier copy of the mod (up to 0.10.0) took for a
// Control Panel list keeps our marks: take them off, so it paints as
// Windows does again without Explorer being restarted.
BOOL CALLBACK FindDesktopViewProc(HWND hwnd, LPARAM found) {
    DWORD pid = 0;
    GetWindowThreadProcessId(hwnd, &pid);
    if (pid == GetCurrentProcessId() && (IsClass(hwnd, L"Progman") || IsClass(hwnd, L"WorkerW"))) {
        if (HWND view = FindWindowExW(hwnd, nullptr, L"SHELLDLL_DefView", nullptr)) {
            *reinterpret_cast<HWND*>(found) = view;
            return FALSE;
        }
    }
    return TRUE;
}

void RepairDesktop() {
    if (!g_isExplorer || g_scrollOnly) {
        return;
    }
    HWND view = nullptr;
    EnumWindows(FindDesktopViewProc, reinterpret_cast<LPARAM>(&view));
    HWND list = view ? FindWindowExW(view, nullptr, L"SysListView32", nullptr) : nullptr;
    if (!view || !list || (!HasProp(list, kPropPageList) && !HasProp(view, kPropShellViewDark) &&
                           !HasProp(list, kPropPageListDrawn) &&
                           !HasProp(list, kPropPageListPending))) {
        return;
    }
    Wh_Log(L"Desktop carried marks of an earlier copy: removed");
    if (HasProp(list, kPropPageListDrawn)) {
        SetPageListDrawn(list, false);
    }
    RemovePropW(list, kPropPageListPending);
    RemovePropW(list, kPropPageList);
    RemovePropW(list, kPropPageListBack);
    RemovePropW(list, kPropPageListText);
    RemovePropW(view, kPropShellViewDark);
    UxDark::AllowForWindow(list, false);
    RedrawWindow(view, nullptr, nullptr, RDW_INVALIDATE | RDW_ERASE | RDW_ALLCHILDREN);
}

// The event hook lives on a thread of its own. An event hook belongs to the
// thread that set it: it is removed when that thread ends, and
// UnhookWinEvent from any other thread fails (ERROR_INVALID_HANDLE). Windhawk
// loads and unloads the mod on threads of its own, so set from there the hook
// died with the loading thread (a mod loaded into a running Explorer had no
// creation hook), or could not be removed at unload and kept this DLL loaded
// in Explorer for good (both found 2026-11-14). This thread sets the hook,
// sleeps in GetMessage, and on WM_QUIT removes it itself. It holds its own
// reference to the DLL and gives it back as it ends (FreeLibraryAndExitThread),
// so the DLL can't be unmapped under it.
HANDLE g_eventThread = nullptr;
DWORD g_eventThreadId = 0;

DWORD WINAPI ShellEventThread(void* param) {
    HMODULE self = static_cast<HMODULE>(param);
    MSG msg;
    PeekMessageW(&msg, nullptr, 0, 0, PM_NOREMOVE);  // a queue, so WM_QUIT can be posted
    g_createHook = SetWinEventHook(EVENT_OBJECT_CREATE, EVENT_OBJECT_CREATE, self,
                                   OnShellObjectCreated, GetCurrentProcessId(), 0,
                                   WINEVENT_INCONTEXT);
    g_parentHook = SetWinEventHook(EVENT_OBJECT_PARENTCHANGE, EVENT_OBJECT_PARENTCHANGE, self,
                                   OnShellObjectCreated, GetCurrentProcessId(), 0,
                                   WINEVENT_INCONTEXT);
    while (GetMessageW(&msg, nullptr, 0, 0) > 0) {
    }
    if (g_createHook) {
        UnhookWinEvent(g_createHook);
        g_createHook = nullptr;
    }
    if (g_parentHook) {
        UnhookWinEvent(g_parentHook);
        g_parentHook = nullptr;
    }
    FreeLibraryAndExitThread(self, 0);
    return 0;
}

void WatchShellObjects(bool on) {
    if (on && !g_eventThread && g_isExplorer && !g_scrollOnly) {
        HMODULE self = nullptr;
        if (!GetModuleHandleExW(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS,
                                reinterpret_cast<LPCWSTR>(&ShellEventThread), &self)) {
            return;
        }
        g_eventThread = CreateThread(nullptr, 0, ShellEventThread, self, 0, &g_eventThreadId);
        if (!g_eventThread) {
            g_eventThreadId = 0;
            FreeLibrary(self);
        }
    } else if (!on && g_eventThread) {
        // Retried: the thread may not have made its queue yet.
        for (int i = 0; i < 50 && !PostThreadMessageW(g_eventThreadId, WM_QUIT, 0, 0) &&
                        WaitForSingleObject(g_eventThread, 0) == WAIT_TIMEOUT;
             i++) {
            Sleep(10);
        }
        WaitForSingleObject(g_eventThread, 5000);
        CloseHandle(g_eventThread);
        g_eventThread = nullptr;
        g_eventThreadId = 0;
        WakeEventThreads();
    }
}

// Does this process have any window yet? When the mod loads as a program
// starts (the usual case: Windhawk loads it before the program's own code
// runs), there is none, and so no theme handle of its own to remember: the
// RememberExisting* calls below opened ~100 theme classes for nothing,
// 11-15 ms of every start (0.17.5, measured for "*" = every program).
BOOL CALLBACK FindOwnWindowProc(HWND hwnd, LPARAM param) {
    DWORD pid = 0;
    GetWindowThreadProcessId(hwnd, &pid);
    if (pid == GetCurrentProcessId()) {
        *reinterpret_cast<bool*>(param) = true;
        return FALSE;
    }
    return TRUE;
}

bool ProcessHasWindows() {
    bool found = false;
    EnumWindows(FindOwnWindowProc, reinterpret_cast<LPARAM>(&found));
    return found;
}

void Wh_ModAfterInit() {
    if (Uac::g_process) {
        Uac::AfterInit();
        return;
    }
    if (ProcessHasWindows()) {
        RememberExistingScrollThemes();
        RememberExistingCommandModuleThemes();
        RememberExistingTaskDialogThemes();
        RememberExistingWizardThemes();
    }
    RepairDesktop();
    if (g_active && !g_scrollOnly) {
        g_attachingExisting = true;
        ForEachExistingDialog(true);
        g_attachingExisting = false;
        if (g_controlPanel) {
            AttachExistingPageHosts();
        }
    }
    if (g_instProcess && g_active) {
        if (!g_instGeneric && Inst::g_enabled.load()) {
            Inst::StartWarmUp();  // the first frame's slow part, done early (Round 4)
        }
        Inst::AttachExisting();
    }
}

BOOL Wh_ModSettingsChanged(BOOL* reload) {
    if (Uac::g_process) {
        return TRUE;  // a prompt lives for seconds; the next one reads the new settings
    }
    // The installer redesign switched on or off: start over in installers
    // (the unload takes the overlay down and shows the installer's own
    // window; the new copy then says yes or no in Wh_ModInit). Programs that
    // said no at load don't get this call: they see the change when they
    // next start.
    if (g_instProcess && (Wh_GetIntSetting(L"installers.redesign") != 0) != Inst::g_enabled.load()) {
        *reload = TRUE;
        return TRUE;
    }
    bool wasActive = g_active;
    bool nowActive = ComputeActive();
    if (g_instProcess && wasActive != nowActive) {
        *reload = TRUE;  // same for the master switch in an installer
        return TRUE;
    }
    bool appWindows = !g_dialogsOnly && Wh_GetIntSetting(L"appWindows") != 0;
    bool appWindowsChanged = g_appWindows.exchange(appWindows) != appWindows;
    bool controlPanel = Wh_GetIntSetting(L"controlPanel") != 0;
    g_customScrollbars = Wh_GetIntSetting(L"customScrollbars") != 0;
    bool controlPanelChanged = g_controlPanel.exchange(controlPanel) != controlPanel;
    if (g_scrollOnly) {
        if (wasActive != nowActive) {
            nowActive ? Activate() : Deactivate();
        }
        return TRUE;
    }
    Wh_Log(L"Settings changed: active %d -> %d, app windows %d", wasActive, nowActive,
           appWindows);
    if (wasActive == nowActive) {
        if (nowActive && appWindowsChanged) {
            ForEachExistingAppFrame(appWindows);
        }
        if (nowActive && controlPanelChanged) {
            if (controlPanel) {
                AttachExistingPageHosts();
            }
            RedrawPageHosts();  // off: the hosts go quiet by themselves
        }
        return TRUE;
    }
    if (nowActive) {
        Activate();
    } else {
        Deactivate();
    }
    return TRUE;
}

// ---------------------------------------------------------------------------
// Unloading while a modal loop runs inside our code
//
// Our window procedures and hooks call Windows' code, and that code can run a
// modal loop: a button we subclass opens a sub-dialog, a dialog shows a
// message box during WM_INITDIALOG. While that loop runs, a return address
// into this DLL sits on the thread's stack. If Windhawk frees the DLL then,
// the program crashes as soon as the loop ends (found 2026-11-14: Color
// Management, a hardware-change notice open across an unload). So after
// everything is unhooked we look at the other threads' stacks; if any still
// holds an address in our code, we keep one reference to the DLL and a small
// thread gives it back once those threads have left our code.
// ---------------------------------------------------------------------------

struct CodeRange {
    ULONG_PTR begin = 0;
    ULONG_PTR end = 0;
};

CodeRange OwnCodeRange() {
    CodeRange range;
    HMODULE self = nullptr;
    if (!GetModuleHandleExW(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS |
                                GET_MODULE_HANDLE_EX_FLAG_UNCHANGED_REFCOUNT,
                            reinterpret_cast<LPCWSTR>(&OwnCodeRange), &self)) {
        return range;
    }
    auto base = reinterpret_cast<ULONG_PTR>(self);
    auto* dos = reinterpret_cast<const IMAGE_DOS_HEADER*>(base);
    auto* nt = reinterpret_cast<const IMAGE_NT_HEADERS*>(base + dos->e_lfanew);
    const IMAGE_SECTION_HEADER* section = IMAGE_FIRST_SECTION(nt);
    for (WORD i = 0; i < nt->FileHeader.NumberOfSections; i++, section++) {
        if (!(section->Characteristics & IMAGE_SCN_MEM_EXECUTE)) {
            continue;
        }
        ULONG_PTR from = base + section->VirtualAddress;
        ULONG_PTR to = from + section->Misc.VirtualSize;
        range.begin = range.begin ? std::min(range.begin, from) : from;
        range.end = std::max(range.end, to);
    }
    return range;
}

// A value on a stack that looks like a return address into our code: inside
// our code, right after a call instruction (rules out most stale data and
// plain function pointers, which point at a function's first byte).
bool LooksLikeOurReturnAddress(ULONG_PTR value, const CodeRange& code) {
    if (value < code.begin + 8 || value >= code.end) {
        return false;
    }
    auto* p = reinterpret_cast<const BYTE*>(value);
    return p[-5] == 0xE8 ||                                       // call rel32
           (p[-6] == 0xFF && (p[-5] & 0x38) == 0x10) ||           // call [mem] (disp32)
           (p[-3] == 0xFF && (p[-2] & 0x38) == 0x10) ||           // call [reg+disp8]
           (p[-2] == 0xFF && (p[-1] & 0xF8) == 0xD0) ||           // call reg
           (p[-3] == 0x41 && p[-2] == 0xFF && (p[-1] & 0xF8) == 0xD0) ||  // call r8-r15
           (p[-7] == 0xFF && (p[-6] & 0x38) == 0x10);             // call [reg+sib+disp32]
}

// Conservative: any value in the live part of the stack that looks like a
// return address into our code. Can be fooled by stale data (then the DLL is
// kept longer than needed, never too short).
bool StackHoldsOurAddress(ULONG_PTR sp, ULONG_PTR top, const CodeRange& code) {
    for (ULONG_PTR at = sp & ~(sizeof(void*) - 1); at + sizeof(void*) <= top; at += sizeof(void*)) {
        if (LooksLikeOurReturnAddress(*reinterpret_cast<const ULONG_PTR*>(at), code)) {
            return true;
        }
    }
    return false;
}

#ifdef _WIN64
// The unwind entry for an address in a loaded image, read straight from the
// image's exception directory: no loader lock, which another (suspended)
// thread might hold. *imageBase = 0: not image code (then we can't walk on).
PRUNTIME_FUNCTION FindUnwindEntry(ULONG_PTR pc, ULONG_PTR* imageBase) {
    *imageBase = 0;
    MEMORY_BASIC_INFORMATION info = {};
    if (!VirtualQuery(reinterpret_cast<void*>(pc), &info, sizeof(info)) ||
        info.Type != MEM_IMAGE || !info.AllocationBase) {
        return nullptr;
    }
    auto base = reinterpret_cast<ULONG_PTR>(info.AllocationBase);
    auto* dos = reinterpret_cast<const IMAGE_DOS_HEADER*>(base);
    if (dos->e_magic != IMAGE_DOS_SIGNATURE) {
        return nullptr;
    }
    auto* nt = reinterpret_cast<const IMAGE_NT_HEADERS*>(base + dos->e_lfanew);
    if (nt->Signature != IMAGE_NT_SIGNATURE) {
        return nullptr;
    }
    *imageBase = base;
    const IMAGE_DATA_DIRECTORY& dir =
        nt->OptionalHeader.DataDirectory[IMAGE_DIRECTORY_ENTRY_EXCEPTION];
    auto* table = reinterpret_cast<PRUNTIME_FUNCTION>(base + dir.VirtualAddress);
    size_t low = 0, high = dir.VirtualAddress ? dir.Size / sizeof(RUNTIME_FUNCTION) : 0;
    auto rva = static_cast<DWORD>(pc - base);
    while (low < high) {
        size_t mid = (low + high) / 2;
        if (rva < table[mid].BeginAddress) {
            high = mid;
        } else if (rva >= table[mid].EndAddress) {
            low = mid + 1;
        } else {
            return &table[mid];
        }
    }
    return nullptr;  // a leaf function: its return address is at the stack pointer
}

// Walks the frames of a suspended thread, the way a debugger does. Every
// stack address used stays inside the thread's committed stack.
bool WalkFindsOurCode(CONTEXT context, ULONG_PTR low, ULONG_PTR top, const CodeRange& code) {
    for (int frame = 0; frame < 1024; frame++) {
        ULONG_PTR pc = context.Rip, sp = context.Rsp;
        if (!pc) {
            return false;  // the end of the stack
        }
        if (pc >= code.begin && pc < code.end) {
            return true;
        }
        if (sp < low || sp + sizeof(ULONG_PTR) > top) {
            return false;
        }
        ULONG_PTR imageBase = 0;
        PRUNTIME_FUNCTION entry = FindUnwindEntry(pc, &imageBase);
        if (!imageBase) {
            return StackHoldsOurAddress(sp, top, code);  // code we can't walk through
        }
        if (entry) {
            void* handlerData = nullptr;
            ULONG_PTR establisher = 0;
            RtlVirtualUnwind(UNW_FLAG_NHANDLER, imageBase, pc, entry, &context, &handlerData,
                             &establisher, nullptr);
        } else {
            context.Rip = *reinterpret_cast<const ULONG_PTR*>(sp);
            context.Rsp = sp + sizeof(ULONG_PTR);
        }
        if (context.Rsp <= sp) {
            return StackHoldsOurAddress(sp, top, code);  // no progress: be careful
        }
    }
    return false;
}
#endif

// Does this thread (not the calling one) have our code on its stack? The
// thread is suspended only while its registers and stack are read: nothing
// is allocated and no lock is taken meanwhile.
bool ThreadUsesOurCode(DWORD threadId, const CodeRange& code) {
    HANDLE thread = OpenThread(THREAD_SUSPEND_RESUME | THREAD_GET_CONTEXT, FALSE, threadId);
    if (!thread) {
        return false;
    }
    bool found = false;
    if (SuspendThread(thread) != static_cast<DWORD>(-1)) {
        CONTEXT context = {};
        context.ContextFlags = CONTEXT_FULL;
        if (GetThreadContext(thread, &context)) {
#ifdef _WIN64
            ULONG_PTR pc = context.Rip, sp = context.Rsp;
#else
            ULONG_PTR pc = context.Eip, sp = context.Esp;
#endif
            found = pc >= code.begin && pc < code.end;
            MEMORY_BASIC_INFORMATION info = {};
            if (!found && sp && VirtualQuery(reinterpret_cast<void*>(sp), &info, sizeof(info)) &&
                info.State == MEM_COMMIT) {
                // The committed part of a stack runs from the guard page up to
                // its top in one piece.
                ULONG_PTR low = reinterpret_cast<ULONG_PTR>(info.BaseAddress);
                ULONG_PTR top = low + info.RegionSize;
#ifdef _WIN64
                found = WalkFindsOurCode(context, low, top, code);
#else
                found = StackHoldsOurAddress(sp, top, code);
#endif
            }
        }
        ResumeThread(thread);
    }
    CloseHandle(thread);
    return found;
}

// The threads (other than the calling one) that have our code on their stack.
std::vector<DWORD> ThreadsUsingOurCode(const std::vector<DWORD>* only = nullptr) {
    std::vector<DWORD> result;
    CodeRange code = OwnCodeRange();
    if (!code.begin) {
        return result;
    }
    std::vector<DWORD> candidates;
    if (only) {
        candidates = *only;
    } else {
        HANDLE snapshot = CreateToolhelp32Snapshot(TH32CS_SNAPTHREAD, 0);
        if (snapshot == INVALID_HANDLE_VALUE) {
            return result;
        }
        THREADENTRY32 entry = {};
        entry.dwSize = sizeof(entry);
        DWORD process = GetCurrentProcessId();
        for (BOOL ok = Thread32First(snapshot, &entry); ok; ok = Thread32Next(snapshot, &entry)) {
            if (entry.th32OwnerProcessID == process) {
                candidates.push_back(entry.th32ThreadID);
            }
        }
        CloseHandle(snapshot);
    }
    result.reserve(candidates.size());  // nothing is allocated while a thread is suspended
    DWORD self = GetCurrentThreadId();
    for (DWORD thread : candidates) {
        if (thread != self && ThreadUsesOurCode(thread, code)) {
            result.push_back(thread);
        }
    }
    return result;
}

struct KeptLoaded {
    HMODULE self;
    std::vector<DWORD> threads;
};

DWORD WINAPI ReleaseWhenUnusedThread(void* param) {
    auto* kept = static_cast<KeptLoaded*>(param);
    HMODULE self = kept->self;
    for (;;) {
        Sleep(2000);
        std::vector<DWORD> still = ThreadsUsingOurCode(&kept->threads);
        if (still.empty()) {
            break;
        }
        kept->threads.swap(still);
    }
    delete kept;
    Wh_Log(L"Unload: the last frame of ours has returned, letting the DLL go");
    g_keptLoaded = false;
    FreeLibraryAndExitThread(self, 0);
    return 0;
}

// Last step of the unload, after everything else is undone.
void KeepLoadedWhileInUse() {
    std::vector<DWORD> threads;
    for (int attempt = 0; attempt < 6; attempt++) {  // ordinary calls finish within milliseconds
        threads = ThreadsUsingOurCode();
        if (threads.empty()) {
            return;
        }
        Sleep(50);
    }
    HMODULE self = nullptr;
    if (!GetModuleHandleExW(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS,
                            reinterpret_cast<LPCWSTR>(&KeepLoadedWhileInUse), &self)) {
        return;
    }
    Wh_Log(L"Unload: %d thread(s) still inside our code (a modal loop): keeping the DLL until they "
           L"leave it",
           static_cast<int>(threads.size()));
    g_keptLoaded = true;
    auto* kept = new KeptLoaded{self, std::move(threads)};
    if (HANDLE thread = CreateThread(nullptr, 0, ReleaseWhenUnusedThread, kept, 0, nullptr)) {
        CloseHandle(thread);
    } else {
        delete kept;  // no thread: keep the DLL for good rather than crash later
    }
}

// Called while our hooks are still installed, so the revert message is
// handled by each dialog's own thread. This is where the real cleanup happens.
void Wh_ModBeforeUninit() {
    if (Uac::g_process) {
        Uac::Shutdown();
        return;
    }
    Wh_Log(L"BeforeUninit");
    g_unloading = true;
    if (g_instProcess) {
        Inst::Shutdown();  // overlays down first, on their own threads
    }
    WatchShellObjects(false);
    if (g_active) {
        Deactivate();
    }
    ForgetAllButtonFrames();
    // Whatever still points into this DLL (see SetSubclass, SetTimer_Hook).
    RestoreWrappedTimers();
    RemoveAllSubclasses();
}

// Hooks are gone by now. Deactivate() here is just a safety net in case
// BeforeUninit didn't run; it uses the direct (cross-thread) fallback path.
void Wh_ModUninit() {
    if (Uac::g_process) {
        Uac::Shutdown();
        return;
    }
    Wh_Log(L"Uninit");
    g_unloading = true;
    if (g_instProcess) {
        Inst::Shutdown();  // (normally already done in Wh_ModBeforeUninit)
    }
    WatchShellObjects(false);
    if (g_active) {
        Deactivate();
    }
    if (g_dialogBrush) {
        DeleteObject(g_dialogBrush);
        g_dialogBrush = nullptr;
    }
    if (g_controlBrush) {
        DeleteObject(g_controlBrush);
        g_controlBrush = nullptr;
    }
    if (HBRUSH selection = g_selectionBrush.exchange(nullptr)) {
        DeleteObject(selection);
    }
    FreeCachedGdiObjects();
    CloseTwinThemes();
    ShutdownDrawing();
    KeepLoadedWhileInUse();
}
