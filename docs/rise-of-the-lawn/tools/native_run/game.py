from lib import *
import os,sys
PK='/home/claude/pkgs/PACKAGES/'
class G:
    def __init__(g):
        e=g.e=boot(); jni(e); e.v=False
        for x in open('/home/claude/emu/p0.txt').read().split(): a=int(x,16); e.patch(a,'P0_%x'%a,lambda:0)
        nb=fake(e,80,'nimble')
        for a in (0x1683f70,0x1683ce0): e.patch(a,'NB_%x'%a,lambda:nb)
        app=g.app=e.malloc(3288+64); e.u.mem_write(app,b'\0'*3288)
        r=e.call(e.P(0x93e0b0),app); g.ctor=e.err
        if e.err: rep(e,'ctor',r)
        if not e.r64(e.P(0x2593760)): e.w64(e.P(0x2593760),app)
        e.call(e.P(0x5be4f0)); g.db=e.r64(e.P(0x256a0d8))
        r=e.call(e.P(0x11a6da8),g.db); 
        if e.err: rep(e,'tables',r)
        b,en=e.r64(g.db+0x30),e.r64(g.db+0x38)
        g.tab=[(i,e.std(b+i*128+0x18).decode(),e.std(b+i*128+0x68).decode()) for i in range((en-b)//128)]
    def json(g,idx,path):
        e=g.e; t=time.time(); s=e.buf(open(path,'rb').read().removeprefix(b'\xef\xbb\xbf'))
        r=e.call(e.P(0x11be15c),g.db,idx,s)
        if e.err: rep(e,path,r)
        return r&1,round(time.time()-t,1)
