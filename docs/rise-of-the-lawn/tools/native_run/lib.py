import time,json,sys
from emu import *
def boot(v=False):
    e=Emu(verbose=v)
    assert e.runinit('libc++_shared.so') and e.runinit('libPVZ2.so') and e.runinit('libSnowie.so')
    e.v=True
    # patch native loggers -> python stubs
    def patch(off,name,f):
        a=e.stub(name); e.over[name]=f
        import struct
        # ldr x16,#8 ; br x16 ; .quad addr
        e.u.mem_write(e.P(off),struct.pack('<IIQ',0x58000050,0xd61f0200,a))
    e.patch=patch
    e.logs=[]
    def log168():
        g,d=e.regs(1); f=e.cstr(e.x(1)); m=e.fmt(f,*e.regs(2)); e.logs.append(m.decode('utf-8','replace')); 
        if len(e.logs)<60: print('  LOG(%d)'%(e.x(0)&255),m[:260],e.cstr(e.x(2))[:200] if e.x(2)>0x1000 else ''); 
        return 0
    patch(0x168908c,'log168',log168)
    def logd5a():
        m=e.fmt(e.cstr(e.x(0)),*e.regs(1)); e.logs.append(m.decode('utf-8','replace'))
        if len(e.logs)<60: print('  TRACE',m[:260])
        return 0
    patch(0x14d5a1c,'logd5a',logd5a)
    return e
def rep(e,what,r):
    if e.err: print('!!',what,e.err); [print('     ',x) for x in e.errbt[:18]]
    else: print('ok',what,hex(r) if r is not None else r)
JN={6:'FindClass',15:'ExceptionOccurred',21:'NewGlobalRef',22:'DeleteGlobalRef',23:'DeleteLocalRef',31:'GetObjectClass',33:'GetMethodID',113:'GetStaticMethodID',167:'NewStringUTF',168:'GetStringUTFLength',169:'GetStringUTFChars',170:'ReleaseStringUTFChars',228:'ExceptionCheck',164:'GetStringLength',171:'GetArrayLength'}
def jni(e,quiet=True):
    env=e.malloc(8); tab=e.malloc(240*8); vm=e.malloc(8); vt=e.malloc(10*8); obj=e.malloc(256); e.u.mem_write(obj,b'\0'*256); emp=e.buf(b'')
    e.jcalls={}
    def mk(i):
        n='JNI_%d_%s'%(i,JN.get(i,'')); 
        def f():
            e.jcalls[n]=e.jcalls.get(n,0)+1
            if i in(6,21,31,33,94,113,144,167,25): 
                if i in(33,113) and not quiet: print('   JNI method',e.cstr(e.x(2)),e.cstr(e.x(3)))
                return obj
            if i==169: return emp
            return 0
        e.over[n]=f; return e.stub(n)
    for i in range(240): e.w64(tab+8*i,mk(i))
    e.w64(env,tab)
    def getenv(): e.w64(e.x(1),env); return 0
    for i in range(10):
        n='JVM_%d'%i; e.over[n]=getenv if i in(4,6) else (lambda:0); e.w64(vt+8*i,e.stub(n))
    e.w64(vm,vt); e.w64(e.P(0x25a4438),vm)
    def zero(): return 0
    g=e.malloc(0x800); e.u.mem_write(g,struct.pack('<Q',obj)*0x100); e.w64(e.P(0x25a4628),g)
    e.patch(0x1664ff4,'activity',lambda: obj)
    return env
def runloop(e,fn,*a,skip=(),maxn=40,**k):
    """call; on failure print and stop"""
    r=e.call(fn,*a,**k); return r

def fake(e,n=80,name='fake'):
    """an object whose virtual functions all return 0"""
    o=e.malloc(256); e.u.mem_write(o,bytes(256)); vt=e.malloc(n*8)
    for i in range(n):
        q='%s_%d'%(name,i); e.over[q]=lambda:0; e.w64(vt+8*i,e.stub(q))
    e.w64(o,vt); return o
