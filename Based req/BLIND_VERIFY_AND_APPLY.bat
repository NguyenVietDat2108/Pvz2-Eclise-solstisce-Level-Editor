@echo off
setlocal
cd /d "%~dp0"
if "%~1"=="" (
  echo Keo tha file ZIP ^(1 wave hoac 24 wave, vd 20261219-083649-w01-w24-v2.zip^) vao BLIND_VERIFY_AND_APPLY.bat.
  pause
  exit /b 1
)
echo [Solstice Blind Verifier + Atomic Apply] Dang kiem chung doc lap nhi phan C++ + libSnowie + 60FPS + 8 bai hoi quy...
python -I "tools\blind_verify\blind_verify_campaign.py" --apply %*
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
  echo [PASS] Da kiem chung mu va ap dung an toan vao sandbox\static ^(co ban sao luu live_backup/^).
) else (
  echo [FAIL] Co loi hoi quy hoac batch bi loai. Xem BLIND_AUDIT_REPORT.txt.
)
pause
