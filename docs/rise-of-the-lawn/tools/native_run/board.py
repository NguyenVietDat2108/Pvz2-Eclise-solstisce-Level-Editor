# creates the real Board and lets the engine load the level into it
import os
def show(what,r=None):
    if e.err:
        print('!!',what,e.err); [print('     ',x) for x in e.errbt[:22]]; return False
    print('ok',what,hex(r) if r is not None else ''); return True
for a_ in open('/home/claude/emu/p1.txt').read().split(): e.patch(int(a_,16),'P1_'+a_,lambda:0)
exec(open('/home/claude/emu/deref.py').read())
def iterate(table):
    it=e.malloc(64); e.call(e.P(0x11beef0),g.db,table,x8=it); out=[]
    for _ in range(20000):
        wp=e.malloc(16); e.call(e.P(0x14ea364),it,x8=wp)
        if e.err or not e.r64(wp): break
        ob=deref(wp)
        if not ob: break
        out.append((wp,ob)); e.call(e.P(0x14ea3b0),it)
        if not e.call(e.P(0x14ea3cc),it)&1: break
    return out
def cname(ob):
    v=e.r64(ob); w_=e.where(e.r64(v+8*2)).split() if v else []; return w_[1].split('_vfunc')[0] if len(w_)>1 else '?'
import collections
objs=iterate(63); print('level objects',len(objs),collections.Counter(cname(o) for _,o in objs).most_common(14),e.err)
LD=[w for w,o in objs if 'LevelDefinition' in e.where(e.r64(e.r64(o)))]
if not LD: LD=[w for w,o in objs if 'LevelDefinition' in cname(o)]
print('leveldef',len(LD)); w=LD[0]
def leveldef(out): e.w64(out,e.r64(w))
def load_level(): leveldef(e.x(8)); return e.x(8)
if not globals().get('CDN'): e.patch(0xc9a72c,'load_level',load_level)
app=g.app
grps=[]
def _lg():
    v=e.x(1); a,b=e.r64(v),e.r64(v+8); L=[]
    while a<b:
        t=e.r64(a)&0xff; L.append((bytes(e.u.mem_read(a+1,t>>1)) if not t&1 else bytes(e.u.mem_read(e.r64(a+16),e.r64(a+8)))).decode()); a+=24
    grps.append(L); return 0
e.patch(0x956910,'loadgroups',_lg)
def uni(name,n=100,size=0x1000):
    o=fake(e,n,name); q=e.malloc(size); vt=e.r64(o); e.u.mem_write(q,struct.pack('<Q',q)*(size//8)); e.w64(q,vt); return q
U=uni('uni')
e.w64(e.P(0x25a5ce0),U)
Z=e.malloc(4096); e.u.mem_write(Z,bytes(4096)); e.w64(e.P(0x25947e8),Z)
e.patch(0x12b0ae4,'saver',lambda:U)
mgr=e.r64(e.P(0x2569fa8)); wp=e.malloc(16); e.call(e.P(0x9ef7fc),mgr,e.mkstr('player'),x8=wp); show('profile',e.r64(wp)); print('wp',hex(e.r64(wp)))
exec(open('/home/claude/emu/profile.py').read())
if globals().get('CDN'): exec(open('/home/claude/emu/cdn.py').read())
elif globals().get('ASAN'): exec(open('/home/claude/emu/asan.py').read())
r=e.call(e.P(0x940ce0),app); 
if not show('create board',r): sys.stdout.flush(); open('/home/claude/emu/q/'+_name+'.done','w').write('x'); os._exit(0)
bd=e.r64(app+0x9a8); print('board',hex(bd),e.where(e.r64(e.r64(bd)+16)))
if globals().get('PRE'): exec(PRE)
r=e.call(e.P(0xaa9870),bd,e.mkstr('custom'),timeout=TM); show('load level',r)
print({k:v for k,v in e.unk.items() if v})
if not e.err:
    print('state',e.r32(bd+0xe0)); print('GROUPS',len(grps),[len(x) for x in grps]); open('/tmp/groups_%s.txt'%os.getpid(),'w').write('\n'.join(sum(grps,[]))); print(' '.join(sum(grps,[])))
    exec(open(globals().get('AFT','/home/claude/emu/after.py')).read())
