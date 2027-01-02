# lets the game's own downloaded-level source read Custom.json: list entry, pre-scan, then the board's own level load
import os
JS=globals().get('JS',LV if str(globals().get('LV','')).endswith('.json') else '/home/claude/pkgs/PACKAGES/LEVELS/DARK2.json'); JT=open(JS,'rb').read()
def _ss(a):
    b=e.r64(a)&0xff
    return bytes(e.u.mem_read(a+1,b>>1)) if not b&1 else bytes(e.u.mem_read(e.r64(a+16),e.r64(a+8)))
FILES={}; opened=[]
def _open():
    p=_ss(e.x(1)); b=e.x(2); opened.append(p)
    d=JT if p.endswith(b'levels/custom.json') else FILES.get(p)
    if d is None: return 0
    a=e.malloc(len(d)+64); e.u.mem_write(a,d+b'\0'*64); e.w64(b+8,a); e.w64(b+16,a+len(d)); e.w64(b+24,a+len(d)); e.w32(b+0x20,8*len(d)); e.w32(b+0x24,0); return 1
e.patch(0x14e4538,'openfile',_open)
e.patch(0xce4eb4,'exists',lambda:int(_ss(e.x(0)).endswith(b'levels/custom.json')))
e.patch(0x75c7c0,'livecfg',lambda:int(_ss(e.x(1))==b'CDNTarPackages'))
e.u.ctl_flush_tb()
SRC=e.malloc(0x100); e.u.mem_write(SRC,bytes(0x100)); e.w64(SRC,e.P(CDNVT)); e.w64(SRC+8,SRC+16)
MG=e.malloc(256); e.u.mem_write(MG,bytes(256)); e.w64(e.P(0x256bb28),MG)
arr=e.malloc(16); e.w64(arr,SRC); e.w64(MG,arr); e.w64(MG+8,arr+8); e.w64(MG+16,arr+8)
NAME=e.mkstr('custom')
if globals().get('ASAN'): exec(open('/home/claude/emu/asan.py').read())
inf=e.call(e.P(0xc998f8),MG,NAME,1,timeout=60); show('list entry + pre-scan',inf); print('opened',opened,'zombie types',(e.r64(inf+0xe8)-e.r64(inf+0xe0))//8 if inf else 0)
