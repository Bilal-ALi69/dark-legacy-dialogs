# Contributing

Thanks for helping! Bug reports with a screenshot are the most valuable
contribution: most fixes start with "this window still looks light".

## Reporting a window that looks wrong

[Open an issue](https://github.com/Bilal-ALi69/dark-legacy-dialogs/issues/new/choose)
and include:

- the window's name and how you opened it (e.g. *Win+R → `mmsys.cpl` →
  Recording tab*);
- a screenshot of **just that window** (Alt+PrtScn) — please make sure it
  shows no personal information;
- your Windows build (`winver`) and the mod version (Windhawk → the mod);
- your display scaling and whether "Animation effects" is on.

## Building

The mod is one file, `setup-files/dark-dialogs.wh.cpp`, compiled with the
clang that ships with Windhawk.

**Quick check (both architectures, warnings on, no output file):**

```sh
CC="/c/Program Files/Windhawk/Compiler/bin/clang++.exe"
for t in x86_64-w64-mingw32 i686-w64-mingw32; do
  "$CC" -x c++ -std=c++23 -O2 -fsyntax-only -Wall -Wextra -target $t \
    -DUNICODE -D_UNICODE -DWINVER=0x0A00 -D_WIN32_WINNT=0x0A00 -D_WIN32_IE=0x0A00 \
    -DNTDDI_VERSION=0x0A000008 -D__USE_MINGW_ANSI_STDIO=0 -DWH_MOD \
    -DWH_MOD_ID='L"local@dark-legacy-dialogs"' -DWH_MOD_VERSION='L"0"' \
    -include windhawk_api.h setup-files/dark-dialogs.wh.cpp
done
```

No output means no warnings. Pull requests must keep it that way.

**Full compile without installing anything:**

```powershell
powershell -File setup-files\setup.ps1 -DryRun -Action repair
powershell -File setup-files\setup.ps1 -DryRun -SimulateFreshPC -Action install
```

**Install your build:** run `Setup.cmd` → *Repair / Update*, or paste the file
into Windhawk's editor and press *Compile Mod*.

## Testing checklist

Every change is checked on real windows before release:

- [ ] Freshly opened windows (not ones that were open across a reinstall).
- [ ] Normal, hover, pressed, focused, disabled and selected states.
- [ ] Scroll bars (both directions, corner, wheel, drag) and drop-downs near
      the top and bottom of the screen.
- [ ] No light 1-px lines or "scissor-cut" corners around rounded shapes; no
      white flash on open, resize or close.
- [ ] Light mode and High Contrast: the window must look exactly like stock
      Windows.
- [ ] Turning the mod off and on with the window open: no crash, everything
      reverts (check *Event Viewer → Windows Logs → Application* for errors).
- [ ] An Explorer restart with the mod on: the desktop wallpaper and icons
      stay untouched.
- [ ] Regression set: Font, Colour, both Open dialogs, a task dialog, a
      message box, a wizard, Region, Date and Time, Mouse, Sound, Character
      Map, Volume Mixer, Windows Features, Colour Management, Remote Desktop.

**Never click OK/Apply or change settings in real system dialogs while
testing** — use Cancel.

## Code guidelines

- Read [docs/ARCHITECTURE.md](docs/ARCHITECTURE.md) first.
- Every hook must pass straight through to the original outside a dark
  context; check `g_active` / `g_isDark` first.
- Everything the mod attaches (subclasses, props, timers, hooks) must be
  removed on unload. Use `SetSubclass` (it records every subclass so the
  unload path can remove it).
- Never touch the desktop or the taskbar (`IsDesktopWindow`).
- Keep colours in the named constants at the top of the file.
- Bump `@version` in the header for a release and add a `CHANGELOG.md` entry.

## License

By contributing you agree that your contribution is licensed under the
[MIT License](LICENSE).
