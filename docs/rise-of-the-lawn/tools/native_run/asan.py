# every allocation from here on gets red zones; reads and writes outside a live block are reported once per place
from unicorn import UC_HOOK_MEM_READ,UC_HOOK_MEM_WRITE,UC_MEM_WRITE
AB=0x100000000+0x120000000; ASZ=0x18000000; sh=bytearray(ASZ>>3); acur=[AB+64]; asz={}; FILL=globals().get('FILL',0)
def amalloc():
    n=e.x(0); p=(acur[0]+32+15)&~15; acur[0]=(p+n+48)&~15
    if acur[0]>AB+ASZ: raise Exception('asan heap full')
    e.w64(p-16,n); e.w64(p-8,200); i=(p-AB)>>3; k=n>>3
    if k: sh[i:i+k]=b'\x08'*k
    if n&7: sh[i+k]=n&7
    if FILL and n: e.u.mem_write(p,bytes([FILL])*n)
    asz[p]=(n,e.x(30)); return p
def afree():
    a=e.x(0)
    if not a: return 0
    if AB<=a<AB+ASZ:
        if a not in asz: badm.append(('FREE?',hex(a),e.where(e.x(30)-4))); return 0
        n,_=asz.pop(a); i=(a-AB)>>3; k=(n+7)>>3; sh[i:i+k]=b'\x09'*k; return 0
    e.free(a); return 0
badm=[]; seenb=set()
def onmem(u,acc,addr,size,val,ud):
    o=addr-AB; i=o>>3; s0=sh[i]; r=(o&7)+size
    ok=s0==8 and (r<=8 or (sh[i+1]==8 and r<=16) or (sh[i+1]!=9 and sh[i+1]!=0 and r-8<=sh[i+1]) or (r>16 and sh[i+1]==8 and sh[i+2] in(8,)) ) or (0<s0<8 and r<=s0)
    if ok: return
    pc=u.reg_read(UC_ARM64_REG_PC)
    if pc<0x10000000 or 0x7c000000<=pc<0x7d000000: k=(e.where(e.x(30)-4),s0)
    else: k=(e.where(pc),s0)
    if k in seenb: return
    seenb.add(k); w='WRITE' if acc==UC_MEM_WRITE else 'READ'
    import bisect as _b
    ks=sorted(asz); j=_b.bisect(ks,addr)-1; b0=ks[j] if j>=0 else 0
    badm.append((w,'freed' if s0==9 else 'outside',k[0],'size',size,'off',hex(addr-b0),'block',asz.get(b0,(0,0))[0],e.bt()[1:7])); print('ASAN',badm[-1],flush=True)
def redirect(name,py,f):
    a=NATIVE[name]; s_=e.stub(py); e.over[py]=f; e.u.mem_write(a,struct.pack('<IIQ',0x58000050,0xd61f0200,s_))
NATIVE=e.fast
redirect('malloc','asan_malloc',amalloc); redirect('free','asan_free',afree); e.u.ctl_flush_tb()
_om=e.malloc
def _pm(n):
    # python side allocations stay in the old heap
    return _om(n)
e.u.hook_add(UC_HOOK_MEM_READ|UC_HOOK_MEM_WRITE,onmem,begin=AB,end=AB+ASZ-1)
_t1=e.call(e.fast['malloc'],40); e.call(e.fast['memset'],_t1,0,48); print('sanity',len(badm)); badm.clear()
BW={}
def bwatch(base,size):
    def h(u,acc,addr,sz,val,ud):
        k=(e.where(u.reg_read(UC_ARM64_REG_PC)),addr-base,sz); BW[k]=BW.get(k,0)+1
    return e.u.hook_add(UC_HOOK_MEM_WRITE,h,begin=base,end=base+size-1)
