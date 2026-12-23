# Double-click to open the ECLISE: Solstice editor with no console window at all (a .cmd file always flashes one).
# The work is in sandbox/launch.py; "install" and "stop" are its other commands.
import os
import runpy

runpy.run_path(os.path.join(os.path.dirname(os.path.abspath(__file__)), "sandbox", "launch.py"), run_name="__main__")
