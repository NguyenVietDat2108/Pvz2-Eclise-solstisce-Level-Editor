_t=e.malloc(64)
def deref(wp):
    inst=e.call(e.P(0x14ead90)); e.call(e.P(0x14f39cc),inst,wp,x8=_t)
    if e.call(e.P(0x14d926c),_t)&1: return 0
    tid=e.call(e.P(0x14d9178),_t)&0xffffffff; tb=e.call(e.P(0x14f31a4),inst,tid)
    return e.call(e.P(0x14ede00),tb,_t) if tb else 0
