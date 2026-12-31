#!/bin/bash
# rl.sh TAG script timeout [level] : stage a level into its own queue, then run the script on it
cd /home/claude/emu; mkdir -p q$1
L=${4:-/home/claude/pvz2-eclise-solstisce-level-editor/sandbox/minigames/rise_of_the_lawn_unlock.json}
if [ ! -f q2/st_$1.py.out ]; then sed "s#/home/claude/emu/qx#/home/claude/emu/q$1#; s#^LV=.*#LV='$L'#" stage_x.py > q2/st_$1.tmp; mv q2/st_$1.tmp q2/st_$1.py; fi
for i in $(seq 1 100); do grep -q "^mine" q2/st_$1.py.out 2>/dev/null && break; sleep .3; done
SC=$2 ./m.sh "" ${3:-90} q$1 1500
