@echo off
rem Drag the ZIP that Gemini's subagents returned onto this file.
rem Every batch (b01..b14) is checked on its own in D:\SolsticeArchive\gemini_runs\<run>\deliveries\<time>\
rem without touching sandbox\static: scope, syntax, guard, sources, headless SPEC scenarios, dead code, conflicts.
cd /d "%~dp0"
if "%~1"=="" (
  echo Keo tha file ZIP ma Gemini giao vao VERIFY_GEMINI_BATCHES.bat.
  pause
  exit /b 1
)
python -I ".claude\skills\pvz2-solstice-batch-control\scripts\batch_ctl.py" gate %*
set GATE_RC=%ERRORLEVEL%
for /f "usebackq delims=" %%r in ("D:\SolsticeArchive\gemini_runs\LATEST_RUN.txt") do set RUN=%%r
for /f "delims=" %%d in ('dir /b /ad /o-d "D:\SolsticeArchive\gemini_runs\%RUN%\deliveries" 2^>nul') do (
  if exist "D:\SolsticeArchive\gemini_runs\%RUN%\deliveries\%%d\gate_report.md" start "" notepad "D:\SolsticeArchive\gemini_runs\%RUN%\deliveries\%%d\gate_report.md"
  goto :done
)
:done
echo.
if "%GATE_RC%"=="0" (
  echo [PASS] Tat ca batch deu qua. Doc REPORT.md cua tung batch roi chay APPLY_GEMINI_BATCHES.bat.
) else (
  echo [FAIL] Co batch truot. Xem gate_report.md; chi nhung batch PASS moi duoc ap dung.
)
pause
