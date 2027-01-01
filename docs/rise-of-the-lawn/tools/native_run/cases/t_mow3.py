import sys; sys.path.insert(0,'/tmp/tst'); exec(open('/tmp/tst/t_mow.py').read().split("script('/tmp/tst/mow.py'")[0].replace("/tmp/tst/mow.json","/tmp/tst/mow5.json"))
N=json.load(open('/tmp/tst/mow5.json')); setwave(N,1,[(J,{'AdditionalPlantfood':0,'Zombies':[z('dino',1),z('dino',2),z('dino',5)]})]); json.dump(N,open('/tmp/tst/mow5.json','w'),indent=1)
# a row has one mower: run three of them in the first age, then see which ones the second age puts down; frames when the standing one goes and the running one comes
EX+='''
SEEN=set()
def _first(u,a,s,d):
    p=e.x(0)
    if p in SEEN: return
    SEEN.add(p)
    if round(_f(p,0x18)) in range(150,210) and round(_f(p,0x1c)) in (222,298,374,450,526): print('  RUNNER',_fr(),round(_f(p,0x18)),'row',round((_f(p,0x1c)-222)/76),_cls(p))
e.u.hook_add(UC_HOOK_CODE,_first,begin=e.P(0xc9e554),end=e.P(0xc9e554))
def _gone(u,a,s,d):
    p=e.x(0); c=_cls(p)
    if c.startswith('GridItemEntityTargeting'): print('  PGONE',_fr(),c,'col',round((_f(p,0x18)-232)/64),'row',round((_f(p,0x1c)-222)/76))
e.u.hook_add(UC_HOOK_CODE,_gone,begin=e.P(0x8aeb28),end=e.P(0x8aeb28)); e.u.ctl_flush_tb()
'''
TL='''
_t=e.malloc(64)
C=__import__("collections").Counter()
for _w,p in iterate(73):
    c=_cls(p); col=round((_f(p,0x18)-232)/64); row=round((_f(p,0x1c)-222)/76)
    if col in (21,22): print('LEFT',c,col,row,'hp',round(_f(p,0x118)))
    C[(c,round(_f(p,0x11c)),e.r32(p+0x24))]+=1
for k,n in sorted(C.items(),key=str): print('TEAM',n,k)
'''
script('/tmp/tst/mow5.py',None,[(70,1),(76,1),(80,1)],900,300,extra=EX,tail=TL,dt='1/16')
