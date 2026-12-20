import json
for fn in ['head','frames']:
  p='sandbox/cache/pam/PAM_POPANIM_PLANT_TANGLEKELP_v47.%s.json'%fn
  s=open(p,encoding='utf-8').read()
  print(fn, 'HiddenLayers' in s, len(s))
  i=s.find('HiddenLayers'); print(s[i-500:i+1000] if i>=0 else 'none')