pf=deref(wp); print('profile obj',hex(pf),'id',e.r32(pf+0xec)); 
if not e.r32(pf+0xec): e.w32(pf+0xec,1)
e.w32(mgr+0xb0,e.r32(pf+0xec)); print('current profile',hex(e.call(e.P(0x9eec48),mgr)),e.err)
