@echo off
rem ECLISE: Solstice editor, no console window left open and no PowerShell.
rem Double-click to open it.  ECLISE_Solstice.cmd install  puts the icon on the desktop;  stop  stops the server.
cd /d "%~dp0"
if not "%~1"=="" goto :console
where pyw >nul 2>nul
if not errorlevel 1 (
    start "" pyw -3 "%~dp0sandbox\launch.py"
    exit /b 0
)
where pythonw >nul 2>nul
if not errorlevel 1 (
    start "" pythonw "%~dp0sandbox\launch.py"
    exit /b 0
)
:console
set "PY=python"
where python >nul 2>nul
if errorlevel 1 set "PY=py -3"
%PY% "%~dp0sandbox\launch.py" %*
if errorlevel 1 pause
