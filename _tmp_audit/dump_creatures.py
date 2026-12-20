import json
d=json.load(open('decompiled_apk_obb/obb/compiled/rton_json/PACKAGES/CREATURETYPES.json',encoding='utf-8'))
print(d.keys(), len(d.get('objects',[])))
for o in d['objects']:
  print(o.get('aliases'), o.get('objclass'), list((o.get('objdata') or {}).keys())[:20], json.dumps(o.get('objdata'))[:600])