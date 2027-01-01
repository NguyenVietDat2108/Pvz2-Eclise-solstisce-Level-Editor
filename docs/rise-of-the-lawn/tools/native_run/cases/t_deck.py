import sys; sys.path.insert(0,'/tmp/tst'); from mk import *
# the new plants against the zombies they are there for, on the real code
PLTS=eval(sys.argv[4])
N=lv(); NM=sys.argv[3] if len(sys.argv)>3 else 'deck'
for o in N['objects']:
    od=o.get('objdata',{}); k='InitialPlantPlacements'
    if isinstance(od.get(k),list):
        base=od[k][0]; od[k]=[dict(base,GridX=c,GridY=r,TypeName=t,Level=l) for c,r,t,l in PLTS]
G='SpawnZombiesJitteredWaveActionProps'
ws={1:[('dark_juggler',1),('lostcity_bug',2),('barrelroller',3),('mech_cone',4),('camel_twohump',5)],2:[('piano',3),('prospector',5),('dark_juggler',1)]}
if len(sys.argv)>1: ws=eval(sys.argv[1])
R='SpawnZombiesFromGroundSpawnerProps'
for w,l in ws.items():
    up=[z(t,r) for t,r in l if not t.startswith('~')]; gr=[z(t[1:],r) for t,r in l if t.startswith('~')]
    setwave(N,w,([(G,{"AdditionalPlantfood":0,"Zombies":up})] if up else [])+([(R,rise(gr,7,8))] if gr else []))
ws_=waves(N)
for i in range(len(ws_)):
    if i+1 not in ws: ws_[i]=[]
if 'bare' in sys.argv:
    for o in N['objects']:
        if 'InitialGridItemPlacements' in o.get('objdata',{}): o['objdata']['InitialGridItemPlacements']=[]
    for w in ws: ws_[w-1]=[r for r in ws_[w-1] if r.startswith('RTID(T')]
json.dump(N,open('/tmp/tst/%s.json'%NM,'w'),indent=1)
EX='''
CN={}; FW=[]
e.u.hook_add(UC_HOOK_CODE,lambda u,a,s,d: FW.append(e.x(0)),begin=e.P(0xe10138),end=e.P(0xe10138))
def _cn(n):
    def f(u,a,s,d):
        CN[n]=CN.get(n,0)+1
        if CN[n]<3: print('  CALL',_fr(),n,_cls(e.x(0)))
    return f
for n_,a_ in (('fume18',0xe10cbc),('fumehit',0xe10520),('fume86',0xe113b0),('act86',0x1272260),('trig',0x7c9038),('fume7',0xe10138),('fume40',0xe10144)): e.u.hook_add(UC_HOOK_CODE,_cn(n_),begin=e.P(a_),end=e.P(a_))
HT={}
def _hit(u,a,s,d):
    p=e.x(0); k=HT.setdefault(p,[_cls(p),_fr(),0,0,None,None,round(_f(p,0x1c))])
    k[2]+=1; k[4]=_fr(); k[5]=round(_f(p,0x18))
    try: am=_f(e.x(1),0); k[3]+=am
    except Exception: pass
    if k[2]<4 or k[2]%12==0: print('  HIT',_fr(),k[0],'row',round((k[6]-222)/76),'x',k[5],'hp',round(_f(p,0x178)),'helm',round(_f(p,0x80)),'n',k[2],'dmg',round(am),'flags',hex(e.r64(e.x(1)+0x10)))
e.u.hook_add(UC_HOOK_CODE,_hit,begin=e.P(0xc43b90),end=e.P(0xc43b90))
def _gone(u,a,s,d):
    p=e.x(0); c=_cls(p)
    if c.startswith(('Plant','GridItem')) and 'Trap' not in c: print('  PGONE',_fr(),c,'xy',round(_f(p,0x18)),round(_f(p,0x1c)),'col',round((_f(p,0x18)-232)/64),'row',round((_f(p,0x1c)-222)/76))
e.u.hook_add(UC_HOOK_CODE,_gone,begin=e.P(0x8aeb28),end=e.P(0x8aeb28)); e.u.ctl_flush_tb()
'''
script('/tmp/tst/%s.py'%NM,None,[],int(sys.argv[2]) if len(sys.argv)>2 else 700,400,extra=EX,tail='''
print('  CN',CN)
if FW:
    print('  FUME direct, 40 puffs each of',len(set(FW)))
    for q in range(40):
        for w_ in sorted(set(FW)): e.call(e.P(0xe11068),w_,0)
    print('  FUME err',e.err)
for k in HT.values(): print('  TOT',k)
''')

s=open('/tmp/tst/%s.py'%NM).read(); open('/tmp/tst/%s.py'%NM,'w').write('CMD=1\n'+s)
