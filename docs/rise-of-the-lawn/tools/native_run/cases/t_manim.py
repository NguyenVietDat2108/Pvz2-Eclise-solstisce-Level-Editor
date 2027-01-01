import sys; sys.path.insert(0,'/tmp/tst'); exec(open('/tmp/tst/t_mow.py').read().split("script('/tmp/tst/mow.py'")[0].replace("/tmp/tst/mow.json","/tmp/tst/manim6.json"))
import re as _re
N=json.load(open('/tmp/tst/manim6.json')); setwave(N,1,[(J,{'AdditionalPlantfood':0,'Zombies':[z('dino',1),z('dino',2),z('dino',5)]})]); json.dump(N,open('/tmp/tst/manim6.json','w'),indent=1)
EX=EX.replace("struct.pack('<f',180.0 if y!=526 else 172.0)","struct.pack('<f',{222:215.0,298:205.0,526:196.0}[y])"); assert '215.0' in EX
EX+='''
WK={}
def _walk(u,a,s,d):
    for p in MV:
        if WK.get(p)==_fr() or p in DEADZ: continue
        WK[p]=_fr(); y=round(_f(p,0x1c))
        if y!=526: e.u.mem_write(p+0x18,struct.pack('<f',_f(p,0x18)-0.75))
DEADZ=set()
def _dz(u,a,s,d): DEADZ.add(e.x(0)); print('  ZDEAD',_fr(),round(_f(e.x(0),0x18)),round(_f(e.x(0),0x1c)))
e.u.hook_add(UC_HOOK_CODE,_dz,begin=e.P(0xc485ac),end=e.P(0xc485ac))
e.u.hook_add(UC_HOOK_CODE,_walk,begin=e.P(0x8d33f4),end=e.P(0x8d33f4))
'''
EX+='''
SEEN=set()
def _first(u,a,s,d):
    p=e.x(0)
    if p in SEEN: return
    SEEN.add(p); print('  SHOT',_fr(),round(_f(p,0x18)),round(_f(p,0x1c)))
e.u.hook_add(UC_HOOK_CODE,_first,begin=e.P(0xc9e554),end=e.P(0xc9e554))
def _gone(u,a,s,d):
    p=e.x(0); c=_cls(p)
    if c.startswith('GridItemEntityTargeting') and round((_f(p,0x18)-232)/64)==21: print('  PGONE',_fr(),c,'row',round((_f(p,0x1c)-222)/76))
e.u.hook_add(UC_HOOK_CODE,_gone,begin=e.P(0x8aeb28),end=e.P(0x8aeb28)); e.u.ctl_flush_tb()
'''
# mower animation with clips that really end (15 frames a clip, stop flag on the last): does the running mower's clip start again?
CODE=r'''
def _mk2():
    L=[b'attack',b'idle',b'idle2',b'transition',b'animation',b'attack2']
    st=lambda s: struct.pack('<H',len(s))+s
    o=struct.pack('<IiBhhHH',0xBAF01954,6,30,0,0,2000,2000)+struct.pack('<H',0)+struct.pack('<H',0)
    fr=b''.join(b'\x08'+st(l)+b'\x00'*13+b'\x10' for l in L); n=15*len(L)
    return o+b'\x01'+st(b'main')+st(b'')+struct.pack('<iHHH',30*65536,n,0,n-1)+fr
_old=_pam; _pam=_mk2(); pa2=e.malloc(184); e.u.mem_write(pa2,bytes(184)); e.call(e.P(0x154085c),pa2,0,0)
r2=e.call(e.P(0x1544bcc),pa2,e.mkstr('FAKE.PAM')); print('load2',r2&1,e.err); _pam=_old
pawp2=e.malloc(16); e.call(e.P(0x14edb24),_tb,pa2,0,1,0,x8=pawp2)
def _getpam2():
    n=stdstr(e.x(0)); anims.append(n); o=e.x(8); e.w64(o,e.r64(pawp2 if b'MOWERS' in n else pawp)); return o
e.patch(0x105cef0,'getpam',_getpam2)
RESP2=e.malloc(256); e.u.mem_write(RESP2,bytes(256)); e.w64(RESP2+32,e.r64(pawp2))
def _getres2():
    res.append((stdstr(e.x(2)),'')); n=res[-1][0]
    return RESP2 if n.startswith(b'POPANIM_MOWERS') else RESP if n.startswith(b'POPANIM') else RES
e.patch(0x1644e7c,'getres',_getres2)
RS={}; PLN={}
def _pl(u,a,s,d):
    try: t=stdstr(e.x(1))
    except Exception: t=b'?'
    if t in (b'attack',b'transition'): RS[e.x(0)]=[]; print('  PLAY',_fr(),t,'style',e.x(2)&0xff,'rig',hex(e.x(0)),flush=True)
e.u.hook_add(UC_HOOK_CODE,_pl,begin=e.P(0x9dc50c),end=e.P(0x9dc50c))
def _up(u,a,s,d):
    r=e.x(0)
    if r in RS:
        pa=e.r64(r+0x20); q=e.r64(pa+0x60)
        RS[r].append((_fr(),round(struct.unpack('<f',bytes(e.u.mem_read(q+12,4)))[0],1)))
e.u.hook_add(UC_HOOK_CODE,_up,begin=e.P(0x9dcc10),end=e.P(0x9dcc10))
e.u.ctl_flush_tb()
'''
open('/tmp/tst/manim6_code.py','w').write(CODE)
a=open('/home/claude/emu/after6.py').read(); m="mkdraw(); "; assert m in a
open('/tmp/tst/after_m6.py','w').write(a.replace(m,"mkdraw(); exec(open('/tmp/tst/manim6_code.py').read()); ",1))
TL='''
for r,v in RS.items(): print('RIG',hex(r),len(v),v[:40])
'''
script('/tmp/tst/manim6.py',None,[(70,1),(76,1),(80,1)],480,200,extra=EX,tail=TL,dt='1/16')
s=open('/tmp/tst/manim6.py').read(); s=s.replace("AFT='/home/claude/emu/after6.py'","AFT='/tmp/tst/after_m6.py'"); open('/tmp/tst/manim6.py','w').write(s)
