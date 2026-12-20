import json,glob
hits=[]
def walk(v,path,f):
    if isinstance(v,dict):
        for k,x in v.items():
            if isinstance(x,(int,float)) and not isinstance(x,bool) and x in (12.5,13.5): hits.append((f,path+'/'+str(k),x))
            else: walk(x,path+'/'+str(k),f)
    elif isinstance(v,list):
        for i,x in enumerate(v): walk(x,path+'/'+str(i),f)
for f in glob.glob('decompiled_apk_obb/obb/compiled/rton_json/**/*.json',recursive=True):
    try: d=json.load(open(f,encoding='utf-8'))
    except: continue
    walk(d,'',f.split('rton_json')[-1])
print(len(hits)); [print(h) for h in hits[:120]]