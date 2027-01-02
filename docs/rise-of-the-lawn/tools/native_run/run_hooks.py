CDN=1; CDNVT=0x23b44d0; TM=100
FR=640; DR=0; TMAX=52; DT=1/12
TAPS=[(70,1),(76,1),(400,1),(406,1),(412,1)]
PLANTS=[]
GS=0; PROJ=0
FAST=1
PRE='''
from unicorn import UC_HOOK_CODE
PF=[]
SND=[]
def _snd(u,a,s,d):
    try: t=bytes(e.u.mem_read(e.x(1),80)).split(b'\\0')[0].decode('latin1')
    except Exception: t='?'
    if 'Music' in t or 'awnmower' in t or 'Mower' in t: SND.append(t); print('  SOUND',t)
for q_ in (0xa38d18,0xa38d30,0xa38d48,0xa38d60,0xa38d88): e.u.hook_add(UC_HOOK_CODE,_snd,begin=e.P(q_),end=e.P(q_))
def _dst(u,a,s,d):
    p_=e.x(0); f_=lambda o: struct.unpack('<f',bytes(e.u.mem_read(p_+o,4)))[0]
    print('  BROKE',globals().get('i'),e.where(e.r64(e.r64(p_)+16)).split()[-1].split('_vfunc')[0],round((f_(0x18)-232)/64,2),round((f_(0x1c)-222)/76,2))
e.u.hook_add(UC_HOOK_CODE,_dst,begin=e.P(0x806e44),end=e.P(0x806e44))
def _snd2(u,a,s,d):
    t=ss(e.x(1))
    if 'Music' in t or 'awnmower' in t or 'Mower' in t: SND.append(t); print('  SOUND2',t)
e.u.hook_add(UC_HOOK_CODE,_snd2,begin=e.P(0x10b0608),end=e.P(0x10b0608))
def _wave(u,a,s,d):
    # WaveManager update: let the next wave come 4 s after the last one
    w=e.x(0)
    if FAST: e.u.mem_write(w+0x2c,bytes(4))
e.u.hook_add(UC_HOOK_CODE,_wave,begin=e.P(0x8d33f4),end=e.P(0x8d33f4))
def _wv(u,a,s,d): print('  WAVE',e.r32(e.x(0)+0x28)+1)
e.u.hook_add(UC_HOOK_CODE,_wv,begin=e.P(0x8d5820),end=e.P(0x8d5820))
e.u.hook_add(UC_HOOK_CODE,lambda u,a,s,d: PF.append(e.x(0)),begin=e.P(0xe50df8),end=e.P(0xe50df8)); e.u.ctl_flush_tb()
CALLS=[]
SNB=e.S(0)
RUNS=[]
NACT=[0]
FIRST=[None]
def _act(u,a,s,d):
    t_=ss(e.x(1))
    if FIRST[0] is None: FIRST[0]=t_
    if t_==FIRST[0]:
        p_=e.x(2); f_=lambda o: struct.unpack('<f',bytes(e.u.mem_read(p_+o,4)))[0]
        RUNS.append((round((f_(0x18)-200)/64,2),round(f_(0x1c)),globals().get('i')))
    NACT[0]+=1
    return
    if len(CALLS)<4000 or 1: CALLS.append((ss(e.x(0)),ss(e.x(1))[:90],e.x(2)))
def ss(a):
    b=e.r64(a)&0xff
    try: return (bytes(e.u.mem_read(a+1,b>>1)) if not b&1 else bytes(e.u.mem_read(e.r64(a+16),e.r64(a+8)))).decode('latin1')
    except Exception as x: return '?'
e.u.hook_add(UC_HOOK_CODE,_act,begin=SNB+0x3b878,end=SNB+0x3b878); e.u.ctl_flush_tb()
e.patch(0x9dcc7c,'zombietint',lambda:0); e.u.ctl_flush_tb()
'''
AFT='/home/claude/emu/after6.py'
exec(open('/home/claude/emu/board.py').read())
