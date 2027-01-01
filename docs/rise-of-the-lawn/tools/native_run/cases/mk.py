import json,re,sys
SRC='/home/claude/pvz2-eclise-solstisce-level-editor/sandbox/minigames/rise_of_the_lawn_unlock.json'
def lv():
    N=json.load(open(SRC))
    for o in N['objects']:
        if o['objclass']=='GridItemHealerStaffProps': o['objdata'].pop('PopAnimDeathAnim',None)
    return N
def rise(names,a,b,cls='SpawnZombiesFromGroundSpawnerProps'):
    return {"AdditionalPlantfood":0,"ColumnStart":a,"ColumnEnd":b,"Zombies":names}
z=lambda t,r:{"Type":"RTID(%s@ZombieTypes)"%t,"Row":str(r)}
def waves(N): return next(o for o in N['objects'] if o['objclass']=='WaveManagerProperties')['objdata']['Waves']
def setwave(N,n,objs):
    ws=waves(N); keep=[r for r in ws[n-1] if re.search(r'_(Check|Clean|Clock|Sides)@',r)]
    for i,(c,d) in enumerate(objs):
        a='T%02d_%d'%(n,i); N['objects'].append({"objclass":c,"aliases":[a],"objdata":d}); keep.append('RTID(%s@CurrentLevel)'%a)
    ws[n-1]=keep
HOOK='''
from unicorn.arm64_const import UC_ARM64_REG_LR as _LR, UC_ARM64_REG_PC as _PC
RAILD=[0]
def _rail(u,a,s,d): RAILD[0]+=1; u.reg_write(_PC,u.reg_read(_LR))      # the rails' own pictures are not in this rig's resources
e.u.hook_add(UC_HOOK_CODE,_rail,begin=e.P(0x1086740),end=e.P(0x1086740))
e.u.hook_add(UC_HOOK_CODE,_rail,begin=e.P(0xd3d184),end=e.P(0xd3d184))
ZL={}; PL={}; GL=[]
def _cls(p):
    try: return e.where(e.r64(e.r64(p)+16)).split()[-1].split('_vfunc')[0]
    except Exception: return '?'
def _f(p,o): return struct.unpack('<f',bytes(e.u.mem_read(p+o,4)))[0]
def _fr(): return globals().get('i')
def _pj(u,a,s,d):
    p=e.x(0); q=(_fr(),round(_f(p,0x18)),round(_f(p,0x1c)),round(_f(p,0x20)))
    PL.setdefault(p,[]).append(q)
e.u.hook_add(UC_HOOK_CODE,_pj,begin=e.P(0xc9e850),end=e.P(0xc9e850))
def _die(u,a,s,d):
    p=e.x(0); q=e.x(1); print('  DEATH',_fr(),_cls(p),'xy',round(_f(p,0x18)),round(_f(p,0x1c)),'flags',hex(e.r64(q+0x10)),'amount',round(_f(q,0),1))
e.u.hook_add(UC_HOOK_CODE,_die,begin=e.P(0xc485ac),end=e.P(0xc485ac))
def _rm(u,a,s,d):
    p=e.x(0); c=_cls(p)
    if 'Zombie' in c or 'Beach' in c or 'Pirate' in c: print('  GONE',_fr(),c,round(_f(p,0x18)),round(_f(p,0x1c)))
e.u.hook_add(UC_HOOK_CODE,_rm,begin=e.P(0x8aeb28),end=e.P(0x8aeb28))
def _st(u,a,s,d):
    p=e.x(0); print('  ZSTATE',_fr(),_cls(p),'to',e.x(1)&0xffffffff,'xy',round(_f(p,0x18)),round(_f(p,0x1c)))
e.u.hook_add(UC_HOOK_CODE,_st,begin=e.P(0xc3d428),end=e.P(0xc3d428))
e.u.ctl_flush_tb()
'''
TAIL='''
print('PROJ')
for p,v in PL.items():
    if len(v)>1 or 1:
        a,b=v[0],v[-1]
        if a[1] in range(150,260) or 500<a[1]<700 and b[1]>a[1]+100 or globals().get('ALLP'): print('   pj',a,'->',b,len(v))
'''
def script(out,jump_idx,taps,fr,tmax,extra='',tail='',dt='1/12'):
    s=open('/tmp/z0.py').read()
    s=re.sub(r"^TAPS=.*",'TAPS=%r'%taps,s,flags=re.M).replace('JUMP=0','JUMP=%d'%(jump_idx is not None)).replace('JUMP*5-1',str(jump_idx)).replace("globals().get('i',0)>150",'e.r32(w+0x28)==0')
    s=re.sub(r'^FR=\d+','FR=%d'%fr,s,flags=re.M); s=re.sub(r'TMAX=\d+','TMAX=%d'%tmax,s).replace('DT=1/12','DT='+dt)
    i=s.rindex("'''\nAFT="); s=s[:i]+HOOK.replace("'''",'"""')+extra+s[i:]
    s=re.sub(r"def _sw\(.*",'def _sw(u,a,s,d): pass',s)
    s+=TAIL+tail
    open(out,'w').write(s)
