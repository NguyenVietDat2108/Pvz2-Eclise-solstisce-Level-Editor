import json
N=json.load(open('/tmp/v6.json')); O=N['objects']
pt=json.load(open('/home/claude/pkgs/PACKAGES/PLANTTYPES.json',encoding='utf-8-sig')); T={o['objdata'].get('TypeName'):o['objdata'] for o in pt['objects'] if 'objdata' in o}
A={(o['objdata'].get('TypeName')):(o.get('aliases') or [None])[0] for o in pt['objects'] if 'objdata' in o}
DECK=[
 [('peashooter',1),('wallnut',1),('potatomine',1),('cabbagepult',1),('bonkchoy',1),('squash',1)],
 [('splitpea',1),('primalwallnut',1),('potatomine',1),('pepperpult',1),('bonkchoy',1),('squash',1)],
 [('repeater',1),('primalwallnut',1),('potatomine',3),('kernelpult',1),('bloomerang',1),('chomper',1)],
 [('snowpea',2),('endurian',1),('primalpotatomine',2),('kernelpult',2),('phatbeet',2),('spikerock',2)],
 [('starfruit',2),('endurian',1),('redstinger',3),('cabbagepult',2),('lightningreed',2),('spikerock',2)],
 [('firepeashooter',1),('explodeonut',2),('snapdragon',2),('coconutcannon',2),('kernelpult',2),('spikerock',2)],
 [('repeater',3),('explodeonut',2),('snapdragon',2),('homingthistle',2),('lightningreed',3),('spikerock',3)],
 [('phatbeet',2),('tallnut',3),('threepeater',2),('homingthistle',2),('chomper',3),('spikerock',3)],
 [('primalpeashooter',3),('tallnut',3),('threepeater',3),('melonpult',2),('coldsnapdragon',3),('primalpotatomine',3)],
 [('citron',3),('tallnut',3),('laser_bean',3),('wintermelon',3),('coldsnapdragon',3),('primalpotatomine',3)]]
SONG=['Dino','IceAge','Egypt','DarkAges','LostCity','Pirate','WildWest','Eighties','Modern','Future']
al={a:o for o in O for a in o.get('aliases',[])}
wm=al['WaveManager']['objdata']['Waves']
groups=[]
for p,d in enumerate(DECK):
    for k,_ in d: groups+=[g for g in T[k]['PlantResourceGroups'] if g not in groups]
    if not p: continue
    name='W%02d_Swap'%(p*5+1)
    O.append({"objclass":"SeedBankWaveActionProps","aliases":[name],"objdata":{"PacketsToReplace":[
        {"Type":"ReplaceIndex","ReplaceIndex":100*t+i,"NewType":"RTID(%s@PlantTypes)"%A[k]} for i,(k,t) in enumerate(d)]+[
        {"Type":"PlaySong","TypeToReplace":SONG[p],"ReplaceIndex":-1}]}})
    wm[p*5].insert(0,'RTID(%s@CurrentLevel)'%name)
sb=al['SeedBank']['objdata']; sb['OverrideSeedSlotsCount']=6; sb['PresetPlantList']=[{"PlantType":k,"Level":t-1} for k,t in DECK[0]]
allp=sorted({k for d in DECK for k,_ in d})
for n in range(4,9): al['CustomSpend_%d'%n]['objdata']['PlantingRestrictions']['List']=allp
O[0]['objdata']['ResourceGroupNames']+=groups
json.dump(N,open('/tmp/vb.json','w'),indent=1); print(len(groups),'groups',len(allp),'plants')
