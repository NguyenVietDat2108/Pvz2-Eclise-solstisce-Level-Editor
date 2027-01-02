# boots the game's native library once, loads every PACKAGES table, then runs experiment scripts in forked children
import emu; emu.LIBD='/tmp/plib/'
from game import *
import os,time,traceback,signal
t0=time.time(); g=G(); e=g.e
fs={f[:-5].lower():f for f in os.listdir(PK) if f.endswith('.json')}
bad=[]
OV={'plantlevels':'/home/claude/emu/PLANTLEVELS_small.json','zombieproperties':'/home/claude/emu/ZOMBIEPROPERTIES_x.json'}
SKIP=('joust','rift','quest','calendar','thymed','lod_','news','market','products','magento','plant_rv','oldmap','newmap','pinatacore','startupconfig','serverconfig','award','easq','streaming','arcade','loot','playerseg','plantalmanac','loading','fonts','hotui')
for i,n,p in g.tab:
    if p.lower() in fs and not p.lower().startswith(SKIP):
        r=g.json(i,OV[p] if p in OV else PK+fs[p.lower()])
        if not r[0] or e.err: bad.append((i,n,e.err)); print('BAD',i,n,r,e.err,e.logs[-1:],flush=True)
        r[1]>1 and print(n,r[1],hex(e.hp-HEAP),flush=True)
print('ready',round(time.time()-t0,1),'heap',hex(e.hp-HEAP),'bad',len(bad),flush=True)
signal.signal(signal.SIGCHLD,signal.SIG_IGN)
Q='/home/claude/emu/q2/'
while True:
    for f in sorted(os.listdir(Q)):
        if not f.endswith('.py'): continue
        os.rename(Q+f,Q+f+'.run')
        if os.fork()==0:
            _name=f
            fd=os.open(Q+f+'.out',os.O_CREAT|os.O_WRONLY|os.O_TRUNC); os.dup2(fd,1); os.dup2(fd,2)
            try: exec(compile(open(Q+_name+'.run').read(),_name,'exec'),globals())
            except BaseException: traceback.print_exc()
            sys.stdout.flush(); open('/home/claude/emu/q2/'+_name+'.done','w').write('x'); os._exit(0)
    time.sleep(.1)
