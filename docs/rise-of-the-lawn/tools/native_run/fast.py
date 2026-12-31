# small native versions of the hottest libc calls, so the engine's own code runs at speed
import struct,re
from keystone import *
ASM={
'malloc':'''
 add x9,x0,#15; and x9,x9,#0xfffffffffffffff0; cbnz x9,1f; mov x9,#16
1: cmp x9,#1024; b.hi 2f; lsr x10,x9,#4; b 3f
2: sub x11,x9,#1; clz x11,x11; mov x12,#64; sub x11,x12,x11; mov x12,#1; lsl x9,x12,x11; add x10,x11,#64
3: ldr x12,CTL; add x13,x12,#64; ldr x0,[x13,x10,lsl #3]; cbz x0,4f; ldr x14,[x0]; str x14,[x13,x10,lsl #3]; ret
4: ldr x14,[x12]; str x9,[x14]; str x10,[x14,#8]; add x0,x14,#16; add x14,x0,x9; str x14,[x12]; ret
CTL: .quad %d''',
'free':'''
 cbz x0,1f; ldr x10,[x0,#-8]; ldr x12,CTL; add x13,x12,#64; ldr x14,[x13,x10,lsl #3]; str x14,[x0]; str x0,[x13,x10,lsl #3]
1: ret
 nop
CTL: .quad %d''',
'memcpy':'''
 cbz x2,9f; cmp x0,x1; b.eq 9f; sub x9,x0,x1; cmp x9,x2; b.lo 5f
 mov x9,x0
1: cmp x2,#16; b.lo 2f; ldp x10,x11,[x1],#16; stp x10,x11,[x9],#16; sub x2,x2,#16; b 1b
2: cbz x2,9f
3: ldrb w10,[x1],#1; strb w10,[x9],#1; subs x2,x2,#1; b.ne 3b
9: ret
5: add x9,x0,x2; add x1,x1,x2
6: cmp x2,#16; b.lo 7f; ldp x10,x11,[x1,#-16]!; stp x10,x11,[x9,#-16]!; sub x2,x2,#16; b 6b
7: cbz x2,9b
8: ldrb w10,[x1,#-1]!; strb w10,[x9,#-1]!; subs x2,x2,#1; b.ne 8b
 ret''',
'memset':'''
 mov x9,x0; and x1,x1,#0xff; orr x1,x1,x1,lsl #8; orr x1,x1,x1,lsl #16; orr x1,x1,x1,lsl #32
1: cmp x2,#16; b.lo 2f; stp x1,x1,[x9],#16; sub x2,x2,#16; b 1b
2: cbz x2,4f
3: strb w1,[x9],#1; subs x2,x2,#1; b.ne 3b
4: ret''',
'strlen':'''
 mov x9,x0
1: ldrb w10,[x9],#1; cbnz w10,1b
 sub x0,x9,x0; sub x0,x0,#1; ret''',
'memcmp':'''
 cbz x2,2f
1: ldrb w9,[x0],#1; ldrb w10,[x1],#1; subs w9,w9,w10; b.ne 3f; subs x2,x2,#1; b.ne 1b
2: mov x0,#0; ret
3: sxtw x0,w9; ret''',
'strcmp':'''
1: ldrb w9,[x0],#1; ldrb w10,[x1],#1; subs w11,w9,w10; b.ne 3f; cbnz w9,1b
 mov x0,#0; ret
3: sxtw x0,w11; ret''',
'strncmp':'''
 cbz x2,2f
1: ldrb w9,[x0],#1; ldrb w10,[x1],#1; subs w11,w9,w10; b.ne 3f; cbz w9,2f; subs x2,x2,#1; b.ne 1b
2: mov x0,#0; ret
3: sxtw x0,w11; ret''',
'wcslen':'''
 mov x9,x0
1: ldr w10,[x9],#4; cbnz w10,1b
 sub x0,x9,x0; lsr x0,x0,#2; sub x0,x0,#1; ret''',
'retzero':'''mov x0,#0; ret''',
'pthread_self':'''mov x0,#0x1234; ret''',
}
ALIAS={'_Znwm':'malloc','_Znam':'malloc','_ZdlPv':'free','_ZdaPv':'free','memmove':'memcpy'}
ZERO='pthread_mutex_lock pthread_mutex_unlock pthread_mutex_init pthread_mutex_destroy pthread_rwlock_rdlock pthread_rwlock_unlock pthread_rwlock_wrlock pthread_mutex_trylock __cxa_atexit pthread_mutexattr_init pthread_mutexattr_settype pthread_mutexattr_destroy'.split()
def build(ctl,base):
    ks=Ks(KS_ARCH_ARM64,KS_MODE_LITTLE_ENDIAN); out={}; code=b''
    for n,a in ASM.items():
        src=a%ctl if '%d' in a else a
        while (base+len(code))%8: code+=b'\x1f\x20\x03\xd5'
        src=re.sub(r'(?m)^\s*(\d):',r'L\1:\n',src.replace(';','\n')); src=re.sub(r'(?m)\b(\d)[fb]\s*$',r'L\1',src); enc,_=ks.asm(src,base+len(code)); out[n]=base+len(code); code+=bytes(enc)
    for k,v in ALIAS.items(): out[k]=out[v]
    for k in ZERO: out[k]=out['retzero']
    return out,code
if __name__=='__main__':
    o,c=build(0x7d000800,0x7c000000); print(len(c),{k:hex(v) for k,v in o.items()})
