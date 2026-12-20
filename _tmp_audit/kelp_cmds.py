import json
h=json.load(open('sandbox/cache/pam/PAM_POPANIM_PLANT_TANGLEKELP_v47.head.json',encoding='utf-8'))
for k,v in h['frameCommands'].items(): print(k,v)
print('clips:')
for k,v in h['clips'].items(): print(k, v['frameCount'], v.get('fps'), v.get('events')[:6] if isinstance(v.get('events'),list) else v.get('events'))