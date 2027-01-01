pre_an=[]
s_=open('/home/claude/emu/after.py').read(); exec(s_[:s_.index('t0=_t.time()')])
mkdraw(); exec(open('/tmp/tst/manim6_code.py').read()); ANALL=list(anims); t0=_t.time(); log=[]; st0=None; taps=dict(TAPS); an0=0; rs0=0
exec(open('/home/claude/emu/plant.py').read()); pl={}
[pl.setdefault(p[0],[]).append(p[1:]) for p in PLANTS]; made=[]
for i in range(FR):
    if not upd(1): break
    st=e.r32(bd+0xe0)
    if st!=st0: print('frame',i,'state',st,'t',round(_t.time()-t0,1)); st0=st
    for q_ in pl.get(i,[]):
        x_=add_plant(*q_)
        if e.err: break
        made.append((q_,x_)); print(i,q_,pinfo(x_))
    if e.err: break
    if i in taps:
        pf=PF[0]; print('tap at',i,'pfs',len(PF),[e.r32(e.r64(p+8)+0) and 1 for p in PF])
        r=e.call(e.P(0xe53e20),pf,0,timeout=20); show('tap',r&1)
        e.u.mem_write(pf+0x18,b'\x01'); tg=e.malloc(32); e.u.mem_write(tg,bytes(32)); r=e.call(e.P(0xe53d18),pf,tg,timeout=20); show('fire',r)
    if DR and i%DR==0 and not draw(): show('draw at %d'%i); break
    new=[x[0].decode() for x in res[rs0:] if b'BACKGROUND' in x[0]]; rs0=len(res)
    if new: print('frame',i,'images',sorted(set(new)))
    if _t.time()-t0>TMAX: print('stop at frame',i); break
print("lawn",lawn()); print("last anims",[x.decode() for x in anims[-14:]]); 
if globals().get('PROJ'):
    SHD.clear(); draw(); print('draw err',e.err,'shadow calls',len(SHD))
    for p_ in list(SHD)[:60]:
        f=lambda o: struct.unpack('<f',bytes(e.u.mem_read(p_+o,4)))[0]
        print(hex(p_),e.where(e.r64(e.r64(p_)+16)).split()[-1][:40],'xyz',round(f(0x18)),round(f(0x1c)),round(f(0x20)))
print('RUNS',len(RUNS),RUNS[:60]); print('ACTIONS',NACT[0]); done(); print("RESREQ", " ".join(sorted(set(x[0].decode() for x in res)))); print('anims',collections.Counter(anims[83:]).most_common(30))
print("ANALL", " ".join(sorted(set(x.decode() for x in anims+pre_an))))

if 'CALLS' in globals():
    print('calls',len(CALLS)); nm={x:q for q,x in made}
    for c in CALLS[-34:]: print('  ',c[0],'|',c[1],'|',nm.get(c[2],hex(c[2])))
if 'acct' in globals() and globals().get('ACCT'):
    tid,rec=acct('repeater'); print('account record',tid,[e.r32(rec+4*i) for i in range(4)],e.err)
    e.w32(rec+4,2); x_=add_plant('repeater',4,0,-1); print('account tier 3, no level given ->',pinfo(x_))
if globals().get('GS'): print('scripts',collections.Counter((c[0],c[1][:34]) for c in CALLS if 'tool' in c[1] or 'bronze' in c[1] or 'iron' in c[1]).most_common(8) if 'CALLS' in globals() else ''); print('background images',sorted({x[0].decode() for x in res if b'BACKGROUNDS' in x[0]}))
if globals().get('PKT'):
    def scan():
        out=[]
        for vt_ in (0x2499de8,0x2499dd8,0x2499df8):
            pt=struct.pack('<Q',e.P(vt_))
            for a_,b_,_p in list(e.u.mem_regions()):
                if b_-a_>0x40000000: b_=min(b_,a_+0x20000000)
                mem=bytes(e.u.mem_read(a_,b_-a_ if (b_-a_)%4096==0 else b_-a_+1)); i_=mem.find(pt)
                while i_>=0:
                    if i_%8==0: out.append(a_+i_)
                    i_=mem.find(pt,i_+8)
        return out
    print('regions',[(hex(a),hex(b)) for a,b,_ in e.u.mem_regions()][:12])
    for m_ in scan():
        a_,b_=e.r64(m_+0x70),e.r64(m_+0x78); l_=e.r64(m_+0x88); n_=(b_-a_)//24 if 0<=b_-a_<2400 else -1
        print('module',hex(m_),'method',e.r32(m_+0x2c),'cards',[(stdstr(a_+24*k),struct.unpack('<i',bytes(e.u.mem_read(l_+4*k,4)))[0]) for k in range(max(n_,0))])
        if n_==0:
            e.err=None; e.call(e.P(0x1133f14),m_); print('fill',e.err)
            a_,b_=e.r64(m_+0x70),e.r64(m_+0x78); l_=e.r64(m_+0x88)
            print('module after fill',[(stdstr(a_+24*k),struct.unpack('<i',bytes(e.u.mem_read(l_+4*k,4)))[0]) for k in range((b_-a_)//24)])
