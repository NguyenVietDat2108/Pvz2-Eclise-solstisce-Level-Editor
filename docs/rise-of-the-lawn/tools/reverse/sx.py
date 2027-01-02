import struct,sys
from elftools.elf.elffile import ELFFile
p='/home/claude/pvz2-eclise-solstisce-level-editor/decompiled_apk_obb/apk/raw/lib/arm64-v8a/libSnowie.so'; e=ELFFile(open(p,'rb')); tx=e.get_section_by_name('.text'); d=tx.data(); base=tx['sh_addr']
want={int(a,16) for a in sys.argv[1:]}; regs={}
for i in range(0,len(d),4):
    w=struct.unpack_from('<I',d,i)[0]; pc=base+i
    if w>>26 in(0x25,5):
        im=w&0x3ffffff; im-=(1<<26) if im>>25 else 0
        if pc+im*4 in want: print('bl' if w>>26==0x25 else 'b',hex(pc),'->',hex(pc+im*4))
    if w&0x9f000000==0x90000000:
        imm=((w>>29)&3)|(((w>>5)&0x7ffff)<<2); imm-= (1<<21) if imm>>20 else 0; regs[w&31]=(pc&~0xfff)+(imm<<12)
    elif w&0xffc00000==0x91000000 and ((w>>5)&31) in regs:
        v=regs[(w>>5)&31]+((w>>10)&0xfff)
        if v in want: print('adr',hex(pc),'->',hex(v))
for s in e.iter_sections():
    if s['sh_type']=='SHT_RELA':
        for r in s.iter_relocations():
            if r['r_addend'] in want: print('reloc',hex(r['r_offset']),'->',hex(r['r_addend']))
