import sys; sys.path.insert(0,'/tmp/tst'); from mk import *
# rift.py OUT JUMP FRAMES TMAX : wave JUMP+2 follows wave 1; leaves of other ages lie on the lawn before the Time Rift
out,J,FR,TM=sys.argv[1],int(sys.argv[2]),int(sys.argv[3]),int(sys.argv[4])
N=lv()
if J==48:
    P=lambda t,cells,tab='GridItemTypes':("SpawnGravestonesWaveActionProps",{"RandomPlacement":False,"DisplacePlants":True,"ShakeScreen":False,"GridClassesToDestroy":[],"GravestonePool":[{"Count":len(cells),"Type":"RTID(%s@%s)"%(t,tab)}],"SpawnPositionsPool":[{"mX":c,"mY":r} for c,r in cells],"SpawnEffectAnimID":"","SpawnSoundID":""})
    setwave(N,50,[P('slider_up',[(5,1)]),P('slider_down',[(5,3)]),P('RL_ice_up',[(5,1)],'CurrentLevel'),P('RL_ice_down',[(5,3)],'CurrentLevel'),P('egg',[(7,2)]),P('gravestone_dark',[(8,1)]),
      ("SpawnModernPortalsWaveActionProps",{"PortalColumn":6,"PortalRow":4,"PortalType":"dino","RandomPlacement":False,"SpawnEffectAnimID":"","SpawnSoundID":""})])
json.dump(N,open('/tmp/tst/%s.json'%out,'w'),indent=1)
src=open('/tmp/tst/t_lock.py').read()
EX=src.split("EX='''")[1].split("'''")[0]; TL=src.split("TL='''")[1].split("'''")[0]
EX+='''
def _ig(u,a,s,d):
    p=e.x(0); c=_cls(p); x,y=_f(p,0x18),_f(p,0x1c)
    if c.startswith(('GridItem','Plant')) and (x>780 or y>570 or not c.startswith('GridItemEntity')): print('  IGONE',_fr(),c,round(x),round(y))
e.u.hook_add(UC_HOOK_CODE,_ig,begin=e.P(0x8aeb28),end=e.P(0x8aeb28)); e.u.ctl_flush_tb()
'''
TL=TL.replace("elif l>600000 or 'EntityTargeting' in _cls(p)","elif (_cls(p).startswith(('GridItem','Plant')) and _f(p,0x18)<780) or l>700000")
script('/tmp/tst/%s.py'%out,J,[],FR,TM,extra=EX,tail=TL)
