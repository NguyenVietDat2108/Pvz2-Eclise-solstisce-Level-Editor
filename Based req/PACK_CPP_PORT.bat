@echo off
rem Build a 100% C++ + callee + OBB + PAM evidence pack for Gemini Web to port one or more classes to .mjs.
cd /d "%~dp0"
if "%~1"=="" (
  set /p TARGET_CLS="Nhap ten class C++ can dong goi (vd: ZombiePirateCannon hoac ZombieDarkKing): "
) else (
  set TARGET_CLS=%*
)
if "%TARGET_CLS%"=="" (
  echo Chua nhap ten class.
  pause
  exit /b 1
)
python -I ".claude\skills\pvz2-solstice-cpp-core-port\scripts\port_pack.py" %TARGET_CLS%
echo.
echo Hay copy noi dung .claude\skills\pvz2-solstice-cpp-core-port\GEMINI_WEB_PROMPT.md va dinh kem file *_port_pack.txt vua tao len Gemini Web.
pause
