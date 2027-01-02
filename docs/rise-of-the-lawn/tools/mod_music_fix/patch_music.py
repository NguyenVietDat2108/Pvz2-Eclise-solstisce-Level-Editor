"""Lets a level change the world song in the middle of a battle: adds one thing to the mod's libSnowie.so.

  python3 patch_music.py libSnowie.so out.so

The script command add_global_state gets a second meaning when the state is called music_<suffix> (music_IceAge, music_Egypt ...)
and was not set yet: the stage stops its song and starts the main theme of that MusicSuffix, with its own functions. In the mod as
it is, the same command only sets a state that nobody reads, so a level that uses it plays there too, with one song.

A level may ask for a minigame song (MusicType), which the game takes for every world in its list (0x81f0b4). So while the
new song is chosen, the minigame world gets a name that is not in that list.

The new code lies over SeedBankWaveAction::Run (0x6e8d0), which the mod never registers, so nothing can call it."""
import hashlib, sys
from io import BytesIO
from elftools.elf.elffile import ELFFile
from keystone import Ks, KS_ARCH_ARM64, KS_MODE_LITTLE_ENDIAN

ADD_STATE, CAVE, CAVE_END = 0x416B4, 0x6E8D0, 0x6ED34
# libPVZ2.so: the app, its board, and what a stage does with its song
APP, BOARD, FIND_STAGE, STAGE_PROPS, STOP_SONG, SONG_PHASE = 0x2593760, 0x9A8, 0xAA317C, 0x5F5EBC, 0x82159C, 0x8222B8
START_SONG_SLOT, MUSIC_SUFFIX, MINIGAME_SUFFIX, MAY_STOP, MAY_START, PHASE, IN_BATTLE = 0xB0, 0x158, 0x170, 0x50, 0x51, 0x54, 2


def real(address):      # 0xadcdc turns an address of libPVZ2.so into the real one
    return "mov w0,#%d; movk w0,#%d,lsl #16; bl 0xadcdc;" % (address & 0xFFFF, address >> 16)


CODE = f"""
stp x29,x30,[sp,#-0xa0]!; mov x29,sp; stp x19,x20,[sp,#0x10]; stp x21,x22,[sp,#0x20]; stp x23,x24,[sp,#0x30];
mov x19,x0; mov x20,x1; ldr x23,[x0,#0x30];
bl add_state;
ldr x8,[x19,#0x30]; cmp x8,x23; b.eq done;
ldrb w8,[x20]; add x9,x20,#1; ldp x11,x10,[x20,#8]; tst w8,#1; csel x9,x9,x10,eq; lsr w12,w8,#1; csel x11,x12,x11,eq;
cmp x11,#7; b.lo done; cmp x11,#28; b.hi done;
ldr w10,[x9]; movz w12,#0x756d; movk w12,#0x6973,lsl #16; cmp w10,w12; b.ne done;
ldrh w10,[x9,#4]; movz w12,#0x5f63; cmp w10,w12; b.ne done;
stp xzr,xzr,[sp,#0x40]; str xzr,[sp,#0x50];
sub x11,x11,#6; add x9,x9,#6; lsl w12,w11,#1; strb w12,[sp,#0x40]; add x13,sp,#0x41;
copy: ldrb w12,[x9],#1; strb w12,[x13],#1; subs x11,x11,#1; b.ne copy;
{real(APP)} ldr x8,[x0]; cbz x8,done; ldr x21,[x8,#{BOARD}]; cbz x21,done;
{real(FIND_STAGE)} mov x8,x0; mov x0,x21; blr x8; cbz x0,done; mov x21,x0;
ldrb w8,[x21,#{MAY_STOP}]; cbz w8,done; ldrb w8,[x21,#{MAY_START}]; cbz w8,done;
{real(STAGE_PROPS)} mov x8,x0; mov x0,x21; blr x8; cbz x0,done; add x22,x0,#{MUSIC_SUFFIX};
ldr w24,[x21,#{PHASE}];
{real(STOP_SONG)} mov x8,x0; mov x0,x21; blr x8;
ldp q0,q1,[x22]; ldr q2,[x22,#0x20]; stp q0,q1,[sp,#0x60]; str q2,[sp,#0x80];
ldp x8,x9,[sp,#0x40]; ldr x10,[sp,#0x50]; stp x8,x9,[x22]; str x10,[x22,#0x10];
mov w8,#{2 | ord("-") << 8}; stp x8,xzr,[x22,#{MINIGAME_SUFFIX - MUSIC_SUFFIX}]; str xzr,[x22,#{MINIGAME_SUFFIX - MUSIC_SUFFIX + 16}];
ldr x8,[x21]; ldr x8,[x8,#{START_SONG_SLOT}]; mov x0,x21; blr x8;
ldp q0,q1,[sp,#0x60]; ldr q2,[sp,#0x80]; stp q0,q1,[x22]; str q2,[x22,#0x20];
cmp w24,#{IN_BATTLE}; b.lt done;
{real(SONG_PHASE)} mov x8,x0; mov x0,x21; mov w1,#{IN_BATTLE}; blr x8;
done: ldp x19,x20,[sp,#0x10]; ldp x21,x22,[sp,#0x20]; ldp x23,x24,[sp,#0x30]; ldp x29,x30,[sp],#0xa0; ret;
add_state: stp x30,x25,[sp,#-0x40]!; b {ADD_STATE + 4};
"""


def assemble(text, at):
    return bytes(Ks(KS_ARCH_ARM64, KS_MODE_LITTLE_ENDIAN).asm(text.replace("\n", " "), at)[0])


def patch(lib):
    out = bytearray(lib)
    parts = [(s["p_vaddr"], s["p_offset"], s["p_filesz"]) for s in ELFFile(BytesIO(lib)).iter_segments() if s["p_type"] == "PT_LOAD"]
    at = lambda v: next(v - a + o for a, o, n in parts if a <= v < a + n)
    code = assemble(CODE, CAVE)
    assert CAVE + len(code) <= CAVE_END, len(code)
    assert lib[at(ADD_STATE):at(ADD_STATE) + 4] == assemble("stp x30,x25,[sp,#-0x40]!", ADD_STATE), "not the library this was made for"
    assert lib[at(CAVE):at(CAVE) + 4] == assemble("sub sp,sp,#0xe0", CAVE), "not the library this was made for"
    for where, new in ((CAVE, code), (ADD_STATE, assemble("b %d" % CAVE, ADD_STATE))):
        out[at(where):at(where) + len(new)] = new
    return bytes(out), len(code)


if __name__ == "__main__":
    old = open(sys.argv[1], "rb").read()
    new, size = patch(old)
    open(sys.argv[2], "wb").write(new)
    print("code", size, "bytes, changed", sum(a != b for a, b in zip(old, new)), "bytes, same size", len(old) == len(new))
    print("md5 before", hashlib.md5(old).hexdigest(), "after", hashlib.md5(new).hexdigest())
