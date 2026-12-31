import sys,json
R='/home/claude/pvz2-eclise-solstisce-level-editor/sandbox'
sys.path.insert(0,R)
from level_codec import import_level_json
src,out=sys.argv[1:3]
json.dump(import_level_json(json.load(open(src,encoding='utf-8-sig'))),open(out,'w'))
