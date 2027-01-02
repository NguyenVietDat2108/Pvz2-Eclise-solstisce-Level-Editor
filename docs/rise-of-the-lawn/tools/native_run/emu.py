import struct,sys,os,math,time,bisect,re,glob
from elftools.elf.elffile import ELFFile
from unicorn import *
from unicorn.arm64_const import *
LIBD='/home/claude/pvz2-eclise-solstisce-level-editor/decompiled_apk_obb/apk/raw/lib/arm64-v8a/'
BASES={'libPVZ2.so':0x10000000,'libSnowie.so':0x40000000,'libc++_shared.so':0x50000000}
HEAP=0x100000000; HEAPSZ=0x200000000
STACK=0x70000000; STACKSZ=0x1000000
TLS=0x7f000000; STUB=0x60000000; STUBSZ=0x100000; RETADDR=0x7e000000; DATA=0x7d000000
X=[UC_ARM64_REG_X0+i for i in range(29)]+[UC_ARM64_REG_X29,UC_ARM64_REG_X30]
def al(v,a=0x1000): return (v+a-1)&~(a-1)
class Stop(Exception): pass
class Emu:
    def __init__(s,libs=('libPVZ2.so','libSnowie.so','libc++_shared.so'),verbose=True):
        s.v=verbose
        u=s.u=Uc(UC_ARCH_ARM64,UC_MODE_ARM); 
        u.mem_map(HEAP,HEAPSZ); u.mem_map(STACK,STACKSZ); u.mem_map(TLS,0x10000); u.mem_map(STUB,STUBSZ); u.mem_map(RETADDR,0x1000); u.mem_map(DATA,0x100000)
        u.mem_write(TLS+0x28,struct.pack('<Q',0x1122334455667788)); u.reg_write(UC_ARM64_REG_TPIDR_EL0,TLS)
        cp=u.reg_read(UC_ARM64_REG_CPACR_EL1); u.reg_write(UC_ARM64_REG_CPACR_EL1,cp|(3<<20))
        s.sizes={}; s.freel={}; s.dp=DATA+0x1000
        s.sym={}; s.stubs={}; s.stubname={}; s.nst=0; s.calls={}; s.unk={}; s.tls={}; s.keys=1; s.err=None; s.files={}
        s.elfs={}; s.inits=[]; s.over={}
        import fast
        s.CTL=DATA+0x800; u.mem_map(0x7c000000,0x10000); s.fast,code=fast.build(s.CTL,0x7c000000); u.mem_write(0x7c000000,code); u.mem_write(s.CTL,struct.pack('<Q',HEAP+0x100))
        for n in libs: s.loadseg(n)
        for n in libs: s.reloc(n)
        u.mem_write(RETADDR,b'\xc0\x03\x5f\xd6'*4)
        u.hook_add(UC_HOOK_CODE,s.onstub,begin=STUB,end=STUB+STUBSZ-1)
        u.hook_add(UC_HOOK_MEM_INVALID,s.onbad)
        u.hook_add(UC_HOOK_INTR,s.onintr)
    # ---- loading
    def loadseg(s,n):
        e=s.elfs[n]=ELFFile(open(LIBD+n,'rb')); b=BASES[n]; hi=0
        for p in e.iter_segments():
            if p['p_type']=='PT_LOAD': hi=max(hi,p['p_vaddr']+p['p_memsz'])
        s.u.mem_map(b,al(hi)+0x1000)
        for p in e.iter_segments():
            if p['p_type']=='PT_LOAD': s.u.mem_write(b+p['p_vaddr'],p.data())
        for y in e.get_section_by_name('.dynsym').iter_symbols():
            if y['st_shndx']!='SHN_UNDEF' and y.name and y.name not in s.sym: s.sym[y.name]=b+y['st_value']
    DATASYM={'__sF':0x400,'timezone':8,'environ':8,'__stack_chk_guard':8,'_ctype_':8}
    def resolve(s,name):
        if name in s.fast: return s.fast[name]
        if name in s.over: return s.stub(name)
        if name in s.sym and not name.startswith('__cxa_throw'): return s.sym[name]
        if name in s.DATASYM or name.startswith('SL_IID'):
            a=s.dp; s.dp+=al(s.DATASYM.get(name,16),16); s.sym[name]=a; return a
        return s.stub(name)
    def stub(s,name):
        if name in s.stubs: return s.stubs[name]
        a=STUB+16*s.nst; s.nst+=1; s.u.mem_write(a,b'\xc0\x03\x5f\xd6'); s.stubs[name]=a; s.stubname[a]=name; return a
    def reloc(s,n):
        e=s.elfs[n]; b=BASES[n]; ds=e.get_section_by_name('.dynsym'); u=s.u; cnt={}
        for sec in e.iter_sections():
            if sec['sh_type'] in('SHT_RELA',):
                for r in sec.iter_relocations():
                    t=r['r_info_type']; o=b+r['r_offset']; ad=r['r_addend']; cnt[t]=cnt.get(t,0)+1
                    if t==1027:
                        ip=s.r64(o); v=b+(ip if ip and ip!=ad and n=='libPVZ2.so' else ad)
                    elif t in(257,1025,1026):
                        y=ds.get_symbol(r['r_info_sym'])
                        if y['st_shndx']!='SHN_UNDEF' and y.name not in s.over: v=b+y['st_value']+ad if y.name not in s.sym or n!='libPVZ2.so' else s.sym[y.name]+ad
                        else: v=s.resolve(y.name)+ad
                    else: raise Exception('reloc %d'%t)
                    u.mem_write(o,struct.pack('<Q',v&(2**64-1)))
            elif sec['sh_type'] not in('SHT_NULL','SHT_PROGBITS','SHT_NOBITS','SHT_DYNSYM','SHT_STRTAB','SHT_DYNAMIC','SHT_NOTE','SHT_INIT_ARRAY','SHT_FINI_ARRAY') and s.v: print(n,sec.name,sec['sh_type'])
        ia=e.get_section_by_name('.init_array')
        s.inits.append((n,b+ia['sh_addr'],ia['sh_size']//8))
        if s.v: print(n,'relocs',cnt)
    # ---- memory helpers
    def r64(s,a): return struct.unpack('<Q',s.u.mem_read(a,8))[0]
    def r32(s,a): return struct.unpack('<I',s.u.mem_read(a,4))[0]
    def r8(s,a): return s.u.mem_read(a,1)[0]
    def w64(s,a,v): s.u.mem_write(a,struct.pack('<Q',v&(2**64-1)))
    def w32(s,a,v): s.u.mem_write(a,struct.pack('<I',v&0xffffffff))
    def cstr(s,a,m=1<<24):
        out=bytearray(); 
        if a==0: return b''
        while len(out)<m:
            n=min(256-(a&255),m-len(out)); c=s.u.mem_read(a,n); i=c.find(0)
            if i>=0: out+=c[:i]; break
            out+=c; a+=n
        return bytes(out)
    def std(s,a):
        c=s.r8(a)
        if c&1: return bytes(s.u.mem_read(s.r64(a+16),s.r64(a+8)))
        return bytes(s.u.mem_read(a+1,c>>1))
    def cls(s,n):
        n=max(16,al(n,16))
        if n<=1024: return n,n>>4
        k=(n-1).bit_length(); return 1<<k,64+k
    @property
    def hp(s): return s.r64(s.CTL)
    @hp.setter
    def hp(s,v): pass
    def malloc(s,n):
        n,c=s.cls(n); f=s.CTL+64+8*c; a=s.r64(f)
        if a: s.w64(f,s.r64(a)); return a
        p=s.r64(s.CTL); s.w64(p,n); s.w64(p+8,c); s.w64(s.CTL,p+16+n); return p+16
    def free(s,a):
        if a: c=s.r64(a-8); f=s.CTL+64+8*c; s.w64(a,s.r64(f)); s.w64(f,a)
    def mkstr(s,b):
        a=s.malloc(24)
        if isinstance(b,str): b=b.encode()
        if len(b)<23: s.u.mem_write(a,bytes([len(b)*2])+b+b'\0')
        else:
            p=s.malloc(len(b)+1); s.u.mem_write(p,b+b'\0'); s.w64(a,al(len(b)+1,16)|1); s.w64(a+8,len(b)); s.w64(a+16,p)
        return a
    def buf(s,b):
        a=s.malloc(len(b)+1); s.u.mem_write(a,b+b'\0'); return a
    def x(s,i): return s.u.reg_read(X[i])
    # ---- naming
    names=None
    def where(s,a):
        for n,b in BASES.items():
            if n in s.elfs and b<=a<b+0x3000000: 
                o=a-b; nm=''
                nm=s.fname(n,o) if n!='libc++_shared.so' else s.cxname(o)
                return '%s+0x%x %s'%(n[3:-3],o,nm)
        return hex(a)+(' stub '+s.stubname[a] if a in s.stubname else '')
    def cxname(s,o):
        if not hasattr(s,'cxs'): s.cxs=sorted((y['st_value'],y.name) for y in s.elfs['libc++_shared.so'].get_section_by_name('.dynsym').iter_symbols() if y['st_value'])
        i=bisect.bisect(s.cxs,(o,'~'))-1; return '%s+0x%x'%(s.cxs[i][1],o-s.cxs[i][0])
    def fname(s,n,o):
        if Emu.names is None: Emu.names={}
        if n not in Emu.names:
            L=[]; d={'libPVZ2.so':'libPVZ2','libSnowie.so':'libSnowie'}[n]
            for f in glob.glob(LIBD+'../../../%s_decompiled/functions_cpp/*.cpp'%d):
                addr=None
                for l in open(f,encoding='utf-8',errors='replace'):
                    if l.startswith('// @ 0x'): addr=int(l[7:].split()[0],16)
                    elif addr is not None and l.startswith('auto '): L.append((addr,l[5:].split('(')[0])); addr=None
            L.sort(); Emu.names[n]=L
        L=Emu.names[n]; i=bisect.bisect(L,(o,'~'))-1
        return '%s+0x%x'%(L[i][1],o-L[i][0]) if i>=0 else ''
    def bt(s,m=25):
        out=[s.where(s.u.reg_read(UC_ARM64_REG_PC)),'lr '+s.where(s.u.reg_read(X[30])-4)]
        fp=s.u.reg_read(X[29])
        for _ in range(m):
            try:
                nf,lr=s.r64(fp),s.r64(fp+8)
            except Exception: break
            if lr==0 or lr==RETADDR: break
            out.append(s.where(lr-4)); 
            if nf<=fp: break
            fp=nf
        return out
    # ---- hooks
    def onbad(s,u,acc,addr,size,val,ud):
        s.err=('MEM',acc,hex(addr),size); s.errbt=s.bt(); s.errregs=[hex(s.x(i)) for i in range(31)]; return False
    def onintr(s,u,n,ud):
        s.err=('INTR',n); s.errbt=s.bt(); u.emu_stop()
    def onstub(s,u,addr,size,ud):
        n=s.stubname.get(addr); 
        f=s.over.get(n) or getattr(s,'c_'+n,None) if n else None
        if f is None:
            s.unk[n]=s.unk.get(n,0)+1
            if s.unk[n]==1 and s.v: print('   [stub]',n,'from',s.where(s.x(30)-4))
            u.reg_write(X[0],0); return
        try: r=f()
        except Stop: u.emu_stop(); return
        except Exception as e:
            s.err=('PY',n,repr(e)); s.errbt=s.bt(); import traceback; s.pytb=traceback.format_exc(); u.emu_stop(); return
        if r is not None: u.reg_write(X[0],r&(2**64-1))
    def fail(s,why): s.err=why; s.errbt=s.bt(); raise Stop()
    # ---- calling
    def call(s,fn,*a,x8=None,fargs=(),timeout=0,sp=None):
        u=s.u; save=u.context_save()
        s.depth=getattr(s,'depth',0)+1
        cur=u.reg_read(UC_ARM64_REG_SP) if s.depth>1 else 0
        u.reg_write(UC_ARM64_REG_SP,sp or ((cur-0x200)&~15 if cur else STACK+STACKSZ-0x1000)); u.reg_write(X[29],0); u.reg_write(X[30],RETADDR)
        for i,v in enumerate(a): u.reg_write(X[i],v&(2**64-1))
        if x8 is not None: u.reg_write(X[8],x8)
        for i,v in enumerate(fargs): u.reg_write(UC_ARM64_REG_S0+i,struct.unpack('<I',struct.pack('<f',v))[0])
        s.err=None
        try: u.emu_start(fn,RETADDR,timeout=timeout*1000000)
        except UcError as e:
            if s.err is None: s.err=('UC',str(e)); s.errbt=s.bt()
        r=s.x(0); pc=u.reg_read(UC_ARM64_REG_PC); s.lastpc=pc
        if s.err is None and pc!=RETADDR: s.err=('STOP',s.where(pc)); s.errbt=s.bt()
        s.depth-=1; u.context_restore(save)
        return r
    def P(s,o): return BASES['libPVZ2.so']+o
    def S(s,o): return BASES['libSnowie.so']+o
    # ---- libc
    def c_malloc(s): return s.malloc(s.x(0))
    def memal(s,a,n):
        p=al(s.malloc(n+a+32)+16,a); s.w64(p-16,n); s.w64(p-8,120); return p
    def c_calloc(s):
        n=s.x(0)*s.x(1); a=s.malloc(n); s.u.mem_write(a,b'\0'*max(16,al(n,16))); return a
    def c_realloc(s):
        a,n=s.x(0),s.x(1); b=s.malloc(n)
        if a: o=s.r64(a-16); s.u.mem_write(b,bytes(s.u.mem_read(a,min(o,n)))); s.free(a)
        return b
    def c_free(s): s.free(s.x(0))
    def c_memalign(s):
        return s.memal(s.x(0),s.x(1))
    def c_posix_memalign(s): s.w64(s.x(0),s.memal(s.x(1),s.x(2))); return 0
    def c__Znwm(s): return s.malloc(s.x(0))
    c__Znam=c__Znwm
    def c__ZdlPv(s): s.free(s.x(0))
    c__ZdaPv=c__ZdlPv
    def c_memcpy(s):
        d,a,n=s.x(0),s.x(1),s.x(2)
        if n: s.u.mem_write(d,bytes(s.u.mem_read(a,n)))
    c_memmove=c_memcpy
    def c_memset(s):
        n=s.x(2)
        if n: s.u.mem_write(s.x(0),bytes([s.x(1)&255])*n)
    def c_memcmp(s):
        n=s.x(2)
        if not n: return 0
        a,b=bytes(s.u.mem_read(s.x(0),n)),bytes(s.u.mem_read(s.x(1),n)); return 0 if a==b else (1 if a>b else -1)
    def c_memchr(s):
        n=s.x(2); 
        if not n: return 0
        i=bytes(s.u.mem_read(s.x(0),n)).find(s.x(1)&255); return s.x(0)+i if i>=0 else 0
    def c_strlen(s): return len(s.cstr(s.x(0)))
    def cmp(s,a,b): return 0 if a==b else (1 if a>b else -1)
    def c_strcmp(s): return s.cmp(s.cstr(s.x(0)),s.cstr(s.x(1)))
    def c_strncmp(s): n=s.x(2); return s.cmp(s.cstr(s.x(0),n),s.cstr(s.x(1),n))
    def c_strcasecmp(s): return s.cmp(s.cstr(s.x(0)).lower(),s.cstr(s.x(1)).lower())
    def c_strncasecmp(s): n=s.x(2); return s.cmp(s.cstr(s.x(0),n).lower(),s.cstr(s.x(1),n).lower())
    def c_strcpy(s): s.u.mem_write(s.x(0),s.cstr(s.x(1))+b'\0')
    def c_strncpy(s): n=s.x(2); s.u.mem_write(s.x(0),s.cstr(s.x(1),n).ljust(n,b'\0'))
    def c_strcat(s): a=s.x(0); s.u.mem_write(a+len(s.cstr(a)),s.cstr(s.x(1))+b'\0')
    def c_strdup(s): return s.buf(s.cstr(s.x(0)))
    def c_strchr(s):
        b=s.cstr(s.x(0)); c=s.x(1)&255; i=len(b) if c==0 else b.find(c); return s.x(0)+i if i>=0 else 0
    def c_strrchr(s): i=s.cstr(s.x(0)).rfind(s.x(1)&255); return s.x(0)+i if i>=0 else 0
    def c_strstr(s): i=s.cstr(s.x(0)).find(s.cstr(s.x(1))); return s.x(0)+i if i>=0 else 0
    def wstr(s,a):
        out=[]
        while True:
            c=s.r32(a)
            if not c: return out
            out.append(c); a+=4
    def c_wcslen(s): return len(s.wstr(s.x(0)))
    def c_wcscmp(s): return s.cmp(s.wstr(s.x(0)),s.wstr(s.x(1)))
    def c_wmemcpy(s):
        n=s.x(2)*4
        if n: s.u.mem_write(s.x(0),bytes(s.u.mem_read(s.x(1),n)))
    c_wmemmove=c_wmemcpy
    def c_wmemset(s): s.u.mem_write(s.x(0),struct.pack('<I',s.x(1)&0xffffffff)*s.x(2))
    def d0(s,v): s.u.reg_write(UC_ARM64_REG_D0,struct.unpack('<Q',struct.pack('<d',v))[0])
    def s0(s,v): s.u.reg_write(UC_ARM64_REG_D0,struct.unpack('<I',struct.pack('<f',v))[0])
    def fd(s,i=0): return struct.unpack('<d',struct.pack('<Q',s.u.reg_read(UC_ARM64_REG_D0+i)))[0]
    def ff(s,i=0): return struct.unpack('<f',struct.pack('<I',s.u.reg_read(UC_ARM64_REG_S0+i)))[0]
    def c_strtod(s):
        b=s.cstr(s.x(0),64); m=re.match(rb'\s*[+-]?(\d+\.?\d*([eE][+-]?\d+)?|\.\d+([eE][+-]?\d+)?)',b); v=float(m.group(0)) if m else 0.0
        if s.x(1): s.w64(s.x(1),s.x(0)+(m.end() if m else 0))
        s.d0(v)
    def c_atof(s): 
        b=s.cstr(s.x(0),64); m=re.match(rb'\s*[+-]?(\d+\.?\d*([eE][+-]?\d+)?|\.\d+([eE][+-]?\d+)?)',b); s.d0(float(m.group(0)) if m else 0.0)
    def _strtol(s):
        b=s.cstr(s.x(0),64); base=s.x(2); m=re.match(rb'\s*[+-]?(0[xX])?[0-9a-fA-F]+' if base==16 else rb'\s*[+-]?\d+',b)
        if s.x(1): s.w64(s.x(1),s.x(0)+(m.end() if m else 0))
        return int(m.group(0),base or 10) if m else 0
    c_strtol=c_strtoll=c_strtoul=c_strtoull=_strtol
    def c_atoi(s): m=re.match(rb'\s*[+-]?\d+',s.cstr(s.x(0),64)); return int(m.group(0)) if m else 0
    c_atol=c_atoi
    def c_isspace(s): return int((s.x(0)&255) in b' \t\n\r\v\f')
    def c_isalnum(s): return int(chr(s.x(0)&255).isalnum())
    def c_tolower(s): return ord(chr(s.x(0)&255).lower())
    def c_toupper(s): return ord(chr(s.x(0)&255).upper())
    def c_sqrtf(s): s.s0(math.sqrt(s.ff()))
    def c_sinf(s): s.s0(math.sin(s.ff()))
    def c_cosf(s): s.s0(math.cos(s.ff()))
    def c_powf(s): s.s0(s.ff(0)**s.ff(1))
    def c_fmodf(s): s.s0(math.fmod(s.ff(0),s.ff(1)))
    def c_pow(s): s.d0(s.fd(0)**s.fd(1))
    def c_sin(s): s.d0(math.sin(s.fd()))
    def c_cos(s): s.d0(math.cos(s.fd()))
    def c_exp(s): s.d0(math.exp(s.fd()))
    def c_log(s): s.d0(math.log(s.fd()))
    def zero(s): return 0
    for _n in 'pthread_mutex_init pthread_mutex_lock pthread_mutex_unlock pthread_mutex_destroy pthread_mutexattr_init pthread_mutexattr_settype pthread_mutexattr_destroy __cxa_atexit __cxa_finalize pthread_rwlock_rdlock pthread_rwlock_unlock pthread_rwlock_wrlock pthread_rwlock_init pthread_cond_init pthread_cond_signal pthread_cond_broadcast pthread_cond_destroy pthread_condattr_init sem_init sem_post sched_yield __android_log_print __android_log_write __register_atfork pthread_attr_init pthread_attr_destroy pthread_detach srand fflush pthread_mutex_trylock pthread_atfork signal sigaction dlopen dlerror mprotect madvise usleep pthread_condattr_destroy'.split(): locals()['c_'+_n]=zero
    def c_pthread_self(s): return 0x1234
    def c_pthread_equal(s): return int(s.x(0)==s.x(1))
    def c_pthread_once(s):
        if s.r32(s.x(0))==0: s.w32(s.x(0),1); s.call(s.x(1))
        return 0
    def c_pthread_key_create(s): s.w32(s.x(0),s.keys); s.keys+=1; return 0
    def c_pthread_setspecific(s): s.tls[s.x(0)&0xffffffff]=s.x(1); return 0
    def c_pthread_getspecific(s): return s.tls.get(s.x(0)&0xffffffff,0)
    def c___errno(s): return DATA+0x10
    def c_getpid(s): return 4242
    def c_time(s):
        t=1798600000
        if s.x(0): s.w64(s.x(0),t)
        return t
    def c_clock_gettime(s): s.tk=getattr(s,'tk',0)+1000; s.w64(s.x(1),1000+s.tk//1000000000); s.w64(s.x(1)+8,s.tk%1000000000); return 0
    def c_gettimeofday(s): s.w64(s.x(0),1798600000); s.w64(s.x(0)+8,0); return 0
    def c_sysconf(s): return 4096
    c_getpagesize=c_sysconf
    def c_rand(s): s.rs=(getattr(s,'rs',1)*1103515245+12345)&0x7fffffff; return s.rs
    c_lrand48=c_rand
    def c_getenv(s): return 0
    def c___stack_chk_fail(s): s.fail(('STACK',))
    def c_abort(s): s.fail(('ABORT',))
    def c___cxa_pure_virtual(s): s.fail(('PUREVIRTUAL',))
    def c___cxa_throw(s): s.fail(('THROW',s.where(s.x(1)),s.tiname(s.x(1))))
    def tiname(s,ti):
        try: return s.cstr(s.r64(ti+8),200).decode()
        except Exception: return '?'
    def fmt(s,f,get,getd):
        out=[]; i=0; f=f.decode('utf-8','replace')
        for m in re.finditer(r'%([-+ #0]*)(\*|\d+)?(?:\.(\*|\d+))?(hh|h|ll|l|z|j|t|L)?([a-zA-Z%])',f):
            out.append(f[i:m.start()]); i=m.end(); fl,w,p,ln,c=m.groups()
            if c=='%': out.append('%'); continue
            if w=='*': w=str(get()&0xffffffff)
            if p=='*': p=str(get()&0xffffffff)
            sp='%'+fl+(w or '')+('.'+p if p is not None else '')
            if c in 'di':
                v=get(); b=64 if ln in('l','ll','z','j') else 32; v&=(1<<b)-1; v=v-(1<<b) if v>>(b-1) else v; out.append((sp+'d')%v)
            elif c in 'uxXo': v=get(); v&=(1<<(64 if ln in('l','ll','z','j') else 32))-1; out.append((sp+('d' if c=='u' else c))%v)
            elif c in 'fFgGeE': out.append((sp+c)%getd())
            elif c=='s': a=get(); out.append((sp+'s')%s.cstr(a).decode('utf-8','replace'))
            elif c=='c': out.append(chr(get()&255))
            elif c=='p': out.append(hex(get()))
            else: out.append('?')
        out.append(f[i:]); return ''.join(out).encode()
    def va(s,ap):
        st,gt,vt,go,vo=struct.unpack('<QQQii',bytes(s.u.mem_read(ap,32))); q=dict(st=st,go=go,vo=vo)
        def g():
            if q['go']<0: v=s.r64(gt+q['go']); q['go']+=8
            else: v=s.r64(q['st']); q['st']+=8
            return v
        def d():
            if q['vo']<0: v=s.r64(vt+q['vo']); q['vo']+=16
            else: v=s.r64(q['st']); q['st']+=8
            return struct.unpack('<d',struct.pack('<Q',v))[0]
        return g,d
    def regs(s,i):
        q=dict(i=i,d=0,st=s.u.reg_read(UC_ARM64_REG_SP))
        def g():
            if q['i']<8: v=s.x(q['i']); q['i']+=1
            else: v=s.r64(q['st']); q['st']+=8
            return v
        def d(): v=s.fd(q['d']); q['d']+=1; return v
        return g,d
    def putn(s,b,a,n):
        if n: s.u.mem_write(a,b[:n-1]+b'\0')
        return len(b)
    def c_vsnprintf(s): return s.putn(s.fmt(s.cstr(s.x(2)),*s.va(s.x(3))),s.x(0),s.x(1))
    def c_snprintf(s): return s.putn(s.fmt(s.cstr(s.x(2)),*s.regs(3)),s.x(0),s.x(1))
    def c_sprintf(s): return s.putn(s.fmt(s.cstr(s.x(1)),*s.regs(2)),s.x(0),1<<30)
    def c_vsprintf(s): return s.putn(s.fmt(s.cstr(s.x(1)),*s.va(s.x(2))),s.x(0),1<<30)
    def runinit(s,n):
        for nm,a,c in s.inits:
            if nm!=n: continue
            for i in range(c):
                f=s.r64(a+8*i)
                if f in(0,2**64-1): continue
                s.call(f)
                if s.err: print(nm,'init',i,s.where(f),s.err,s.errbt[:3])
        return True
    # files
    def maps(s):
        out=''
        for n,b in BASES.items():
            if n in s.elfs: out+='%x-%x r-xp 00000000 00:00 1 /data/app/x/lib/arm64/%s\n'%(b,b+0x3000000,n)
        return out.encode()
    def c_fopen(s):
        p=s.cstr(s.x(0)).decode('utf-8','replace')
        d=s.maps() if p=='/proc/self/maps' else s.files.get(p)
        if s.v and p!='/proc/self/maps': print('   fopen',p,d is not None)
        if d is None: return 0
        h=s.malloc(64); s.fh=getattr(s,'fh',{}); s.fh[h]=[d,0]; return h
    def c_fgets(s):
        d=s.fh[s.x(2)]; n=s.x(1)
        if d[1]>=len(d[0]): return 0
        i=d[0].find(b'\n',d[1]); i=len(d[0]) if i<0 else i+1; i=min(i,d[1]+n-1); s.u.mem_write(s.x(0),d[0][d[1]:i]+b'\0'); d[1]=i; return s.x(0)
    def c_fread(s):
        d=s.fh[s.x(3)]; n=s.x(1)*s.x(2); b=d[0][d[1]:d[1]+n]; d[1]+=len(b)
        if b: s.u.mem_write(s.x(0),b)
        return len(b)//max(1,s.x(1))
    def c_fseek(s):
        d=s.fh[s.x(0)]; o=s.x(1); o=o-2**64 if o>>63 else o; w=s.x(2)&3; d[1]=o+(0 if w==0 else d[1] if w==1 else len(d[0])); return 0
    c_fseeko=c_fseek
    def c_ftell(s): return s.fh[s.x(0)][1]
    c_ftello=c_ftell
    def c_fclose(s): s.fh.pop(s.x(0),None); return 0
    def c_feof(s): d=s.fh[s.x(0)]; return int(d[1]>=len(d[0]))
    def c_newlocale(s): return DATA+0x20
    def c_uselocale(s): return DATA+0x20
    c_freelocale=zero
    def c___ctype_get_mb_cur_max(s): return 4
    def c_vasprintf(s):
        b=s.fmt(s.cstr(s.x(1)),*s.va(s.x(2))); s.w64(s.x(0),s.buf(b)); print('vasprintf',b[:200]); return len(b)
    def c_android_set_abort_message(s): print('ABORTMSG',s.cstr(s.x(0))[:300]); return 0
    zero=staticmethod(zero)
    def c_open(s): return 7
    def c_close(s): return 0
    def c_read(s):
        n=s.x(2); s.u.mem_write(s.x(1),bytes((i*37+11)&255 for i in range(n))); return n
    def c_getentropy(s): n=s.x(1); s.u.mem_write(s.x(0),bytes((i*37+11)&255 for i in range(n))); return 0
    def c_localeconv(s):
        if not hasattr(s,'lc'):
            em=s.buf(b''); dot=s.buf(b'.'); s.lc=s.malloc(128); s.u.mem_write(s.lc,struct.pack('<10Q',dot,*[em]*9)+b'\x7f'*48)
        return s.lc
    def c_btowc(s): return s.x(0)&0xff
    def c_mbsrtowcs(s): return 0
    def c_iswspace(s): return int((s.x(0)&0xffffffff) in (32,9,10,11,12,13))
    def c_qsort(s):
        import functools
        b,n,w,f=s.x(0),s.x(1),s.x(2),s.x(3)
        if n<2: return 0
        d=bytes(s.u.mem_read(b,n*w)); it=[d[i*w:i*w+w] for i in range(n)]
        pa,pb=s.malloc(w),s.malloc(w)
        def c(x,y):
            s.u.mem_write(pa,x); s.u.mem_write(pb,y); r=s.call(f,pa,pb)&0xffffffff; return r-2**32 if r>>31 else r
        it.sort(key=functools.cmp_to_key(c)); s.u.mem_write(b,b''.join(it)); s.free(pa); s.free(pb); return 0
    def c_strtof(s): 
        b=s.cstr(s.x(0),64); m=re.match(rb'\s*[+-]?(\d+\.?\d*([eE][+-]?\d+)?|\.\d+([eE][+-]?\d+)?)',b); v=float(m.group(0)) if m else 0.0
        if s.x(1): s.w64(s.x(1),s.x(0)+(m.end() if m else 0))
        s.s0(v)
    def c_wmemcmp(s):
        n=s.x(2)*4
        if not n: return 0
        a=struct.unpack('<%dI'%(n//4),bytes(s.u.mem_read(s.x(0),n))); b=struct.unpack('<%dI'%(n//4),bytes(s.u.mem_read(s.x(1),n))); return 0 if a==b else (1 if a>b else -1)
    def c_wmemchr(s):
        a,c,n=s.x(0),s.x(1)&0xffffffff,s.x(2)
        for i in range(n):
            if s.r32(a+4*i)==c: return a+4*i
        return 0
    def c_isdigit_l(s): return int(48<=(s.x(0)&255)<=57)
    def c_isxdigit(s): return int(chr(s.x(0)&255) in '0123456789abcdefABCDEF')
    def c_mkdir(s): return 0
    def c_mbtowc(s): return 0
