import sys; sys.path.insert(0,'/tmp')
exec(open('/tmp/bk.py').read())
t,b,f=objs[144683016]; print(t,len(b)); 
names={fnv(n):n for n in ['Dino','IceAge','Egypt','DarkAges','LostCity','Pirate','WildWest','Eighties','Modern','Future','Beach','Tutorial','LevelStarted']}
import struct
for i in range(len(b)-3):
    v=struct.unpack_from('<I',b,i)[0]
    if v in names: print(i,names[v],end=' ')
    if v in objs: print(i,'obj',v,end=' ')
print(); print(b.hex())
