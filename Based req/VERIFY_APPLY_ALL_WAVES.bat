@echo off
rem Drag one or more ZIPs that Gemini returned for a campaign onto this file (one zip with every wave, or one zip per
rem wave). Every wave is gated in order, its PASS batches applied, the regression specs run, and the wave committed;
rem a failing regression restores that wave and stops. Report: D:\SolsticeArchive\gemini_runs\CAMPAIGN_RESULT_*.md
cd /d "%~dp0"
if "%~1"=="" (
  echo Keo tha cac file ZIP Gemini tra ve vao VERIFY_APPLY_ALL_WAVES.bat.
  pause
  exit /b 1
)
python -I ".claude\skills\pvz2-solstice-batch-control\scripts\gate_campaign.py" %*
for /f "delims=" %%r in ('dir /b /o-d "D:\SolsticeArchive\gemini_runs\CAMPAIGN_RESULT_*.md" 2^>nul') do (
  start "" notepad "D:\SolsticeArchive\gemini_runs\%%r"
  goto :done
)
:done
pause
