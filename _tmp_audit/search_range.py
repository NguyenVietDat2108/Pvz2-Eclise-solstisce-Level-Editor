import json,glob
hits=[]
def walk(v,path,f):
    if isinstance(v,dict):
        if set(v.keys())=={'Min','Max'} and isinstance(v.get('Min'),(int,float)):
            if 11<=v['Min']<=14: hits.append((f,path,v['Min'],v['Max']))
        for k,x in v.items(): walk(x,path+'/'+str(k),f)
    elif isinstance(v,list):
        for i,x in enumerate(v): walk(x,path+'/'+str(i),f)
for f in glob.glob('decompiled_apk_obb/obb/compiled/rton_json/**/*.json',recursive=True):
    try: d=json.load(open(f,encoding='utf-8'))
    except: continue
    walk(d,'',f.split('rton_json')[-1])
print(len(hits)); [print(h) for h in hits[:80]]