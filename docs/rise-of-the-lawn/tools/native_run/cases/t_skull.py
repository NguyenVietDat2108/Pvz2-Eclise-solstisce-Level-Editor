import sys; sys.path.insert(0,'/tmp/tst'); from mk import *
# a skull zombie pulls a sun while the lawn turns into water: what becomes of the sun?
N=lv()
G='SpawnZombiesFromGroundSpawnerProps'
K=int(sys.argv[2]) if len(sys.argv)>2 else 404
d=rise([z('lostcity',3),z('lostcity',3)],7,8); d['ForcedCondition']={"Condition":"suncarrier50","Duration":99999}
setwave(N,24,[(G,d),(G,rise([z('lostcity_crystalskull',2),z('lostcity_crystalskull',4)],7,8))]); setwave(N,25,[])
NAME=sys.argv[3] if len(sys.argv)>3 else 'skull'
json.dump(N,open('/tmp/tst/%s.json'%NAME,'w'),indent=1)
T=open('/tmp/tst/t_sun.py').read()
EX=T.split("EX='''")[1].split("'''")[0]
EX=EX.replace("p=e.x(0); c=_cls(p)","p=e.x(0); c=_cls(p); _kill()",1).replace("SU={}","""SU={}; CAR=[]; KD=[0]
def _kill():
    pass
def _tick(u,a,s,d):
    if KD[0] or (_fr() or 0)<%d: return
    KD[0]=1; ZK.extend(z_ for f_,n_,z_,x_ in EF if f_>200 and z_ not in DEADP)
ZK=[]; RZ=[]
def _rz(u,a,s,d):
    if e.x(1)&0xffffffff==9: RZ.append(e.x(0))
e.u.hook_add(UC_HOOK_CODE,_rz,begin=e.P(0xc3d428),end=e.P(0xc3d428))
e.u.hook_add(UC_HOOK_CODE,_tick,begin=e.P(0xc3d7a0),end=e.P(0xc3d7a0))
"""%K,1)
script('/tmp/tst/%s.py'%NAME,22,[],int(sys.argv[1]),200,extra=EX,tail='''
for p,L in SU.items(): print('  SUN',hex(p),_cls(p),len(L),L[:2],L[-5:],'flags',[hex(e.r32(p+o)) for o in (0x88,0x90,0x168)],DEADP.get(p))
M=globals().get('TMGR')
def touch(x,y,ph=0):
    t_=e.malloc(64); e.u.mem_write(t_,bytes(64)); e.u.mem_write(t_+0x10,struct.pack('<ii',x,y)); e.u.mem_write(t_+0x18,struct.pack('<ii',x,y)); e.w32(t_+0x30,ph); return t_
def box(p):
    for Y in range(0,700,16):
        for X in range(0,1300,16):
            if e.call(e.P(0x64f86c),p,touch(X,Y),timeout=5)&1: return X,Y
def eflag(): return [(hex(e.r32(p+0x88)),e.r32(p+0x90),e.r32(p+0x168)) for p in SU]
for p in list(SU)[-3:]:
    if p in DEADP: continue
    b=box(p); print('  BOX',hex(p),b)
    if b and M:
        print('   before',eflag()); r=e.call(e.P(0x71ba58),M,touch(b[0]+6,b[1]+6),timeout=20); print('   tap',r&1,e.err,'after',eflag())
        upd(3); print('   later',eflag(),[(round(_f(q,0x18)),round(_f(q,0x1c)),round(_f(q,0x20))) for q in SU])
''')
# the kill itself has to come between two frames: patch the loop's own file
S=open('/tmp/tst/%s.py'%NAME).read()
A=open('/home/claude/emu/after6.py').read()
A=A.replace("    if not upd(1): break\n","""    if not upd(1): break
    while globals().get('ZK'):
        z_=ZK.pop(); q_=e.malloc(64); e.u.mem_write(q_,bytes(64)); e.w32(q_+0x10,2); e.call(e.P(0xc485ac),z_,q_,timeout=20); print('  KILLED',i,hex(z_),e.err)
    if i==%d:
        for z_ in RZ:
            if round(_f(z_,0x1c)) in (298,450) and z_ not in DEADP: e.call(e.P(0xc3d428),z_,16,timeout=20); print('  PULL',i,hex(z_),'state',e.r32(z_+0xb0),e.err)
    if i>%d and i%%4==0: print('  AT',i,[(round(_f(q,0x18)),round(_f(q,0x1c)),round(_f(q,0x20))) for q in SU if q not in DEADP])
"""%(K+2,K),1)
open('/tmp/tst/after_%s.py'%NAME,'w').write(A)
S=S.replace("AFT='/home/claude/emu/after6.py'","AFT='/tmp/tst/after_%s.py'"%NAME); open('/tmp/tst/%s.py'%NAME,'w').write(S)
