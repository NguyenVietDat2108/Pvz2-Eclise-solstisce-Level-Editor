@echo off
rem Packs the next Gemini wave from the current code (classes of applied batches drop out, failed ones come first)
rem and opens the folder with the one zip to send to Gemini: GEMINI_<run>.zip (README, MASTER_PROMPT.md, packs, spec).
rem Run it only after the previous wave was gated and its PASS batches applied.
cd /d "%~dp0"
python -I ".claude\skills\pvz2-solstice-batch-control\scripts\batch_ctl.py" plan --all %*
if errorlevel 1 (
  pause
  exit /b 1
)
for /f "usebackq delims=" %%r in ("D:\SolsticeArchive\gemini_runs\LATEST_RUN.txt") do set RUN=%%r
if exist "D:\SolsticeArchive\gemini_runs\%RUN%\GEMINI_%RUN%.zip" explorer /select,"D:\SolsticeArchive\gemini_runs\%RUN%\GEMINI_%RUN%.zip"
echo.
echo Gui file GEMINI_%RUN%.zip cho Gemini. Nhan zip ve thi keo vao VERIFY_GEMINI_BATCHES.bat.
pause
