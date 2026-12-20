@echo off
rem Applies the passing batches of the latest gated Gemini delivery (merged files, backup kept, ?v= bumped).
rem Refuses when a live file changed after the gate: run VERIFY_GEMINI_BATCHES.bat again in that case.
cd /d "%~dp0"
python -I ".claude\skills\pvz2-solstice-batch-control\scripts\batch_ctl.py" apply latest latest
pause
