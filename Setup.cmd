@echo off
rem Dark Legacy Dialogs - install, repair or uninstall.
rem Asks for administrator rights (Windhawk's folders need them), then runs
rem setup-files\setup.ps1.
setlocal
set "SELF=%~f0"
set "SCRIPT=%~dp0setup-files\setup.ps1"
if not exist "%SCRIPT%" goto missing
net session >nul 2>&1
if errorlevel 1 goto elevate
powershell -NoProfile -ExecutionPolicy Bypass -File "%SCRIPT%" %*
exit /b %errorlevel%

:elevate
powershell -NoProfile -Command "Start-Process -FilePath $env:SELF -Verb RunAs"
exit /b

:missing
echo The installer files are missing. Please extract the whole folder first.
pause
exit /b 1
