@echo off
setlocal
cd /d "%~dp0"
if "%~1"=="" (
    echo Usage:
    echo   LOOKUP_VTABLE_MAP.bat class ZombiePirateCannon [--own-only]
    echo   LOOKUP_VTABLE_MAP.bat slot Zombie 49
    echo   LOOKUP_VTABLE_MAP.bat method onSpawned
    echo   LOOKUP_VTABLE_MAP.bat audit sandbox/static/engine/zombies/ZombiePirateCannon.mjs
    exit /b 1
)
python -I ".claude\skills\pvz2-solstice-vtable-mapper\scripts\vtable_mapper.py" %*
endlocal
