import sys; sys.path.insert(0,'/tmp/tst'); from mk import *
# t_dance.py NAME FRAMES TMAX : wave 34 on the real code: does the unseen piano come, and do the gunslingers dance to it
import subprocess
NAME,FRAMES,TM=sys.argv[1],int(sys.argv[2]),int(sys.argv[3]); AT=345
subprocess.run([sys.executable,'/tmp/tst/t_all.py',NAME,str(FRAMES),str(TM),'6'],check=True)
S=open('/tmp/tst/%s.py'%NAME).read().replace('ERAS[len(_wn)-2]*5-1','33')
A=open('/home/claude/emu/after6.py').read()
A=A.replace("    if not upd(1): break\n","""    if not upd(1): break
    dance(i)
    if e.err: print('  DANCERR',i,e.err); break
""",1)
A=A.replace("for i in range(FR):","""ZZ={}; CNT={}
def _zc(p):
    try: return e.where(e.r64(e.r64(p))).split()[-1].split('_vfunc')[0]
    except Exception: return '?'
def _zu(u,a,s,d):
    p=e.x(0)
    if p not in ZZ: ZZ[p]=_zc(p)
e.u.hook_add(UC_HOOK_CODE,_zu,begin=e.P(0xc3d7a0),end=e.P(0xc3d7a0))
GONE={}
def _crm(u,a,s,d):
    GONE[e.x(0)]=globals().get('i')
    if 'Piano' in ZZ.get(e.x(0),''): print('  PIANO GONE',globals().get('i'),round(_f(e.x(0),0x18)))
e.u.hook_add(UC_HOOK_CODE,_crm,begin=e.P(0x8aeb28),end=e.P(0x8aeb28))
def _mk(n):
    def f(u,a,s,d): CNT[n]=CNT.get(n,0)+1
    return f
for n_,a_ in (('update',0xc1bad4),('playing?',0xc1c0ec),('beat',0xc1c1f4),('step',0xc1cae8),('swap',0xc1bbac)): e.u.hook_add(UC_HOOK_CODE,_mk(n_),begin=e.P(a_),end=e.P(a_))
e.u.ctl_flush_tb()
def live(k): return [(hex(p)[-6:],c,round(_f(p,0x18)),round((_f(p,0x1c)-222)/76,2),e.r32(p+0xb0)) for p,c in ZZ.items() if p not in GONE and k in c]
def dance(i):
    if i==%d:
        print('  ZOMBIES',i,collections.Counter(ZZ[p] for p in ZZ if p not in GONE)); print('  PIANO',live('Piano'),CNT)
        for p,c in ZZ.items():
            if p in GONE: continue
            if 'Piano' in c: e.u.mem_write(p+0x18,struct.pack('<f',700.0))
            elif 'owboy' in c or c=='Zombie' or 'Basic' in c: e.u.mem_write(p+0x18,struct.pack('<f',640.0+e.r32(p+0x1c)%%50))
    if i in range(%d,%d,12): print('  DANCE',i,'piano',live('Piano'),'cnt',dict(CNT),'rows',[z_[3] for z_ in live('') if 'Piano' not in z_[1]][:14])
for i in range(FR):"""%(AT,AT+1,FRAMES),1)
open('/tmp/tst/after_%s.py'%NAME,'w').write(A)
S=S.replace("AFT='/home/claude/emu/after6.py'","AFT='/tmp/tst/after_%s.py'"%NAME); open('/tmp/tst/%s.py'%NAME,'w').write(S)
