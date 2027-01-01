# a stand-in PopAnim (no pictures, one 2-frame clip per label) loaded by the game's own PAM reader; every request is recorded
import re as _re
def stdstr(a):
    b=e.r64(a)&0xff
    return bytes(e.u.mem_read(a+1,b>>1)) if not b&1 else bytes(e.u.mem_read(e.r64(a+16),e.r64(a+8)))
def mkpam():
    L=set()
    for lib in ('libPVZ2.so','libSnowie.so'):
        import glob as _g
        b=open(PAMLIB+lib,'rb').read()
        for m in _re.findall(rb'\x00([a-z][a-z0-9_]{1,40})(?=\x00)',b): L.add(m)
    for p in PAMJS:
        for m in _re.findall(rb'"([a-z][a-z0-9_]{1,40})"',open(p,'rb').read()): L.add(m)
    L=sorted(L)[:32000]
    if globals().get('ONLY') is not None: L=[x for x in L if x in ONLY]
    st=lambda s: struct.pack('<H',len(s))+s
    o=struct.pack('<IiBhhHH',0xBAF01954,6,30,0,0,2000,2000)+struct.pack('<H',0)+struct.pack('<H',0)
    act=b'\x20\x02'+st(b'use_action')+st(b'')+st(b'use_special')+st(b''); fr=b''.join(b'\x08'+st(l)+(act if globals().get('CMD') and _re.match(rb'attack|punch|shoot|special|plantfood',l) else b'\x00') for l in L); n=2*len(L)
    o+=b'\x01'+st(b'main')+st(b'')+struct.pack('<iHHH',30*65536,n,0,n-1)+fr
    return o,len(L)
PAMLIB=LIBD; PAMJS=['/home/claude/pkgs/PACKAGES/GRIDITEMPROPS.json','/home/claude/pkgs/PACKAGES/GRIDITEMTYPES.json','/home/claude/pvz2-eclise-solstisce-level-editor/sandbox/minigames/rise_of_the_lawn_unlock.json']
_pam,_n=mkpam(); print('labels',_n,len(_pam))
def _open():
    p=stdstr(e.x(1)); b=e.x(2)
    if p!=b'FAKE.PAM': e.files=getattr(e,'files',[])+[p]; return 0
    a=e.malloc(len(_pam)); e.u.mem_write(a,_pam); e.w64(b+8,a); e.w64(b+16,a+len(_pam)); e.w64(b+24,a+len(_pam)); e.w32(b+0x20,8*len(_pam)); e.w32(b+0x24,0); return 1
e.patch(0x14e4538,'openfile',_open)
pa=e.malloc(184); e.u.mem_write(pa,bytes(184)); e.call(e.P(0x154085c),pa,0,0); print('pa',e.err)
r=e.call(e.P(0x1544bcc),pa,e.mkstr('FAKE.PAM')); print('load',r&1,e.err,e.errbt[:5] if e.err else '')
if not r&1: d_=e.r64(pa+0x68); print(stdstr(d_+80) if d_ else '')
_tb=e.call(e.P(0x11beda0),g.db,76); pawp=e.malloc(16); e.call(e.P(0x14edb24),_tb,pa,0,1,0,x8=pawp); print('pawp',hex(e.r64(pawp)),e.err)
anims=[]
def _getpam():
    n=stdstr(e.x(0)); anims.append(n); o=e.x(8); e.w64(o,e.r64(pawp)); return o
e.patch(0x105cef0,'getpam',_getpam)
cls=e.call(e.P(0x9d8dac)); rig=e.call(e.P(0x9da144),pa,cls); print('rig',hex(rig),e.err,e.errbt[:8] if e.err else '')

RM=e.malloc(8192); e.u.mem_write(RM,bytes(8192)); vt_=e.r64(fake(e,60,'resmgr')); e.w64(RM,vt_); e.w64(e.P(0x2574500),RM)
IMG=e.malloc(4096); e.u.mem_write(IMG,bytes(4096)); e.w64(IMG,e.r64(fake(e,160,'img')))
e.w64(IMG+8,0); e.w64(IMG+16,0)
e.call(e.P(0x14d90dc),IMG+8); e.call(e.P(0x14d90dc),IMG+16)
imwp=e.malloc(16); e.call(e.P(0x14edb24),e.call(e.P(0x11beda0),g.db,76),IMG,0,1,0,x8=imwp); print('img',hex(e.r64(imwp)),e.err)
e.over['img_4']=lambda:1
SHA=e.malloc(4096); e.u.mem_write(SHA,struct.pack('<QQ',IMG,IMG)*256)
IM2=e.malloc(4096); e.u.mem_write(IM2,bytes(4096)); e.w64(IM2,e.r64(IMG)); e.u.mem_write(SHA,struct.pack('<Q',IM2)*512); e.w64(IMG+0x50,SHA)
RES=e.malloc(256); e.u.mem_write(RES,bytes(256)); e.w64(RES+32,e.r64(imwp))
RESP=e.malloc(256); e.u.mem_write(RESP,bytes(256)); e.w64(RESP+32,e.r64(pawp))
res=[]
def _getres(): res.append((stdstr(e.x(2)),e.where(e.x(30)-4).split()[-1])); return RESP if res[-1][0].startswith(b'POPANIM') else RES
e.u.ctl_flush_tb()
e.patch(0x1644e7c,'getres',_getres)
print('nst',e.nst)
e.u.ctl_flush_tb()
ZC=e.malloc(256); e.u.mem_write(ZC,bytes(256)); e.patch(0xd25ed8,'uicolor',lambda:ZC); e.u.ctl_flush_tb()
