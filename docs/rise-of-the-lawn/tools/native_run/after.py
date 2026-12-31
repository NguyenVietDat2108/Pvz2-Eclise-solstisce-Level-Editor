exec(open('/home/claude/emu/pam.py').read())
e.patch(0x5c07e4,'uiready',lambda:1)
import time as _t
ti=e.P(0x256a010)
T=[1.0]
def tick(dt=globals().get('DT',1/30)):
    tm=e.r64(ti); T[0]+=dt; f=lambda v: struct.unpack('<I',struct.pack('<f',v))[0]
    for o_,v in((0x18,T[0]),(0x1c,dt),(0x20,1/dt),(0x24,T[0]),(0x28,dt),(0x2c,1/dt),(0x30,1.0),(0x38,T[0]),(0x3c,dt)): e.w32(tm+o_,f(v))
def upd(n,every=0):
    for i in range(n):
        tick()
        e.call(e.P(0xab6064),bd,timeout=TM)
        if e.err: show('update frame %d state %d'%(i,e.r32(bd+0xe0))); return False
    return True
def mkdraw():
    global DEV,G2
    SA=e.r64(e.P(0x2599998)); print('sexyapp',hex(SA),hex(app),'drv',hex(e.r64(SA+0x20)))
    DEV=fake(e,130,'dev'); CTX=e.malloc(4096); e.u.mem_write(CTX,bytes(4096)); e.over['dev_4']=lambda:CTX
    DRV=fake(e,60,'drv'); e.over['drv_22']=lambda:DEV; e.over['drv_21']=lambda:DEV; e.w64(SA+0x20,DRV)
    G2=e.malloc(1024); e.u.mem_write(G2,bytes(1024)); e.call(e.P(0x154e5cc),G2,IMG); show('graphics',G2)
def draw():
    e.call(e.P(0xabab44),bd,G2,timeout=TM); return e.err is None
def done(): print('state',e.r32(bd+0xe0),'frame',e.r32(bd+0x380),'timemgr',hex(e.r64(ti)))
if globals().get('ASAN'): print('board size',asz.get(bd)); bwatch(bd,asz[bd][0])
t0=_t.time(); ok=upd(20)
if globals().get('ASAN'):
    o_=collections.defaultdict(set)
    for (w,off,sz),n in BW.items(): o_[w.split('+')[1].split()[-1]+'|'+w.split()[-1]].add(off)
    for w,s_ in sorted(o_.items(),key=lambda t:-len(t[1]))[:14]: print('BW',w,len(s_),[hex(x) for x in sorted(s_)][:12],hex(max(s_)))
done(); print('t',round(_t.time()-t0,2))
mkdraw()
print('draw intro',draw()); show('draw')
if ok:
    r=e.call(e.P(0xaab0b8),bd,timeout=TM); ok=show('start battle',r); done()
if ok: ok=upd(FR); done(); print('draw battle',draw()); show('draw'); print('t',round(_t.time()-t0,2))
print('anims',len(anims),collections.Counter(anims).most_common(60)); print('files',list(getattr(e,'files',[]))[0:5]); print('res',len(res),collections.Counter(res).most_common(6))
