def serve(Q):
    import signal
    os.makedirs(Q,exist_ok=True); signal.signal(signal.SIGCHLD,signal.SIG_IGN); t0=time.time()
    while time.time()-t0<7200:
        for f in sorted(os.listdir(Q)):
            if not f.endswith('.py'): continue
            os.rename(Q+'/'+f,Q+'/'+f+'.run')
            if os.fork()==0:
                nm=Q+'/'+f; fd=os.open(nm+'.out',os.O_CREAT|os.O_WRONLY|os.O_TRUNC); os.dup2(fd,1); os.dup2(fd,2)
                try: exec(compile(open(nm+'.run').read(),f,'exec'),globals())
                except BaseException: traceback.print_exc()
                sys.stdout.flush(); open(nm+'.done','w').write('x'); os._exit(0)
        time.sleep(.1)
_t=e.malloc(64)
def deref(wp):
    inst=e.call(e.P(0x14ead90)); e.call(e.P(0x14f39cc),inst,wp,x8=_t)
    if e.call(e.P(0x14d926c),_t)&1: return 0
    tid=e.call(e.P(0x14d9178),_t)&0xffffffff; tb=e.call(e.P(0x14f31a4),inst,tid)
    return e.call(e.P(0x14ede00),tb,_t) if tb else 0
