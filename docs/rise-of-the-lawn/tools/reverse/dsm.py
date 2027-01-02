import sys
from capstone import *
from elftools.elf.elffile import ELFFile
f=open('/home/claude/pvz2-eclise-solstisce-level-editor/decompiled_apk_obb/apk/raw/lib/arm64-v8a/lib%s.so'%sys.argv[1],'rb'); e=ELFFile(f)
a=int(sys.argv[2],16); n=int(sys.argv[3]); 
for s in e.iter_segments():
    if s['p_type']=='PT_LOAD' and s['p_vaddr']<=a<s['p_vaddr']+s['p_filesz']:
        o=a-s['p_vaddr']; d=s.data()[o:o+4*n]
md=Cs(CS_ARCH_ARM64,CS_MODE_ARM)
for i in md.disasm(d,a): print(hex(i.address),i.mnemonic,i.op_str)
