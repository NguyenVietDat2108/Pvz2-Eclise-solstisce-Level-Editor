@echo off
rem Re-runs full static + headless verification and copies ONLY verified .mjs files into sandbox\static
rem (saving automatic backups in D:\SolsticeArchive\port_gate\<time>\live_backup).
cd /d "%~dp0"
if "%~1"=="" (
  echo Keo tha file .mjs, thu muc hoac ZIP da DAT o VERIFY_CPP_PORT.bat vao APPLY_CPP_PORT.bat.
  pause
  exit /b 1
)
python -I ".claude\skills\pvz2-solstice-cpp-core-port\scripts\verify_port_delivery.py" %* --apply
pause
