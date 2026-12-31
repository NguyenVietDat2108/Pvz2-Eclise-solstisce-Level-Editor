"""Prototype: a working body for SeedBankWaveAction::Run (libSnowie 0x6e8d0). Only assembled here, nothing is shipped."""
from keystone import Ks, KS_ARCH_ARM64, KS_MODE_LITTLE_ENDIAN
ADDR, END = 0x6e8d0, 0x6ed34
LIB='/home/claude/pvz2-eclise-solstisce-level-editor/decompiled_apk_obb/apk/raw/lib/arm64-v8a/libPVZ2.so'
pv=open(LIB,'rb').read()
def strva(t):
    from elftools.elf.elffile import ELFFile
    i=pv.index(b'\0'+t+b'\0')+1
    for s in ELFFile(open(LIB,'rb')).iter_segments():
        if s['p_type']=='PT_LOAD' and s['p_offset']<=i<s['p_offset']+s['p_filesz']: return i-s['p_offset']+s['p_vaddr']
LS=strva(b'LevelStarted'); STOP=strva(b'Stop_Music_World'); PLAY=strva(b'Play_Music_World')

def G(a,r='x9'): return "mov w0,#%d; movk w0,#%d,lsl #16; bl 0xadcdc; mov %s,x0;"%(a&0xffff,a>>16,r)
SRC=f"""
stp x29,x30,[sp,#-0x60]!; mov x29,sp; stp x19,x20,[sp,#0x10]; stp x21,x22,[sp,#0x20]; stp x23,x24,[sp,#0x30]; stp x25,x26,[sp,#0x40];
add x19,x0,#0x10;
{G(0x5e0af4,'x26')}
mov x0,x19; blr x26; cbz x0,end;
ldp x19,x20,[x0,#0x58];
bl 0xae874; mov x21,x0; cbz x0,loop;
{G(0xaa1be8)}
mov x0,x21; blr x9; mov x21,x0;
loop: cmp x19,x20; b.eq end;
ldr w8,[x19,#0x50]; tbnz w8,#31,song;
cbz x21,next;
mov w9,#100; udiv w24,w8,w9; msub w8,w24,w9,w8; str w8,[sp,#0x58]; str xzr,[sp,#0x50];
{G(0x12d2374)}
mov x0,x21; add x1,sp,#0x58; add x8,sp,#0x50; blr x9;
add x0,sp,#0x50; blr x26; mov x22,x0; cbz x0,drop;
ldr w8,[x22,#0x1e8]; cmp w24,#0; sub w24,w24,#1; csel w24,w8,w24,eq;
ldr x8,[x22]; ldr x8,[x8,#0x178]; mov x0,x22; add x1,x19,#0x48; blr x8;
{G(0x1228688)}
mov x0,x22; mov w1,w24; blr x9;
drop:
{G(0x14d9154)}
add x0,sp,#0x50; blr x9;
b next;
song:
{G(0x9582cc,'x24')}
{G(0x2593760)}
ldr x23,[x9]; cbz x23,next;
{G(STOP)}
mov x1,x9; mov x0,x23; blr x24;
{G(LS,'x22')}
{G(0xa38ea8,'x25')}
{G(0x256a180)}
ldr x0,[x9]; cbz x0,play;
ldrb w8,[x19,#0x30]; add x2,x19,#0x31; ldr x9,[x19,#0x40]; tst w8,#1; csel x2,x2,x9,eq;
mov x1,x22; mov x3,xzr; blr x25;
play:
{G(PLAY)}
mov x1,x9; mov x0,x23; blr x24;
next: add x19,x19,#0x58; b loop;
end: ldp x19,x20,[sp,#0x10]; ldp x21,x22,[sp,#0x20]; ldp x23,x24,[sp,#0x30]; ldp x25,x26,[sp,#0x40]; ldp x29,x30,[sp],#0x60; ret
"""
code=bytes(Ks(KS_ARCH_ARM64,KS_MODE_LITTLE_ENDIAN).asm(SRC.replace('\n',' '),ADDR)[0])
assert ADDR+len(code)<=END,(len(code),END-ADDR)
if __name__=='__main__': print(len(code),'of',END-ADDR,'bytes','LevelStarted at',hex(LS)); open('/tmp/patch.bin','wb').write(code)
def patched(src):
    b=bytearray(open(src,'rb').read())
    from elftools.elf.elffile import ELFFile
    seg=[(s['p_vaddr'],s['p_offset'],s['p_filesz']) for s in ELFFile(open(src,'rb')).iter_segments() if s['p_type']=='PT_LOAD']
    off=lambda v: next(v-a+o for a,o,n in seg if a<=v<a+n)
    ks=Ks(KS_ARCH_ARM64,KS_MODE_LITTLE_ENDIAN); asm=lambda t,a: bytes(ks.asm(t,a)[0])
    cave=ADDR+len(code)
    # the three classes copy the method tables of abstract classes, whose "delete" method (3) is a trap: give them an empty one
    hook="; ".join("adrp x8,0xd7000; ldr x0,[x8,#0x%x]; adr x1,nothing; mov w2,#3; bl 0xadf00"%g for g in (0x438,0x448,0x458))
    on=asm("stp x29,x30,[sp,#-0x10]!; bl 0xa8968; bl 0x6e0d4; bl 0x6e730; bl 0x6f060; "+hook+"; ldp x29,x30,[sp],#0x10; nothing: ret",cave)
    assert cave+len(on)<=END
    out=[(ADDR,code+on),(0x9ea10,asm("bl %d"%cave,0x9ea10)),(0x6f208,asm("mov w0,#0xa0",0x6f208))]
    assert b[off(0x6f208):off(0x6f208)+4]==asm("mov w0,#0x70",0x6f208) and b[off(0x9ea10):off(0x9ea10)+4]==asm("bl 0xa8968",0x9ea10)
    for v,c in out: b[off(v):off(v)+len(c)]=c
    return bytes(b),out
if __name__=='__main__':
    S='/home/claude/pvz2-eclise-solstisce-level-editor/decompiled_apk_obb/apk/raw/lib/arm64-v8a/libSnowie.so'
    nb,out=patched(S); o=open(S,'rb').read(); import os
    os.makedirs('/tmp/plib',exist_ok=True); open('/tmp/plib/libSnowie.so','wb').write(nb)
    print('changed bytes',sum(x!=y for x,y in zip(o,nb)),'same size',len(o)==len(nb),[(hex(v),len(c)) for v,c in out])
