# late_level.py ERA OUT : the level from ERA (0 = Jurassic) on, with a lawn and a purse like a bot's at that point, as an editor state.
# The ages before it pass in one wave each, so the bot has to add OFFSET (printed) waves to know its age: bot15.mjs ... OFFSET
import json,re,sys
R='/home/claude/pvz2-eclise-solstisce-level-editor/sandbox'; sys.path.insert(0,R)
from level_codec import import_level_json
era,out=int(sys.argv[1]),sys.argv[2]
L=json.load(open(sys.argv[3] if len(sys.argv)>3 else R+'/minigames/rise_of_the_lawn_unlock.json'))
wm=next(o for o in L['objects'] if o['objclass']=='WaveManagerProperties')['objdata']; W=wm['Waves']
k=lambda w: [r for r in w if re.search(r'_(Clean|Clock|Sides|Shut)@',r)]
skip=[k(W[i*5]) for i in range(era)]; skip+=[[] for _ in range(-era%5)]; start=len(skip)
wm['Waves']=skip+[[r for r in w if '_Check@' not in r] for w in W[era*5:]]; wm['WaveCount']=len(wm['Waves'])
T=[('primalpeashooter',0),('pepperpult',0),('bloomerang',0),('endurian',1),('bonkchoy',1),('fumeshroom',1),('splitpea',1),('electricblueberry',1)]
P=[]
for r in range(5):
    P+=[(2,r,'primalpeashooter',0),(1,r,'pepperpult' if r%2 else 'primalpeashooter',0)]
    if era>2: P+=[(0,r,'bloomerang' if r%2==0 else 'pepperpult',0)]
    if era>3: P+=[(5,r,'endurian',1)]
    if era>4: P+=[(4,r,'bonkchoy',1)]
    if era>5: P+=[(3,r,'fumeshroom',1)]
    if era>6 and r%2: P=[q for q in P if q[:2]!=(1,r)]+[(1,r,'splitpea',1)]
for o in L['objects']:
    d=o.get('objdata',{}); a=d.get('InitialPlantPlacements')
    if isinstance(a,list): b=a[0]; d['InitialPlantPlacements']=[dict(b,GridX=c,GridY=r,TypeName=t,Level=l) for c,r,t,l in P]
    if 'StartingSun' in d: d['StartingSun']=1200
json.dump(import_level_json(L),open(out,'w')); print('OFFSET',era*5-start)
