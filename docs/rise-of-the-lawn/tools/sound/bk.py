import os,struct,sys
sys.path.insert(0,'/home/claude/pvz2-eclise-solstisce-level-editor/sandbox')
D='/tmp/snd/banks'
def fnv(s):
    h=2166136261
    for c in s.lower().encode(): h=(h*16777619)&0xffffffff; h^=c
    return h
objs={}; where={}
for f in sorted(os.listdir(D)):
    d=open(os.path.join(D,f),'rb').read(); p=0
    while p+8<=len(d):
        cid,sz=struct.unpack_from('<4sI',d,p)
        if cid==b'HIRC':
            q=p+8; n=struct.unpack_from('<I',d,q)[0]; q+=4
            for _ in range(n):
                t,l=struct.unpack_from('<BI',d,q); oid=struct.unpack_from('<I',d,q+5)[0]
                body=d[q+9:q+5+l]
                objs.setdefault(oid,(t,body,f)); where.setdefault(oid,[]).append(f)
                q+=5+l
        p+=8+sz
def acts(e):
    t,b,f=objs[e]; n=struct.unpack_from('<I',b,0)[0]
    return struct.unpack_from('<%dI'%n,b,4)
