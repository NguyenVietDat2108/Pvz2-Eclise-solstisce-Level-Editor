#!/bin/bash
# go.sh "extra zero patches"
[ -n "$1" ] && echo " $1" >> /home/claude/emu/p1.txt
/home/claude/emu/run.sh ${SC:-/tmp/e5.py} ${2:-40} ${3:-/home/claude/emu/qm} | grep -avE "SavePackage failed|^(wp|ok profile|profile obj|current|ok create|board|level obj|leveldef)" | cut -c1-${4:-700}
