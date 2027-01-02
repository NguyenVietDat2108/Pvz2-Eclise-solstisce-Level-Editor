import sys; sys.path.insert(0,'/tmp')
from mus import *
from functools import lru_cache
sys.setrecursionlimit(10000)
P={}
def parse(i):
    if i not in P:
        try: P[i]=node(i)
        except Exception as e: P[i]=(objs[i][0],objs[i][2],{'err':str(e)})
    return P[i]
@lru_cache(None)
def media(i):
    if i not in objs: return frozenset()
    t=objs[i][0]
    if t not in (2,5,6,7,9,10,11,12,13): return frozenset()
    n=parse(i)[2]; r=set()
    if t==2 and 'media' in n: r.add(n['media'])
    if t==11: r|=set(n.get('sources',[]))
    ch=set(n.get('children',[]))
    if t==12: ch|={v for k,v in n.get('paths',[]) if v}
    if t==13: ch|={p['segment'] for p in n.get('playlist',[]) if p['segment']}
    for c in ch: r|=media(c)
    return frozenset(r)
root=parse(144683016)[2]
WORLD={nm(k[0]):v for k,v in root['paths'] if v}
