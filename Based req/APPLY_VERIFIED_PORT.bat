@echo off
setlocal
cd /d "%~dp0"
set "TARGET=%~1"
if "%TARGET%"=="" set "TARGET=verified_ports_v216_delivery.zip"
echo [Solstice v216] Verifying (port_gate + guard + 60FPS headless) and applying %TARGET% with live_backup/ ...
python -I .claude\skills\pvz2-solstice-cpp-core-port\scripts\verify_port_delivery.py "%TARGET%" --allow-bulk --apply %2 %3 %4
if errorlevel 1 (
  echo [FAIL] Verification failed. sandbox\static was NOT modified.
  exit /b 1
)
echo [PASS] Verified and applied all 539 v216 files cleanly to sandbox\static!
