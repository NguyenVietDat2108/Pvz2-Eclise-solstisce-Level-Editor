import json
h=json.load(open('sandbox/cache/pam/PAM_POPANIM_PLANT_TANGLEKELP_v47.head.json',encoding='utf-8'))
print('head keys', list(h.keys()))
print('clips' in h, list(h.get('clips',{}).keys())[:80] if isinstance(h.get('clips'),dict) else type(h.get('clips')))
for k in list(h.keys())[:40]: print(k, type(h[k]), (str(h[k])[:200]))