import sys; sys.path.insert(0,'/tmp/tst'); from mk import *
N=lv()
def item(alias,pam,clip,off,scale=(1,1)):
    return [{"objclass":"GridItemType","aliases":[alias],"objdata":{"TypeName":"nae13_destroyable_1","GridItemClass":"GridItemEntityTargeting","Properties":"RTID(%s_props@CurrentLevel)"%alias,"ResourceGroups":[]}},
     {"objclass":"GridItemEntityTargetingProps","aliases":[alias+"_props"],"objdata":{"PopAnim":pam,"PopAnimIdleAnim":clip,"PopAnimRenderOffset":{"x":off[0],"y":off[1]},"PopAnimRenderScale":{"x":scale[0],"y":scale[1]},
      "HitRectOffsetX":13200,"HitRectOffsetWidth":-44,"Hitpoints":100,"Regenerates":False,"Teams":["plants"],"Actions":[{"Type":"damage","TargetArea":"circle","TeamsToAffect":["zombies"],"EntitiesToAffect":["zombie"],"Damage":0,"SecondsBetweenEffects":99999,"RangeInGridSquares":0}]}}]
N['objects']+=item('T_lock','POPANIM_EFFECTS_FROSTBITE_ICE_BLOCK_PLANT','freeze_idle',(0,1500))
P=("SpawnGravestonesWaveActionProps",{"RandomPlacement":False,"DisplacePlants":True,"ShakeScreen":False,"GridClassesToDestroy":[],"GravestonePool":[{"Count":1,"Type":"RTID(T_lock@CurrentLevel)"}],"SpawnPositionsPool":[{"mX":0,"mY":20}],"SpawnEffectAnimID":"","SpawnSoundID":""})
setwave(N,1,[P]); setwave(N,2,[])
json.dump(N,open('/tmp/tst/lock.json','w'),indent=1)
EX='''
LAST=[None]; Q=[]
def _w14(u,a,s,d): LAST[0]=('ui',e.x(0))
def _r14(u,a,s,d): LAST[0]=('ob',e.x(0))
def _add(u,a,s,d): Q.append((e.x(1)&0xffffffff,)+tuple(LAST[0] or (0,0)))
e.u.hook_add(UC_HOOK_CODE,_w14,begin=e.P(0x5bd67c),end=e.P(0x5bd67c))
e.u.hook_add(UC_HOOK_CODE,_r14,begin=e.P(0x10b0008),end=e.P(0x10b0008))
e.u.hook_add(UC_HOOK_CODE,_add,begin=e.P(0x135a5cc),end=e.P(0x135a5cc)); e.u.ctl_flush_tb()
'''
TL='''
Q.clear(); print('draw',draw(),e.err)
def rect(p,o): return struct.unpack('<4i',bytes(e.u.mem_read(p+o,16)))
print('board off',struct.unpack('<2i',bytes(e.u.mem_read(bd+0x44,8))),'scale',struct.unpack('<f',bytes(e.u.mem_read(e.r64(e.P(0x25a4618))+0x980,4))))
R=e.r64(e.P(0x25a4618)); print('screen ints',[struct.unpack('<i',bytes(e.u.mem_read(R+o,4)))[0] for o in range(0x960,0x9c0,4)])
seen=set()
for l,k,p in sorted(Q):
    if k=='ui': print('L',l,_cls(p),rect(p,0x58))
    elif l>600000 or 'EntityTargeting' in _cls(p): print('L',l,k,_cls(p),round(_f(p,0x18)),round(_f(p,0x1c)))
'''
script('/tmp/tst/lock.py',None,[],330,60,extra=EX,tail=TL)
