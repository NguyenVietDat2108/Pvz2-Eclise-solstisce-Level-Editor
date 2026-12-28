// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EA::Text::GlyphCache | VTable: 0x24ebdb0 (31 virtual slots) | type_info 0x24ebfc0
// C++ name: EA::Text::GlyphCache
// Inheritance (RTTI primary bases): EA::Text::GlyphCache
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EA_Text_GlyphCache {
public:
    // Member Fields (22 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20
    int64_t ptr_28; // +0x28
    int64_t ptr_40; // +0x40
    int64_t ptr_50; // +0x50
    int64_t ptr_58; // +0x58
    int64_t ptr_60; // +0x60
    int64_t ptr_68; // +0x68
    int32_t i32_70; // +0x70
    int64_t ptr_78; // +0x78
    int32_t i32_a0; // +0xa0
    int32_t i32_a4; // +0xa4
    int32_t i32_a8; // +0xa8
    float f32_ac; // +0xac
    int32_t i32_b0; // +0xb0
    uint8_t u8_134; // +0x134
    int32_t i32_138; // +0x138
    uint8_t u8_13c; // +0x13c
    uint16_t u16_148; // +0x148
    int64_t ptr_150; // +0x150
    int32_t i32_168; // +0x168

    // vtable[0] @ 0x17b8ee8 (340 bytes, 85 instructions)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        this->vtable = &vtable_EA_Text_GlyphCache;
        x8 = (int64_t)((this + 360));
        x9 = 1;
        loc_17b8f20:
        x10 = (int64_t)(*(int32_t*)(x8));
        do {
            uint32_t excl_3_1 = *(volatile uint32_t*)(x8);
            if (((int32_t)(excl_3_1)) != ((int32_t)x10)) goto loc_17b8f1c;
            *(volatile uint32_t*)(x8) = ((int32_t)x9);
        } while (0 != 0);
        this->vfunc_4() /* EA::Text::GlyphCache::vfunc_4 */;
        auto call_5_2 = sub_1705198((this + 320));
        x0 = (int64_t)(call_5_2);
        x1 = (int64_t)(this->ptr_50);
        if (x1 != 0) {
            if (this->ptr_78 != x1) {
                auto vcall_7_1 = ((RtObject*)(this->ptr_68))->vfunc_4(x1, (this->ptr_60 - x1));
                x0 = (int64_t)(vcall_7_1);
            }
        }
        x20 = (int64_t)(this->ptr_20);
        if (x20 != 0) {
            x21 = (int64_t)(this->ptr_18);
            x22 = 0;
            do {
                x23 = (int64_t)(*(int64_t*)((char*)(x21) + (x22 << 3)));
                if (x23 != 0) {
                    do {
                        auto vcall_11_1 = ((RtObject*)(this->ptr_40))->vfunc_4(x23, 56);
                        x0 = (int64_t)(vcall_11_1);
                        x23 = (int64_t)(*(int64_t*)((char*)(x23) + 0x30));
                    } while (x23 != 0);
                }
                *(int64_t*)((char*)(x21) + (x22 << 3)) = 0;
                x22 = (int64_t)((x22 + 1));
            } while (x22 != x20);
            this->ptr_28 = 0;
            x8 = (int64_t)(this->ptr_20);
            if ((uint64_t)(x8) < (uint64_t)(2)) {
                loc_17b8ff4:
                return x0;
            }
            auto vcall_14_1 = ((RtObject*)(this->ptr_40))->vfunc_4(this->ptr_18, ((x8 << 3) + 8));
            x0 = (int64_t)(vcall_14_1);
            goto loc_17b8ff4;
        }
        this->ptr_28 = 0;
        goto loc_17b8ff4;
        loc_17b8f1c: // loop header
        goto loc_17b8f20;
        // 0x17b8ee8..0x17b903c: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x17b6590 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        __builtin_trap();
        return;
        // 0x17b6590..0x17b6594: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x17b6594 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->ptr_8 = arg1;
        this->ptr_40 = arg1;
        this->ptr_68 = arg1;
        this->i32_70 = 0;
        return;
        // 0x17b6594..0x17b65a8: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x17b65a8 (112 bytes, 28 instructions)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x19 = 0, x21 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)((this + 360));
        do {
            uint32_t excl_1_1 = *(volatile uint32_t*)(x21);
            *(volatile uint32_t*)(x21) = ((int32_t)((((int32_t)(excl_1_1)) + 1)));
            x8 = (int64_t)(excl_1_1);
        } while (0 != 0);
        if (((int32_t)x8) == 0) {
            this->i32_a0 = ((int32_t)x1);
            if (((int32_t)x19) != 0) {
                do {
                    this->vfunc_18(0, 0, 0) /* EA::Text::GlyphCache::vfunc_18 */;
                    x19 = (int64_t)((((int32_t)x19) - 1));
                } while (x19 != 0);
            }
        }
        return *(int32_t*)(x21);
        // 0x17b65a8..0x17b6618: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x17b6618 (260 bytes, 65 instructions)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        if (((int32_t)(this->i32_168)) >= 1) {
            x8 = (int64_t)((this + 360));
            do {
                uint32_t excl_2_1 = *(volatile uint32_t*)(x8);
                *(volatile uint32_t*)(x8) = ((int32_t)((((int32_t)(excl_2_1)) - 1)));
                x0 = (int64_t)((((int32_t)(excl_2_1)) - 1));
            } while (0 != 0);
            if ((nzcv & 4u) == 0u) {
                loc_17b6708:
                return x0;
            }
            x20 = (int64_t)(this->ptr_20);
            if (x20 != 0) {
                x21 = (int64_t)(this->ptr_18);
                x22 = 0;
                do {
                    x1 = (int64_t)(*(int64_t*)((char*)(x21) + (x22 << 3)));
                    if (x1 != 0) {
                        do {
                            ((RtObject*)(this->ptr_40))->vfunc_4(x1, 56);
                            x1 = (int64_t)(*(int64_t*)((char*)(x1) + 0x30));
                        } while (x1 != 0);
                    }
                    *(int64_t*)((char*)(x21) + (x22 << 3)) = 0;
                    x22 = (int64_t)((x22 + 1));
                } while (x22 != x20);
            }
            this->ptr_28 = 0;
            x8 = (int64_t)(this->ptr_50);
            x9 = (int64_t)(this->ptr_58);
            if (x9 != x8) goto loc_17b66bc;
            x8 = (int64_t)(x9);
            goto loc_17b6700;
        }
        x0 = 0;
        goto loc_17b6708;
        loc_17b66bc:
        x21 = 0;
        do {
            x20 = (int64_t)(*(int64_t*)((char*)(x8) + (x21 << 3)));
            if (x20 != 0) {
                this->vfunc_15(x20) /* EA::Text::GlyphCache::vfunc_15 */;
                x20->vfunc_3();
                x8 = (int64_t)(this->ptr_50);
                x9 = (int64_t)(this->ptr_58);
            }
            x21 = (int64_t)((x21 + 1));
        } while ((uint64_t)(x21) < (uint64_t)(((int64_t)((x9 - x8)) >> 3)));
        loc_17b6700:
        this->ptr_58 = x8;
        x0 = 0;
        goto loc_17b6708;
        // 0x17b6618..0x17b671c: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x17b671c (140 bytes, 35 instructions)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if ((uint64_t)(((int32_t)(x1))) <= (uint64_t)(6)) {
            switch (((uint32_t)(((int32_t)x1)))) { // jump table @ 0x1c7bc00
                case 0: goto loc_17b673c;
                case 1: goto loc_17b6754;
                case 2: goto loc_17b675c;
                case 3: goto loc_17b6764;
                case 4: goto loc_17b676c;
                case 5: goto loc_17b6774;
                case 6: goto loc_17b677c;
                default: goto loc_17b6744;
            }
            loc_17b673c:
            return *(int32_t*)((char*)(x0) + 0xa4);
        }
        loc_17b6744:
        if (((int32_t)x1) == 99) {
            return *(int32_t*)((char*)(x0) + 0xb0);
        }
        x8 = (int64_t)((((int32_t)x1) - 100));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(99)) {
            return *(int32_t*)((char*)((x0 + (((int64_t)(int32_t)(((int32_t)x8))) << 2))) + 0xb4);
        }
        return 0;
        loc_17b6754:
        return *(int32_t*)((char*)(x0) + 0xa8);
        loc_17b675c:
        return *(uint8_t*)((char*)(x0) + 0x134);
        loc_17b6764:
        return *(uint8_t*)((char*)(x0) + 0x135);
        loc_17b676c:
        return *(int32_t*)((char*)(x0) + 0x138);
        loc_17b6774:
        return *(int32_t*)((char*)(x0) + 0xa0);
        loc_17b677c:
        return ((int32_t)((*(float*)((char*)(x0) + 0xac)) * 65536.0f));
        // 0x17b671c..0x17b67a8: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x17b67a8 (188 bytes, 47 instructions)
    // floats: [0.000015258789]
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if ((uint64_t)(((int32_t)(x1))) <= (uint64_t)(8)) {
            switch (((uint32_t)(((int32_t)x1)))) { // jump table @ 0x1c7bc1c
                case 0: {
                    *(int32_t*)((char*)(x0) + 0xa4) = ((int32_t)x2);
                    return x0;
                }
                case 1: {
                    *(int32_t*)((char*)(x0) + 0xa8) = ((int32_t)x2);
                    return x0;
                }
                case 2: {
                    *(uint8_t*)((char*)(x0) + 0x134) = ((int32_t)((((int32_t)x2) != 0)));
                    return x0;
                }
                case 3: {
                    *(uint8_t*)((char*)(x0) + 0x135) = ((int32_t)((((int32_t)x2) != 0)));
                    return x0;
                }
                case 4: {
                    *(int32_t*)((char*)(x0) + 0x138) = ((int32_t)((((int32_t)x2) & (~((int32_t)(((int32_t)x2)) >> 31)))));
                    return x0;
                }
                case 5: break;
                case 6: {
                    *(float*)((char*)(x0) + 0xac) = (((float)((int32_t)x2)) * 0.000015258789f);
                    return (((float)((int32_t)x2)) * 0.000015258789f);
                }
                case 7: {
                    *(uint8_t*)((char*)(x0) + 0x136) = ((int32_t)((((int32_t)x2) != 0)));
                    return x0;
                }
                case 8: {
                    *(uint8_t*)((char*)(x0) + 0x137) = ((int32_t)((((int32_t)x2) != 0)));
                    return x0;
                }
                default: goto loc_17b67d0;
            }
            loc_17b67e0:
            x8 = (int64_t)((((int32_t)x1) - 100));
            if ((uint64_t)(((int32_t)(x8))) > (uint64_t)(99)) {
                loc_17b67f4:
                return x0;
            }
            *(int32_t*)((char*)((x0 + (((int64_t)(int32_t)(((int32_t)x8))) << 2))) + 0xb4) = ((int32_t)x2);
            goto loc_17b67f4;
        }
        loc_17b67d0:
        if (((int32_t)x1) == 99) {
            *(int32_t*)((char*)(x0) + 0xb0) = ((int32_t)x2);
            return x0;
        }
        goto loc_17b67e0;
        // 0x17b67a8..0x17b6864: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x17b6864 (20 bytes, 5 instructions)
    // floats: [1]
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_8(1.0f, 1.0f) /* EA::Text::GlyphCache::vfunc_8 */;
        // 0x17b6864..0x17b6878: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x17b6878 (548 bytes, 137 instructions)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        sub_16d8e84((this + 320));
        x19 = (int64_t)((this + 320));
        x21 = (int64_t)(arg3);
        x22 = (int64_t)(((int32_t)(arg2)));
        if (arg1 != 0) {
            auto vcall_1_1 = arg1->vfunc_25();
            x24 = (int64_t)(((int32_t)(vcall_1_1)));
        } else {
            x24 = 0;
        }
        auto v3_1 = (((int32_t)((((int32_t)(((int32_t)((farg0) * 64.0f)))) * ((int32_t)((((int32_t)x22) & 0xffff)))))) * ((int32_t)(((int32_t)((farg1) * 64.0f)))));
        auto v3_2 = ((uint64_t)((((int32_t)(((uint32_t)(((int32_t)(v3_1))) >> 8))) + (((int32_t)(arg1)) << 16))) / (uint64_t)(this->i32_20));
        auto v3_3 = ((((int32_t)(((uint32_t)(((int32_t)(v3_1))) >> 8))) + (((int32_t)(arg1)) << 16)) - (v3_2 * this->i32_20));
        x25 = (int64_t)(((int32_t)((farg0) * 64.0f)));
        x26 = (int64_t)(((int32_t)((farg1) * 64.0f)));
        x27 = (int64_t)(*(int64_t*)((char*)(this->ptr_18) + (v3_3 << 3)));
        if (x27 != 0) {
            do {
                if (*(int64_t*)(x27) == arg1) {
                    if (((int32_t)(*(uint16_t*)((char*)(x27) + 0xc))) == ((uint16_t)(((int32_t)x22)))) {
                        if (((int32_t)(*(uint16_t*)((char*)(x27) + 0xe))) == ((int32_t)x25)) {
                            if (((int32_t)(*(uint16_t*)((char*)(x27) + 0x10))) == ((int32_t)x26)) {
                                if (arg1 == 0) goto loc_17b69c4;
                                auto vcall_9_1 = arg1->vfunc_25();
                                if (((int32_t)x24) == ((int32_t)(vcall_9_1))) goto loc_17b69c4;
                            }
                        }
                    }
                }
                x27 = (int64_t)(*(int64_t*)((char*)(x27) + 0x30));
            } while (x27 != 0);
        }
        do {
            x21 = 0;
            loc_17b6968: // loop header
            this->u16_148 = ((int32_t)((((int32_t)(this->u16_148)) - 1)));
            if ((((int32_t)((((int32_t)(this->u16_148)) - 1))) & 0xffff) == 0) {
                this->ptr_150 = 0;
                __atomic_thread_fence(__ATOMIC_SEQ_CST);
                do {
                    auto call_14_1 = sub_1704ff8(*(int64_t*)(x19), (*(int64_t*)(x19) - 1), x19);
                } while (((int32_t)(call_14_1)) != 0);
                if (*(int64_t*)(x19) != 0) goto loc_17b6a08;
                loc_17b69a0: // loop header
                return ((int32_t)x21);
            }
            do {
                auto call_19_1 = sub_1704ff8(*(int64_t*)(x19), (*(int64_t*)(x19) - 1), x19);
            } while (((int32_t)(call_19_1)) != 0);
            goto loc_17b69a0;
            loc_17b69c4:
        } while (x27 == *(int64_t*)((char*)(this->ptr_18) + (this->ptr_20 << 3)));
        *(int64_t*)((char*)(arg3) + 0x10) = *(int64_t*)((char*)(x27) + 0x28);
        *(__int128*)(arg3) = *(__int128*)((char*)(x27) + 0x18);
        x21 = 1;
        goto loc_17b6968;
        loc_17b6a08:
        sub_17051a0(x19);
        goto loc_17b69a0;
        // 0x17b6878..0x17b6a9c: 137 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 32 basic blocks (3 unwind)
    }

    // vtable[9] @ 0x17b6a9c (20 bytes, 5 instructions)
    // floats: [1]
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_10(1.0f, 1.0f) /* EA::Text::GlyphCache::vfunc_10 */;
        // 0x17b6a9c..0x17b6ab0: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[10] @ 0x17b6ab0 (196 bytes, 49 instructions)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x21 = 0;
        int64_t local_20 = 0, local_8 = 0;
        local_8 = (int64_t)(arg1);
        x1 = (int64_t)(arg1);
        x21 = (int64_t)(((int32_t)(arg2)));
        if (x1 != 0) {
            auto vcall_1_1 = x1->vfunc_25();
            x0 = (int64_t)(vcall_1_1);
        } else {
            x0 = 0;
        }
        sub_17b9060((this + 16), x1, &local_8, /* sret_x8= */ &local_20);
        *(int64_t*)((char*)(local_20) + 0x28) = *(int64_t*)((char*)(arg3) + 0x10);
        *(__int128*)((char*)(local_20) + 0x18) = *(__int128*)(arg3);
        return 1;
        // 0x17b6ab0..0x17b6b74: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x17b6b74 (484 bytes, 121 instructions)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x22 = 0, x23 = 0;
        sub_16d8e84((this + 320));
        x8 = (int64_t)(*(int64_t*)(this->ptr_18));
        x9 = (int64_t)(this->ptr_18);
        x10 = (int64_t)(this->ptr_18);
        x19 = (int64_t)((this + 320));
        if (x8 == 0) {
            x9 = (int64_t)(x10);
            do {
                x8 = (int64_t)(*(int64_t*)((x9 + 0x8)));
                x9 = (int64_t)((x9 + 0x8));
            } while (x8 == 0);
        }
        x11 = (int64_t)(this->ptr_20);
        if (*(int64_t*)((char*)(x10) + (x11 << 3)) != x8) {
            do {
                if (*(int64_t*)(x8) != arg1) {
                    x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x30));
                    if (x22 != 0) goto loc_17b6c50;
                    do {
                        int64_t prev_x9_6 = x9;
                        x9 = (int64_t)((x9 + 0x8));
                        x22 = (int64_t)(*(int64_t*)((prev_x9_6 + 0x8)));
                    } while (*(int64_t*)(x9) == 0);
                    goto loc_17b6c50;
                }
                x10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x30));
                x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x30));
                x23 = (int64_t)(x9);
                if (x10 == 0) {
                    x23 = (int64_t)(x9);
                    do {
                        x22 = (int64_t)(*(int64_t*)((x23 + 0x8)));
                        x23 = (int64_t)((x23 + 0x8));
                    } while (x22 == 0);
                }
                x11 = (int64_t)(*(int64_t*)(x9));
                if (x11 != x8) {
                    do {
                        x9 = (int64_t)((x11 + 0x30));
                        x11 = (int64_t)(*(int64_t*)((x11 + 0x30)));
                    } while (*(int64_t*)(x9) != x8);
                }
                *(int64_t*)(x9) = x10;
                ((RtObject*)(this->ptr_40))->vfunc_4(x8, 56);
                this->ptr_28 = (this->ptr_28 - 1);
                x9 = (int64_t)(x23);
                x10 = (int64_t)(this->ptr_18);
                x11 = (int64_t)(this->ptr_20);
                loc_17b6c50:
                x8 = (int64_t)(x22);
            } while (*(int64_t*)((char*)(x10) + (x11 << 3)) != x8);
        }
        this->u16_148 = ((int32_t)((((int32_t)(this->u16_148)) - 1)));
        if ((((int32_t)((((int32_t)(this->u16_148)) - 1))) & 0xffff) == 0) {
            this->ptr_150 = 0;
            __atomic_thread_fence(__ATOMIC_SEQ_CST);
            do {
                auto call_17_1 = sub_1704ff8(*(int64_t*)(x19), (*(int64_t*)(x19) - 1), x19);
                x0 = (int64_t)(call_17_1);
            } while (((int32_t)(x0)) != 0);
            if (*(int64_t*)(x19) != 0) goto loc_17b6cc8;
            loc_17b6c98: // loop header
            return x0;
        }
        do {
            auto call_20_1 = sub_1704ff8(*(int64_t*)(x19), (*(int64_t*)(x19) - 1), x19);
            x0 = (int64_t)(call_20_1);
        } while (((int32_t)(x0)) != 0);
        goto loc_17b6c98;
        loc_17b6cc8:
        auto call_22_1 = sub_17051a0(x19);
        x0 = (int64_t)(call_22_1);
        goto loc_17b6c98;
        // 0x17b6b74..0x17b6d58: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 31 basic blocks (2 unwind)
    }

    // vtable[12] @ 0x17b6d58 (28 bytes, 7 instructions)
    // floats: [1]
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0;
        local_0 = (int64_t)(local_0);
        return this->vfunc_13(1.0f, 1.0f) /* EA::Text::GlyphCache::vfunc_13 */;
        // 0x17b6d58..0x17b6d74: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x17b6d74 (684 bytes, 171 instructions)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x28 = 0;
        double d1 = 0.0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_30 = 0, local_c0 = 0;
        sub_16d8e84((this + 320));
        auto vcall_0_2 = this->vfunc_21(((int32_t)(((int32_t)(arg4)))), ((int32_t)(((int32_t)(arg5)))), &local_14, &local_10) /* EA::Text::GlyphCache::vfunc_21 */;
        x19 = (int64_t)((this + 320));
        x21 = (int64_t)(((int32_t)(arg5)));
        x22 = (int64_t)(((int32_t)(arg4)));
        x23 = (int64_t)(((int32_t)(arg2)));
        x24 = (int64_t)(vcall_0_2);
        x26 = (int64_t)(((int32_t)(arg6)));
        x28 = (int64_t)(((int32_t)(arg7)));
        if (x24 != 0) {
            if (*(int64_t*)((char*)(x24) + 0x70) == 0) {
                auto vcall_2_1 = this->vfunc_22(x24) /* EA::Text::GlyphCache::vfunc_22 */;
                x24 = (int64_t)(((((vcall_2_1) & 1) != 0) ? x24 : 0));
            }
            auto vcall_3_1 = this->vfunc_25(x24, local_14, local_10, arg3, ((int32_t)x22)) /* EA::Text::GlyphCache::vfunc_25 */;
            if (((vcall_3_1) & 1) != 0) {
                if (arg1 == 0) goto loc_17b6e7c;
                auto vcall_5_1 = arg1->vfunc_25();
                x0 = (int64_t)(vcall_5_1);
                goto loc_17b6e80;
            }
        }
        x21 = 0;
        loc_17b6ef4:
        this->u16_148 = ((int32_t)((((int32_t)(this->u16_148)) - 1)));
        if ((((int32_t)((((int32_t)(this->u16_148)) - 1))) & 0xffff) == 0) {
            this->ptr_150 = 0;
            __atomic_thread_fence(__ATOMIC_SEQ_CST);
            do {
                auto call_11_1 = sub_1704ff8(*(int64_t*)(x19), (*(int64_t*)(x19) - 1), x19);
            } while (((int32_t)(call_11_1)) != 0);
            if (*(int64_t*)(x19) != 0) goto loc_17b6f84;
            loc_17b6f2c: // loop header
            return ((int32_t)x21);
        }
        do {
            auto call_15_1 = sub_1704ff8(*(int64_t*)(x19), (*(int64_t*)(x19) - 1), x19);
        } while (((int32_t)(call_15_1)) != 0);
        goto loc_17b6f2c;
        loc_17b6e7c:
        x0 = 0;
        loc_17b6e80:
        sub_17b932c((this + 16), x1, &local_18, /* sret_x8= */ &local_30);
        *(int64_t*)((char*)(local_30) + 0x18) = x24;
        double fv8_2 = simd_insert_u32(simd_insert_u32(std::bit_cast<float>(((int32_t)(local_14))), 1, ((int32_t)(local_10))), 2, ((int32_t)((((int32_t)(local_14)) + ((int32_t)x22)))));
        d1 = (double)(simd_ucvtf_4s(simd_insert_u32(fv8_2, 3, ((int32_t)((((int32_t)(local_10)) + ((int32_t)x21))))))); // 0x17b6ed4
        double fv8_3 = simd_f32x4((simd_lane_f32(d1, 0) * *(float*)((char*)(x24) + 0x80)), (simd_lane_f32(d1, 1) * *(float*)((char*)(x24) + 0x80)), (simd_lane_f32(d1, 2) * *(float*)((char*)(x24) + 0x80)), (simd_lane_f32(d1, 3) * *(float*)((char*)(x24) + 0x80)));
        *(__int128*)((char*)(local_30) + 0x20) = fv8_3;
        *(int64_t*)((char*)(local_c0) + 0x10) = *(int64_t*)((char*)(local_30) + 0x28);
        *(__int128*)(local_c0) = *(__int128*)((char*)(local_30) + 0x18);
        x21 = 1;
        goto loc_17b6ef4;
        loc_17b6f84:
        sub_17051a0(x19);
        goto loc_17b6f2c;
        // 0x17b6d74..0x17b7020: 171 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 28 basic blocks (1 unwind)
    }

    // vtable[14] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[15] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[16] @ 0x17b7020 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(this->ptr_50);
        if ((uint64_t)(((int32_t)(((uint64_t)((this->ptr_58 - x8)) >> 3)))) > (uint64_t)(((int32_t)(x1)))) {
            return *(int64_t*)((char*)(x8) + (((uint64_t)(uint32_t)(((int32_t)x1))) << 3));
        }
        return 0;
        // 0x17b7020..0x17b7044: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x17b7044 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint64_t)((this->ptr_58 - this->ptr_50)) >> 3);
        // 0x17b7044..0x17b7054: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[18] @ 0x17b7054 (1124 bytes, 281 instructions)
    // floats: [1]
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        float s0 = 0.0f;
        sub_16d8e84((this + 320));
        x8 = (int64_t)(this->ptr_50);
        x9 = (int64_t)(this->ptr_58);
        x10 = (int64_t)(this->ptr_50);
        x19 = (int64_t)((this + 320));
        x20 = (int64_t)(arg1);
        x22 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(((int32_t)(arg3)));
        if (x8 != x9) {
            loc_17b7098: // loop header
            if (*(int64_t*)(x10) != arg1) {
                x10 = (int64_t)((x10 + 8));
                if (x9 != x10) goto loc_17b7098;
                goto loc_17b70bc;
            }
        }
        if (x10 == x9) {
            loc_17b70bc:
            if ((((int32_t)x23) & 1) == 0) {
                if ((uint64_t)(((int64_t)((x9 - x8)) >> 3)) >= (uint64_t)(this->i32_a0)) goto loc_17b7380;
            }
            if (arg1 != 0) {
                arg1->vfunc_2();
                if (*(int64_t*)((char*)(arg1) + 0x68) != 0) goto loc_17b7230;
                loc_17b70f0: // loop header
                x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x88));
                if (((int32_t)(x8)) == 0) goto loc_17b71fc;
                if ((uint64_t)(((int32_t)x8)) > (uint64_t)(63)) goto loc_17b7204;
                x8 = 64;
                goto loc_17b7200;
            }
            auto vcall_12_1 = ((RtObject*)(this->ptr_8))->vfunc_2(336, 0, 0);
            *(int64_t*)(vcall_12_1) = &vtable_EA_Text_TextureInfo;
            *(int64_t*)((char*)(vcall_12_1) + 0x30) = 0;
            *(int64_t*)((char*)(vcall_12_1) + 0x38) = 0;
            auto call_12_2 = sub_16ba650();
            *(int64_t*)((char*)(vcall_12_1) + 0x40) = 0;
            *(int64_t*)((char*)(vcall_12_1) + 0x48) = 0;
            *(int64_t*)((char*)(vcall_12_1) + 0x50) = 0;
            *(int64_t*)((char*)(vcall_12_1) + 0x58) = call_12_2;
            *(int32_t*)((char*)(vcall_12_1) + 0x60) = 0;
            *(int64_t*)((char*)(vcall_12_1) + 0x80) = 0;
            *(int64_t*)((char*)(vcall_12_1) + 0x88) = 0;
            *(int64_t*)((char*)(vcall_12_1) + 0x70) = 0;
            *(int64_t*)((char*)(vcall_12_1) + 0x78) = 0;
            *(int64_t*)((char*)(vcall_12_1) + 0x68) = 0;
            *(int64_t*)((char*)(vcall_12_1) + 0x110) = 0;
            *(int64_t*)((vcall_12_1 + 277)) = 0;
            *(uint8_t*)((char*)(vcall_12_1) + 0x13d) = 1;
            x8 = (int64_t)((vcall_12_1 + 320));
            x20 = (int64_t)(vcall_12_1);
            loc_17b717c:
            x9 = (int64_t)(*(int32_t*)(x8));
            do {
                uint32_t excl_15_1 = *(volatile uint32_t*)(x8);
                if (((int32_t)(excl_15_1)) != ((int32_t)x9)) goto loc_17b7178;
                *(volatile uint32_t*)(x8) = 0;
            } while (0 != 0);
            *(int64_t*)((char*)(x20) + 0x148) = 0;
            *(int64_t*)((char*)(x20) + 0x20) = 0;
            *(int64_t*)((char*)(x20) + 0x28) = 0;
            *(int64_t*)((char*)(x20) + 0x10) = 0;
            *(int64_t*)((char*)(x20) + 0x18) = 0;
            *(int64_t*)((char*)(x20) + 0x8) = 0;
            memset@plt((x20 + 144), 0, 128);
            *(int64_t*)((x20 + 309)) = 0;
            *(int64_t*)((x20 + 301)) = 0;
            *(int64_t*)((x20 + 293)) = 0;
            *(int64_t*)((x20 + 285)) = 0;
            x20->vfunc_2();
            *(int64_t*)((char*)(x20) + 0x148) = this->ptr_8;
            x22 = 0;
            if (*(int64_t*)((char*)(x20) + 0x68) == 0) {
                goto loc_17b70f0;
            }
            loc_17b7230:
            s0 = (float)(simd_ucvtf(*(float*)((char*)(x20) + 0x88))); // 0x17b7238
            *(float*)((char*)(x20) + 0x80) = (1.0f / s0);
            if ((((int32_t)x22) & 1) == 0) {
                *(int32_t*)((char*)(x20) + 0x8c) = 1;
                *(uint8_t*)((char*)(x20) + 0x13d) = 1;
                *(int64_t*)((char*)(x20) + 0x110) = 0;
                *(int32_t*)((char*)(x20) + 0x118) = 0;
                *(uint8_t*)((char*)(x20) + 0x11c) = ((int32_t)(this->i32_b0));
                if (((int32_t)(this->i32_b0)) != 0) {
                    x8 = 0;
                    x9 = (int64_t)((this + 180));
                    x10 = (int64_t)((x20 + 285));
                    do {
                        float fv27_1 = ((float)((uint32_t)(((int32_t)((((int32_t)(this->i32_138)) + ((int32_t)(*(int32_t*)((char*)(x9) + (x8 << 2))))))))));
                        *(uint8_t*)((char*)(x10) + x8) = ((int32_t)((((int32_t)((((int32_t)(((int32_t)((this->f32_ac * fv27_1))))) + 3))) & 252)));
                        *(int32_t*)((char*)((x10 + (x8 << 2))) - 0x8d) = 0;
                        *(int32_t*)((char*)(x20) + 0x110) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x110))) + ((int32_t)(*(uint8_t*)((char*)(x10) + x8))))));
                        x8 = (int64_t)((x8 + 1));
                    } while ((uint64_t)(x8) < (uint64_t)(this->i32_b0));
                }
            }
            x8 = (int64_t)(this->ptr_58);
            if ((uint64_t)(x8) < (uint64_t)(this->ptr_60)) {
                this->ptr_58 = (x8 + 8);
                *(int64_t*)(x8) = x20;
            } else {
                x1 = (int64_t)(this->ptr_50);
                x24 = (int64_t)((((x8 - this->ptr_50) != 0) ? ((int64_t)((x8 - this->ptr_50)) >> 2) : (0 + 1)));
                if ((((x8 - x1) != 0) ? ((int64_t)((x8 - x1)) >> 2) : (0 + 1)) == 0) goto loc_17b7400;
                auto vcall_31_1 = ((RtObject*)(this->ptr_68))->vfunc_2((x24 << 3), 0, this->i32_70);
                x1 = (int64_t)(this->ptr_50);
                x8 = (int64_t)(this->ptr_58);
                x22 = (int64_t)(vcall_31_1);
                x25 = (int64_t)(vcall_31_1);
                loc_17b7320: // loop header
                memmove@plt(x22, x1, (x8 - x1));
                *(int64_t*)((x25 + (x8 - x1))) = x20;
                int64_t prev_x1_32 = x1;
                x1 = (int64_t)(this->ptr_50);
                x23 = (int64_t)(((x25 + (x8 - prev_x1_32)) + 0x8));
                if (x1 != 0) {
                    if (this->ptr_78 != x1) {
                        ((RtObject*)(this->ptr_68))->vfunc_4(x1, (this->ptr_60 - x1));
                    }
                }
                this->ptr_50 = x22;
                this->ptr_58 = x23;
                this->ptr_60 = (x25 + (x24 << 3));
            }
        }
        loc_17b7384:
        this->u16_148 = ((int32_t)((((int32_t)(this->u16_148)) - 1)));
        if ((((int32_t)((((int32_t)(this->u16_148)) - 1))) & 0xffff) == 0) {
            this->ptr_150 = 0;
            __atomic_thread_fence(__ATOMIC_SEQ_CST);
            do {
                auto call_40_1 = sub_1704ff8(*(int64_t*)(x19), (*(int64_t*)(x19) - 1), x19);
            } while (((int32_t)(call_40_1)) != 0);
            if (*(int64_t*)(x19) != 0) goto loc_17b73f4;
            loc_17b73bc: // loop header
            return x20;
        }
        do {
            auto call_43_1 = sub_1704ff8(*(int64_t*)(x19), (*(int64_t*)(x19) - 1), x19);
        } while (((int32_t)(call_43_1)) != 0);
        goto loc_17b73bc;
        loc_17b7178: // loop header
        goto loc_17b717c;
        loc_17b71fc:
        x8 = (int64_t)(this->i32_a4);
        loc_17b7200:
        *(int32_t*)((char*)(x20) + 0x88) = ((int32_t)x8);
        loc_17b7204:
        if (((int32_t)(*(int32_t*)((char*)(x20) + 0x84))) == 0) {
            *(int32_t*)((char*)(x20) + 0x84) = ((int32_t)(this->i32_a8));
        }
        auto vcall_23_1 = this->vfunc_14(x20) /* EA::Text::GlyphCache::vfunc_14 */;
        *(int64_t*)((char*)(x20) + 0x68) = vcall_23_1;
        if (vcall_23_1 == 0) goto loc_17b7370;
        goto loc_17b7230;
        loc_17b7370:
        x20->vfunc_3();
        loc_17b7380:
        x20 = 0;
        goto loc_17b7384;
        loc_17b73f4:
        sub_17051a0(x19);
        goto loc_17b73bc;
        loc_17b7400:
        x22 = 0;
        x25 = 0;
        goto loc_17b7320;
        // 0x17b7054..0x17b74b8: 281 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 11 stack-frame save/restore/adjust; 57 basic blocks (3 unwind)
    }

    // vtable[19] @ 0x17b74b8 (600 bytes, 150 instructions)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x22 = 0, x23 = 0;
        sub_16d8e84((this + 320));
        x1 = (int64_t)(*(int64_t*)(this->ptr_18));
        x8 = (int64_t)(this->ptr_18);
        x9 = (int64_t)(this->ptr_18);
        x19 = (int64_t)((this + 320));
        if (x1 == 0) {
            x8 = (int64_t)(x9);
            do {
                x1 = (int64_t)(*(int64_t*)((x8 + 0x8)));
                x8 = (int64_t)((x8 + 0x8));
            } while (x1 == 0);
        }
        x10 = (int64_t)(this->ptr_20);
        if (*(int64_t*)((char*)(x9) + (x10 << 3)) != x1) {
            do {
                x11 = (int64_t)(*(int64_t*)((char*)(x1) + 0x30));
                if (*(int64_t*)((char*)(x1) + 0x18) != arg1) {
                    if (x11 != 0) {
                        x22 = (int64_t)(x11);
                    } else {
                        do {
                            int64_t prev_x8_7 = x8;
                            x8 = (int64_t)((x8 + 0x8));
                            x22 = (int64_t)(*(int64_t*)((prev_x8_7 + 0x8)));
                        } while (*(int64_t*)(x8) == 0);
                    }
                    x23 = (int64_t)(x8);
                    goto loc_17b75a0;
                }
                x22 = (int64_t)(x11);
                x23 = (int64_t)(x8);
                if (x22 == 0) {
                    x23 = (int64_t)(x8);
                    do {
                        x22 = (int64_t)(*(int64_t*)((x23 + 0x8)));
                        x23 = (int64_t)((x23 + 0x8));
                    } while (x22 == 0);
                    x9 = (int64_t)((x8 + 8));
                    do {
                        bool cond_13 = (*(int64_t*)(x9) == 0);
                        x9 = (int64_t)((x9 + 0x8));
                    } while (cond_13);
                }
                x9 = (int64_t)(*(int64_t*)(x8));
                if (x9 != x1) {
                    do {
                        x8 = (int64_t)((x9 + 0x30));
                        x9 = (int64_t)(*(int64_t*)((x9 + 0x30)));
                    } while (*(int64_t*)(x8) != x1);
                }
                *(int64_t*)(x8) = x11;
                ((RtObject*)(this->ptr_40))->vfunc_4(x1, 56);
                this->ptr_28 = (this->ptr_28 - 1);
                x9 = (int64_t)(this->ptr_18);
                x10 = (int64_t)(this->ptr_20);
                loc_17b75a0:
                x1 = (int64_t)(x22);
                x8 = (int64_t)(x23);
            } while (*(int64_t*)((char*)(x9) + (x10 << 3)) != x1);
        }
        *(int64_t*)((char*)(arg1) + 0x110) = 0;
        *(int32_t*)((char*)(arg1) + 0x118) = 0;
        x8 = (int64_t)(*(uint8_t*)((char*)(arg1) + 0x11c));
        if (x8 != 0) {
            *(int32_t*)((char*)(arg1) + 0x90) = 0;
            *(int32_t*)((char*)(arg1) + 0x110) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x11d)));
            if (((int32_t)x8) != 1) {
                x9 = (int64_t)((arg1 + 286));
                x10 = 0;
                do {
                    *(int32_t*)((char*)(arg1) + 0x110) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x110))) + ((int32_t)(*(uint8_t*)((char*)(x9) + x10))))));
                    *(int32_t*)((char*)((x9 + (x10 << 2))) - 0x8a) = 0;
                    bool cond_21 = ((uint64_t)((x10 + 2)) < (uint64_t)(x8));
                    x10 = (int64_t)((x10 + 1));
                } while (cond_21);
            }
        }
        *(int32_t*)((char*)(arg1) + 0x8c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x8c))) + 1)));
        this->u16_148 = ((int32_t)((((int32_t)(this->u16_148)) - 1)));
        if ((((int32_t)((((int32_t)(this->u16_148)) - 1))) & 0xffff) == 0) {
            this->ptr_150 = 0;
            __atomic_thread_fence(__ATOMIC_SEQ_CST);
            do {
                auto call_24_1 = sub_1704ff8(*(int64_t*)(x19), (*(int64_t*)(x19) - 1), x19);
            } while (((int32_t)(call_24_1)) != 0);
            if (*(int64_t*)(x19) != 0) goto loc_17b7680;
            loc_17b764c: // loop header
            return 1;
        }
        loc_17b7664: // loop header
        auto call_27_1 = sub_1704ff8(*(int64_t*)(x19), (*(int64_t*)(x19) - 1), x19);
        if (((int32_t)(call_27_1)) != 0) goto loc_17b7664;
        goto loc_17b764c;
        loc_17b7680:
        sub_17051a0(x19);
        goto loc_17b764c;
        // 0x17b74b8..0x17b7710: 150 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 38 basic blocks (2 unwind)
    }

    // vtable[20] @ 0x17b8b58 (460 bytes, 115 instructions)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        double d0 = 0.0;
        sub_16d8e84((this + 320));
        x19 = (int64_t)((this + 320));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(((int32_t)(arg4)));
        x24 = (int64_t)(((int32_t)(((int32_t)(arg3)))));
        if ((uint64_t)(((int32_t)((((int32_t)(x23)) - 32)))) < (uint64_t)(3)) {
            if (((int32_t)x22) == 0) goto loc_17b8ca0;
            x23 = (int64_t)((((int32_t)x22) << 2));
            do {
                memset@plt(x21, 0, x23);
                x21 = (int64_t)((x21 + x24));
                x22 = (int64_t)((((int32_t)x22) - 1));
            } while (x22 != 0);
            goto loc_17b8ca0;
        }
        if (((int32_t)x23) != 8) {
            if (((int32_t)x23) != 3) goto loc_17b8ca0;
            x8 = (int64_t)(((uint32_t)(((int32_t)((((int32_t)x22) + 3)))) >> 2));
            x10 = (int64_t)((((int32_t)x22) + 3));
            if (((int32_t)(x8)) == 0) goto loc_17b8ca0;
            x9 = 0;
            int64_t prev_x10_8 = x10;
            x10 = (int64_t)((((uint32_t)(((int32_t)x10)) >> 2) & 0x7));
            x11 = (int64_t)(((((int32_t)x8) - 1) + 1));
            x12 = (int64_t)((((((int32_t)x8) - 1) + 1) - (((uint32_t)(((int32_t)prev_x10_8)) >> 2) & 0x7)));
            x13 = (int64_t)(((((((int32_t)x8) - 1) + 1) - (((uint32_t)(((int32_t)prev_x10_8)) >> 2) & 0x7)) << 2));
            x14 = (int64_t)((arg1 + 64));
            d0 = (double)(*(__int128*)(&g_data_0x1b97ac0)); /* rodata 0x1b97ac0: i32x4={0, 0, -1, 0} */
            do {
                x15 = (int64_t)((x21 + x24));
                if ((uint64_t)(x11) <= (uint64_t)(7)) {
                    x16 = 0;
                } else {
                    x16 = (int64_t)(x12);
                    x17 = (int64_t)(x14);
                    x21 = (int64_t)((x21 + (x13 << 2)));
                    do {
                        *(__int128*)((char*)(x17) - 0x20) = d0;
                        *(__int128*)((char*)(x17) - 0x10) = d0;
                        *(__int128*)((char*)(x17) - 0x40) = d0;
                        *(__int128*)((char*)(x17) - 0x30) = d0;
                        *(__int128*)((char*)(x17) + 0x20) = d0;
                        *(__int128*)((char*)(x17) + 0x30) = d0;
                        *(__int128*)(x17) = d0;
                        *(__int128*)((char*)(x17) + 0x10) = d0;
                        x16 = (int64_t)((x16 - 8));
                        x17 = (int64_t)((x17 + 0x80));
                    } while (x16 != 0);
                    x16 = (int64_t)(((int32_t)x12));
                    if (((int32_t)x10) == 0) goto loc_17b8c60;
                }
                x16 = (int64_t)((((int32_t)x8) - ((int32_t)x16)));
                do {
                    *(__int128*)(x21) = d0;
                    x16 = (int64_t)((((int32_t)x16) - 1));
                    x21 = (int64_t)((x21 + 0x10));
                } while (x16 != 0);
                loc_17b8c60:
                x9 = (int64_t)((((int32_t)x9) + 1));
                x14 = (int64_t)((x14 + x24));
                x21 = (int64_t)(x15);
            } while (((int32_t)(x9)) != ((int32_t)x8));
            goto loc_17b8ca0;
        }
        if (((int32_t)x22) != 0) {
            x23 = (int64_t)(((int32_t)x22));
            do {
                memset@plt(x21, 0, x23);
                x21 = (int64_t)((x21 + x24));
                x22 = (int64_t)((((int32_t)x22) - 1));
            } while (x22 != 0);
        }
        loc_17b8ca0:
        this->u16_148 = ((int32_t)((((int32_t)(this->u16_148)) - 1)));
        if ((((int32_t)((((int32_t)(this->u16_148)) - 1))) & 0xffff) == 0) {
            this->ptr_150 = 0;
            __atomic_thread_fence(__ATOMIC_SEQ_CST);
            do {
                auto call_23_1 = sub_1704ff8(*(int64_t*)(x19), (*(int64_t*)(x19) - 1), x19);
                x0 = (int64_t)(call_23_1);
            } while (((int32_t)(x0)) != 0);
            if (*(int64_t*)(x19) != 0) goto loc_17b8d0c;
            loc_17b8cd8: // loop header
            return x0;
        }
        do {
            auto call_26_1 = sub_1704ff8(*(int64_t*)(x19), (*(int64_t*)(x19) - 1), x19);
            x0 = (int64_t)(call_26_1);
        } while (((int32_t)(x0)) != 0);
        goto loc_17b8cd8;
        loc_17b8d0c:
        auto call_28_1 = sub_17051a0(x19);
        x0 = (int64_t)(call_28_1);
        goto loc_17b8cd8;
        // 0x17b8b58..0x17b8d24: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (1 unwind)
    }

    // vtable[21] @ 0x17b7884 (564 bytes, 141 instructions)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x19 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        sub_16d8e84((this + 320));
        x8 = (int64_t)(this->ptr_50);
        x9 = (int64_t)((this->ptr_58 - this->ptr_50));
        x19 = (int64_t)((this + 320));
        x23 = (int64_t)(((int32_t)(arg2)));
        x25 = (int64_t)(((int32_t)(arg1)));
        if ((this->ptr_58 - x8) != 0) {
            x26 = 0;
            x27 = (int64_t)(((int64_t)(x9) >> 3));
            loc_17b78dc:
            x24 = (int64_t)(*(int64_t*)((char*)(x8) + (x26 << 3)));
            if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x13d))) != 0) {
                auto vcall_4_1 = this->vfunc_29(((int32_t)x25), ((int32_t)x23), x24, arg3, arg4) /* EA::Text::GlyphCache::vfunc_29 */;
                if (((vcall_4_1) & 1) != 0) goto loc_17b79a0;
            }
            x26 = (int64_t)((x26 + 1));
            if ((uint64_t)(x26) < (uint64_t)(x27)) goto loc_17b78d8;
        }
        loc_17b791c: // loop header
        if (((int32_t)(this->u8_134)) != 0) {
            if ((uint64_t)(((int64_t)((this->ptr_58 - this->ptr_50)) >> 3)) < (uint64_t)(this->i32_a0)) {
                if (((int32_t)(this->u8_13c)) == 0) goto loc_17b79a8;
            }
        }
        do {
            x24 = 0;
            loc_17b7948: // loop header
            this->u16_148 = ((int32_t)((((int32_t)(this->u16_148)) - 1)));
            if ((((int32_t)((((int32_t)(this->u16_148)) - 1))) & 0xffff) == 0) {
                this->ptr_150 = 0;
                __atomic_thread_fence(__ATOMIC_SEQ_CST);
                do {
                    auto call_12_1 = sub_1704ff8(*(int64_t*)(x19), (*(int64_t*)(x19) - 1), x19);
                } while (((int32_t)(call_12_1)) != 0);
                if (*(int64_t*)(x19) != 0) goto loc_17b7a24;
                loc_17b7980: // loop header
                return x24;
            }
            do {
                auto call_19_1 = sub_1704ff8(*(int64_t*)(x19), (*(int64_t*)(x19) - 1), x19);
            } while (((int32_t)(call_19_1)) != 0);
            goto loc_17b7980;
            loc_17b78d8: // loop header
            x8 = (int64_t)(this->ptr_50);
            goto loc_17b78dc;
            loc_17b79a0:
            if (x24 != 0) goto loc_17b7948;
            goto loc_17b791c;
            loc_17b79a8:
            auto vcall_17_1 = this->vfunc_18(0, 0, 0) /* EA::Text::GlyphCache::vfunc_18 */;
        } while (vcall_17_1 == 0);
        this->u8_13c = ((int32_t)((((int32_t)(this->u8_13c)) + 1)));
        auto vcall_18_1 = this->vfunc_21(((int32_t)x25), ((int32_t)x23), arg3, arg4) /* EA::Text::GlyphCache::vfunc_21 */;
        this->u8_13c = ((int32_t)((((int32_t)(this->u8_13c)) - 1)));
        x24 = (int64_t)(vcall_18_1);
        goto loc_17b7948;
        loc_17b7a24:
        sub_17051a0(x19);
        goto loc_17b7980;
        // 0x17b7884..0x17b7ab8: 141 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 32 basic blocks (3 unwind)
    }

    // vtable[22] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[23] @ 0x17914e8 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_23(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0;
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            return (*(int64_t*)((char*)(x1) + 0x70) != 0);
        }
        return 0;
        // 0x17914e8..0x1791504: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[24] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[25] @ 0x17b7ab8 (416 bytes, 104 instructions)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_25(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x19 = 0, x20 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        sub_16d8e84((this + 320));
        x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x70));
        x19 = (int64_t)((this + 320));
        x20 = (int64_t)(((int32_t)(arg5)));
        x23 = (int64_t)(((int32_t)(arg3)));
        x24 = (int64_t)(((int32_t)(arg6)));
        x25 = (int64_t)(((int32_t)(arg7)));
        x26 = (int64_t)(((int32_t)(arg2)));
        if (x1 != 0) {
            this->vfunc_26(x1, ((int32_t)x26), ((int32_t)x23), *(int32_t*)((char*)(arg1) + 0x78), *(int32_t*)((char*)(arg1) + 0x84)) /* EA::Text::GlyphCache::vfunc_26 */;
            x20 = 1;
        } else {
            x20 = 0;
        }
        this->u16_148 = ((int32_t)((((int32_t)(this->u16_148)) - 1)));
        if ((((int32_t)((((int32_t)(this->u16_148)) - 1))) & 0xffff) == 0) {
            this->ptr_150 = 0;
            __atomic_thread_fence(__ATOMIC_SEQ_CST);
            do {
                auto call_5_1 = sub_1704ff8(*(int64_t*)(x19), (*(int64_t*)(x19) - 1), x19);
            } while (((int32_t)(call_5_1)) != 0);
            if (*(int64_t*)(x19) != 0) goto loc_17b7bc8;
            loc_17b7b88: // loop header
            return ((int32_t)x20);
        }
        do {
            auto call_8_1 = sub_1704ff8(*(int64_t*)(x19), (*(int64_t*)(x19) - 1), x19);
        } while (((int32_t)(call_8_1)) != 0);
        goto loc_17b7b88;
        loc_17b7bc8:
        sub_17051a0(x19);
        goto loc_17b7b88;
        // 0x17b7ab8..0x17b7c58: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // vtable[26] @ 0x17b7c58 (3840 bytes, 960 instructions)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_26(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0, x7 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x18 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0, x30 = 0;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d3 = 0.0, d4 = 0.0, d5 = 0.0, d6 = 0.0, d7 = 0.0, d16 = 0.0, d18 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_1c = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0;
        local_40 = (int64_t)(this);
        local_58 = (int64_t)(((int32_t)(arg7)));
        local_50 = (int64_t)(((int32_t)(local_c8)));
        sub_16d8e84((this + 320));
        x19 = (int64_t)((this + 320));
        x20 = (int64_t)(local_d0);
        x21 = (int64_t)(arg6);
        x23 = (int64_t)(((int32_t)(arg2)));
        x24 = (int64_t)(((int32_t)(arg3)));
        x25 = (int64_t)(local_c0);
        x26 = (int64_t)(((int32_t)(arg4)));
        x27 = (int64_t)(arg1);
        x28 = (int64_t)(((int32_t)(arg5)));
        if (((int32_t)(x28)) == 3) {
            local_48 = (int64_t)(((int32_t)x26));
            if (((int32_t)((((int32_t)x20) | 1))) != 33) goto loc_17b7ef0;
            if (((int32_t)x25) == 0) goto loc_17b8a4c;
            local_10 = (int64_t)((arg6 + 8));
            local_38 = 0;
            local_1c = (int64_t)(((int32_t)(((uint32_t)(((int32_t)(local_50))) >> 2))));
            local_20 = (int64_t)(((int32_t)x25));
            auto v3_1 = ((local_48 * ((uint32_t)(((int32_t)x24)) >> 2)) + ((int64_t)(int32_t)(((int32_t)((((int32_t)x23) << 2))))));
            local_30 = (int64_t)((arg1 + v3_1));
            x11 = 0;
            x22 = (int64_t)((((int32_t)(((uint32_t)(((int32_t)(local_50))) >> 2))) << 2));
            x24 = (int64_t)((((int32_t)(local_50)) * ((int32_t)x25)));
            do {
                auto v4_1 = (((uint64_t)(((int32_t)((((int32_t)x25) - ((int32_t)x11))))) < (uint64_t)(4)) ? ((int32_t)((((int32_t)x25) - ((int32_t)x11)))) : 4);
                local_28 = (int64_t)(((int32_t)x11));
                x28 = (int64_t)(v4_1);
                if (((int32_t)(local_58)) != 0) {
                    x25 = (int64_t)((arg6 + (((uint32_t)(((int32_t)((((int32_t)(local_28)) * ((int32_t)(local_1c))))))) << 2)));
                    x26 = (int64_t)((local_10 + (((int32_t)(local_38)) << 2)));
                    x27 = 0;
                    do {
                        x0 = (int64_t)((x25 + (((int32_t)x27) << 2)));
                        x9 = (int64_t)((((int32_t)x27) << 2));
                        if (((int32_t)x28) != 0) {
                            x8 = 0;
                            x9 = (int64_t)((x26 + x9));
                            x10 = (int64_t)(x23);
                            do {
                                x11 = (int64_t)(*(int32_t*)((char*)(x9) - 0x4));
                                if (((int32_t)x20) == 32) {
                                    auto v9_1 = (((uint32_t)(((int32_t)(((uint32_t)(((int32_t)x11)) >> 24)))) & ~0xfULL) | (((uint32_t)(((int32_t)(*(int32_t*)((char*)(x9) - 0x8)))) >> 28) & 0xfULL));
                                    *(uint8_t*)(x10) = ((int32_t)(v9_1));
                                    auto v9_2 = (((uint32_t)(((int32_t)((((int32_t)(*(uint8_t*)((char*)(x9) + 0x7))) & 240)))) & ~0xfULL) | (((uint32_t)(((int32_t)(*(int32_t*)(x9)))) >> 28) & 0xfULL));
                                    x11 = (int64_t)(v9_2);
                                } else {
                                    auto v10_1 = (((uint32_t)(((int32_t)x11)) & ~0xfULL) | (((uint32_t)(((int32_t)(*(int32_t*)((char*)(x9) - 0x8)))) >> 4) & 0xfULL));
                                    *(uint8_t*)(x10) = ((int32_t)(v10_1));
                                    auto v10_2 = (((uint32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x9) + 0x4))) & 240)))) & ~0xfULL) | (((uint32_t)(((int32_t)(*(int32_t*)(x9)))) >> 4) & 0xfULL));
                                    x11 = (int64_t)(v10_2);
                                }
                                *(uint8_t*)((char*)(x10) + 0x1) = ((int32_t)x11);
                                x8 = (int64_t)((((int32_t)x8) + 1));
                                x9 = (int64_t)((x9 + x22));
                                x10 = (int64_t)((x10 + 2));
                            } while ((uint64_t)(((int32_t)(x8))) < (uint64_t)(((int32_t)x28)));
                        }
                        sub_17bac70(x0, x23, local_50, ((int32_t)x24));
                        x23 = (int64_t)((x23 + 16));
                        x27 = (int64_t)((((int32_t)x27) + 4));
                    } while ((uint64_t)(((int32_t)(x27))) < (uint64_t)(((int32_t)(local_58))));
                }
                local_30 = (int64_t)((local_30 + local_48));
                local_38 = (int64_t)(((int32_t)((((int32_t)(local_38)) + ((int32_t)x22)))));
                x11 = (int64_t)((((int32_t)(local_28)) + 4));
                x25 = (int64_t)(local_20);
            } while ((uint64_t)(((int32_t)(x11))) < (uint64_t)(((int32_t)(x25))));
            goto loc_17b8a4c;
        }
        if ((uint64_t)(((int32_t)((((int32_t)x28) - 32)))) < (uint64_t)(3)) {
            x8 = (int64_t)((((int32_t)x20) - 1));
            if ((uint64_t)(((int32_t)(x8))) > (uint64_t)(31)) goto loc_17b8a4c;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c7bc40) + (x8 << 2)) + g_data_0x1c7bc40)))))) { // jump table @ 0x1c7bc40
                case 0: goto loc_17b7e5c;
                case 1: case 2: case 3: case 4: case 5: case 6: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 28: case 29: case 30: goto loc_17b8a4c;
                case 7: goto loc_17b8364;
                case 27: goto loc_17b82b0;
                case 31: goto loc_17b83e8;
                default: goto loc_17b8a4c;
            }
            loc_17b7e5c:
            x8 = (int64_t)((((int32_t)(local_50)) * ((int32_t)x25)));
            if (((int32_t)(x8)) == 0) goto loc_17b8a4c;
            auto v19_1 = ((arg1 + (((int32_t)((((int32_t)x26) * ((int32_t)x24)))) & 0xfffffffc)) + (((uint32_t)(((int32_t)x23))) << 2));
            x8 = (int64_t)((arg6 + x8));
            x9 = (int64_t)(((int32_t)(local_58)));
            x10 = (int64_t)(((int32_t)(local_50)));
            x11 = (int64_t)(((int32_t)x26));
            x12 = 0xffffff;
            x13 = (int64_t)(v19_1);
            x14 = 128;
            do {
                if (((int32_t)(local_58)) != 0) {
                    x15 = (int64_t)((x13 + (x9 << 2)));
                    x16 = 128;
                    x17 = (int64_t)(x13);
                    x18 = (int64_t)(x21);
                    do {
                        *(int32_t*)(x17) = ((int32_t)((((((int32_t)x16) & ((int32_t)(*(uint8_t*)(x18)))) == 0) ? ((int32_t)x12) : (~0))));
                        auto v22_1 = ((((int32_t)(((uint32_t)(((int32_t)x16)) >> 1))) == 0) ? ((int32_t)x14) : ((int32_t)(((uint32_t)(((int32_t)x16)) >> 1))));
                        int64_t prev_x16_22 = x16;
                        x16 = (int64_t)(v22_1);
                        x17 = (int64_t)((x17 + 0x4));
                        x18 = (int64_t)(((((int32_t)(((uint32_t)(((int32_t)prev_x16_22)) >> 1))) == 0) ? (x18 + 0x1) : x18));
                    } while ((uint64_t)(x17) < (uint64_t)(x15));
                }
                x13 = (int64_t)((x13 + x11));
                x21 = (int64_t)((x21 + x10));
            } while ((uint64_t)(x21) < (uint64_t)(x8));
            goto loc_17b8a4c;
        }
        if (((int32_t)x28) == 8) {
            if (((int32_t)x20) != 1) {
                if (((int32_t)x20) != 8) goto loc_17b8a4c;
                x8 = (int64_t)((((int32_t)(local_50)) * ((int32_t)x25)));
                if (((int32_t)(x8)) == 0) goto loc_17b8a4c;
                x20 = (int64_t)((arg6 + x8));
                x22 = (int64_t)(((int32_t)(local_58)));
                x23 = (int64_t)(((arg1 + (((int32_t)x26) * ((int32_t)x24))) + ((uint32_t)(((int32_t)x23)))));
                x24 = (int64_t)(((int32_t)(local_50)));
                x25 = (int64_t)(((int32_t)x26));
                do {
                    memcpy@plt(x23, x21, x22);
                    x21 = (int64_t)((x21 + x24));
                    x23 = (int64_t)((x23 + x25));
                } while ((uint64_t)(x21) < (uint64_t)(x20));
                goto loc_17b8a4c;
            }
            x8 = (int64_t)((((int32_t)(local_50)) * ((int32_t)x25)));
            if (((int32_t)(x8)) != 0) {
                x8 = (int64_t)((arg6 + x8));
                x9 = (int64_t)(((int32_t)(local_58)));
                x10 = (int64_t)(((int32_t)(local_50)));
                x11 = (int64_t)(((int32_t)x26));
                x12 = (int64_t)(((arg1 + (((int32_t)x26) * ((int32_t)x24))) + ((uint32_t)(((int32_t)x23)))));
                x13 = 128;
                do {
                    if (((int32_t)(local_58)) != 0) {
                        x14 = (int64_t)((x12 + x9));
                        x15 = 128;
                        x16 = (int64_t)(x12);
                        x17 = (int64_t)(x21);
                        do {
                            *(uint8_t*)(x16) = ((int32_t)((((((int32_t)x15) & ((int32_t)(*(uint8_t*)(x17)))) != 0) ? -1 : 0)));
                            auto v88_1 = ((((int32_t)(((uint32_t)(((int32_t)x15)) >> 1))) == 0) ? ((int32_t)x13) : ((int32_t)(((uint32_t)(((int32_t)x15)) >> 1))));
                            int64_t prev_x15_88 = x15;
                            x15 = (int64_t)(v88_1);
                            x16 = (int64_t)((x16 + 0x1));
                            x17 = (int64_t)(((((int32_t)(((uint32_t)(((int32_t)prev_x15_88)) >> 1))) == 0) ? (x17 + 0x1) : x17));
                        } while ((uint64_t)(x16) < (uint64_t)(x14));
                    }
                    x12 = (int64_t)((x12 + x11));
                    x21 = (int64_t)((x21 + x10));
                } while ((uint64_t)(x21) < (uint64_t)(x8));
            }
        }
        loc_17b8a4c:
        *(uint16_t*)((char*)(local_40) + 0x148) = ((int32_t)((((int32_t)(*(uint16_t*)((char*)(local_40) + 0x148))) - 1)));
        x9 = (int64_t)(local_40);
        if ((((int32_t)((((int32_t)(*(uint16_t*)((char*)(x9) + 0x148))) - 1))) & 0xffff) == 0) {
            *(int64_t*)((char*)(x9) + 0x150) = 0;
            __atomic_thread_fence(__ATOMIC_SEQ_CST);
            loc_17b8a6c: // loop header
            auto call_151_1 = sub_1704ff8(*(int64_t*)(x19), (*(int64_t*)(x19) - 1), x19);
            x0 = (int64_t)(call_151_1);
            if (((int32_t)(x0)) != 0) goto loc_17b8a6c;
            if (*(int64_t*)(x19) != 0) goto loc_17b8ac4;
            loc_17b8a88: // loop header
            return x0;
        }
        loc_17b8aa8: // loop header
        auto call_154_1 = sub_1704ff8(*(int64_t*)(x19), (*(int64_t*)(x19) - 1), x19);
        x0 = (int64_t)(call_154_1);
        if (((int32_t)(x0)) != 0) goto loc_17b8aa8;
        goto loc_17b8a88;
        loc_17b7ef0:
        x8 = (int64_t)((((int32_t)x25) + ((int32_t)x24)));
        if (((int32_t)(x8)) > ((int32_t)x24)) {
            auto v26_1 = ((local_48 * ((uint32_t)(((int32_t)x24)) >> 2)) + ((int64_t)(int32_t)(((int32_t)((((int32_t)x23) << 2))))));
            auto v26_2 = (((uint64_t)(2) & ~0xffffffff0ULL) | ((((uint64_t)((((int32_t)(((uint32_t)(((int32_t)(local_58))) >> 2))) - 1)) & 0xffffffffULL)) << 4));
            local_20 = (int64_t)((((uint32_t)(((int32_t)(local_58))) >> 2) & 0x7));
            local_28 = (int64_t)(v26_2);
            auto v26_3 = (((((int32_t)(((uint32_t)(((int32_t)(local_58))) >> 2))) - 1) + 1) - (((uint32_t)(((int32_t)(local_58))) >> 2) & 0x7));
            local_30 = (int64_t)(v26_3);
            local_38 = (int64_t)((((((int32_t)(((uint32_t)(((int32_t)(local_58))) >> 2))) - 1) << 2) + 4));
            local_50 = (int64_t)(((((int32_t)(((uint32_t)(((int32_t)(local_58))) >> 2))) - 1) + 1));
            local_58 = (int64_t)((((((int32_t)(((uint32_t)(((int32_t)(local_58))) >> 2))) - 1) << 4) + 16));
            local_0 = (int64_t)((v26_3 << 2));
            local_8 = (int64_t)((v26_3 << 3));
            local_1c = (int64_t)(((int32_t)x24));
            local_10 = (int64_t)(((((int32_t)(local_58)) & 3) - 1));
            x0 = 128;
            x3 = (int64_t)((arg1 + v26_1));
            x5 = (int64_t)(((((int32_t)(local_58)) & 3) - 1));
            x7 = (int64_t)((arg6 + (((((int32_t)(((uint32_t)(((int32_t)(local_58))) >> 2))) - 1) << 2) + 4)));
            x9 = 0;
            x10 = (int64_t)(((uint32_t)(((int32_t)(local_58))) >> 2));
            x11 = (int64_t)((((int32_t)(local_58)) & 3));
            x12 = (int64_t)(((int32_t)(local_50)));
            x15 = 15;
            x16 = 240;
            x17 = 0xf00;
            x18 = 0xf000;
            x25 = (int64_t)(arg6);
            x27 = (int64_t)(((int32_t)x24));
            d0 = (double)(simd_splat_imm(0xf0f0f0f0f0f0f0f0));
            loc_17b8060: // loop header
            x6 = (int64_t)(((((int32_t)x27) & 3) << 1));
            x28 = (int64_t)((x3 + ((((int32_t)x27) & 3) << 1)));
            if (((int32_t)x20) == 1) {
                if (((int32_t)x10) == 0) goto loc_17b81dc;
                x6 = (int64_t)(((x3 + local_58) + x6));
                x22 = (int64_t)(x25);
                x23 = (int64_t)(((int32_t)x10));
                x26 = 128;
                loc_17b8090: // loop header
                auto v34_1 = (((int32_t)((((((int32_t)(*(uint8_t*)(x22))) & ((uint32_t)(((int32_t)x26)) >> 1)) == 0) ? 0 : ((int32_t)x16)))) | ((int32_t)((((((int32_t)x26) & ((int32_t)(*(uint8_t*)(x22)))) == 0) ? 0 : ((int32_t)x15)))));
                auto v34_2 = (((int32_t)((((((int32_t)(*(uint8_t*)(x22))) & ((uint32_t)(((int32_t)x26)) >> 2)) == 0) ? 0 : ((int32_t)x17)))) | ((int32_t)(v34_1)));
                auto v34_3 = (((int32_t)((((((int32_t)(*(uint8_t*)(x22))) & ((uint32_t)(((int32_t)x26)) >> 3)) == 0) ? 0 : ((int32_t)x18)))) | ((int32_t)(v34_2)));
                auto v34_4 = ((((int32_t)(((uint32_t)(((int32_t)x26)) >> 4))) == 0) ? ((int32_t)x0) : ((int32_t)(((uint32_t)(((int32_t)x26)) >> 4))));
                *(uint16_t*)(x28) = ((int32_t)(v34_3));
                x22 = (int64_t)(((((int32_t)(((uint32_t)(((int32_t)x26)) >> 4))) == 0) ? (x22 + 0x1) : x22));
                x23 = (int64_t)((((int32_t)x23) - 1));
                x26 = (int64_t)(v34_4);
                x28 = (int64_t)((x28 + 0x10));
                if (x23 != 0) goto loc_17b8090;
                x28 = (int64_t)(x6);
                if (((int32_t)x11) == 0) goto loc_17b8218;
                loc_17b80e8: // loop header
                if (((int32_t)x20) != 1) goto loc_17b81ec;
                x6 = 0;
                x22 = (int64_t)(*(uint8_t*)(x22));
                x23 = 15;
                x30 = (int64_t)(((int32_t)x11));
                loc_17b8100: // loop header
                x6 = (int64_t)((((int32_t)((((((int32_t)x26) & ((int32_t)x22)) == 0) ? 0 : ((int32_t)x23)))) + ((int32_t)x6)));
                x23 = (int64_t)((((int32_t)x23) << 4));
                x26 = (int64_t)(((uint32_t)(((int32_t)x26)) >> 1));
                x30 = (int64_t)((((int32_t)x30) - 1));
                if (x30 != 0) goto loc_17b8100;
                goto loc_17b8214;
            }
            if (((int32_t)x10) != 0) {
                x30 = (int64_t)(((x3 + local_58) + x6));
                if ((uint64_t)(local_50) >= (uint64_t)(8)) {
                    x22 = (int64_t)((((((int32_t)x9) + ((int32_t)x24)) & 3) << 1));
                    x23 = (int64_t)((x9 * x12));
                    if ((uint64_t)((x3 + x22)) >= (uint64_t)((x21 + (local_38 + x23)))) goto loc_17b7fa4;
                    if ((uint64_t)((x21 + x23)) >= (uint64_t)(((x3 + local_28) + x22))) goto loc_17b7fa4;
                }
                x22 = (int64_t)(x25);
                x23 = 0;
                loc_17b8180:
                x6 = (int64_t)((x22 + 3));
                x22 = (int64_t)((((int32_t)x10) - ((int32_t)x23)));
                loc_17b8188: // loop header
                auto v46_1 = (((uint32_t)(((int32_t)((((int32_t)((((int32_t)(*(uint8_t*)(x6))) & 240))) << 8)))) & ~0xf00ULL) | ((((uint32_t)(((int32_t)(((uint32_t)(((int32_t)((((int32_t)(*(uint8_t*)((char*)(x6) - 0x1))) & 240)))) >> 4)))) & 0xfULL)) << 8));
                auto v46_2 = (((int32_t)((((int32_t)(v46_1)) | ((int32_t)((((int32_t)(*(uint8_t*)((char*)(x6) - 0x2))) & 240)))))) | ((uint32_t)(((int32_t)(*(uint8_t*)((char*)(x6) - 0x3)))) >> 4));
                *(uint16_t*)(x28) = ((int32_t)(v46_2));
                x6 = (int64_t)((x6 + 4));
                x22 = (int64_t)((((int32_t)x22) - 1));
                x28 = (int64_t)((x28 + 0x10));
                if (x22 != 0) goto loc_17b8188;
                loc_17b81c8:
                x22 = (int64_t)(x7);
                x26 = 128;
                x28 = (int64_t)(x30);
                if (((int32_t)x11) != 0) goto loc_17b80e8;
                goto loc_17b8218;
            }
            loc_17b81dc:
            x22 = (int64_t)(x25);
            x26 = 128;
            if (((int32_t)x11) != 0) goto loc_17b80e8;
            loc_17b8218:
            x3 = (int64_t)((((((int32_t)((((int32_t)x27) + 1))) & 3) == 0) ? (x3 + local_48) : x3));
            x7 = (int64_t)((x7 + x12));
            x9 = (int64_t)((x9 + 1));
            x25 = (int64_t)((x25 + x12));
            x27 = (int64_t)((((int32_t)x27) + 1));
            if (((int32_t)(x27)) != ((int32_t)x8)) goto loc_17b8060;
        }
        goto loc_17b8a4c;
        loc_17b7fa4: // loop header
        int64_t prev_x6_27 = x6;
        x6 = (int64_t)(local_30);
        x22 = (int64_t)((x25 + local_0));
        x23 = (int64_t)(((x3 + prev_x6_27) + 64));
        x26 = 0;
        x28 = (int64_t)((x28 + (local_8 << 1)));
        loc_17b7fc4: // loop header
        d5 = (double)(simd_and_8b(simd_ld4_vec((char*)((x25 + x26)), 3), d0)); // 0x17b7fd8
        d6 = (double)(simd_and_8b(simd_ld4_vec((char*)((x25 + x26)), 2), d0)); // 0x17b7fdc
        d7 = (double)(simd_and_8b(simd_ld4_vec((char*)((x25 + x26)), 1), d0)); // 0x17b7fe0
        d2 = (double)(simd_shll_8h(d5, 8)); // 0x17b7fe8
        d2 = (double)(simd_orr_16b(simd_splat_imm(4), d2)); // 0x17b7ff4
        d2 = (double)(simd_orr_16b(d2, simd_splat_imm(0x7))); // 0x17b7ffc
        d1 = (double)(simd_orr_16b(d2, simd_splat_imm(0x1))); // 0x17b8004
        *(uint16_t*)((char*)((x23 - 64)) + 0) = simd_lane_h(d1, 0);
        *(uint16_t*)((char*)((x23 - 48)) + 0) = simd_lane_h(d1, 1);
        *(uint16_t*)((char*)((x23 - 32)) + 0) = simd_lane_h(d1, 2);
        *(uint16_t*)((char*)((x23 - 16)) + 0) = simd_lane_h(d1, 3);
        *(uint16_t*)((char*)(x23) + 0) = simd_lane_h(d1, 4);
        *(uint16_t*)((char*)((x23 + 16)) + 0) = simd_lane_h(d1, 5);
        *(uint16_t*)((char*)((x23 + 32)) + 0) = simd_lane_h(d1, 6);
        *(uint16_t*)((char*)((x23 + 48)) + 0) = simd_lane_h(d1, 7);
        x6 = (int64_t)((x6 - 8));
        x23 = (int64_t)((x23 + 128));
        x26 = (int64_t)((x26 + 32));
        if (x6 != 0) goto loc_17b7fc4;
        x5 = (int64_t)(local_10);
        x23 = (int64_t)(((int32_t)(local_30)));
        x24 = (int64_t)(local_1c);
        if (((int32_t)(local_20)) == 0) {
            goto loc_17b81c8;
        }
        goto loc_17b8180;
        loc_17b81ec:
        x23 = 0;
        x26 = (int64_t)(x5);
        loc_17b81f4: // loop header
        auto v52_1 = (((uint32_t)(((int32_t)(((uint32_t)(((int32_t)(*(uint8_t*)((char*)(x22) + x26)))) >> 4)))) & ~0xfffffff0ULL) | ((((uint32_t)(((int32_t)x23)) & 0xfffffffULL)) << 4));
        bool cond_52 = ((x26 + 1) > 1);
        x6 = (int64_t)(v52_1);
        x23 = (int64_t)(((int32_t)(v52_1)));
        x26 = (int64_t)((x26 - 1));
        if (cond_52) goto loc_17b81f4;
        loc_17b8214:
        *(uint16_t*)(x28) = ((int32_t)x6);
        goto loc_17b8218;
        loc_17b82b0:
        x8 = (int64_t)((((int32_t)(local_50)) * ((int32_t)x25)));
        if (((int32_t)(x8)) != 0) {
            if (((int32_t)x28) == 32) {
                auto v65_1 = (arg1 + ((((int32_t)((((int32_t)x26) * ((int32_t)x24)))) & 0xfffffffc) + (((uint32_t)(((int32_t)x23))) << 2)));
                x8 = (int64_t)((arg6 + x8));
                x9 = (int64_t)((((int32_t)(local_58)) * 3));
                x10 = (int64_t)(((int32_t)(local_50)));
                x11 = (int64_t)((((int32_t)x26) & 0xfffffffc));
                x12 = (int64_t)(v65_1);
                x13 = 0xaaaaaaab;
                loc_17b82f4: // loop header
                if (((int32_t)x9) != 0) {
                    x14 = 0;
                    x15 = 0;
                    x16 = (int64_t)((x21 + x9));
                    loc_17b8304: // loop header
                    auto v68_1 = (((int32_t)((((int32_t)(*(uint8_t*)((char*)((x21 + x14)) + 0x1))) + ((int32_t)(*(uint8_t*)((x21 + x14))))))) + ((int32_t)(*(uint8_t*)((char*)((x21 + x14)) + 0x2))));
                    auto v68_2 = (((uint32_t)(((int32_t)((((int32_t)(*(uint8_t*)((x21 + x14)))) << 16)))) & ~0xff00ULL) | ((((uint32_t)(((int32_t)(*(uint8_t*)((char*)((x21 + x14)) + 0x1)))) & 0xffULL)) << 8));
                    auto v68_3 = ((uint32_t)(((int32_t)(((uint64_t)(((uint64_t)(uint32_t)(((int32_t)(v68_1))) * (uint64_t)(uint32_t)(((int32_t)x13)))) >> 32)))) >> 1);
                    auto v68_4 = (((uint32_t)(((int32_t)((((int32_t)(v68_2)) | ((int32_t)(*(uint8_t*)((char*)((x21 + x14)) + 0x2))))))) & ~0xff000000ULL) | ((((uint32_t)(((int32_t)(v68_3))) & 0xffULL)) << 24));
                    *(int32_t*)((char*)(x12) + x15) = ((int32_t)(v68_4));
                    bool cond_68 = ((uint64_t)(((x21 + x14) + 3)) < (uint64_t)(x16));
                    x14 = (int64_t)((x14 + 3));
                    x15 = (int64_t)((x15 + 4));
                    if (cond_68) goto loc_17b8304;
                }
                x12 = (int64_t)((x12 + x11));
                x21 = (int64_t)((x21 + x10));
                if ((uint64_t)(x21) < (uint64_t)(x8)) goto loc_17b82f4;
            }
        }
        goto loc_17b8a4c;
        loc_17b8364:
        auto v71_1 = ((arg1 + (((int32_t)((((int32_t)x26) * ((int32_t)x24)))) & 0xfffffffc)) + (((uint32_t)(((int32_t)x23))) << 2));
        x8 = (int64_t)((arg6 + (((int32_t)(local_50)) * ((int32_t)x25))));
        x9 = (int64_t)(v71_1);
        x10 = (int64_t)((((int32_t)(local_50)) * ((int32_t)x25)));
        if (((int32_t)(*(uint8_t*)((char*)(local_40) + 0x137))) != 0) {
            if (((int32_t)x10) == 0) goto loc_17b8a4c;
            x10 = (int64_t)(((int32_t)(local_58)));
            x11 = (int64_t)(((int32_t)(local_50)));
            x12 = (int64_t)(((int32_t)x26));
            x13 = 0x1010101;
            loc_17b83a8: // loop header
            if (((int32_t)(local_58)) != 0) {
                x14 = 0;
                x15 = (int64_t)((x21 + x10));
                loc_17b83b8: // loop header
                *(int32_t*)((char*)(x9) + (x14 << 2)) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(x21) + x14))) * ((int32_t)x13))));
                x14 = (int64_t)((x14 + 1));
                if ((uint64_t)((x21 + x14)) < (uint64_t)(x15)) goto loc_17b83b8;
            }
            x9 = (int64_t)((x9 + x12));
            x21 = (int64_t)((x21 + x11));
            if ((uint64_t)(x21) < (uint64_t)(x8)) goto loc_17b83a8;
            goto loc_17b8a4c;
        }
        if (((int32_t)x10) != 0) {
            x10 = (int64_t)(((int32_t)(local_58)));
            x11 = (int64_t)((((int32_t)x28) | 2));
            x12 = (int64_t)(((int32_t)(local_50)));
            x13 = (int64_t)(((int32_t)x26));
            loc_17b8700: // loop header
            x14 = (int64_t)((x21 + x10));
            if (((int32_t)x11) == 34) {
                if (((int32_t)(local_58)) == 0) goto loc_17b8764;
                x15 = 0;
                loc_17b8718: // loop header
                auto v113_1 = (((uint32_t)(0xffffff) & ~0xff000000ULL) | ((((uint32_t)(((int32_t)(*(uint8_t*)((char*)(x21) + x15)))) & 0xffULL)) << 24));
                *(int32_t*)((char*)(x9) + (x15 << 2)) = ((int32_t)(v113_1));
                x15 = (int64_t)((x15 + 1));
                if ((uint64_t)((x21 + x15)) < (uint64_t)(x14)) goto loc_17b8718;
                goto loc_17b8764;
            }
            if (((int32_t)(local_58)) != 0) {
                x15 = 0;
                loc_17b8748: // loop header
                *(int32_t*)((char*)(x9) + (x15 << 2)) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(x21) + x15))) | 0xffffff00)));
                x15 = (int64_t)((x15 + 1));
                if ((uint64_t)((x21 + x15)) < (uint64_t)(x14)) goto loc_17b8748;
            }
            loc_17b8764:
            x9 = (int64_t)((x9 + x13));
            x21 = (int64_t)((x21 + x12));
            if ((uint64_t)(x21) < (uint64_t)(x8)) goto loc_17b8700;
        }
        goto loc_17b8a4c;
        loc_17b83e8:
        x12 = (int64_t)(((int32_t)x23));
        x13 = (int64_t)((((int32_t)x26) * ((int32_t)x24)));
        x17 = (int64_t)(((uint32_t)(((int32_t)((((int32_t)x26) * ((int32_t)x24))))) >> 2));
        x20 = (int64_t)((arg6 + (((int32_t)((((int32_t)(local_50)) * ((int32_t)x25)))) & 0xfffffffc)));
        if (((int32_t)x28) == 32) {
            if ((uint64_t)(x20) <= (uint64_t)(arg6)) goto loc_17b8a4c;
            x22 = (int64_t)((((int32_t)(local_58)) << 2));
            x23 = (int64_t)((arg1 + ((x12 << 2) + (x17 << 2))));
            x24 = (int64_t)((((int32_t)(local_50)) & 0xfffffffc));
            x25 = (int64_t)((((int32_t)x26) & 0xfffffffc));
            loc_17b8438: // loop header
            memcpy@plt(x23, x21, x22);
            x21 = (int64_t)((x21 + x24));
            x23 = (int64_t)((x23 + x25));
            if ((uint64_t)(x21) < (uint64_t)(x20)) goto loc_17b8438;
            goto loc_17b8a4c;
        }
        if (((int32_t)x28) == 34) {
            if (((int32_t)(*(uint8_t*)((char*)(local_40) + 0x137))) == 0) goto loc_17b88cc;
            if ((uint64_t)(x20) <= (uint64_t)(arg6)) goto loc_17b8a4c;
            x0 = (int64_t)(arg6);
            x8 = 0;
            x9 = (int64_t)(((int32_t)(local_58)));
            x10 = (int64_t)((((int32_t)(local_50)) & 0xfffffffc));
            x11 = (int64_t)((~arg6));
            int64_t prev_x12_94 = x12;
            x12 = (int64_t)((((int32_t)x26) & 0xfffffffc));
            int64_t prev_x13_94 = x13;
            x13 = 1;
            x14 = (int64_t)((((int32_t)(local_58)) << 2));
            x15 = (int64_t)((-(((int32_t)(local_50)) & 0xfffffffc)));
            x16 = (int64_t)(((prev_x12_94 << 2) + (((int32_t)prev_x13_94) & 0xfffffffc)));
            int64_t prev_x17_94 = x17;
            x17 = (int64_t)((((prev_x12_94 << 2) + (((int32_t)prev_x13_94) & 0xfffffffc)) + 4));
            x18 = (int64_t)((arg1 + ((prev_x12_94 << 2) + (prev_x17_94 << 2))));
            d0 = (double)(simd_splat_imm(0xff000000ff000000));
            d1 = (double)(simd_splat_imm(0xff000000ff));
            d2 = (double)(simd_splat_imm(0x100000001));
            d3 = (double)(simd_splat_gpr(0x3ff00));
            d4 = (double)(simd_splat_imm(0xffff0000ffff0000));
            loc_17b85f8: // loop header
            auto v99_1 = (((uint64_t)((x21 + (x14 + (x8 * x10)))) > (uint64_t)(((x21 + (x8 * x10)) + 4))) ? (x21 + (x14 + (x8 * x10))) : ((x21 + (x8 * x10)) + 4));
            auto v99_2 = (((uint64_t)((x21 + (x14 + (x8 * x10)))) > (uint64_t)(((x21 + (x8 * x10)) + 4))) ? (x21 + (x14 + (x8 * x10))) : ((x21 + (x8 * x10)) + 4));
            x1 = (int64_t)((x21 + (x8 * x10)));
            x2 = (int64_t)(((x21 + (x8 * x10)) + 4));
            x3 = (int64_t)(v99_2);
            x4 = (int64_t)(v99_1);
            if (((int32_t)(local_58)) != 0) {
                x3 = (int64_t)((((uint64_t)((x3 + (x11 + (x15 * x8)))) >> 2) + 1));
                x6 = (int64_t)((x11 + (x15 * x8)));
                if ((uint64_t)(x3) >= (uint64_t)(4)) {
                    x4 = (int64_t)(((x4 + x6) & 0xfffffffffffffffc));
                    x5 = (int64_t)((x8 * x12));
                    if ((uint64_t)((x27 + (x16 + x5))) >= (uint64_t)((x2 + x4))) goto loc_17b8564;
                    if ((uint64_t)(x1) >= (uint64_t)(((x27 + (x17 + x5)) + x4))) goto loc_17b8564;
                }
                x1 = (int64_t)(x18);
                x2 = (int64_t)(x0);
                loc_17b8678:
                x3 = (int64_t)((x0 + (x9 << 2)));
                loc_17b867c: // loop header
                auto v105_1 = (((int32_t)x13) + (((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)(x2)))) >> 16) & 0xff))) * ((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)(x2)))) >> 24)))));
                auto v105_2 = (((int32_t)x13) + (((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)(x2)))) >> 8) & 0xff))) * ((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)(x2)))) >> 24)))));
                auto v105_3 = (((int32_t)x13) + (((int32_t)((((int32_t)(*(int32_t*)(x2))) & 255))) * ((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)(x2)))) >> 24)))));
                auto v105_4 = (((uint32_t)(((int32_t)(*(int32_t*)(x2)))) & ~0xffffffULL) | (((uint32_t)(((int32_t)((((int32_t)(v105_1)) + ((uint32_t)(((int32_t)(v105_1))) >> 8))))) >> 8) & 0xffffffULL));
                auto v105_5 = (((int32_t)((((int32_t)((((int32_t)(v105_3)) + ((uint32_t)(((int32_t)(v105_3))) >> 8)))) << 8))) & 0xffff0000);
                auto v105_6 = (((int32_t)(v105_4)) | ((int32_t)((((int32_t)((((int32_t)(v105_2)) + ((uint32_t)(((int32_t)(v105_2))) >> 8)))) & 0x3ff00))));
                *(int32_t*)(x1) = ((int32_t)((((int32_t)(v105_6)) | ((int32_t)(v105_5)))));
                x1 = (int64_t)((x1 + 0x4));
                x2 = (int64_t)((x2 + 0x4));
                if ((uint64_t)(x2) < (uint64_t)(x3)) goto loc_17b867c;
            }
            loc_17b86cc:
            x0 = (int64_t)((x0 + x10));
            x8 = (int64_t)((x8 + 1));
            x18 = (int64_t)((x18 + x12));
            if ((uint64_t)(x0) < (uint64_t)(x20)) goto loc_17b85f8;
            goto loc_17b8a4c;
        }
        if ((uint64_t)(x20) > (uint64_t)(arg6)) {
            x8 = 0;
            x9 = (int64_t)(((int32_t)(local_58)));
            x10 = (int64_t)((((int32_t)(local_50)) & 0xfffffffc));
            x11 = (int64_t)((~arg6));
            int64_t prev_x12_121 = x12;
            x12 = (int64_t)((((int32_t)x26) & 0xfffffffc));
            int64_t prev_x13_121 = x13;
            x13 = (int64_t)((((int32_t)(local_58)) << 2));
            x14 = (int64_t)((-(((int32_t)(local_50)) & 0xfffffffc)));
            x15 = (int64_t)(((prev_x12_121 << 2) + (((int32_t)prev_x13_121) & 0xfffffffc)));
            x16 = (int64_t)((((prev_x12_121 << 2) + (((int32_t)prev_x13_121) & 0xfffffffc)) + 4));
            x17 = (int64_t)((arg1 + ((prev_x12_121 << 2) + (x17 << 2))));
            x18 = (int64_t)(arg6);
            loc_17b881c: // loop header
            auto v126_1 = (((uint64_t)((x21 + (x13 + (x8 * x10)))) > (uint64_t)(((x21 + (x8 * x10)) + 4))) ? (x21 + (x13 + (x8 * x10))) : ((x21 + (x8 * x10)) + 4));
            auto v126_2 = (((uint64_t)((x21 + (x13 + (x8 * x10)))) > (uint64_t)(((x21 + (x8 * x10)) + 4))) ? (x21 + (x13 + (x8 * x10))) : ((x21 + (x8 * x10)) + 4));
            x0 = (int64_t)((x21 + (x8 * x10)));
            x1 = (int64_t)(((x21 + (x8 * x10)) + 4));
            x2 = (int64_t)(v126_2);
            x3 = (int64_t)(v126_1);
            if (((int32_t)(local_58)) != 0) {
                x2 = (int64_t)((((uint64_t)((x2 + (x11 + (x14 * x8)))) >> 2) + 1));
                x5 = (int64_t)((x11 + (x14 * x8)));
                if ((uint64_t)(x2) >= (uint64_t)(8)) {
                    x3 = (int64_t)(((x3 + x5) & 0xfffffffffffffffc));
                    x4 = (int64_t)((x8 * x12));
                    if ((uint64_t)((x27 + (x15 + x4))) >= (uint64_t)((x1 + x3))) goto loc_17b87c4;
                    if ((uint64_t)(x0) >= (uint64_t)(((x27 + (x16 + x4)) + x3))) goto loc_17b87c4;
                }
                x0 = (int64_t)(x17);
                x1 = (int64_t)(x18);
                loc_17b889c:
                x2 = (int64_t)((x18 + (x9 << 2)));
                loc_17b88a0: // loop header
                *(int32_t*)(x0) = ((int32_t)(std::rotr((uint32_t)(((int32_t)(*(int32_t*)(x1)))), 24)));
                x0 = (int64_t)((x0 + 0x4));
                x1 = (int64_t)((x1 + 0x4));
                if ((uint64_t)(x1) < (uint64_t)(x2)) goto loc_17b88a0;
            }
            loc_17b88b4:
            x8 = (int64_t)((x8 + 1));
            x17 = (int64_t)((x17 + x12));
            x18 = (int64_t)((x18 + x10));
            if ((uint64_t)(x18) < (uint64_t)(x20)) goto loc_17b881c;
        }
        goto loc_17b8a4c;
        loc_17b8564: // loop header
        x1 = (int64_t)((x18 + ((x3 & 0x7ffffffffffffffc) << 2)));
        x2 = (int64_t)((x0 + ((x3 & 0x7ffffffffffffffc) << 2)));
        x4 = (int64_t)((x3 & 0x7ffffffffffffffc));
        x5 = 0;
        x6 = (int64_t)((x3 & 0x7ffffffffffffffc));
        loc_17b857c: // loop header
        d18 = (double)(simd_and_16b(*(__int128*)((char*)(x0) + x5), d1)); // 0x17b8590
        d16 = (double)(simd_mla_4s(d2, d18, simd_splat_imm(24))); // 0x17b8594
        d18 = (double)(simd_and_16b(simd_splat_imm(16), d1)); // 0x17b859c
        d6 = (double)(simd_mla_4s(d2, d18, simd_splat_imm(24))); // 0x17b85a0
        d18 = (double)(simd_and_16b(*(__int128*)((char*)(x0) + x5), d0)); // 0x17b85a4
        d5 = (double)(simd_and_16b(simd_splat_imm(8), d1)); // 0x17b85ac
        d7 = (double)(simd_mla_4s(d2, d5, simd_splat_imm(24))); // 0x17b85b0
        d7 = (double)(simd_and_16b(simd_splat_imm(8), d3)); // 0x17b85c8
        d6 = (double)(simd_orr_16b(simd_splat_imm(8), d18)); // 0x17b85cc
        d5 = (double)(simd_and_16b(simd_splat_imm(8), d4)); // 0x17b85d0
        d6 = (double)(simd_orr_16b(d6, d7)); // 0x17b85d4
        d5 = (double)(simd_orr_16b(d6, d5)); // 0x17b85d8
        *(__int128*)((char*)(x18) + x5) = d5;
        x5 = (int64_t)((x5 + 16));
        x6 = (int64_t)((x6 - 4));
        if (x6 != 0) goto loc_17b857c;
        if (x3 == x4) {
            goto loc_17b86cc;
        }
        goto loc_17b8678;
        loc_17b87c4: // loop header
        x0 = (int64_t)((x17 + ((x2 & 0x7ffffffffffffff8) << 2)));
        x1 = (int64_t)((x18 + ((x2 & 0x7ffffffffffffff8) << 2)));
        x3 = (int64_t)((x2 & 0x7ffffffffffffff8));
        x4 = 0;
        x5 = (int64_t)((x2 & 0x7ffffffffffffff8));
        loc_17b87dc: // loop header
        d0 = (double)(simd_orr_16b(simd_splat_imm(8), simd_splat_imm(24))); // 0x17b8800
        d1 = (double)(simd_orr_16b(simd_splat_imm(8), simd_splat_imm(24))); // 0x17b8804
        *(__int128*)((x17 + x4)) = d0;
        *(__int128*)((char*)((x17 + x4)) + 0x10) = d1;
        x4 = (int64_t)((x4 + 32));
        x5 = (int64_t)((x5 - 8));
        if (x5 != 0) goto loc_17b87dc;
        if (x2 == x3) {
            goto loc_17b88b4;
        }
        goto loc_17b889c;
        loc_17b88cc:
        if ((uint64_t)(x20) > (uint64_t)(arg6)) {
            x8 = 0;
            x9 = (int64_t)(((int32_t)(local_58)));
            x10 = (int64_t)((((int32_t)(local_50)) & 0xfffffffc));
            x11 = (int64_t)((~arg6));
            int64_t prev_x12_136 = x12;
            x12 = (int64_t)((((int32_t)x26) & 0xfffffffc));
            int64_t prev_x13_136 = x13;
            x13 = (int64_t)((((int32_t)(local_58)) << 2));
            x14 = (int64_t)((-(((int32_t)(local_50)) & 0xfffffffc)));
            x15 = (int64_t)(((prev_x12_136 << 2) + (((int32_t)prev_x13_136) & 0xfffffffc)));
            x16 = (int64_t)((((prev_x12_136 << 2) + (((int32_t)prev_x13_136) & 0xfffffffc)) + 4));
            x17 = (int64_t)((arg1 + ((prev_x12_136 << 2) + (x17 << 2))));
            x18 = (int64_t)(arg6);
            d0 = (double)(simd_splat_imm(0xff000000ff));
            d1 = (double)(simd_splat_imm(0xff000000ff0000));
            loc_17b8998: // loop header
            auto v141_1 = (((uint64_t)((x21 + (x13 + (x8 * x10)))) > (uint64_t)(((x21 + (x8 * x10)) + 4))) ? (x21 + (x13 + (x8 * x10))) : ((x21 + (x8 * x10)) + 4));
            auto v141_2 = (((uint64_t)((x21 + (x13 + (x8 * x10)))) > (uint64_t)(((x21 + (x8 * x10)) + 4))) ? (x21 + (x13 + (x8 * x10))) : ((x21 + (x8 * x10)) + 4));
            x0 = (int64_t)((x21 + (x8 * x10)));
            x1 = (int64_t)(((x21 + (x8 * x10)) + 4));
            x2 = (int64_t)(v141_2);
            x3 = (int64_t)(v141_1);
            if (((int32_t)(local_58)) != 0) {
                x2 = (int64_t)((((uint64_t)((x2 + (x11 + (x14 * x8)))) >> 2) + 1));
                x5 = (int64_t)((x11 + (x14 * x8)));
                if ((uint64_t)(x2) >= (uint64_t)(8)) {
                    x3 = (int64_t)(((x3 + x5) & 0xfffffffffffffffc));
                    x4 = (int64_t)((x8 * x12));
                    if ((uint64_t)((x27 + (x15 + x4))) >= (uint64_t)((x1 + x3))) goto loc_17b8920;
                    if ((uint64_t)(x0) >= (uint64_t)(((x27 + (x16 + x4)) + x3))) goto loc_17b8920;
                }
                x0 = (int64_t)(x17);
                x1 = (int64_t)(x18);
                loc_17b8a18:
                x2 = (int64_t)((x18 + (x9 << 2)));
                loc_17b8a1c: // loop header
                auto v147_1 = (((uint32_t)(((int32_t)((((int32_t)(*(int32_t*)(x1))) & 0xff00ff00)))) & ~0xffULL) | (((uint32_t)(((int32_t)(*(int32_t*)(x1)))) >> 16) & 0xffULL));
                auto v147_2 = (((uint32_t)(((int32_t)(v147_1))) & ~0xff0000ULL) | ((((uint32_t)(((int32_t)(*(int32_t*)(x1)))) & 0xffULL)) << 16));
                *(int32_t*)(x0) = ((int32_t)(v147_2));
                x0 = (int64_t)((x0 + 0x4));
                x1 = (int64_t)((x1 + 0x4));
                if ((uint64_t)(x1) < (uint64_t)(x2)) goto loc_17b8a1c;
            }
            loc_17b8a38:
            x8 = (int64_t)((x8 + 1));
            x17 = (int64_t)((x17 + x12));
            x18 = (int64_t)((x18 + x10));
            if ((uint64_t)(x18) < (uint64_t)(x20)) goto loc_17b8998;
        }
        goto loc_17b8a4c;
        loc_17b8920: // loop header
        x0 = (int64_t)((x17 + ((x2 & 0x7ffffffffffffff8) << 2)));
        x1 = (int64_t)((x18 + ((x2 & 0x7ffffffffffffff8) << 2)));
        x3 = (int64_t)((x2 & 0x7ffffffffffffff8));
        x4 = 0;
        x5 = (int64_t)((x2 & 0x7ffffffffffffff8));
        loc_17b8938: // loop header
        d4 = (double)(simd_and_16b(simd_splat_imm(16), d0)); // 0x17b8964
        d6 = (double)(simd_and_16b(simd_splat_imm(16), d0)); // 0x17b8968
        d5 = (double)(simd_and_16b(simd_splat_imm(16), d1)); // 0x17b896c
        d7 = (double)(simd_and_16b(simd_splat_imm(16), d1)); // 0x17b8970
        d2 = (double)(simd_orr_16b(d4, simd_bic_imm(*(__int128*)((x18 + x4)), 0xff00ff00ff00ff))); // 0x17b8974
        d3 = (double)(simd_orr_16b(d6, simd_bic_imm(*(__int128*)((char*)((x18 + x4)) + 0x10), 0xff00ff00ff00ff))); // 0x17b8978
        d2 = (double)(simd_orr_16b(d2, d5)); // 0x17b897c
        d3 = (double)(simd_orr_16b(d3, d7)); // 0x17b8980
        *(__int128*)((x17 + x4)) = d2;
        *(__int128*)((char*)((x17 + x4)) + 0x10) = d3;
        x4 = (int64_t)((x4 + 32));
        x5 = (int64_t)((x5 - 8));
        if (x5 != 0) goto loc_17b8938;
        if (x2 == x3) {
            goto loc_17b8a38;
        }
        goto loc_17b8a18;
        loc_17b8ac4:
        auto call_156_1 = sub_17051a0(x19);
        x0 = (int64_t)(call_156_1);
        goto loc_17b8a88;
        // 0x17b7c58..0x17b8b58: 960 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 165 basic blocks (2 unwind)
    }

    // vtable[27] @ 0x17b8db4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    virtual auto vfunc_27(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x17b8db4..0x17b8dbc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[28] @ 0x17b8dbc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x17b8dbc..0x17b8dc4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[29] @ 0x17b7710 (372 bytes, 93 instructions)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x18 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x4 = (int64_t)(arg4);
        x5 = (int64_t)(arg5);
        x11 = (int64_t)(*(uint8_t*)((char*)(arg3) + 0x11c));
        if (*(uint8_t*)((char*)(x3) + 0x11c) != 0) {
            x8 = 0;
            x9 = (int64_t)(*(int32_t*)((char*)(x3) + 0x88));
            x10 = 0;
            x12 = (int64_t)(*(int32_t*)((char*)(x0) + 0x138));
            x13 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x138))) + 3));
            x14 = (int64_t)((x3 + 285));
            do {
                auto v2_1 = (((int32_t)((((int32_t)x1) - ((int32_t)x10)))) + ((int32_t)((((int32_t)((((int32_t)((((int32_t)x10) + ((int32_t)x12)))) + 3))) & 0xfffffffc))));
                x15 = (int64_t)(*(uint8_t*)((char*)(x14) + x8));
                x16 = (int64_t)((((int32_t)((((int32_t)((((int32_t)x10) + ((int32_t)x12)))) + 3))) & 0xfffffffc));
                if ((uint64_t)(((int32_t)(v2_1))) < (uint64_t)(((int32_t)(x15)))) {
                    auto v3_1 = (((int32_t)((((int32_t)x13) + ((int32_t)(*(int32_t*)((char*)((x14 + (x8 << 2))) - 0x8d)))))) & 0xfffffffc);
                    x17 = (int64_t)((((int32_t)(v3_1)) + ((int32_t)x2)));
                    x18 = (int64_t)(v3_1);
                    if ((uint64_t)(((int32_t)((((int32_t)(x17)) + ((int32_t)x12))))) < (uint64_t)(((int32_t)x9))) {
                        *(int32_t*)(x4) = ((int32_t)x16);
                        *(int32_t*)(x5) = ((int32_t)x18);
                        *(int32_t*)((char*)((x3 + (x8 << 2))) + 0x90) = ((int32_t)x17);
                        return 1;
                    }
                }
                x8 = (int64_t)((x8 + 1));
                x10 = (int64_t)((((int32_t)x10) + ((int32_t)x15)));
            } while ((uint64_t)(x8) < (uint64_t)(x11));
            goto loc_17b778c;
        }
        x9 = (int64_t)(*(int32_t*)((char*)(x3) + 0x88));
        x10 = 0;
        loc_17b778c:
        x8 = 0;
        x11 = (int64_t)((((int32_t)x9) - ((int32_t)x10)));
        if ((uint64_t)(x11) > (uint64_t)(0)) {
            if ((uint64_t)(((int32_t)x11)) >= (uint64_t)(((int32_t)x1))) {
                auto v9_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(x3) + 0x114))) + ((int32_t)(*(int32_t*)((char*)(x0) + 0x138)))))) + 3);
                auto v9_2 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x138))) + ((int32_t)x2)))) + ((int32_t)((((int32_t)(v9_1)) & 0xfffffffc))));
                x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x138));
                x11 = (int64_t)(*(int32_t*)((char*)(x3) + 0x114));
                x12 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x138))) + ((int32_t)x2)));
                x14 = (int64_t)((((int32_t)(v9_1)) & 0xfffffffc));
                if ((uint64_t)(((int32_t)(v9_2))) < (uint64_t)(((int32_t)x9))) {
                    x13 = (int64_t)((((int32_t)x8) + 3));
                    x15 = (int64_t)(*(int32_t*)((char*)(x3) + 0x110));
                    do {
                        auto v11_1 = (((int32_t)((((int32_t)((((int32_t)((((int32_t)x13) + ((int32_t)x15)))) & 0xfffffffc))) + ((int32_t)x1)))) + ((int32_t)x8));
                        int64_t prev_x15_11 = x15;
                        x15 = (int64_t)((((int32_t)((((int32_t)((((int32_t)x13) + ((int32_t)x15)))) & 0xfffffffc))) + ((int32_t)x1)));
                        x16 = (int64_t)((((int32_t)((((int32_t)x13) + ((int32_t)prev_x15_11)))) & 0xfffffffc));
                        if ((uint64_t)(((int32_t)(v11_1))) < (uint64_t)(((int32_t)x9))) goto loc_17b7848;
                        *(int32_t*)((char*)(x3) + 0x110) = ((int32_t)x10);
                        *(int32_t*)((char*)(x3) + 0x118) = 0;
                        auto v12_1 = (((int32_t)((((int32_t)((((int32_t)x11) + ((int32_t)x8)))) + ((int32_t)(*(int32_t*)((char*)(x3) + 0x118)))))) + 3);
                        auto v12_2 = (((int32_t)x12) + ((int32_t)((((int32_t)((((int32_t)((((int32_t)(v12_1)) | 3))) + ((int32_t)x8)))) & 0xfffffffc))));
                        *(int32_t*)((char*)(x3) + 0x114) = ((int32_t)((((int32_t)(v12_1)) & 0xfffffffc)));
                        x11 = (int64_t)((((int32_t)(v12_1)) & 0xfffffffc));
                        x14 = (int64_t)((((int32_t)((((int32_t)((((int32_t)(v12_1)) | 3))) + ((int32_t)x8)))) & 0xfffffffc));
                        x15 = (int64_t)(((int32_t)x10));
                    } while ((uint64_t)(((int32_t)(v12_2))) < (uint64_t)(((int32_t)x9)));
                }
                x8 = 0;
            }
        }
        return ((int32_t)x8);
        loc_17b7848:
        *(int32_t*)(x4) = ((int32_t)x16);
        *(int32_t*)(x5) = ((int32_t)x14);
        *(int32_t*)((char*)(x3) + 0x110) = ((int32_t)((((int32_t)((((int32_t)x15) + 3))) & 0xfffffffc)));
        if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(x3) + 0x118)))) < (uint64_t)(((int32_t)x2))) {
            *(int32_t*)((char*)(x3) + 0x118) = ((int32_t)x2);
            return 1;
        }
        return 1;
        // 0x17b7710..0x17b7884: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // vtable[30] @ 0x17b8d24 (144 bytes, 36 instructions)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    virtual auto vfunc_30(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        auto vcall_0_1 = this->vfunc_22() /* EA::Text::GlyphCache::vfunc_22 */;
        auto vcall_0_2 = this->vfunc_23(arg1) /* EA::Text::GlyphCache::vfunc_23 */;
        x0 = (int64_t)(vcall_0_2);
        x21 = (int64_t)(((int32_t)(vcall_0_1)));
        if (((x0) & 1) != 0) {
            auto vcall_1_1 = this->vfunc_20(*(int64_t*)((char*)(arg1) + 0x70), *(int32_t*)((char*)(arg1) + 0x88), *(int32_t*)((char*)(arg1) + 0x78), *(int32_t*)((char*)(arg1) + 0x84)) /* EA::Text::GlyphCache::vfunc_20 */;
            x0 = (int64_t)(vcall_1_1);
        }
        if ((((int32_t)x21) & 1) != 0) {
            return this->vfunc_24(arg1) /* EA::Text::GlyphCache::vfunc_24 */;
        }
        return x0;
        // 0x17b8d24..0x17b8db4: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x16d8e84 (244 bytes, 61 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16d8e84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_17049d8(arg0);
        x20 = (int64_t)(call_0_1);
        if (((int32_t)(*(uint16_t*)((char*)(arg0) + 0xa))) != 0) {
            auto call_1_1 = sub_1704ff8(0, 1, arg0);
            x0 = (int64_t)(call_1_1);
            x21 = 1;
            if (((int32_t)(x0)) == 0) goto loc_16d8f40;
            if (*(int64_t*)((char*)(arg0) + 0x10) != x20) {
                x8 = (int64_t)(*(uint16_t*)((char*)(arg0) + 0xa));
                if (x8 != 0) {
                    x21 = (int64_t)((-x8));
                    loc_16d8ed8: // loop header
                    if ((uint64_t)(*(int64_t*)(arg0)) <= (uint64_t)(1)) {
                        if (*(int64_t*)(arg0) == 0) {
                            auto call_7_1 = sub_1704ff8(0, 1, arg0);
                            x0 = (int64_t)(call_7_1);
                            if (((int32_t)(x0)) == 0) goto loc_16d8f58;
                        }
                        x21 = (int64_t)((x21 + 1));
                        if (x21 != 0) goto loc_16d8ed8;
                    }
                }
            }
        }
        do {
            auto call_9_1 = sub_1704ff8(*(int64_t*)(arg0), (*(int64_t*)(arg0) + 1), arg0);
            x0 = (int64_t)(call_9_1);
        } while (((int32_t)(x0)) != 0);
        if ((uint64_t)(*(int64_t*)(arg0)) >= (uint64_t)(2)) {
            if (*(int64_t*)((char*)(arg0) + 0x10) == x20) {
                x8 = (int64_t)((((int32_t)(*(uint16_t*)((char*)(arg0) + 0x8))) + 1));
                goto loc_16d8f64;
            }
            auto call_14_1 = sub_17051a8(arg0);
            x0 = (int64_t)(call_14_1);
        }
        loc_16d8f58:
        __atomic_thread_fence(__ATOMIC_SEQ_CST);
        *(int64_t*)((char*)(arg0) + 0x10) = x20;
        x8 = 1;
        loc_16d8f64:
        *(uint16_t*)((char*)(arg0) + 0x8) = ((int32_t)x8);
        loc_16d8f68:
        return x0;
        loc_16d8f40:
        __atomic_thread_fence(__ATOMIC_SEQ_CST);
        *(int64_t*)((char*)(arg0) + 0x10) = x20;
        *(uint16_t*)((char*)(arg0) + 0x8) = ((int32_t)x21);
        goto loc_16d8f68;
        // 0x16d8e84..0x16d8f78: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x17049d8 (4 bytes, 1 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_17049d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return pthread_self@plt(arg0);
        // 0x17049d8..0x17049dc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1704ff8 (112 bytes, 28 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1704ff8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x22 = 0;
        pthread_mutex_lock@plt((g_data_0x25c1bd8 + ((((uint64_t)(arg2) >> 3) & 0x1f) * 40)));
        x19 = (int64_t)((g_data_0x25c1bd8 + ((((uint64_t)(arg2) >> 3) & 0x1f) * 40)));
        if (*(int64_t*)(arg2) == arg0) {
            *(int64_t*)(arg2) = arg1;
            x22 = 0;
        } else {
            x22 = 1;
        }
        pthread_mutex_unlock@plt(x19);
        return ((int32_t)x22);
        // 0x1704ff8..0x1705068: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x17051a0 (8 bytes, 2 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_17051a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sem_post@plt((arg0 + 24));
        // 0x17051a0..0x17051a8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17051a8 (80 bytes, 20 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_17051a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sem_wait@plt((arg0 + 24));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)((arg0 + 24));
        if (((int32_t)(x0)) == -1) {
            auto call_1_1 = __errno@plt();
            x0 = (int64_t)(call_1_1);
            x20 = (int64_t)(call_1_1);
            loc_17051d0: // loop header
            if (((int32_t)(*(int32_t*)(x20))) == 4) {
                auto call_3_1 = sem_wait@plt(x19);
                x0 = (int64_t)(call_3_1);
                if (((int32_t)(x0)) == -1) goto loc_17051d0;
            }
        }
        return x0;
        // 0x17051a8..0x17051f8: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x17b6314 (64 bytes, 16 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    static auto sub_17b6314(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            if (*(int64_t*)((char*)(x0) + 0x28) != x1) {
                auto vcall_2_1 = ((RtObject*)(*(int64_t*)((char*)(x0) + 0x18)))->vfunc_4(x1, (*(int64_t*)((char*)(x0) + 0x10) - x1));
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x17b6314..0x17b6354: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x17b6354 (176 bytes, 44 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    static auto sub_17b6354(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x10) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = 0;
            do {
                x23 = (int64_t)(*(int64_t*)((char*)(x21) + (x22 << 3)));
                if (x23 != 0) {
                    do {
                        auto vcall_3_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x30)))->vfunc_4(x23, 56);
                        x0 = (int64_t)(vcall_3_1);
                        x23 = (int64_t)(*(int64_t*)((char*)(x23) + 0x30));
                    } while (x23 != 0);
                }
                *(int64_t*)((char*)(x21) + (x22 << 3)) = 0;
                x22 = (int64_t)((x22 + 1));
            } while (x22 != x20);
            *(int64_t*)((char*)(arg0) + 0x18) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if ((uint64_t)(x8) < (uint64_t)(2)) {
                loc_17b63e8:
                return x0;
            }
            auto vcall_6_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x30)))->vfunc_4(*(int64_t*)((char*)(arg0) + 0x8), ((x8 << 3) + 8));
            x0 = (int64_t)(vcall_6_1);
            goto loc_17b63e8;
        }
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        goto loc_17b63e8;
        // 0x17b6354..0x17b6404: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x17b9060 (444 bytes, 111 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17b9060(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_4 = 0;
        auto v0_1 = (((int32_t)((((int32_t)(*(uint16_t*)((char*)(arg2) + 0xe))) * ((int32_t)(*(uint16_t*)((char*)(arg2) + 0xc)))))) * ((int32_t)(*(uint16_t*)((char*)(arg2) + 0x10))));
        auto v0_2 = ((uint64_t)((((int32_t)(((uint32_t)(((int32_t)(v0_1))) >> 8))) + (((int32_t)(*(int64_t*)(arg2))) << 16))) / (uint64_t)(*(int32_t*)((char*)(arg0) + 0x10)));
        auto v0_3 = ((((int32_t)(((uint32_t)(((int32_t)(v0_1))) >> 8))) + (((int32_t)(*(int64_t*)(arg2))) << 16)) - (v0_2 * *(int32_t*)((char*)(arg0) + 0x10)));
        x0 = (int64_t)(*(int64_t*)(arg2));
        x1 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x10));
        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + (v0_3 << 3)));
        x24 = (int64_t)(v0_3);
        x25 = (int64_t)((((int32_t)(((uint32_t)(((int32_t)(v0_1))) >> 8))) + (((int32_t)(*(int64_t*)(arg2))) << 16)));
        if (x22 == 0) {
        } else {
            loc_17b90d4:
            if (x0 == *(int64_t*)(x22)) {
                if (((int32_t)(*(uint16_t*)((char*)(arg2) + 0xc))) == ((int32_t)(*(uint16_t*)((char*)(x22) + 0xc)))) {
                    if (((int32_t)(*(uint16_t*)((char*)(arg2) + 0xe))) == ((int32_t)(*(uint16_t*)((char*)(x22) + 0xe)))) {
                        if (((int32_t)(*(uint16_t*)((char*)(arg2) + 0x10))) == ((int32_t)(*(uint16_t*)((char*)(x22) + 0x10)))) {
                            if (x0 == 0) goto loc_17b9204;
                            auto vcall_8_1 = x0->vfunc_25();
                            x0 = (int64_t)(vcall_8_1);
                            if (((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))) == ((int32_t)(x0))) goto loc_17b9204;
                        }
                    }
                }
            }
            x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x30));
            if (x22 != 0) goto loc_17b90d0;
            x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        }
        eastl_prime_rehash_policy_GetRehashRequired@plt((arg0 + 32), x1, *(int32_t*)((char*)(arg0) + 0x18), 1, /* sret_x8= */ sp);
        auto vcall_11_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x30)))->vfunc_2(56, 0, *(int32_t*)((char*)(arg0) + 0x38));
        *(int64_t*)((char*)(vcall_11_2) + 0x10) = *(int64_t*)((char*)(arg2) + 0x10);
        *(int64_t*)((char*)(vcall_11_2) + 0x28) = 0;
        *(int64_t*)((char*)(vcall_11_2) + 0x30) = 0;
        *(int64_t*)((char*)(vcall_11_2) + 0x18) = 0;
        *(int64_t*)((char*)(vcall_11_2) + 0x20) = 0;
        *(__int128*)(vcall_11_2) = *(__int128*)(arg2);
        x0 = (int64_t)(vcall_11_2);
        x22 = (int64_t)(vcall_11_2);
        x26 = 1;
        if (((int32_t)(local_0)) != 0) {
            auto call_12_1 = sub_17b921c(arg0, local_4);
            x0 = (int64_t)(call_12_1);
            x24 = (int64_t)((x25 - (((uint64_t)(x25) / (uint64_t)(local_4)) * local_4)));
        }
        *(int64_t*)((char*)(x22) + 0x30) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + (x24 << 3));
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + (x24 << 3)) = x22;
        *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        *(int64_t*)(sret_x8) = x22;
        *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + (x24 << 3));
        *(uint8_t*)((char*)(sret_x8) + 0x10) = ((int32_t)x26);
        loc_17b91d8: // loop header
        return x0;
        loc_17b90d0: // loop header
        x0 = (int64_t)(*(int64_t*)(arg2));
        goto loc_17b90d4;
        loc_17b9204:
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = x22;
        *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + (x24 << 3));
        goto loc_17b91d8;
        // 0x17b9060..0x17b921c: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x17b921c (272 bytes, 68 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17b921c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x21 = 0;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x30)))->vfunc_3(((arg1 << 3) + 8), 0, *(int32_t*)((char*)(arg0) + 0x38), 8, 0);
        auto call_0_2 = memset@plt(vcall_0_1, 0, (arg1 << 3));
        *(int64_t*)((char*)(vcall_0_1) + (arg1 << 3)) = 0xffffffffffffffff;
        x0 = (int64_t)(call_0_2);
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x21 = (int64_t)(vcall_0_1);
        if (x10 != 0) {
            x8 = 0;
            x9 = (int64_t)((arg1 & 0xffffffff));
            x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                x12 = (int64_t)(*(int64_t*)((x11 + (x8 << 3))));
                x13 = (int64_t)((x11 + (x8 << 3)));
                if (x12 != 0) {
                    do {
                        auto v3_1 = (((int32_t)((((int32_t)(*(uint16_t*)((char*)(x12) + 0xe))) * ((int32_t)(*(uint16_t*)((char*)(x12) + 0xc)))))) * ((int32_t)(*(uint16_t*)((char*)(x12) + 0x10))));
                        *(int64_t*)(x13) = *(int64_t*)((char*)(x12) + 0x30);
                        auto v3_2 = ((uint64_t)((((int32_t)(((uint32_t)(((int32_t)(v3_1))) >> 8))) + (((int32_t)(*(int32_t*)(x12))) << 16))) / (uint64_t)(x9));
                        auto v3_3 = ((((int32_t)(((uint32_t)(((int32_t)(v3_1))) >> 8))) + (((int32_t)(*(int32_t*)(x12))) << 16)) - (v3_2 * x9));
                        *(int64_t*)((char*)(x12) + 0x30) = *(int64_t*)((char*)(x21) + (v3_3 << 3));
                        *(int64_t*)((char*)(x21) + (v3_3 << 3)) = x12;
                        x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                        x12 = (int64_t)(*(int64_t*)((*(int64_t*)((char*)(arg0) + 0x8) + (x8 << 3))));
                        x13 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + (x8 << 3)));
                    } while (*(int64_t*)((x11 + (x8 << 3))) != 0);
                    x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                }
                x8 = (int64_t)((x8 + 1));
            } while ((uint64_t)(x8) < (uint64_t)(x10));
            if ((uint64_t)(x10) > (uint64_t)(1)) {
                auto vcall_7_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x30)))->vfunc_4(*(int64_t*)((char*)(arg0) + 0x8), ((x10 << 3) + 8));
                x0 = (int64_t)(vcall_7_1);
            }
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        *(int64_t*)((char*)(arg0) + 0x10) = arg1;
        return x0;
        // 0x17b921c..0x17b932c: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x17b932c (444 bytes, 111 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17b932c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_4 = 0;
        auto v0_1 = (((int32_t)((((int32_t)(*(uint16_t*)((char*)(arg2) + 0xe))) * ((int32_t)(*(uint16_t*)((char*)(arg2) + 0xc)))))) * ((int32_t)(*(uint16_t*)((char*)(arg2) + 0x10))));
        auto v0_2 = ((uint64_t)((((int32_t)(((uint32_t)(((int32_t)(v0_1))) >> 8))) + (((int32_t)(*(int64_t*)(arg2))) << 16))) / (uint64_t)(*(int32_t*)((char*)(arg0) + 0x10)));
        auto v0_3 = ((((int32_t)(((uint32_t)(((int32_t)(v0_1))) >> 8))) + (((int32_t)(*(int64_t*)(arg2))) << 16)) - (v0_2 * *(int32_t*)((char*)(arg0) + 0x10)));
        x0 = (int64_t)(*(int64_t*)(arg2));
        x1 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x10));
        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + (v0_3 << 3)));
        x24 = (int64_t)(v0_3);
        x25 = (int64_t)((((int32_t)(((uint32_t)(((int32_t)(v0_1))) >> 8))) + (((int32_t)(*(int64_t*)(arg2))) << 16)));
        if (x22 == 0) {
        } else {
            loc_17b93a0:
            if (x0 == *(int64_t*)(x22)) {
                if (((int32_t)(*(uint16_t*)((char*)(arg2) + 0xc))) == ((int32_t)(*(uint16_t*)((char*)(x22) + 0xc)))) {
                    if (((int32_t)(*(uint16_t*)((char*)(arg2) + 0xe))) == ((int32_t)(*(uint16_t*)((char*)(x22) + 0xe)))) {
                        if (((int32_t)(*(uint16_t*)((char*)(arg2) + 0x10))) == ((int32_t)(*(uint16_t*)((char*)(x22) + 0x10)))) {
                            if (x0 == 0) goto loc_17b94d0;
                            auto vcall_8_1 = x0->vfunc_25();
                            x0 = (int64_t)(vcall_8_1);
                            if (((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))) == ((int32_t)(x0))) goto loc_17b94d0;
                        }
                    }
                }
            }
            x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x30));
            if (x22 != 0) goto loc_17b939c;
            x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        }
        eastl_prime_rehash_policy_GetRehashRequired@plt((arg0 + 32), x1, *(int32_t*)((char*)(arg0) + 0x18), 1, /* sret_x8= */ sp);
        auto vcall_11_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x30)))->vfunc_2(56, 0, *(int32_t*)((char*)(arg0) + 0x38));
        *(int64_t*)((char*)(vcall_11_2) + 0x10) = *(int64_t*)((char*)(arg2) + 0x10);
        *(int64_t*)((char*)(vcall_11_2) + 0x28) = 0;
        *(int64_t*)((char*)(vcall_11_2) + 0x30) = 0;
        *(int64_t*)((char*)(vcall_11_2) + 0x18) = 0;
        *(int64_t*)((char*)(vcall_11_2) + 0x20) = 0;
        *(__int128*)(vcall_11_2) = *(__int128*)(arg2);
        x0 = (int64_t)(vcall_11_2);
        x22 = (int64_t)(vcall_11_2);
        x26 = 1;
        if (((int32_t)(local_0)) != 0) {
            auto call_12_1 = sub_17b921c(arg0, local_4);
            x0 = (int64_t)(call_12_1);
            x24 = (int64_t)((x25 - (((uint64_t)(x25) / (uint64_t)(local_4)) * local_4)));
        }
        *(int64_t*)((char*)(x22) + 0x30) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + (x24 << 3));
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + (x24 << 3)) = x22;
        *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        *(int64_t*)(sret_x8) = x22;
        *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + (x24 << 3));
        *(uint8_t*)((char*)(sret_x8) + 0x10) = ((int32_t)x26);
        loc_17b94a4: // loop header
        return x0;
        loc_17b939c: // loop header
        x0 = (int64_t)(*(int64_t*)(arg2));
        goto loc_17b93a0;
        loc_17b94d0:
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = x22;
        *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + (x24 << 3));
        goto loc_17b94a4;
        // 0x17b932c..0x17b94e8: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x17b94e8 (624 bytes, 156 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17b94e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0, x7 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x18 = 0, x19 = 0, x20 = 0;
        double d0 = 0.0;
        int64_t local_0 = 0, local_1 = 0, local_2 = 0, local_3 = 0, local_4 = 0, local_5 = 0, local_6 = 0, local_7 = 0, local_8 = 0, local_9 = 0, local_a = 0, local_b = 0, local_c = 0, local_d = 0, local_e = 0, local_f = 0;
        auto v0_1 = ((((int32_t)(((int32_t)(((*(float*)(arg0) * 31.0f) + 0.5f))))) < 31) ? ((int32_t)(((int32_t)(((*(float*)(arg0) * 31.0f) + 0.5f))))) : 31);
        auto v0_2 = ((((int32_t)(((int32_t)(((*(float*)((char*)(arg0) + 0x4) * 63.0f) + 0.5f))))) < 63) ? ((int32_t)(((int32_t)(((*(float*)((char*)(arg0) + 0x4) * 63.0f) + 0.5f))))) : 63);
        auto v0_3 = (((int32_t)((((int32_t)((((int32_t)(v0_2)) & (~((int32_t)(((int32_t)(v0_2))) >> 31))))) << 5))) | (((int32_t)((((int32_t)(v0_1)) & (~((int32_t)(((int32_t)(v0_1))) >> 31))))) << 11));
        auto v0_4 = ((((int32_t)(((int32_t)(((*(float*)((char*)(arg0) + 0x8) * 31.0f) + 0.5f))))) < 31) ? ((int32_t)(((int32_t)(((*(float*)((char*)(arg0) + 0x8) * 31.0f) + 0.5f))))) : 31);
        auto v0_5 = ((((int32_t)(((int32_t)(((*(float*)(arg1) * 31.0f) + 0.5f))))) < 31) ? ((int32_t)(((int32_t)(((*(float*)(arg1) * 31.0f) + 0.5f))))) : 31);
        auto v0_6 = ((((int32_t)(((int32_t)(((*(float*)((char*)(arg1) + 0x4) * 63.0f) + 0.5f))))) < 63) ? ((int32_t)(((int32_t)(((*(float*)((char*)(arg1) + 0x4) * 63.0f) + 0.5f))))) : 63);
        auto v0_7 = ((((int32_t)(((int32_t)(((*(float*)((char*)(arg1) + 0x8) * 31.0f) + 0.5f))))) < 31) ? ((int32_t)(((int32_t)(((*(float*)((char*)(arg1) + 0x8) * 31.0f) + 0.5f))))) : 31);
        auto v0_8 = (((int32_t)((((int32_t)((((int32_t)(v0_6)) & (~((int32_t)(((int32_t)(v0_6))) >> 31))))) << 5))) | (((int32_t)((((int32_t)(v0_5)) & (~((int32_t)(((int32_t)(v0_5))) >> 31))))) << 11));
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x8 = (int64_t)(__tp_idr_el0());
        x9 = (int64_t)((((int32_t)(v0_3)) | ((int32_t)((((int32_t)(v0_4)) & (~((int32_t)(((int32_t)(v0_4))) >> 31)))))));
        x19 = (int64_t)((((int32_t)(v0_8)) | ((int32_t)((((int32_t)(v0_7)) & (~((int32_t)(((int32_t)(v0_7))) >> 31)))))));
        if (((int32_t)(x9)) < ((int32_t)(x19))) {
            d0 = (double)(simd_and_16b(*(__int128*)(x2), simd_splat_imm(0x303030303030303))); // 0x17b95e8
            d0 = (double)(simd_eor_16b(d0, simd_splat_imm(0x101010101010101))); // 0x17b95f0
            *(__int128*)(&local_0) = d0;
            x0 = (int64_t)(((uint8_t)simd_lane_u8(d0, 10)));
            x1 = (int64_t)(((uint8_t)simd_lane_u8(d0, 11)));
            x2 = (int64_t)(((uint8_t)simd_lane_u8(d0, 9)));
            x4 = (int64_t)(((uint8_t)simd_lane_u8(d0, 12)));
            x5 = (int64_t)(((uint8_t)simd_lane_u8(d0, 13)));
            x6 = (int64_t)(((uint8_t)simd_lane_u8(d0, 14)));
            x7 = (int64_t)(((uint8_t)simd_lane_u8(d0, 15)));
            x10 = (int64_t)(((uint8_t)simd_lane_u8(d0, 2)));
            x11 = (int64_t)(((uint8_t)simd_lane_u8(d0, 3)));
            x12 = (int64_t)(((uint8_t)simd_lane_u8(d0, 0)));
            x13 = (int64_t)(((uint8_t)simd_lane_u8(d0, 6)));
            x14 = (int64_t)(((uint8_t)simd_lane_u8(d0, 7)));
            x15 = (int64_t)(((uint8_t)simd_lane_u8(d0, 1)));
            x16 = (int64_t)(((uint8_t)simd_lane_u8(d0, 4)));
            x17 = (int64_t)(((uint8_t)simd_lane_u8(d0, 5)));
            x18 = (int64_t)(((uint8_t)simd_lane_u8(d0, 8)));
            x20 = (int64_t)(((int32_t)x19));
        } else {
            if ((nzcv & 4u) != 0u) {
                local_0 = 0;
                local_8 = 0;
                x0 = 0;
                x1 = 0;
                x2 = 0;
                x4 = 0;
                x5 = 0;
                x6 = 0;
                x7 = 0;
                x10 = 0;
                x11 = 0;
                x12 = 0;
                x13 = 0;
                x14 = 0;
                x15 = 0;
                x16 = 0;
                x17 = 0;
                x18 = 0;
                x20 = (int64_t)(((int32_t)x9));
            } else {
                *(__int128*)(&local_0) = *(__int128*)(x2);
                x0 = (int64_t)(local_a);
                x1 = (int64_t)(local_b);
                x2 = (int64_t)(local_9);
                x4 = (int64_t)(local_c);
                x5 = (int64_t)(local_d);
                x6 = (int64_t)(local_e);
                x7 = (int64_t)(local_f);
                int64_t prev_x9_4 = x9;
                x9 = (int64_t)(((int32_t)x19));
                x10 = (int64_t)(local_2);
                x11 = (int64_t)(local_3);
                x12 = (int64_t)(local_0);
                x13 = (int64_t)(local_6);
                x14 = (int64_t)(local_7);
                x15 = (int64_t)(local_1);
                x16 = (int64_t)(local_4);
                x17 = (int64_t)(local_5);
                x18 = (int64_t)(local_8);
                x20 = (int64_t)(((int32_t)prev_x9_4));
            }
        }
        *(uint8_t*)((char*)(x3) + 0x2) = ((int32_t)x9);
        *(uint8_t*)((char*)(x3) + 0x3) = ((int32_t)(((uint32_t)(((int32_t)x9)) >> 8)));
        auto v5_1 = (((int32_t)((((int32_t)((((int32_t)x12) | (((int32_t)x15) << 2)))) | (((int32_t)x10) << 4)))) | (((int32_t)x11) << 6));
        auto v5_2 = (((int32_t)((((int32_t)((((int32_t)x16) | (((int32_t)x17) << 2)))) | (((int32_t)x13) << 4)))) | (((int32_t)x14) << 6));
        auto v5_3 = (((int32_t)((((int32_t)((((int32_t)x18) | (((int32_t)x2) << 2)))) | (((int32_t)x0) << 4)))) | (((int32_t)x1) << 6));
        auto v5_4 = (((int32_t)((((int32_t)((((int32_t)x4) | (((int32_t)x5) << 2)))) | (((int32_t)x6) << 4)))) | (((int32_t)x7) << 6));
        *(uint8_t*)(x3) = ((int32_t)x20);
        *(uint8_t*)((char*)(x3) + 0x1) = ((int32_t)(((uint32_t)(((int32_t)x20)) >> 8)));
        *(uint8_t*)((char*)(x3) + 0x4) = ((int32_t)(v5_1));
        *(uint8_t*)((char*)(x3) + 0x5) = ((int32_t)(v5_2));
        *(uint8_t*)((char*)(x3) + 0x6) = ((int32_t)(v5_3));
        *(uint8_t*)((char*)(x3) + 0x7) = ((int32_t)(v5_4));
        return x0;
        // 0x17b94e8..0x17b9758: 156 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x17b9844 (792 bytes, 198 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17b9844(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s4 = 0.0f, s5 = 0.0f, s6 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f;
        double d1 = 0.0, d2 = 0.0, d8 = 0.0, d9 = 0.0;
        float fv0_1 = ((*(float*)(arg0) * *(float*)((char*)(arg0) + 0xc)) + (*(float*)(arg0) * *(float*)((char*)(arg0) + 0x14)));
        float fv0_2 = (((*(float*)((char*)(arg0) + 0x4) + *(float*)((char*)(arg0) + 0x4)) * *(float*)((char*)(arg0) + 0x8)) * *(float*)((char*)(arg0) + 0x10));
        float fv0_3 = (*(float*)((char*)(arg0) + 0x4) * (*(float*)((char*)(arg0) + 0x14) * *(float*)((char*)(arg0) + 0x4)));
        float fv0_4 = (((*(float*)((char*)(arg0) + 0xc) * *(float*)((char*)(arg0) + 0x14)) + fv0_1) - (*(float*)((char*)(arg0) + 0x4) * *(float*)((char*)(arg0) + 0x4)));
        float fv0_5 = ((((*(float*)(arg0) * *(float*)((char*)(arg0) + 0xc)) * *(float*)((char*)(arg0) + 0x14)) + fv0_2) - (*(float*)((char*)(arg0) + 0x10) * (*(float*)(arg0) * *(float*)((char*)(arg0) + 0x10))));
        float fv0_6 = (fv0_5 - (*(float*)((char*)(arg0) + 0x8) * (*(float*)((char*)(arg0) + 0xc) * *(float*)((char*)(arg0) + 0x8))));
        float fv0_7 = (((*(float*)(arg0) + *(float*)((char*)(arg0) + 0xc)) + *(float*)((char*)(arg0) + 0x14)) * 0.33333334f);
        float fv0_8 = ((fv0_4 - (*(float*)((char*)(arg0) + 0x8) * *(float*)((char*)(arg0) + 0x8))) - (*(float*)((char*)(arg0) + 0x10) * *(float*)((char*)(arg0) + 0x10)));
        float fv0_9 = (((*(float*)(arg0) + *(float*)((char*)(arg0) + 0xc)) + *(float*)((char*)(arg0) + 0x14)) * -0.074074075f);
        float fv0_10 = (fv0_8 - (((*(float*)(arg0) + *(float*)((char*)(arg0) + 0xc)) + *(float*)((char*)(arg0) + 0x14)) * fv0_7));
        float fv0_11 = (((*(float*)(arg0) + *(float*)((char*)(arg0) + 0xc)) + *(float*)((char*)(arg0) + 0x14)) * (((*(float*)(arg0) + *(float*)((char*)(arg0) + 0xc)) + *(float*)((char*)(arg0) + 0x14)) * fv0_9));
        float fv0_12 = (((*(float*)(arg0) + *(float*)((char*)(arg0) + 0xc)) + *(float*)((char*)(arg0) + 0x14)) * (fv0_8 * 0.33333334f));
        float fv0_13 = ((fv0_10 * (fv0_10 * (fv0_10 * 0.037037037f))) + (((fv0_11 + fv0_12) - (fv0_6 - fv0_3)) * (((fv0_11 + fv0_12) - (fv0_6 - fv0_3)) * 0.25f)));
        nzcv = arm64_fcmp_nzcv(fv0_13, 1.1920929e-7f); // 0x17b993c
        x0 = (int64_t)(arg0);
        s8 = (float)(0.33333334f);
        s9 = (float)(((fv0_11 + fv0_12) - (fv0_6 - fv0_3)));
        s10 = (float)((((fv0_11 + fv0_12) - (fv0_6 - fv0_3)) * (((fv0_11 + fv0_12) - (fv0_6 - fv0_3)) * 0.25f)));
        s11 = (float)(fv0_7);
        s12 = (float)(fv0_13);
        if (s12 > 1.1920929e-7f) {
        } else {
            nzcv = arm64_fcmp_nzcv(s12, -1.1920929e-7f); // 0x17b995c
            if (s12 < -1.1920929e-7f) {
                nzcv = arm64_fcmp_nzcv(sqrtf((-s12)), sqrtf((-s12))); // 0x17b996c
                s0 = (float)(sqrtf((-s12)));
                s1 = (float)((-s12));
                if __overflow(s0, s0) {
                    auto call_4_1 = sqrtf@plt(d1);
                    s0 = (float)(call_4_1);
                }
                auto call_5_1 = atan2f@plt(s0, (s9 * -0.5f));
                nzcv = arm64_fcmp_nzcv(sqrtf((s10 - s12)), sqrtf((s10 - s12))); // 0x17b9990
                s1 = (float)(sqrtf((s10 - s12)));
                s2 = (float)((s10 - s12));
                d9 = (double)(call_5_1);
                if __overflow(s1, s1) {
                    auto call_6_1 = sqrtf@plt(d2);
                    d1 = (double)(call_6_1);
                }
                auto call_7_1 = powf@plt(d1, d8);
                auto call_7_2 = cosf@plt((s9 / 3.0f));
                auto call_7_3 = sinf@plt((s9 / 3.0f));
                nzcv = arm64_fcmp_nzcv(fabsf((s11 - (call_7_1 * (call_7_2 + (call_7_3 * 1.7320508f))))), fabsf((s11 + ((call_7_1 + call_7_1) * call_7_2)))); // 0x17b9a08
                s1 = (float)(((fabsf((s11 - (call_7_1 * (call_7_2 + (call_7_3 * 1.7320508f))))) > fabsf((s11 + ((call_7_1 + call_7_1) * call_7_2)))) ? (s11 - (call_7_1 * (call_7_2 + (call_7_3 * 1.7320508f)))) : (s11 + ((call_7_1 + call_7_1) * call_7_2)))); // 0x17b9a10
                nzcv = arm64_fcmp_nzcv(fabsf((s11 - (call_7_1 * (call_7_2 - (call_7_3 * 1.7320508f))))), fabsf(s1)); // 0x17b9a1c
                s0 = (float)(((fabsf((s11 - (call_7_1 * (call_7_2 - (call_7_3 * 1.7320508f))))) > fabsf(s1)) ? (s11 - (call_7_1 * (call_7_2 - (call_7_3 * 1.7320508f)))) : s1)); // 0x17b9a20
                goto loc_17b9b0c;
            }
            nzcv = arm64_fcmp_nzcv(s9, 0.0f); // 0x17b9a28
            if (s9 < 0.0f) {
                auto call_9_1 = powf@plt((s9 * -0.5f), d8);
                x0 = (int64_t)(call_9_1);
                s0 = (float)((-call_9_1));
            } else {
                auto call_10_1 = powf@plt((s9 * 0.5f), d8);
                x0 = (int64_t)(call_10_1);
                s0 = (float)(call_10_1);
            }
            nzcv = arm64_fcmp_nzcv(fabsf((s11 + s0)), fabsf((s11 - (s0 + s0)))); // 0x17b9a6c
            s5 = (float)((s11 + s0));
            if (fabsf(s5) > fabsf((s11 - (s0 + s0)))) {
                nzcv = arm64_fcmp_nzcv(fabsf(*(float*)((char*)(arg0) + 0x4)), fabsf((*(float*)(arg0) - s5))); // 0x17b9a98
                s6 = (float)(((fabsf(*(float*)((char*)(arg0) + 0x4)) > fabsf((*(float*)(arg0) - s5))) ? fabsf(*(float*)((char*)(arg0) + 0x4)) : fabsf((*(float*)(arg0) - s5)))); // 0x17b9a9c
                nzcv = arm64_fcmp_nzcv(fabsf(*(float*)((char*)(arg0) + 0x8)), s6); // 0x17b9aa8
                float prev_s6_12_1 = s6;
                s6 = (float)(((fabsf(*(float*)((char*)(arg0) + 0x8)) > s6) ? fabsf(*(float*)((char*)(arg0) + 0x8)) : s6)); // 0x17b9aac
                auto v12_2 = ((fabsf(*(float*)((char*)(arg0) + 0x8)) > prev_s6_12_1) ? 2 : ((int32_t)((fabsf(*(float*)((char*)(arg0) + 0x4)) > fabsf((*(float*)(arg0) - s5))))));
                nzcv = arm64_fcmp_nzcv(fabsf((*(float*)((char*)(arg0) + 0xc) - s5)), s6); // 0x17b9ab8
                float prev_s6_12_3 = s6;
                s6 = (float)(((fabsf((*(float*)((char*)(arg0) + 0xc) - s5)) > s6) ? fabsf((*(float*)((char*)(arg0) + 0xc) - s5)) : s6)); // 0x17b9ac0
                nzcv = arm64_fcmp_nzcv(fabsf(*(float*)((char*)(arg0) + 0x10)), s6); // 0x17b9acc
                float prev_s6_12_4 = s6;
                s6 = (float)(((fabsf(*(float*)((char*)(arg0) + 0x10)) > s6) ? fabsf(*(float*)((char*)(arg0) + 0x10)) : s6)); // 0x17b9ad4
                auto v12_5 = ((fabsf(*(float*)((char*)(arg0) + 0x10)) > prev_s6_12_4) ? 4 : ((int32_t)(((fabsf((*(float*)((char*)(arg0) + 0xc) - s5)) > prev_s6_12_3) ? 3 : ((int32_t)(v12_2))))));
                nzcv = arm64_fcmp_nzcv(fabsf((*(float*)((char*)(arg0) + 0x14) - s5)), s6); // 0x17b9ae0
                x8 = (int64_t)(((fabsf((*(float*)((char*)(arg0) + 0x14) - s5)) > s6) ? 5 : ((int32_t)(v12_5))));
                s1 = (float)((*(float*)(arg0) - s5));
                s3 = (float)(*(float*)((char*)(arg0) + 0x10));
                s4 = (float)(*(float*)((char*)(arg0) + 0x4));
                s5 = (float)((*(float*)((char*)(arg0) + 0x14) - s5));
                if ((uint64_t)(((int32_t)(x8))) < (uint64_t)(2)) goto loc_17b9b2c;
                if ((uint64_t)(((int32_t)((((int32_t)x8) - 3)))) >= (uint64_t)(2)) goto loc_17b9b38;
                goto loc_17b9b14;
            }
            loc_17b9b0c:
            auto call_15_1 = sub_17b9b5c(arg0);
            x0 = (int64_t)(call_15_1);
        }
        loc_17b9b14: // loop header
        return x0;
        loc_17b9b2c:
        goto loc_17b9b14;
        loc_17b9b38:
        if (((int32_t)x8) == 2) {
            goto loc_17b9b14;
        }
        goto loc_17b9b14;
        // 0x17b9844..0x17b9b5c: 198 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0x17b9b5c (248 bytes, 62 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17b9b5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0;
        float s3 = 0.0f, s4 = 0.0f, s5 = 0.0f, s6 = 0.0f;
        double d3 = 0.0, d4 = 0.0;
        float fv0_1 = (((*(float*)((char*)(arg0) + 0xc) - farg0) * (*(float*)((char*)(arg0) + 0x14) - farg0)) - (*(float*)((char*)(arg0) + 0x10) * *(float*)((char*)(arg0) + 0x10)));
        float fv0_2 = ((*(float*)((char*)(arg0) + 0x8) * *(float*)((char*)(arg0) + 0x10)) - (*(float*)((char*)(arg0) + 0x4) * (*(float*)((char*)(arg0) + 0x14) - farg0)));
        float fv0_3 = ((*(float*)((char*)(arg0) + 0x4) * *(float*)((char*)(arg0) + 0x10)) - (*(float*)((char*)(arg0) + 0x8) * (*(float*)((char*)(arg0) + 0xc) - farg0)));
        float fv0_4 = (((*(float*)(arg0) - farg0) * (*(float*)((char*)(arg0) + 0x14) - farg0)) - (*(float*)((char*)(arg0) + 0x8) * *(float*)((char*)(arg0) + 0x8)));
        nzcv = arm64_fcmp_nzcv(fabsf(fv0_2), fabsf(fv0_1)); // 0x17b9bb8
        s6 = (float)(((fabsf(fv0_2) > fabsf(fv0_1)) ? fabsf(fv0_2) : fabsf(fv0_1))); // 0x17b9bbc
        nzcv = arm64_fcmp_nzcv(fabsf(fv0_3), s6); // 0x17b9bc8
        float prev_s6_0_5 = s6;
        s6 = (float)(((fabsf(fv0_3) > s6) ? fabsf(fv0_3) : s6)); // 0x17b9bcc
        nzcv = arm64_fcmp_nzcv(fabsf(fv0_4), s6); // 0x17b9bdc
        float fv0_6 = ((*(float*)((char*)(arg0) + 0x4) * *(float*)((char*)(arg0) + 0x8)) - ((*(float*)(arg0) - farg0) * *(float*)((char*)(arg0) + 0x10)));
        float prev_s6_0_7 = s6;
        s6 = (float)(((fabsf(fv0_4) > s6) ? fabsf(fv0_4) : s6)); // 0x17b9bf0
        auto v0_8 = ((fabsf(fv0_4) > prev_s6_0_7) ? 3 : ((int32_t)(((fabsf(fv0_3) > prev_s6_0_5) ? 2 : ((int32_t)((fabsf(fv0_2) > fabsf(fv0_1))))))));
        float fv0_9 = (((*(float*)(arg0) - farg0) * (*(float*)((char*)(arg0) + 0xc) - farg0)) - (*(float*)((char*)(arg0) + 0x4) * *(float*)((char*)(arg0) + 0x4)));
        nzcv = arm64_fcmp_nzcv(fabsf(fv0_6), s6); // 0x17b9bfc
        float prev_s6_0_10 = s6;
        s6 = (float)(((fabsf(fv0_6) > s6) ? fabsf(fv0_6) : s6)); // 0x17b9c08
        nzcv = arm64_fcmp_nzcv(fabsf(fv0_9), s6); // 0x17b9c10
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(((fabsf(fv0_9) > s6) ? 5 : ((int32_t)(((fabsf(fv0_6) > prev_s6_0_10) ? 4 : ((int32_t)(v0_8)))))));
        s3 = (float)(fv0_2);
        s4 = (float)(fv0_3);
        s5 = (float)(fv0_6);
        if (((int32_t)(x8)) != 0) {
            if (((int32_t)x8) != 3) {
                if (((int32_t)x8) != 1) {
                    return d4;
                }
            }
            return d3;
        }
        return x0;
        // 0x17b9b5c..0x17b9c54: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x17b9e8c (456 bytes, 114 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17b9e8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x104));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x104))) != -1) {
            x8 = (int64_t)(*(uint8_t*)((char*)(x1) + x8));
        } else {
            x8 = 3;
        }
        *(uint8_t*)(x2) = ((int32_t)x8);
        x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x108));
        if (((int32_t)(x8)) != -1) {
            x8 = (int64_t)(*(uint8_t*)((char*)(x1) + x8));
        } else {
            x8 = 3;
        }
        *(uint8_t*)((char*)(x2) + 0x1) = ((int32_t)x8);
        x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x10c));
        if (((int32_t)(x8)) != -1) {
            x8 = (int64_t)(*(uint8_t*)((char*)(x1) + x8));
        } else {
            x8 = 3;
        }
        *(uint8_t*)((char*)(x2) + 0x2) = ((int32_t)x8);
        x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x110));
        if (((int32_t)(x8)) != -1) {
            x8 = (int64_t)(*(uint8_t*)((char*)(x1) + x8));
        } else {
            x8 = 3;
        }
        *(uint8_t*)((char*)(x2) + 0x3) = ((int32_t)x8);
        x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x114));
        if (((int32_t)(x8)) != -1) {
            x8 = (int64_t)(*(uint8_t*)((char*)(x1) + x8));
        } else {
            x8 = 3;
        }
        *(uint8_t*)((char*)(x2) + 0x4) = ((int32_t)x8);
        x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x118));
        if (((int32_t)(x8)) != -1) {
            x8 = (int64_t)(*(uint8_t*)((char*)(x1) + x8));
        } else {
            x8 = 3;
        }
        *(uint8_t*)((char*)(x2) + 0x5) = ((int32_t)x8);
        x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x11c));
        if (((int32_t)(x8)) != -1) {
            x8 = (int64_t)(*(uint8_t*)((char*)(x1) + x8));
        } else {
            x8 = 3;
        }
        *(uint8_t*)((char*)(x2) + 0x6) = ((int32_t)x8);
        x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x120));
        if (((int32_t)(x8)) != -1) {
            x8 = (int64_t)(*(uint8_t*)((char*)(x1) + x8));
        } else {
            x8 = 3;
        }
        *(uint8_t*)((char*)(x2) + 0x7) = ((int32_t)x8);
        x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x124));
        if (((int32_t)(x8)) != -1) {
            x8 = (int64_t)(*(uint8_t*)((char*)(x1) + x8));
        } else {
            x8 = 3;
        }
        *(uint8_t*)((char*)(x2) + 0x8) = ((int32_t)x8);
        x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x128));
        if (((int32_t)(x8)) != -1) {
            x8 = (int64_t)(*(uint8_t*)((char*)(x1) + x8));
        } else {
            x8 = 3;
        }
        *(uint8_t*)((char*)(x2) + 0x9) = ((int32_t)x8);
        x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x12c));
        if (((int32_t)(x8)) != -1) {
            x8 = (int64_t)(*(uint8_t*)((char*)(x1) + x8));
        } else {
            x8 = 3;
        }
        *(uint8_t*)((char*)(x2) + 0xa) = ((int32_t)x8);
        x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x130));
        if (((int32_t)(x8)) != -1) {
            x8 = (int64_t)(*(uint8_t*)((char*)(x1) + x8));
        } else {
            x8 = 3;
        }
        *(uint8_t*)((char*)(x2) + 0xb) = ((int32_t)x8);
        x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x134));
        if (((int32_t)(x8)) != -1) {
            x8 = (int64_t)(*(uint8_t*)((char*)(x1) + x8));
        } else {
            x8 = 3;
        }
        *(uint8_t*)((char*)(x2) + 0xc) = ((int32_t)x8);
        x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x138));
        if (((int32_t)(x8)) != -1) {
            x8 = (int64_t)(*(uint8_t*)((char*)(x1) + x8));
        } else {
            x8 = 3;
        }
        *(uint8_t*)((char*)(x2) + 0xd) = ((int32_t)x8);
        x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x13c));
        if (((int32_t)(x8)) != -1) {
            x8 = (int64_t)(*(uint8_t*)((char*)(x1) + x8));
        } else {
            x8 = 3;
        }
        *(uint8_t*)((char*)(x2) + 0xe) = ((int32_t)x8);
        x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x140));
        if (((int32_t)(x8)) != -1) {
            *(uint8_t*)((char*)(x2) + 0xf) = ((int32_t)(*(uint8_t*)((char*)(x1) + x8)));
            return x0;
        }
        *(uint8_t*)((char*)(x2) + 0xf) = 3;
        return x0;
        // 0x17b9e8c..0x17ba054: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 48 basic blocks (0 unwind)
    }

    // helper @ 0x17ba054 (832 bytes, 208 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ba054(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x18 = 0;
        float s0 = 0.0f, s1 = 0.0f, s3 = 0.0f, s4 = 0.0f;
        int64_t local_8 = 0;
        *(int32_t*)(arg0) = 0;
        *(uint8_t*)((char*)(arg0) + 0x144) = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(__tp_idr_el0());
        x9 = 0;
        x10 = (int64_t)((((int32_t)(arg3)) << 2));
        x11 = 15;
        x12 = (int64_t)(&local_8);
        do {
            x13 = (int64_t)((((int32_t)x11) - 15));
            if ((uint64_t)(((int32_t)(x13))) < (uint64_t)(((int32_t)x10))) {
                x13 = (int64_t)(*(uint8_t*)((char*)(x1) + ((uint64_t)(uint32_t)(((int32_t)x13)))));
            } else {
                x13 = 0;
            }
            *(uint8_t*)((char*)(x12) + x9) = ((int32_t)x13);
            x14 = (int64_t)((((int32_t)x11) - 14));
            if ((uint64_t)(((int32_t)(x14))) < (uint64_t)(((int32_t)x10))) {
                x14 = (int64_t)(*(uint8_t*)((char*)(x1) + ((uint64_t)(uint32_t)(((int32_t)x14)))));
            } else {
                x14 = 0;
            }
            *(uint8_t*)((char*)((x12 + x9)) + 0x1) = ((int32_t)x14);
            x13 = (int64_t)((x12 + x9));
            x15 = (int64_t)((((int32_t)x11) - 13));
            if ((uint64_t)(((int32_t)(x15))) < (uint64_t)(((int32_t)x10))) {
                x14 = (int64_t)(*(uint8_t*)((char*)(x1) + ((uint64_t)(uint32_t)(((int32_t)x15)))));
            } else {
                x14 = 0;
            }
            *(uint8_t*)((char*)(x13) + 0x2) = ((int32_t)x14);
            x15 = (int64_t)((((int32_t)x11) - 12));
            if ((uint64_t)(((int32_t)(x15))) < (uint64_t)(((int32_t)x10))) {
                x14 = (int64_t)(*(uint8_t*)((char*)(x1) + ((uint64_t)(uint32_t)(((int32_t)x15)))));
            } else {
                x14 = 0;
            }
            *(uint8_t*)((char*)((x12 + x9)) + 0x3) = ((int32_t)x14);
            x13 = (int64_t)((x12 + x9));
            x15 = (int64_t)((((int32_t)x11) - 11));
            if ((uint64_t)(((int32_t)(x15))) < (uint64_t)(((int32_t)x10))) {
                x14 = (int64_t)(*(uint8_t*)((char*)(x1) + ((uint64_t)(uint32_t)(((int32_t)x15)))));
            } else {
                x14 = 0;
            }
            *(uint8_t*)((char*)(x13) + 0x4) = ((int32_t)x14);
            x15 = (int64_t)((((int32_t)x11) - 10));
            if ((uint64_t)(((int32_t)(x15))) < (uint64_t)(((int32_t)x10))) {
                x14 = (int64_t)(*(uint8_t*)((char*)(x1) + ((uint64_t)(uint32_t)(((int32_t)x15)))));
            } else {
                x14 = 0;
            }
            *(uint8_t*)((char*)((x12 + x9)) + 0x5) = ((int32_t)x14);
            x13 = (int64_t)((x12 + x9));
            x15 = (int64_t)((((int32_t)x11) - 9));
            if ((uint64_t)(((int32_t)(x15))) < (uint64_t)(((int32_t)x10))) {
                x14 = (int64_t)(*(uint8_t*)((char*)(x1) + ((uint64_t)(uint32_t)(((int32_t)x15)))));
            } else {
                x14 = 0;
            }
            *(uint8_t*)((char*)(x13) + 0x6) = ((int32_t)x14);
            x15 = (int64_t)((((int32_t)x11) - 8));
            if ((uint64_t)(((int32_t)(x15))) < (uint64_t)(((int32_t)x10))) {
                x14 = (int64_t)(*(uint8_t*)((char*)(x1) + ((uint64_t)(uint32_t)(((int32_t)x15)))));
            } else {
                x14 = 0;
            }
            *(uint8_t*)((char*)((x12 + x9)) + 0x7) = ((int32_t)x14);
            x13 = (int64_t)((x12 + x9));
            x15 = (int64_t)((((int32_t)x11) - 7));
            if ((uint64_t)(((int32_t)(x15))) < (uint64_t)(((int32_t)x10))) {
                x14 = (int64_t)(*(uint8_t*)((char*)(x1) + ((uint64_t)(uint32_t)(((int32_t)x15)))));
            } else {
                x14 = 0;
            }
            *(uint8_t*)((char*)(x13) + 0x8) = ((int32_t)x14);
            x15 = (int64_t)((((int32_t)x11) - 6));
            if ((uint64_t)(((int32_t)(x15))) < (uint64_t)(((int32_t)x10))) {
                x14 = (int64_t)(*(uint8_t*)((char*)(x1) + ((uint64_t)(uint32_t)(((int32_t)x15)))));
            } else {
                x14 = 0;
            }
            *(uint8_t*)((char*)((x12 + x9)) + 0x9) = ((int32_t)x14);
            x13 = (int64_t)((x12 + x9));
            x15 = (int64_t)((((int32_t)x11) - 5));
            if ((uint64_t)(((int32_t)(x15))) < (uint64_t)(((int32_t)x10))) {
                x14 = (int64_t)(*(uint8_t*)((char*)(x1) + ((uint64_t)(uint32_t)(((int32_t)x15)))));
            } else {
                x14 = 0;
            }
            *(uint8_t*)((char*)(x13) + 0xa) = ((int32_t)x14);
            x15 = (int64_t)((((int32_t)x11) - 4));
            if ((uint64_t)(((int32_t)(x15))) < (uint64_t)(((int32_t)x10))) {
                x14 = (int64_t)(*(uint8_t*)((char*)(x1) + ((uint64_t)(uint32_t)(((int32_t)x15)))));
            } else {
                x14 = 0;
            }
            *(uint8_t*)((char*)((x12 + x9)) + 0xb) = ((int32_t)x14);
            x13 = (int64_t)((x12 + x9));
            x15 = (int64_t)((((int32_t)x11) - 3));
            if ((uint64_t)(((int32_t)(x15))) < (uint64_t)(((int32_t)x10))) {
                x14 = (int64_t)(*(uint8_t*)((char*)(x1) + ((uint64_t)(uint32_t)(((int32_t)x15)))));
            } else {
                x14 = 0;
            }
            *(uint8_t*)((char*)(x13) + 0xc) = ((int32_t)x14);
            x15 = (int64_t)((((int32_t)x11) - 2));
            if ((uint64_t)(((int32_t)(x15))) < (uint64_t)(((int32_t)x10))) {
                x14 = (int64_t)(*(uint8_t*)((char*)(x1) + ((uint64_t)(uint32_t)(((int32_t)x15)))));
            } else {
                x14 = 0;
            }
            *(uint8_t*)((char*)((x12 + x9)) + 0xd) = ((int32_t)x14);
            x13 = (int64_t)((x12 + x9));
            x15 = (int64_t)((((int32_t)x11) - 1));
            if ((uint64_t)(((int32_t)(x15))) < (uint64_t)(((int32_t)x10))) {
                x14 = (int64_t)(*(uint8_t*)((char*)(x1) + ((uint64_t)(uint32_t)(((int32_t)x15)))));
            } else {
                x14 = 0;
            }
            *(uint8_t*)((char*)(x13) + 0xe) = ((int32_t)x14);
            if ((uint64_t)(((int32_t)x11)) < (uint64_t)(((int32_t)x10))) {
                x13 = (int64_t)(*(uint8_t*)((char*)(x1) + ((uint64_t)(uint32_t)(((int32_t)x11)))));
            } else {
                x13 = 0;
            }
            *(uint8_t*)((char*)((x12 + x9)) + 0xf) = ((int32_t)x13);
            x9 = (int64_t)((x9 + 16));
            x11 = (int64_t)((((int32_t)x11) + ((int32_t)x2)));
        } while (x9 != 64);
        x9 = 0;
        x10 = (int64_t)((x0 + 260));
        x11 = (int64_t)(&local_8);
        x12 = (int64_t)((&local_8 | 2));
        x13 = 12;
        x14 = 0x3f800000;
        s0 = (float)(255.0f);
        s1 = (float)(1.0f);
        do {
            x15 = (int64_t)((((uint64_t)(2) & ~0xfffffffffffffffcULL) | ((((uint64_t)(x9) & 0x3fffffffffffffffULL)) << 2)));
            x16 = (int64_t)((((uint64_t)(1) & ~0xfffffffffffffffcULL) | ((((uint64_t)(x9) & 0x3fffffffffffffffULL)) << 2)));
            x17 = (int64_t)(*(uint8_t*)((char*)(x11) + (x9 << 2)));
            if (x9 != 0) {
                x1 = (int64_t)(x12);
                x18 = 0;
                do {
                    if (((int32_t)x17) == ((int32_t)(*(uint8_t*)((char*)(x1) - 0x2)))) {
                        if (((int32_t)(*(uint8_t*)((char*)(x11) + x16))) == ((int32_t)(*(uint8_t*)((char*)(x1) - 0x1)))) {
                            if (((int32_t)(*(uint8_t*)((char*)(x11) + x15))) == ((int32_t)(*(uint8_t*)(x1)))) goto loc_17ba298;
                        }
                    }
                    x1 = (int64_t)((x1 + 4));
                    x18 = (int64_t)((x18 + 1));
                } while (x9 != x18);
            }
            s3 = (float)(simd_ucvtf(*(uint8_t*)((char*)(x11) + x16))); // 0x17ba328
            s4 = (float)(simd_ucvtf(*(uint8_t*)((char*)(x11) + x15))); // 0x17ba32c
            *(float*)((char*)((x0 + (*(int32_t*)(x0) * x13))) + 0x8) = (s3 / s0);
            *(float*)((char*)((x0 + (*(int32_t*)(x0) * x13))) + 0xc) = (((float)((uint32_t)(((int32_t)x17)))) / s0);
            *(float*)((char*)((x0 + (*(int32_t*)(x0) * x13))) + 0x4) = (s4 / s0);
            *(int32_t*)((char*)((x0 + (*(int32_t*)(x0) << 2))) + 0xc4) = ((int32_t)x14);
            *(int32_t*)((char*)((x0 + (x9 << 2))) + 0x104) = ((int32_t)(*(int32_t*)(x0)));
            *(int32_t*)(x0) = ((int32_t)((((int32_t)(*(int32_t*)(x0))) + 1)));
            loc_17ba368:
            x9 = (int64_t)((x9 + 1));
        } while (x9 != 16);
        return x0;
        loc_17ba298: // loop header
        *(float*)((char*)((x0 + (*(int32_t*)((char*)(x10) + (x18 << 2)) << 2))) + 0xc4) = (*(float*)((char*)((x0 + (*(int32_t*)((char*)(x10) + (x18 << 2)) << 2))) + 0xc4) + s1);
        *(int32_t*)((char*)((x0 + (x9 << 2))) + 0x104) = ((int32_t)(*(int32_t*)((char*)(x10) + (x18 << 2))));
        goto loc_17ba368;
        // 0x17ba054..0x17ba394: 208 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 63 basic blocks (0 unwind)
    }

    // helper @ 0x17ba394 (696 bytes, 174 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ba394(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x22 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s4 = 0.0f, s5 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d3 = 0.0, d4 = 0.0;
        int64_t local_40 = 0, local_44 = 0, local_4c = 0, local_54 = 0;
        *(int32_t*)((char*)(arg0) + 0x278) = 0x7f7fffff;
        *(int64_t*)(arg0) = &vtable_EATextSquish_ClusterFit;
        *(int64_t*)((char*)(arg0) + 0x8) = arg1;
        *(double*)((char*)(arg0) + 0x1e0) = 0.0003523438339019776 /* rodata 0x1c7bd60: f32x2={0.2126f, 0.7152f} */;
        *(int32_t*)((char*)(arg0) + 0x1e8) = ((int32_t)(0x3d93dd98 /* 0.0722f */));
        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(int32_t*)(arg1)))), (uint32_t)1U); // 0x17ba3f0
        x22 = (int64_t)(*(int32_t*)(arg1));
        if ((((nzcv >> 3) & 1u) == (nzcv & 1u))) {
            x8 = (int64_t)((arg1 + 8));
            x9 = (int64_t)((arg1 + 196));
            x10 = (int64_t)(x22);
            s0 = (float)(0.0f);
            s1 = (float)(0.0f);
            s2 = (float)(0.0f);
            do {
                nzcv = arm64_sub_nzcv64((uint64_t)(x10), (uint64_t)1U); // 0x17ba41c
                double fv2_1 = simd_pack_f32x2((s0 + (*(float*)(x8) * *(float*)(x9))), (simd_lane_f32(d0, 1) + (*(float*)((char*)(x8) + 0x4) * *(float*)(x9))));
                int64_t prev_x8_2 = x8;
                x8 = (int64_t)((x8 + 0xc));
                int64_t prev_x9_2 = x9;
                x9 = (int64_t)((x9 + 0x4));
                x10 = (int64_t)((x10 - 1));
                d0 = (double)(fv2_1);
                s1 = (float)((s1 + *(float*)(prev_x9_2)));
                s2 = (float)((s2 + (*(float*)(prev_x9_2) * *(float*)((char*)(prev_x8_2) - 0x4))));
            } while ((nzcv & 4u) == 0u);
            goto loc_17ba448;
        }
        s0 = (float)(0.0f);
        s1 = (float)(0.0f);
        s2 = (float)(0.0f);
        loc_17ba448:
        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x22)), (uint32_t)1U); // 0x17ba448
        local_40 = 0;
        if ((((nzcv >> 3) & 1u) == (nzcv & 1u))) {
            x8 = (int64_t)((arg1 + 196));
            x9 = (int64_t)((arg1 + 8));
            x10 = (int64_t)(x22);
            float prev_s0_6 = s0;
            s0 = (float)(0.0f);
            float prev_s1_6 = s1;
            s1 = (float)((s2 * (1.0f / s1)));
            d2 = (double)(simd_pack_f32x2((prev_s0_6 * (1.0f / prev_s1_6)), (simd_lane_f32(d0, 1) * (1.0f / prev_s1_6))));
            s3 = (float)(0.0f);
            s4 = (float)(0.0f);
            s5 = (float)(0.0f);
            do {
                nzcv = arm64_sub_nzcv64((uint64_t)(x10), (uint64_t)1U); // 0x17ba490
                double fv7_1 = simd_pack_f32x2(((*(float*)(x9) - s2) * *(float*)(x8)), ((*(float*)((char*)(x9) + 0x4) - simd_lane_f32(d2, 1)) * *(float*)(x8)));
                float vl7_2_x = (((*(float*)(x9) - s2) * *(float*)(x8)) * (*(float*)((char*)(x9) - 0x4) - s1));
                float vl7_3_y = (((*(float*)((char*)(x9) + 0x4) - simd_lane_f32(d2, 1)) * *(float*)(x8)) * (*(float*)((char*)(x9) - 0x4) - s1));
                float vl7_4_y = (((*(float*)((char*)(x9) + 0x4) - simd_lane_f32(d2, 1)) * *(float*)(x8)) * (*(float*)(x9) - s2));
                float fv7_5 = ((*(float*)((char*)(x9) + 0x4) - simd_lane_f32(d2, 1)) * ((*(float*)((char*)(x9) + 0x4) - simd_lane_f32(d2, 1)) * *(float*)(x8)));
                double fv7_6 = simd_pack_f32x2((s0 + (((*(float*)(x9) - s2) * *(float*)(x8)) * (*(float*)(x9) - s2))), (simd_lane_f32(d0, 1) + vl7_4_y));
                int64_t prev_x8_7 = x8;
                x8 = (int64_t)((x8 + 0x4));
                int64_t prev_x9_7 = x9;
                x9 = (int64_t)((x9 + 0xc));
                x10 = (int64_t)((x10 - 1));
                d0 = (double)(fv7_6);
                s3 = (float)((s3 + fv7_5));
                d4 = (double)(simd_pack_f32x2((s4 + vl7_2_x), (simd_lane_f32(d4, 1) + vl7_3_y)));
                s5 = (float)((s5 + ((*(float*)((char*)(prev_x9_7) - 0x4) - s1) * ((*(float*)((char*)(prev_x9_7) - 0x4) - s1) * *(float*)(prev_x8_7)))));
            } while ((nzcv & 4u) == 0u);
            *(float*)(&local_40) = s5;
            *(double*)(&local_44) = d4;
            *(double*)(&local_4c) = d0;
            *(float*)(&local_54) = s3;
        }
        auto call_9_1 = sub_17b9844(&local_40);
        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x22)), (uint32_t)1U); // 0x17ba4e4
        x0 = (int64_t)(call_9_1);
        s0 = (float)(call_9_1);
        if ((((nzcv >> 3) & 1u) == (nzcv & 1u))) {
            x8 = (int64_t)((arg1 + 8));
            x10 = (int64_t)(sp);
            x11 = (int64_t)(x22);
            s3 = (float)(3.4028235e+38f);
            do {
                nzcv = arm64_fcmp_nzcv((((s0 * *(float*)((char*)(x8) - 0x4)) + (s1 * *(float*)(x8))) + (s2 * *(float*)((char*)(x8) + 0x4))), s3); // 0x17ba520
                *(float*)(x10) = (((s0 * *(float*)((char*)(x8) - 0x4)) + (s1 * *(float*)(x8))) + (s2 * *(float*)((char*)(x8) + 0x4)));
                float prev_s3_11_1 = s3;
                s3 = (float)((((((s0 * *(float*)((char*)(x8) - 0x4)) + (s1 * *(float*)(x8))) + (s2 * *(float*)((char*)(x8) + 0x4))) < s3) ? (((s0 * *(float*)((char*)(x8) - 0x4)) + (s1 * *(float*)(x8))) + (s2 * *(float*)((char*)(x8) + 0x4))) : s3)); // 0x17ba528
                nzcv = arm64_sub_nzcv64((uint64_t)(x11), (uint64_t)1U); // 0x17ba52c
                x8 = (int64_t)((x8 + 12));
                x10 = (int64_t)((x10 + 0x4));
                x11 = (int64_t)((x11 - 1));
            } while ((nzcv & 4u) == 0u);
            nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x22)), (uint32_t)1U); // 0x17ba534
            if ((((nzcv >> 3) & 1u) == (nzcv & 1u))) {
                x8 = 0;
                int64_t prev_x9_13 = x9;
                x9 = (int64_t)(sp);
                s0 = (float)(*(float*)((char*)(prev_x9_13) + 0x218));
                do {
                    x10 = 0;
                    d1 = (double)(d0);
                    do {
                        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x9) + (x10 << 2)), s3); // 0x17ba554
                        s2 = (float)(*(float*)((char*)(x9) + (x10 << 2)));
                        if (s2 == s3) {
                            *(int32_t*)((char*)((arg0 + (((int64_t)(int32_t)(((int32_t)x8))) << 2))) + 0x27c) = ((int32_t)x10);
                            x8 = (int64_t)((((int32_t)x8) + 1));
                        } else {
                            nzcv = arm64_fcmp_nzcv(s2, s1); // 0x17ba56c
                            nzcv = ((s2 < s1)) ? arm64_fcmp_nzcv(s3, s2) : 0x0u; // 0x17ba570
                            s1 = (float)((((nzcv & 8u) != 0u) ? s2 : s1)); // 0x17ba574
                        }
                        nzcv = arm64_sub_nzcv64((uint64_t)(x22), (uint64_t)((x10 + 1))); // 0x17ba57c
                        x10 = (int64_t)((x10 + 1));
                    } while ((nzcv & 4u) == 0u);
                    nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x8)), (uint32_t)(((int32_t)x22))); // 0x17ba584
                    d3 = (double)(d1);
                } while ((((nzcv >> 3) & 1u) != (nzcv & 1u)));
            }
        }
        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x22)), (uint32_t)1U); // 0x17ba59c
        *(double*)((arg0 + 620)) = 0.0f;
        *(int32_t*)((char*)(arg0) + 0x274) = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)((arg0 + 620));
        if ((((nzcv >> 3) & 1u) == (nzcv & 1u))) {
            x10 = (int64_t)((arg0 + 224));
            x11 = (int64_t)((arg0 + 416));
            x12 = 12;
            do {
                nzcv = arm64_sub_nzcv64((uint64_t)(x22), (uint64_t)1U); // 0x17ba5bc
                *(int32_t*)((char*)(x10) + 0x8) = ((int32_t)(*(int32_t*)((char*)((x8 + (*(int32_t*)((char*)(x11) + 0xdc) * x12))) + 0xc)));
                *(int64_t*)(x10) = *(int64_t*)((char*)((x8 + (*(int32_t*)((char*)(x11) + 0xdc) * x12))) + 0x4);
                *(int32_t*)(x11) = ((int32_t)(*(int32_t*)((char*)((x8 + (*(int32_t*)((char*)(x11) + 0xdc) << 2))) + 0xc4)));
                float vl22_1_x = (*(float*)((char*)((x8 + (*(int32_t*)((char*)(x11) + 0xdc) * x12))) + 0x4) * *(float*)((char*)((x8 + (*(int32_t*)((char*)(x11) + 0xdc) << 2))) + 0xc4));
                float vl22_2_y = (*(float*)((char*)((x8 + (*(int32_t*)((char*)(x11) + 0xdc) * x12))) + 0x8) * *(float*)((char*)((x8 + (*(int32_t*)((char*)(x11) + 0xdc) << 2))) + 0xc4));
                float fv22_3 = (*(float*)((char*)((x8 + (*(int32_t*)((char*)(x11) + 0xdc) << 2))) + 0xc4) * *(float*)((char*)((x8 + (*(int32_t*)((char*)(x11) + 0xdc) * x12))) + 0xc));
                *(float*)((char*)(x10) - 0xc0) = vl22_1_x;
                *(float*)((char*)(x10) - 0xbc) = vl22_2_y;
                *(float*)((char*)(x10) - 0xb8) = fv22_3;
                double fv22_4 = simd_pack_f32x2(((vl22_1_x * vl22_1_x) + *(float*)(x9)), ((vl22_2_y * vl22_2_y) + *(float*)((char*)(x9) + 0x4)));
                *(float*)(x9) = ((vl22_1_x * vl22_1_x) + *(float*)(x9));
                *(float*)((char*)(x9) + 0x4) = ((vl22_2_y * vl22_2_y) + *(float*)((char*)(x9) + 0x4));
                *(float*)((char*)(arg0) + 0x274) = ((fv22_3 * fv22_3) + *(float*)((char*)(arg0) + 0x274));
                x10 = (int64_t)((x10 + 12));
                x11 = (int64_t)((x11 + 0x4));
                x22 = (int64_t)((x22 - 1));
            } while ((nzcv & 4u) == 0u);
        }
        return x0;
        // 0x17ba394..0x17ba64c: 174 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0x17bac70 (568 bytes, 142 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17bac70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x21 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s4 = 0.0f, s5 = 0.0f, s6 = 0.0f, s7 = 0.0f, s16 = 0.0f, s17 = 0.0f, s18 = 0.0f;
        int64_t local_18 = 0, local_1c = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_2c = 0, local_2c0 = 0, local_2c4 = 0, local_2c8 = 0, local_2cc = 0, local_34 = 0, local_m18 = 0;
        auto call_0_1 = sub_17ba054(&local_2c0, arg0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)((arg1 + 8));
        x21 = (int64_t)(&local_2c0);
        if (((int32_t)(local_2c0)) == 1) {
            auto v1_1 = ((((int32_t)(((int32_t)(((*(float*)(&local_2c4) * 255.0f) + 0.5f))))) < 255) ? ((int32_t)(((int32_t)(((*(float*)(&local_2c4) * 255.0f) + 0.5f))))) : 255);
            auto v1_2 = ((((int32_t)(((int32_t)(((*(float*)(&local_2c8) * 255.0f) + 0.5f))))) < 255) ? ((int32_t)(((int32_t)(((*(float*)(&local_2c8) * 255.0f) + 0.5f))))) : 255);
            auto v1_3 = ((((int32_t)(((int32_t)(((*(float*)(&local_2cc) * 255.0f) + 0.5f))))) < 255) ? ((int32_t)(((int32_t)(((*(float*)(&local_2cc) * 255.0f) + 0.5f))))) : 255);
            auto v1_4 = (g_data_0x1c7c970 + ((uint64_t)(uint32_t)(((int32_t)((((int32_t)((((int32_t)(v1_2)) & (~((int32_t)(((int32_t)(v1_2))) >> 31))))) & 255)))) * (uint64_t)(uint32_t)(12)));
            auto v1_5 = (g_data_0x1c7bd70 + ((uint64_t)(uint32_t)(((int32_t)((((int32_t)((((int32_t)(v1_1)) & (~((int32_t)(((int32_t)(v1_1))) >> 31))))) & 255)))) * (uint64_t)(uint32_t)(12)));
            auto v1_6 = (g_data_0x1c7bd70 + ((uint64_t)(uint32_t)(((int32_t)((((int32_t)((((int32_t)(v1_3)) & (~((int32_t)(((int32_t)(v1_3))) >> 31))))) & 255)))) * (uint64_t)(uint32_t)(12)));
            *(double*)(&local_34) = simd_splat_imm(~0x7fffffff7fffffff);
            x1 = (int64_t)((sp + 48));
            x8 = 0;
            x9 = (int64_t)((v1_5 + 2));
            x10 = (int64_t)((v1_4 + 2));
            x11 = (int64_t)((v1_6 + 2));
            x12 = (int64_t)(v1_4);
            x21 = 0x7fffffff;
            s0 = (float)(63.0f);
            s1 = (float)(31.0f);
            s2 = (float)(((*(float*)(&local_2c8) * 255.0f) + 0.5f));
            s3 = (float)((*(float*)(&local_2cc) * 255.0f));
            s4 = (float)(255.0f);
            do {
                auto v2_1 = (((int32_t)((((int32_t)(*(uint8_t*)(x9))) * ((int32_t)(*(uint8_t*)(x9)))))) + (((int32_t)(*(uint8_t*)(x10))) * ((int32_t)(*(uint8_t*)(x10)))));
                x13 = (int64_t)((((int32_t)(v2_1)) + (((int32_t)(*(uint8_t*)(x11))) * ((int32_t)(*(uint8_t*)(x11))))));
                if (((int32_t)(x13)) < ((int32_t)x21)) {
                    s2 = (float)(simd_ucvtf(*(uint8_t*)((char*)(x9) - 0x2))); // 0x17badc8
                    s3 = (float)(simd_ucvtf(*(uint8_t*)((char*)(x10) - 0x2))); // 0x17badcc
                    s4 = (float)(simd_ucvtf(*(uint8_t*)((char*)(x11) - 0x2))); // 0x17badd0
                    s16 = (float)(simd_ucvtf(*(uint8_t*)((char*)(x9) - 0x1))); // 0x17badd4
                    s17 = (float)(simd_ucvtf(*(uint8_t*)((char*)(x10) - 0x1))); // 0x17badd8
                    s18 = (float)(simd_ucvtf(*(uint8_t*)((char*)(x11) - 0x1))); // 0x17baddc
                    x12 = (int64_t)(((int32_t)x8));
                    x21 = (int64_t)(((int32_t)x13));
                    float prev_s2_3 = s2;
                    s2 = (float)((s18 / s1));
                    float prev_s3_3 = s3;
                    s3 = (float)((s17 / s0));
                    float prev_s4_3 = s4;
                    s4 = (float)((s16 / s1));
                    s5 = (float)((prev_s4_3 / s1));
                    s6 = (float)((prev_s3_3 / s0));
                    s7 = (float)((prev_s2_3 / s1));
                }
                x8 = (int64_t)((x8 + 1));
                x9 = (int64_t)((x9 + 3));
                x10 = (int64_t)((x10 + 3));
                x11 = (int64_t)((x11 + 3));
            } while (x8 != 4);
            *(float*)(&local_18) = s7;
            *(float*)(&local_1c) = s6;
            *(float*)(&local_20) = s5;
            *(float*)(&local_24) = s4;
            *(float*)(&local_28) = s3;
            *(float*)(&local_2c) = s2;
            local_34 = (int64_t)(((int32_t)x21));
            if (((int32_t)x21) == 0x7fffffff) goto loc_17bae7c;
            sub_17b9e8c(&local_2c0, x1, &local_m18);
            auto call_6_2 = sub_17b94e8((sp + 24), (sp + 36), &local_m18, x19, /* sret_x8= */ sp);
            x0 = (int64_t)(call_6_2);
            goto loc_17bae7c;
        }
        sub_17ba394(sp, &local_2c0);
        auto call_7_2 = EATextSquish_ClusterFit_vfunc_2_0x17ba64c(sp, x19);
        x0 = (int64_t)(call_7_2);
        loc_17bae7c:
        return x0;
        // 0x17bac70..0x17baea8: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (31 slots of 0x24ebdb0) ---
    //   [0] 0x17b8ee8  own implementation (rendered above); introduced by EA::Text::GlyphCache
    //   [1] 0x17b6590  own implementation (rendered above); introduced by EA::Text::GlyphCache
    //   [2] 0x17b6594  own implementation (rendered above); introduced by EA::Text::GlyphCache
    //   [3] 0x17b65a8  own implementation (rendered above); introduced by EA::Text::GlyphCache
    //   [4] 0x17b6618  own implementation (rendered above); introduced by EA::Text::GlyphCache
    //   [5] 0x17b671c  own implementation (rendered above); introduced by EA::Text::GlyphCache
    //   [6] 0x17b67a8  own implementation (rendered above); introduced by EA::Text::GlyphCache
    //   [7] 0x17b6864  own implementation (rendered above); introduced by EA::Text::GlyphCache
    //   [8] 0x17b6878  own implementation (rendered above); introduced by EA::Text::GlyphCache
    //   [9] 0x17b6a9c  own implementation (rendered above); introduced by EA::Text::GlyphCache
    //   [10] 0x17b6ab0  own implementation (rendered above); introduced by EA::Text::GlyphCache
    //   [11] 0x17b6b74  own implementation (rendered above); introduced by EA::Text::GlyphCache
    //   [12] 0x17b6d58  own implementation (rendered above); introduced by EA::Text::GlyphCache
    //   [13] 0x17b6d74  own implementation (rendered above); introduced by EA::Text::GlyphCache
    //   [14] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by EA::Text::GlyphCache
    //   [15] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by EA::Text::GlyphCache
    //   [16] 0x17b7020  own implementation (rendered above); introduced by EA::Text::GlyphCache
    //   [17] 0x17b7044  own implementation (rendered above); introduced by EA::Text::GlyphCache
    //   [18] 0x17b7054  own implementation (rendered above); introduced by EA::Text::GlyphCache
    //   [19] 0x17b74b8  own implementation (rendered above); introduced by EA::Text::GlyphCache
    //   [20] 0x17b8b58  own implementation (rendered above); introduced by EA::Text::GlyphCache
    //   [21] 0x17b7884  own implementation (rendered above); introduced by EA::Text::GlyphCache
    //   [22] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by EA::Text::GlyphCache
    //   [23] 0x17914e8  own implementation (rendered above); introduced by EA::Text::GlyphCache
    //   [24] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by EA::Text::GlyphCache
    //   [25] 0x17b7ab8  own implementation (rendered above); introduced by EA::Text::GlyphCache
    //   [26] 0x17b7c58  own implementation (rendered above); introduced by EA::Text::GlyphCache
    //   [27] 0x17b8db4  own implementation (rendered above); introduced by EA::Text::GlyphCache
    //   [28] 0x17b8dbc  own implementation (rendered above); introduced by EA::Text::GlyphCache
    //   [29] 0x17b7710  own implementation (rendered above); introduced by EA::Text::GlyphCache
    //   [30] 0x17b8d24  own implementation (rendered above); introduced by EA::Text::GlyphCache
};
