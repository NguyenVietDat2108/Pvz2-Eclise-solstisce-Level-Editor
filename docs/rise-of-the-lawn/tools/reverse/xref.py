import struct,sys
from elftools.elf.elffile import ELFFile
R='/home/claude/pvz2-eclise-solstisce-level-editor/decompiled_apk_obb/apk/raw/lib/arm64-v8a/'
f=open(R+'libPVZ2.so','rb'); e=ELFFile(f); t=e.get_section_by_name('.text'); d=t.data(); b=t['sh_addr']
def callers(a):
    o=[]
    for i in range(0,len(d)-4,4):
        w=struct.unpack_from('<I',d,i)[0]
        if w>>26 in(0b100101,0b000101):
            im=w&0x3ffffff
            if im>>25: im-=1<<26
            if b+i+im*4==a: o.append(b+i)
    return o
if __name__=='__main__':
    for a in sys.argv[1:]: print(a,[hex(x) for x in callers(int(a,16))])
