import json,glob,os
for f in glob.glob('decompiled_apk_obb/obb/compiled/rton_json/PACKAGES/*.json'):
  try: d=json.load(open(f,encoding='utf-8'))
  except: continue
  for o in (d.get('objects') or []):
    al=o.get('aliases') or []
    if any('DinoRaptor' in str(a) or 'DinoTyrannosaurus' in str(a) or 'DinoStego' in str(a) for a in al): print(os.path.basename(f), al[:4], o.get('objclass'), json.dumps(o.get('objdata'))[:2000])