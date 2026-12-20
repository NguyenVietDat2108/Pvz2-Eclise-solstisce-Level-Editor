@echo off
setlocal
cd /d "%~dp0"
if "%~1"=="" (
  echo [Solstice Blind Verifier] Khong truyen file ZIP -> Tu dong kiem chung mu toan bo class da port trong sandbox\static\engine...
  python -I "tools\blind_verify\blind_verify_campaign.py" --audit-live
) else (
  echo [Solstice Blind Verifier] Dang kiem chung mu doc lap ^(khong dung toi sandbox\static, khong tin CLAIMS/SPEC^)...
  python -I "tools\blind_verify\blind_verify_campaign.py" %*
)
set "RC=%ERRORLEVEL%"
if exist "D:\SolsticeArchive\blind_verify" (
  for /f "delims=" %%d in ('dir /b /ad /o-d "D:\SolsticeArchive\blind_verify" 2^>nul') do (
    if exist "D:\SolsticeArchive\blind_verify\%%d\BLIND_AUDIT_REPORT.txt" (
      start "" notepad "D:\SolsticeArchive\blind_verify\%%d\BLIND_AUDIT_REPORT.txt"
      goto :done
    )
  )
)
:done
echo.
if "%RC%"=="0" (
  echo [PASS] Kiem chung mu hoan tat 100%% khong loi ^(sandbox\static chua bi sua^). Keo ZIP vao BLIND_VERIFY_AND_APPLY.bat de ap dung.
) else (
  echo [WARN/FAIL] Co phat hien sai lech. Xem chi tiet trong BLIND_AUDIT_REPORT.txt.
)
pause
