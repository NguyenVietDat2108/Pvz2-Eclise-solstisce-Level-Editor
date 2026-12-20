import re,glob,os,json
cpp={}
for f in glob.glob('decompiled_apk_obb/apk/libPVZ2_decompiled/cpp_classes/**/*.cpp',recursive=True)+glob.glob('decompiled_apk_obb/apk/libSnowie_decompiled/cpp_classes/**/*.cpp',recursive=True):
    t=open(f,encoding='utf-8',errors='ignore').read(4000)
    m=re.search(r'// Class: (\w+) \| VTable: (0x[0-9a-f]+) \((\d+) virtual slots\)',t)
    i=re.search(r'// Inheritance \(RTTI primary bases\): (.+)',t)
    if m: cpp[m.group(1)]={'vt':m.group(2),'slots':int(m.group(3)),'chain':[x.strip() for x in i.group(1).split('->')] if i else [], 'file':f}
mism=[]; ok=0; tot=0
for f in glob.glob('sandbox/static/engine/**/*.mjs',recursive=True):
    s=open(f,encoding='utf-8',errors='ignore').read()
    for mm in re.finditer(r'export class (\w+) extends (\w+)[\s\S]{0,1200}?binaryMetadata\s*=\s*Object\.freeze\(\{([\s\S]{0,1200}?)\}\)',s):
        cls=mm.group(1); body=mm.group(3); tot+=1
        if cls not in cpp: mism.append((f,'NO_CPP',cls)); continue
        c=cpp[cls]; v=re.search(r'vtableAddress:\s*"(0x[0-9a-f]+)"',body); sl=re.search(r'virtualSlotCount:\s*(\d+)',body); ch=re.search(r'rttiChain:\s*\[([^\]]+)\]',body)
        vts=v.group(1) if v else None; sls=int(sl.group(1)) if sl else None; chs=[x.strip().strip('"\'') for x in ch.group(1).split(',')] if ch else []
        bad=[]
        if vts!=c['vt']: bad.append('vt '+str(vts)+'!='+c['vt'])
        if sls!=c['slots']: bad.append('slots '+str(sls)+'!='+str(c['slots']))
        if chs and chs!=c['chain']: bad.append('chain '+'|'.join(chs)+' != '+'|'.join(c['chain']))
        if bad: mism.append((f,cls,'; '.join(bad)[:220]))
        else: ok+=1
print('total',tot,'ok',ok,'mismatch',len(mism))
for x in mism[:80]: print('MISMATCH',x[0].replace(os.sep,'/').replace('sandbox/static/engine/',''),'::',x[1],'::',x[2])