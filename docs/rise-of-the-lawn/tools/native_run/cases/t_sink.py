import sys; sys.path.insert(0,'/tmp/tst'); from mk import *
N=lv()
for o in N['objects']:
    od=o.get('objdata',{})
    for k in ('InitialPlantPlacements',):
        if isinstance(od.get(k),list) and od[k] and 'GridX' in od[k][0]:
            base=od[k][0]; print(o['objclass'],k,base)
            for c,r,t in ((5,1,'endurian'),(8,1,'kernelpult'),(7,3,'snapdragon'),(8,3,'primalpeashooter'),(4,1,'endurian'),(4,3,'kernelpult'),(7,0,'endurian'),(8,2,'kernelpult'),(6,4,'endurian')):
                q=dict(base,GridX=c,GridY=r,**{x:t for x in ('TypeName','PlantType') if x in base})
                od[k].append(q)
G='SpawnZombiesFromGroundSpawnerProps'
setwave(N,24,[(G,rise([z('lostcity',2),z('lostcity',4)],6,7))]); setwave(N,25,[])
json.dump(N,open('/tmp/tst/sink.json','w'),indent=1)
TL='''
print('PLANTS LEFT')
'''
EX='''
def _pdie(u,a,s,d):
    p=e.x(0); c=_cls(p)
    if c.startswith('Plant'): print('  PGONE',_fr(),c,'xy',round(_f(p,0x18)),round(_f(p,0x1c)))
def _pdmg(u,a,s,d):
    p=e.x(0); q=e.x(1); print('  PHIT',_fr(),_cls(p),'xy',round(_f(p,0x18)),round(_f(p,0x1c)),'flags',hex(e.r64(q+0x10)),'amount',round(_f(q,0),1))
e.u.hook_add(UC_HOOK_CODE,_pdie,begin=e.P(0x8aeb28),end=e.P(0x8aeb28)); e.u.hook_add(UC_HOOK_CODE,_pdmg,begin=e.P(0x1278a14),end=e.P(0x1278a14)); e.u.ctl_flush_tb()
'''
script('/tmp/tst/sink.py',22,[],560,120,extra=EX,tail=TL)
