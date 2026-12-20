import json
d=json.load(open('sandbox/static/compiled_editor_schema.json',encoding='utf-8'))
for k in ['PlantTypeTangleKelp','PlantTangleKelp','PlantAnimRig_TangleKelp']:
  v=d.get('classes',{}).get(k)
  print('CLASS',k, None if v is None else json.dumps(v)[:1000])
s=json.dumps(d)
import re
i=s.find('"codename": "tanglekelp"')
print(s[i-500:i+2000])