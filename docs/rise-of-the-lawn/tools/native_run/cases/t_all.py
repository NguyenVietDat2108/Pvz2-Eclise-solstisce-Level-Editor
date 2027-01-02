import sys; sys.path.insert(0,'/tmp/tst'); from mk import *
import re
# t_all.py NAME FRAMES TMAX ERA... : the first wave of each named era (1..10 after the first), one after another
N=lv(); NAME=sys.argv[1]; ERAS=[int(x) for x in sys.argv[4:]] or list(range(1,11)); json.dump(N,open('/tmp/tst/%s.json'%NAME,'w'),indent=1)
TL='''
S={}
for p,v in PL.items():
    run=[v[0]]
    for a in v[1:]+[(10**9,0,0,0)]:
        if a[0]-run[-1][0]>3 or a[1:]!=run[-1][1:]:
            if len(run)>20 and run[0][2] in range(200,520): S.setdefault((run[0][1],run[0][2]),[]).append((run[0][0],run[-1][0]))
            run=[]
        run.append(a)
for k in sorted(S): print('STILL',k,sorted(S[k]))
def _items():
    out={}
    for l,k,p in sorted(Q):
        if k=='ob' and _cls(p).startswith(('GridItem','Plant','Collect')): out[(_cls(p),round((_f(p,0x18)-232)/64),round((_f(p,0x1c)-222)/76))]=l
    return out
Q.clear(); print('draw',draw(),e.err)
if e.err:
    from unicorn.arm64_const import *
    print('AT',e.where(e.u.reg_read(UC_ARM64_REG_PC)),'<-',e.where(e.u.reg_read(UC_ARM64_REG_LR)),[ (hex(e.x(n)),) for n in (0,1,8,19,20)])
for k,l in sorted(_items().items(),key=str): print('ITEM',l,k)
'''
src=open('/tmp/tst/t_lock.py').read(); EX=src.split("EX='''")[1].split("'''")[0]
script('/tmp/tst/%s.py'%NAME,0,[],int(sys.argv[2]),int(sys.argv[3]),extra=EX,tail=TL)
s=open('/tmp/tst/%s.py'%NAME).read()
a="    if JUMP and not _wn[0] and e.r32(w+0x28)==0: _wn[0]=1; e.w32(w+0x28,0); print('  JUMP',e.r32(w+0x28))"
assert a in s, re.findall(r'.*JUMP and.*',s)
s=s.replace('_wn=[0]','_wn=[0]; ERAS=%r'%ERAS).replace(a,"    _c=e.r32(w+0x28)\n    if _c%5==0 and _c<60 and _c not in _wn[1:] and len(_wn)<=len(ERAS): _wn.append(_c); e.w32(w+0x28,ERAS[len(_wn)-2]*5-1); print('  JUMP',_c,globals().get('i'))")
open('/tmp/tst/%s.py'%NAME,'w').write(s)
