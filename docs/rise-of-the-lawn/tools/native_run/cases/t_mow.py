import sys; sys.path.insert(0,'/tmp/tst'); from mk import *
N=lv()
J='SpawnZombiesJitteredWaveActionProps'
W=lambda t:[(J,{"AdditionalPlantfood":0,"Zombies":[z(t,1),z(t,2),z(t,5),z(t,3)]})]
setwave(N,1,W('dino'))
for q in (2,3,4,5): setwave(N,q,[])
setwave(N,6,W('iceage'))
for q in (7,8,9,10): setwave(N,q,[])
json.dump(N,open('/tmp/tst/mow.json','w'),indent=1)
EX='''
ZP=[]; MV=set()
def _st2(u,a,s,d):
    if (_fr() or 0)>60 and (e.x(1)&0xffffffff)==1: ZP.append((_fr(),e.x(0)))
e.u.hook_add(UC_HOOK_CODE,_st2,begin=e.P(0xc3d428),end=e.P(0xc3d428))
def _mv(u,a,s,d):
    for f,p in ZP:
        y=round(_f(p,0x1c)); 
        if p not in MV and _fr()>=f+8 and y in (222,298,526): MV.add(p); e.u.mem_write(p+0x18,struct.pack('<f',180.0 if y!=526 else 172.0)); print('  MOVED',_fr(),y)
e.u.hook_add(UC_HOOK_CODE,_mv,begin=e.P(0x8d33f4),end=e.P(0x8d33f4)); e.u.ctl_flush_tb()
'''
script('/tmp/tst/mow.py',None,[(70,1),(76,1),(80,1)],560,120,extra=EX,dt='1/20')
