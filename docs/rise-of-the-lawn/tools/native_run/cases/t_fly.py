import sys; sys.path.insert(0,'/tmp/tst'); from mk import *
# a zombie in the air in front of the house sets its row's mower off, once: row 1 a dino with the flying flag set by hand, row 2 a real
# seagull, row 3 a Bug, row 4 a dino on the ground, and later a second dino on the ground in row 1, which finds no mower
N=lv(); J='SpawnZombiesJitteredWaveActionProps'
setwave(N,1,[(J,{"AdditionalPlantfood":0,"Zombies":[z('dino',1),z('seagull',2),z('lostcity_bug',3),z('dino',4),z('dino_armor1',1)]})])
for q in (2,3,4,5): setwave(N,q,[])
json.dump(N,open('/tmp/tst/fly.json','w'),indent=1)
EX='''
ZP={}; MV=set()
def _st2(u,a,s,d):
    p=e.x(0)
    if (_fr() or 0)>60 and p not in ZP: ZP[p]=_fr(); print('  ZOMBIE',_fr(),_cls(p),'row',round((_f(p,0x1c)-222)/76),'flags',hex(e.u.mem_read(p+0x170,1)[0]))
e.u.hook_add(UC_HOOK_CODE,_st2,begin=e.P(0xc3d428),end=e.P(0xc3d428))
def _mv(u,a,s,d):
    for p,f in list(ZP.items()):
        if p in MV: continue
        r=round((_f(p,0x1c)-222)/76); c=_cls(p)
        late=c=='ZombieDino' or 'Armor' in c
        n=sum(1 for q in MV if round((_f(q,0x1c)-222)/76)==r)
        if _fr()>=f+(8 if not any(round((_f(q,0x1c)-222)/76)==r for q in MV) else 120):
            MV.add(p); e.u.mem_write(p+0x18,struct.pack('<f',186.0))
            if r==0 and n==0: b=e.u.mem_read(p+0x170,1)[0]; e.u.mem_write(p+0x170,bytes([b|0x40]))
            print('  MOVED',_fr(),c,'row',r,'flags',hex(e.u.mem_read(p+0x170,1)[0]))
e.u.hook_add(UC_HOOK_CODE,_mv,begin=e.P(0x8d33f4),end=e.P(0x8d33f4))
SEEN=set()
def _first(u,a,s,d):
    p=e.x(0)
    if p in SEEN: return
    SEEN.add(p); x,y=round(_f(p,0x18)),round(_f(p,0x1c))
    if y in (222,298,374,450,526) and (x in range(150,240) or x in range(1600,1680)): print('  SHOT',_fr(),x,'row',round((y-222)/76),_cls(p))
e.u.hook_add(UC_HOOK_CODE,_first,begin=e.P(0xc9e554),end=e.P(0xc9e554))
def _gone(u,a,s,d):
    p=e.x(0); c=_cls(p)
    if c.startswith('GridItemEntityTargeting'): print('  PGONE',_fr(),c,'col',round((_f(p,0x18)-232)/64),'row',round((_f(p,0x1c)-222)/76))
e.u.hook_add(UC_HOOK_CODE,_gone,begin=e.P(0x8aeb28),end=e.P(0x8aeb28)); e.u.ctl_flush_tb()
'''
TL='''
for _w,p in iterate(73):
    c=_cls(p); col=round((_f(p,0x18)-232)/64); row=round((_f(p,0x1c)-222)/76)
    if col in (19,21): print('LEFT',c,col,row)
'''
script('/tmp/tst/fly.py',None,[(70,1),(76,1),(80,1)],420,110,extra=EX,tail=TL,dt='1/16')
