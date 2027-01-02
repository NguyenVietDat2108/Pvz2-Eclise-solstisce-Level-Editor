CDN=1; CDNVT=0x23b44d0; TM=100
FR=330; DR=0; TMAX=95; DT=1/12; JUMP=0
TAPS=[(70, 1), (76, 1), (200, 1), (203, 1), (440, 1), (443, 1), (446, 1), (449, 1), (452, 1)]
PLANTS=[]
GS=0; PROJ=1
FAST=1
PRE=open('/tmp/n1.py').read().split("PRE='''")[1].split("'''")[0]+'''
SHD=set()
e.u.hook_add(UC_HOOK_CODE,lambda u,a,s,d: SHD.add(e.x(0)),begin=e.P(0xca1300),end=e.P(0xca1300))
_wn=[0]
def _wave2(u,a,s,d):
    w=e.x(0)
    if JUMP and not _wn[0] and globals().get('i',0)>150: _wn[0]=1; e.w32(w+0x28,JUMP*5-1); print('  JUMP',e.r32(w+0x28))
e.u.hook_add(UC_HOOK_CODE,_wave2,begin=e.P(0x8d33f4),end=e.P(0x8d33f4))
def _pk(u,a,s,d): print('  CARD',globals().get('i'),ss(e.x(1)),'level',struct.unpack('<i',bytes(e.u.mem_read(e.x(1)+0x40,4)))[0])
e.u.hook_add(UC_HOOK_CODE,_pk,begin=e.P(0x92dd5c),end=e.P(0x92dd5c))
def _cs(x): 
    try: return bytes(e.u.mem_read(e.x(x),80)).split(b'\\\\0')[0].decode('latin1')
    except Exception: return '?'
def _sw(u,a,s,d): print('  SWITCH',globals().get('i'),_cs(1),'=',_cs(2))
e.u.hook_add(UC_HOOK_CODE,_sw,begin=e.P(0xa38ea8),end=e.P(0xa38ea8))
def _sp(u,a,s,d): print('  SPAWNPLANT',globals().get('i'),e.x(1),e.x(2),ss(e.x(3)))
e.u.hook_add(UC_HOOK_CODE,_sp,begin=e.P(0x9bb46c),end=e.P(0x9bb46c))
def _add(u,a,s,d): print('  BELTREMOVE',globals().get('i'),ss(e.x(1)))
from unicorn.arm64_const import UC_ARM64_REG_W0
e.u.hook_add(UC_HOOK_CODE,lambda u,a,s,d: u.reg_write(UC_ARM64_REG_W0,76),begin=e.P(0x930f78),end=e.P(0x930f78))
e.u.hook_add(UC_HOOK_CODE,_add,begin=e.P(0x930544),end=e.P(0x930544)); e.u.ctl_flush_tb()
def _w3(u,a_,s_,d): print('  WAVE',globals().get('i'),e.r32(e.x(0)+0x28)+1)
e.u.hook_add(UC_HOOK_CODE,_w3,begin=e.P(0x8d5820),end=e.P(0x8d5820))
e.u.ctl_flush_tb()

def _cl(u,a_,s_,d): print('  PACKETINIT',globals().get('i'),hex(e.x(0)))
e.u.hook_add(UC_HOOK_CODE,_cl,begin=SNB+0xa6f7c,end=SNB+0xa6f7c)
def _cn(u,a_,s_,d): print('  PACKETHOLDS',globals().get('i'),ss(e.x(1)))
e.u.hook_add(UC_HOOK_CODE,_cn,begin=SNB+0xaf440,end=SNB+0xaf440)
def _gd(u,a_,s_,d):
    t_=ss(e.x(0)); 
    if t_ in ('spawn_collectable',): print('  ACT',globals().get('i'),t_,ss(e.x(1))[:60])
e.u.hook_add(UC_HOOK_CODE,_gd,begin=SNB+0x3b878,end=SNB+0x3b878)
e.u.ctl_flush_tb()
def _sc(u,a_,s_,d): print('  DROP',globals().get('i'),ss(e.x(0)))
e.u.hook_add(UC_HOOK_CODE,_sc,begin=SNB+0xaef44,end=SNB+0xaef44)
def _oi(u,a_,s_,d): print('  ORIGINIT',globals().get('i'),hex(a_-e.P(0)),hex(e.x(0)))
for q_ in (0xa615d4,0xa61694,0xa61a74): e.u.hook_add(UC_HOOK_CODE,_oi,begin=e.P(q_),end=e.P(q_))
def _ob(u,a_,s_,d): print('  DROPPED',globals().get('i'),hex(e.x(0)),e.where(e.r64(e.r64(e.x(0))+16)) if e.x(0)>0x1000 else 0)
e.u.hook_add(UC_HOOK_CODE,_ob,begin=SNB+0x3cf54,end=SNB+0x3cf54)
e.u.ctl_flush_tb()
'''
AFT='/home/claude/emu/after6.py'
exec(open('/home/claude/emu/board.py').read())
