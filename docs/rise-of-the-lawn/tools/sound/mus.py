import sys; sys.path[:0]=['/tmp','/home/claude/pvz2-eclise-solstisce-level-editor/sandbox']
from bk import *; from names import N
import wwise_music as W, collections
FB={}
for f in os.listdir(D):
    d=open(os.path.join(D,f),'rb').read(); FB[f]=struct.unpack_from('<H',d,8+12)[0]!=0 if d[:4]==b'BKHD' else False
def node(i):
    t,b,f=objs[i]
    return t,f,W.PARSERS[t](W._Reader(b if False else b),FB[f])
nm=lambda h:N.get(h,hex(h)) if h else '*'
