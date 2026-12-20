@echo off
rem Drag & drop a Gemini .mjs file, folder, or ZIP onto this script.
rem Checks 100% C++ slots (port_gate.py), zero-guess strings/addresses (guard.py), and headless 60FPS execution
rem in D:\SolsticeArchive\port_gate\<time>\ WITHOUT touching sandbox\static!
cd /d "%~dp0"
if "%~1"=="" (
  echo Keo tha file .mjs, thu muc hoac file ZIP ma Gemini giao vao VERIFY_CPP_PORT.bat.
  pause
  exit /b 1
)
python -I ".claude\skills\pvz2-solstice-cpp-core-port\scripts\verify_port_delivery.py" %*
set GATE_RC=%ERRORLEVEL%
if exist "D:\SolsticeArchive\port_gate" (
  for /f "delims=" %%d in ('dir /b /ad /o-d "D:\SolsticeArchive\port_gate" 2^>nul') do (
    if exist "D:\SolsticeArchive\port_gate\%%d\report.md" start "" notepad "D:\SolsticeArchive\port_gate\%%d\report.md"
    goto :done
  )
)
:done
echo.
if "%GATE_RC%"=="0" (
  echo [PASS] DAT 100%% C++ VTABLE + HEADLESS 60FPS! Keo tha cung file do vao APPLY_CPP_PORT.bat de ap dung an toan.
) else (
  echo [FAIL] TRUOT KIEM DINH! Khong chep vao du an. Xem report.md de biet chinh xac loi.
)
pause
