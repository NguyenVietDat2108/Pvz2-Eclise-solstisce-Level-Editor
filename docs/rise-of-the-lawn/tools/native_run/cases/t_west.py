import sys; sys.path.insert(0,'/tmp/tst'); from mk import *
# t_west.py NAME FRAMES TMAX AT ERA... : Wild West on the real code: may I plant on rail and cart, does the cart take a plant along, what is left after it
NAME,FRAMES,TM=sys.argv[1],int(sys.argv[2]),int(sys.argv[3]); AT=int(sys.argv[4]); ERAS=[float(x) for x in sys.argv[5:]]
import subprocess
subprocess.run([sys.executable,'/tmp/tst/t_all.py',NAME,str(FRAMES),str(TM)]+[str(int(x)) for x in ERAS],check=True)
S=open('/tmp/tst/%s.py'%NAME).read()
S=S.replace('ERAS=%r'%[int(x) for x in ERAS],'ERAS=%r'%ERAS).replace('ERAS[len(_wn)-2]*5-1','int(round(ERAS[len(_wn)-2]*5-1))')
A=open('/home/claude/emu/after6.py').read()
A=A.replace("    if not upd(1): break\n","""    if not upd(1): break
    west(i)
    if e.err: print('  WESTERR',i,e.err); break
""",1)
A=A.replace("for i in range(FR):","""CARTS={}
def _wp(name):
    n_=e.malloc(32); e.u.mem_write(n_,bytes(32)); k=e.mkstr(name); d=e.r64(e.P(0x256a018)); it=e.call(e.P(0x5badac),d+8,k,timeout=5)
    if it==d+16: return None
    w_=e.malloc(32); e.u.mem_write(w_,bytes(32)); e.call(e.P(0x14d90dc),w_); e.call(e.P(0x14d920c),w_,it+56); return w_
def may(c,r,name,lv=0):
    g=e.malloc(16); e.u.mem_write(g,struct.pack('<4i',c,r,0,0)); w_=_wp(name)
    if not w_: return 'no type'
    return e.call(e.P(0x9bbb04),e.r64(PM),g,w_,0,lv,timeout=10)&0xffffffff
def touch(x,y,ph):
    t_=e.malloc(64); e.u.mem_write(t_,bytes(64)); e.u.mem_write(t_+0x10,struct.pack('<ii',int(x),int(y))); e.u.mem_write(t_+0x18,struct.pack('<ii',int(x),int(y))); e.w32(t_+0x30,ph); return t_
def cartpos(): return [(hex(c)[-6:],round((_f(c,0x18)-232)/64,2),round((_f(c,0x1c)-222)/76,2)) for c in CARTS if c not in GONE]
GONE={}
def _crm(u,a,s,d): GONE[e.x(0)]=1
e.u.hook_add(UC_HOOK_CODE,_crm,begin=e.P(0x8aeb28),end=e.P(0x8aeb28))
def _tm(u,a,s,d): globals()['TMGR']=e.x(0)
e.u.hook_add(UC_HOOK_CODE,_tm,begin=e.P(0x71b830),end=e.P(0x71b830))
def _ct(u,a,s,d): CARTS[e.x(0)]=1
e.u.hook_add(UC_HOOK_CODE,_ct,begin=e.P(0xd3cea0),end=e.P(0xd3cea0)); e.u.ctl_flush_tb()
RL_={}
def rails_():
    out={}
    for p,v in PL.items():
        if v[-1][0]>=i-1 and v[-1][1] in range(700,790) and v[-1][2] in range(150,560): out[v[-1][1:3]]=out.get(v[-1][1:3],0)+1
    return out
def table(w): print('  MAY',i,w,{(c,r):[may(c,r,n) for n in ('splitpea','spikeweed','citron')] for c,r in ((8,0),(8,1),(8,2),(8,3),(4,1))})
WP=[]
def west(i):
    if i==50: table('Jurassic')
    if i==%d:
        print('  CARTS',i,cartpos(),'rails',rails_()); table('Wild West')
        WP.append(add_plant('splitpea',8,1,1)); print('  PEA',pinfo(WP[0]),round((_f(WP[0],0x18)-232)/64,2),round((_f(WP[0],0x1c)-222)/76,2)); table('pea on the cart')
    if i==%d:
        for ph,dy in ((0,0),(1,14),(1,30),(1,48),(3,48)):
            r=e.call(e.P(0x71ba58),TMGR,touch(485,178+dy,ph),timeout=20)
            print('   touch',ph,dy,e.err,cartpos())
    if i==%d: print('  DRAGGED',i,cartpos(),'pea',round((_f(WP[0],0x18)-232)/64,2),round((_f(WP[0],0x1c)-222)/76,2)); table('after the drag')
    if i==%d: print('  LATER',i,'carts',cartpos(),'pea gone' if WP[0] in GONE else pinfo(WP[0]),'rails',rails_()); table('after Wild West')
for i in range(FR):"""%(AT,AT+2,AT+8,AT+60),1)
open('/tmp/tst/after_%s.py'%NAME,'w').write(A)
S=S.replace("AFT='/home/claude/emu/after6.py'","AFT='/tmp/tst/after_%s.py'"%NAME); open('/tmp/tst/%s.py'%NAME,'w').write(S)
