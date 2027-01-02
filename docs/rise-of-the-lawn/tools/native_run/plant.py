PM=e.P(0x256ad20)
def add_plant(name,c,r,level=-1):
    inf=e.malloc(32); e.u.mem_write(inf,struct.pack('<8i',0,0,level,-1,0,0,0,0))
    n0=len(e.errbt) if e.err else 0
    p=e.call(e.P(0x9bb46c),e.r64(PM),c,r,e.mkstr(name),inf,timeout=20); show('plant %s %d,%d L%s'%(name,c,r,level),p); return p
def pinfo(p):
    f=lambda o: struct.unpack('<f',bytes(e.u.mem_read(p+o,4)))[0]
    return 'hp %.0f'%f(0xa4)
_NM={}
def lawn():
    # every live plant through the board's plant type table walk: name by vtable + type
    out=[]
    for q_,x_ in made: out.append((q_[1],q_[2],q_[3],'dead?' if False else pinfo(x_)))
    return out
