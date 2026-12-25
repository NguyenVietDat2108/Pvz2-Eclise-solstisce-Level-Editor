@echo off
setlocal EnableExtensions EnableDelayedExpansion
cd /d "%~dp0"

set "SRC_ROOT=%~1"
if "%SRC_ROOT%"=="" (
    for %%D in ("%~dp0..\solstisce" "%~dp0..\Solstice" "%~dp0..") do (
        if exist "%%~fD\obb" (
            if not "%%~fD"=="%~dp0." (
                set "SRC_ROOT=%%~fD"
                goto :found_src
            )
        )
    )
)
:found_src

if "%SRC_ROOT%"=="" (
    echo [Solstice v52] Khong tim thay thu muc OBB goc canh ben.
    echo Hay keo-tha thu muc solstisce goc vao file LINK_OBB_READONLY.bat hoac chay:
    echo   LINK_OBB_READONLY.bat "D:\duong_dan\toi\solstisce"
    exit /b 1
)

echo [Solstice v52] Lien ket chi-doc (Directory Junction) tu: "%SRC_ROOT%"
if not exist "%~dp0obb" (
    if exist "%SRC_ROOT%\obb" mklink /J "%~dp0obb" "%SRC_ROOT%\obb"
)
if not exist "%~dp0decompiled_apk_obb" mkdir "%~dp0decompiled_apk_obb"
if not exist "%~dp0decompiled_apk_obb\obb" (
    if exist "%SRC_ROOT%\decompiled_apk_obb\obb" mklink /J "%~dp0decompiled_apk_obb\obb" "%SRC_ROOT%\decompiled_apk_obb\obb"
)
if not exist "%~dp0decompiled_apk_obb\apk" mkdir "%~dp0decompiled_apk_obb\apk"
if not exist "%~dp0decompiled_apk_obb\apk\raw" (
    if exist "%SRC_ROOT%\decompiled_apk_obb\apk\raw" mklink /J "%~dp0decompiled_apk_obb\apk\raw" "%SRC_ROOT%\decompiled_apk_obb\apk\raw"
)
rem the server also reads the decompiled listings (class table), the engine data (board size, rig layers) and the schema
if not exist "%~dp0decompiled_apk_obb\apk\libPVZ2_decompiled" (
    if exist "%SRC_ROOT%\decompiled_apk_obb\apk\libPVZ2_decompiled" mklink /J "%~dp0decompiled_apk_obb\apk\libPVZ2_decompiled" "%SRC_ROOT%\decompiled_apk_obb\apk\libPVZ2_decompiled"
)
for %%F in (compiled_engine_data.json compiled_editor_schema.json FULL_DECOMPILE_REPORT.json) do (
    if not exist "%~dp0decompiled_apk_obb\%%F" if exist "%SRC_ROOT%\decompiled_apk_obb\%%F" copy /y "%SRC_ROOT%\decompiled_apk_obb\%%F" "%~dp0decompiled_apk_obb\" >nul
)
echo [Solstice v52] Hoan tat lien ket OBB/APK chi-doc (khong ghi de du lieu goc).
exit /b 0
