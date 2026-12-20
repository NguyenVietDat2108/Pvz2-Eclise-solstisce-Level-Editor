import json,glob,collections
hits=collections.Counter(); ex={}
for f in glob.glob('decompiled_apk_obb/obb/compiled/rton_json/**/*.json',recursive=True):
    try: d=json.load(open(f,encoding='utf-8'))
    except: continue
    objs=d.get('objects') or [] if isinstance(d,dict) else []
    for o in objs:
        c=o.get('objclass') or ''
        if 'torm' in c or 'nowstorm' in c.lower():
            hits[c]+=1; ex.setdefault(c,(f,o.get('aliases'),o.get('objdata')))
print(hits)
for c,(f,a,od) in ex.items(): print('==',c,a,f); print(json.dumps(od)[:1500])