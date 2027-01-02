import sys; sys.path.insert(0,'/tmp/tst'); from mk import *
# t_pf.py NAME LEVEL : two plants of every card on the lawn, each gets a plant food; what happens to the level's hidden items
NM,LEVEL=sys.argv[1],sys.argv[2]
N=json.load(open(LEVEL))
P=eval(sys.argv[3]) if len(sys.argv)>3 else [("splitpea",2,0,0),("pepperpult",1,1,0),("fumeshroom",2,0,1),("bloomerang",1,1,1),("endurian",2,0,2),("bonkchoy",3,1,2),("electricblueberry",2,0,3),("citron",3,1,3),("primalpeashooter",1,0,4),("splitpea",2,1,4),("pepperpult",1,0+2,2),("electricblueberry",2,2,4)]
for o in N['objects']:
    od=o.get('objdata',{}); k='InitialPlantPlacements'
    if isinstance(od.get(k),list):
        base=od[k][0]; od[k]=[dict(base,GridX=c,GridY=r,TypeName=t,Level=l) for t,l,c,r in P]
G='SpawnZombiesJitteredWaveActionProps'
ws_=waves(N)
for i in range(len(ws_)): ws_[i]=[]
setwave(N,1,[(G,{"AdditionalPlantfood":0,"Zombies":[z('mech_cone',r) for r in range(1,6)]})])
json.dump(N,open('/tmp/tst/%s.json'%NM,'w'),indent=1)
a=open('/home/claude/emu/after6.py').read(); m="    if i in taps:\n"; assert m in a
a=a.replace(m,"    if i in PFAT: givepf(PFAT[i])\n"+m,1); open('/tmp/tst/after_pf.py','w').write(a)
EX='''
PFAT={300:(0,4),312:(4,8),324:(8,12)}; ALLP=1
def _plants():
    out=[]
    for _w,p in iterate(70):
        if _cls(p)=='Plant': out.append((round((_f(p,0x1c)-222)/76),round((_f(p,0x18)-232)/64),p))
    return sorted(out)
def givepf(r):
    global _t
    o=globals().get('_t'); _t=e.malloc(64); pls=_plants(); _t=o
    if r[0]==0: hid('BEFORE')
    for row,col,p in pls[r[0]:r[1]]:
        fw=e.r64(p+0x80); e.call(e.r64(e.r64(fw)+41*8),fw); print('  PLANTFOOD',_fr(),row,col,e.where(e.r64(e.r64(fw)+41*8)).split()[-1][:30],'on',e.u.mem_read(p+0x128,1)[0],e.err)
def hid(t):
    global _t
    o=globals().get('_t'); _t=e.malloc(64); C={}
    for _w,p in iterate(73):
        c=_cls(p)
        if c.startswith('GridItem'): k=(c,round(_f(p,0x118)),round(_f(p,0x11c))); C.setdefault(k,[]).append((round((_f(p,0x18)-232)/64),round((_f(p,0x1c)-222)/76)))
    _t=o
    for k,v in sorted(C.items()): print(t,len(v),k,v[:6])
def _gone(u,a,s,d):
    p=e.x(0); c=_cls(p)
    if c.startswith('GridItem') and 'Trap' not in c: print('  PGONE',_fr(),c,'col',round((_f(p,0x18)-232)/64),'row',round((_f(p,0x1c)-222)/76))
e.u.hook_add(UC_HOOK_CODE,_gone,begin=e.P(0x8aeb28),end=e.P(0x8aeb28)); e.u.ctl_flush_tb()
'''
script('/tmp/tst/%s.py'%NM,None,[(70,1),(76,1),(80,1)],520,220,extra=EX,tail="\nhid('AFTER')\n",dt='1/12')
s=open('/tmp/tst/%s.py'%NM).read(); s=s.replace("AFT='/home/claude/emu/after6.py'","AFT='/tmp/tst/after_pf.py'"); open('/tmp/tst/%s.py'%NM,'w').write('CMD=1\n'+s)
