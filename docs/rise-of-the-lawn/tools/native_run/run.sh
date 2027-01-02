#!/bin/bash
# run.sh script.py [timeout] [queue dir]
Q=${3:-/home/claude/emu/q}; mkdir -p $Q; n=$(basename $1 .py)_$$; cp $1 $Q/$n.tmp; mv $Q/$n.tmp $Q/$n.py
for i in $(seq 1 $(( ${2:-50}*5 ))); do [ -f $Q/$n.py.done ] && break; sleep .2; done
cat $Q/$n.py.out; [ -f $Q/$n.py.done ] || echo "(still running)"
