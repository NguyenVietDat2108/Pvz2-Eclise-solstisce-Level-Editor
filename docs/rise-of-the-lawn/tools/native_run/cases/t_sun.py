import sys; sys.path.insert(0,'/tmp/tst'); from mk import *
# zombies with sun stand in the water when Pirate Seas comes: where do the suns go?
N=lv()
G='SpawnZombiesFromGroundSpawnerProps'
d=rise([z('lostcity',2),z('lostcity',4),z('lostcity',3)],7,8); d['ForcedCondition']={"Condition":"suncarrier50","Duration":99999}
setwave(N,24,[(G,d)]); setwave(N,25,[])
json.dump(N,open('/tmp/tst/sun.json','w'),indent=1)
EX='''
SU={}
def _sun(u,a,s,d):
    p=e.x(0); c=_cls(p)
    if not c.startswith('Collect'): return
    q=(round(_f(p,0x18)),round(_f(p,0x1c)),round(_f(p,0x20)),e.r32(p+0x0))
    L=SU.setdefault(p,[])
    if not L or L[-1][1:4]!=q[:3]: L.append((_fr(),)+q[:3])
e.u.hook_add(UC_HOOK_CODE,_sun,begin=e.P(0x650fc0),end=e.P(0x650fc0)); 
EF=[]; RT={}; DEADP={}
def _at(u,a,s,d):
    try: n=_cs(1)
    except Exception: n='?'
    z_=e.x(0); lr=u.reg_read(UC_ARM64_REG_LR)
    def _ret(u2,a2,s2,d2):
        if z_ is None: return
        EF.append((_fr(),n,z_,e.x(0)))
        e.u.hook_del(h_[0])
    if 'sun' in n: h_=[e.u.hook_add(UC_HOOK_CODE,_ret,begin=lr,end=lr)]; e.u.ctl_flush_tb()
from unicorn.arm64_const import UC_ARM64_REG_LR
e.u.hook_add(UC_HOOK_CODE,_at,begin=e.P(0x7bf03c),end=e.P(0x7bf03c))
def _rmall(u,a,s,d): DEADP[e.x(0)]=(_fr(),_cls(e.x(0)))
e.u.hook_add(UC_HOOK_CODE,_rmall,begin=e.P(0x8aeb28),end=e.P(0x8aeb28))
def _tm(u,a,s,d): globals()['TMGR']=e.x(0)
e.u.hook_add(UC_HOOK_CODE,_tm,begin=e.P(0x71b830),end=e.P(0x71b830)); e.u.ctl_flush_tb()
'''
script('/tmp/tst/sun.py',22,[],int(sys.argv[1]) if len(sys.argv)>1 else 480,200,extra=EX,tail='''
for p,L in SU.items(): print('  SUN',hex(p),_cls(p),len(L),L[:3],L[-6:],'flags',[hex(e.r32(p+o)) for o in (0x80,0x84,0x88,0x8c,0x90,0x94)],'rect',[e.r32(p+o) for o in (0x58,0x5c,0x60,0x64,0x68)])
g=e.r64(e.P(0x2593760)) if 0 else None
M=globals().get('TMGR')
for f_,n_,z_,x_ in EF:
    if f_ and f_>200: print('  EFF',f_,n_,'zombie',hex(z_),DEADP.get(z_),'effect',hex(x_),_cls(x_) if x_>4096 else '',DEADP.get(x_))
print('  TMGR',hex(M) if M else None)
def touch(x,y,ph=0):
    t_=e.malloc(64); e.u.mem_write(t_,bytes(64)); e.u.mem_write(t_+0x10,struct.pack('<ii',x,y)); e.u.mem_write(t_+0x18,struct.pack('<ii',x,y)); e.w32(t_+0x30,ph); return t_
BOX={}
for p,L in SU.items():
    hits=[]
    for X in range(0,2400,24):
        for Y in range(0,1600,24):
            if e.call(e.P(0x64f86c),p,touch(X,Y),timeout=5)&1: hits.append((X,Y))
    BOX[p]=hits; print('  BOX',hex(p),len(hits),hits[:1],hits[-1:],'motion',e.r32(p+0x84),hex(e.r32(p+0x94)))

if M:
    for base in range(0,0x40,8):
        a,b,c_=e.r64(M+base),e.r64(M+base+8),e.r64(M+base+16)
        if a and a<=b<=c_ and (b-a)%120==0 and b-a<120*4000: 
            print('   vec at',hex(base),'n',(b-a)//120)
            for i_ in range((b-a)//120):
                q=a+120*i_; print('   T',i_,[hex(e.r64(q+8*k)) for k in range(1,15)],_cls(e.r64(q+0x18)) if e.r64(q+0x18)>0x1000 else '', _cls(e.r64(q+0x20)) if e.r64(q+0x20)>0x1000 else '')
''')
