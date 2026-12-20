import json
d=json.load(open('decompiled_apk_obb/obb/compiled/rton_json/PACKAGES/LEVELS/EGYPT10.json',encoding='utf-8'))
for i,o in enumerate(d['objects']):
    s=json.dumps(o)
    if 'StormZombieSpawnerProps' in s: print(i,json.dumps(o,indent=1)[:4000])