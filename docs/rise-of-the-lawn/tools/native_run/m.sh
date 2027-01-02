/home/claude/emu/go.sh "$1" ${2:-40} /home/claude/emu/${3:-qm} ${4:-900} | grep -avE "^(labels|pa |load 1|pawp|rig|\{'str|anims)"
