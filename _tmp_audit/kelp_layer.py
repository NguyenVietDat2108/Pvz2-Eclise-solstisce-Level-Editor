import json
s=open('sandbox/static/compiled_editor_schema.json',encoding='utf-8').read()
print(s.count('multiPlantLayer'))
i=s.find('multiPlantLayer'); print(s[i-500:i+800])
for fn in ['sandbox/static/solstice_codenames.json']:
  t=open(fn,encoding='utf-8').read(); print(fn, t.count('multiPlantLayer'))