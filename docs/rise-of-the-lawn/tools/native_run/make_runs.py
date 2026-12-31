import json,re
N=json.load(open('/home/claude/pvz2-eclise-solstisce-level-editor/sandbox/minigames/rise_of_the_lawn_unlock.json'))
for o in N['objects']:
    if o['objclass']=='GridItemHealerStaffProps': o['objdata'].pop('PopAnimDeathAnim',None)
json.dump(N,open('/tmp/v6.json','w'),indent=1)
s=open('/tmp/z0.py').read()
taps=[2,2,5,5,5,5,5,10,10,10]
for j in (0,1,2,3,4,5,6,7,8,9):
    if j==0: t=[(70,1),(76,1)]+[(400+3*k,1) for k in range(taps[1])]; 
    else: t=[(70,1),(76,1)]+[(200+3*k,1) for k in range(taps[j])]+([(440+3*k,1) for k in range(taps[j+1])] if j<9 else [])
    q=re.sub(r"^TAPS=.*",'TAPS=%r'%t,s,flags=re.M).replace('JUMP=0','JUMP=%d'%j)
    q=re.sub(r'^FR=\d+','FR=%d'%(560 if j<9 else 470),q,flags=re.M); q=re.sub(r'TMAX=\d+','TMAX=95',q)
    open('/tmp/f%d.py'%j,'w').write(q)
