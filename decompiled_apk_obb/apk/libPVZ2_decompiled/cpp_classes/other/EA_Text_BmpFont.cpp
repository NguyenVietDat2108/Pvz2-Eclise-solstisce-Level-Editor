// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EA::Text::BmpFont | VTable: 0x24ebc10 (35 virtual slots) | type_info 0x24ebd50
// C++ name: EA::Text::BmpFont
// Inheritance (RTTI primary bases): EA::Text::BmpFont -> EA::Text::Font
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EA_Text_BmpFont : public EA_Text_Font {
public:
    // Member Fields (58 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    uint16_t u16_34; // +0x34
    float f32_74; // +0x74
    int32_t i32_78; // +0x78
    float f32_7c; // +0x7c
    float f32_80; // +0x80
    int32_t i32_84; // +0x84
    int32_t i32_88; // +0x88
    int32_t i32_8c; // +0x8c
    int32_t i32_ac; // +0xac
    float f32_b0; // +0xb0
    float f32_b4; // +0xb4
    float f32_b8; // +0xb8
    float f32_bc; // +0xbc
    float f32_c0; // +0xc0
    float f32_c4; // +0xc4
    float f32_c8; // +0xc8
    float f32_cc; // +0xcc
    float f32_d0; // +0xd0
    float f32_d4; // +0xd4
    float f32_d8; // +0xd8
    float f32_dc; // +0xdc
    float f32_e0; // +0xe0
    double f64_f0; // +0xf0
    double f64_f8; // +0xf8
    float f32_fc; // +0xfc
    float f32_100; // +0x100
    float f32_104; // +0x104
    int64_t ptr_110; // +0x110
    int32_t i32_118; // +0x118
    int32_t i32_11c; // +0x11c
    int64_t ptr_128; // +0x128
    int64_t ptr_130; // +0x130
    int64_t ptr_138; // +0x138
    int64_t ptr_150; // +0x150
    int64_t ptr_168; // +0x168
    int64_t ptr_170; // +0x170
    int64_t ptr_178; // +0x178
    uint8_t u8_180; // +0x180
    int64_t ptr_188; // +0x188
    int64_t ptr_190; // +0x190
    int64_t ptr_1a0; // +0x1a0
    int64_t ptr_1a8; // +0x1a8
    int64_t ptr_1b0; // +0x1b0
    int64_t ptr_1b8; // +0x1b8
    int32_t i32_1c0; // +0x1c0
    int64_t ptr_1c8; // +0x1c8
    int64_t ptr_1f8; // +0x1f8
    int64_t ptr_200; // +0x200
    int64_t ptr_208; // +0x208
    uint8_t u8_210; // +0x210
    int64_t ptr_218; // +0x218
    int64_t ptr_220; // +0x220
    int32_t i32_228; // +0x228
    int64_t ptr_230; // +0x230
    uint8_t u8_238; // +0x238
    uint16_t u16_248; // +0x248
    int64_t ptr_250; // +0x250

    // vtable[0] @ 0x17b2e18 (348 bytes, 87 instructions) - destructor (called by the deleting destructor in slot 1)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        this->vtable = &vtable_EA_Text_BmpFont;
        EA_Text_BmpFont_vfunc_8_0x17b2f74(this);
        sub_1705198((this + 576));
        sub_17b22a0((this + 496), this->ptr_208);
        x1 = (int64_t)(this->ptr_1a0);
        if (x1 != 0) {
            if (this->ptr_1c8 != x1) {
                ((RtObject*)(this->ptr_1b8))->vfunc_4(x1, (this->ptr_1b0 - x1));
            }
        }
        sub_17b55c0((this + 352), this->ptr_178);
        x20 = (int64_t)(this->ptr_130);
        if (x20 != 0) {
            x21 = (int64_t)(this->ptr_128);
            x22 = 0;
            do {
                x23 = (int64_t)(*(int64_t*)((char*)(x21) + (x22 << 3)));
                if (x23 != 0) {
                    do {
                        ((RtObject*)(this->ptr_150))->vfunc_4(x23, 40);
                        x23 = (int64_t)(*(int64_t*)((char*)(x23) + 0x20));
                    } while (x23 != 0);
                }
                *(int64_t*)((char*)(x21) + (x22 << 3)) = 0;
                x22 = (int64_t)((x22 + 1));
            } while (x22 != x20);
            this->ptr_138 = 0;
            x8 = (int64_t)(this->ptr_130);
            if ((uint64_t)(x8) < (uint64_t)(2)) goto loc_17b2f08;
            ((RtObject*)(this->ptr_150))->vfunc_4(this->ptr_128, ((x8 << 3) + 8));
            goto loc_17b2f08;
        }
        this->ptr_138 = 0;
        loc_17b2f08:
        return EA_Text_Font_vfunc_0_0x16fbe28(this);
        // 0x17b2e18..0x17b2f74: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x17b3164 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        EA_Text_BmpFont_vfunc_0_0x17b2e18(this);
        return operator_delete@plt(this);
        // 0x17b3164..0x17b3188: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x17b3188 (48 bytes, 12 instructions)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = EA_Text_Font_vfunc_2_0x16fbe48(this);
        this->ptr_150 = arg1;
        this->ptr_190 = arg1;
        this->ptr_220 = arg1;
        return call_0_1;
        // 0x17b3188..0x17b31b8: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x17b2f74 (496 bytes, 124 instructions)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        sub_16d8e84((this + 576));
        this->u16_34 = 0;
        x19 = (int64_t)((this + 576));
        x21 = (int64_t)(this->ptr_130);
        if (x21 != 0) {
            x22 = (int64_t)(this->ptr_128);
            x23 = 0;
            do {
                x24 = (int64_t)(*(int64_t*)((char*)(x22) + (x23 << 3)));
                if (x24 != 0) {
                    do {
                        ((RtObject*)(this->ptr_150))->vfunc_4(x24, 40);
                        x24 = (int64_t)(*(int64_t*)((char*)(x24) + 0x20));
                    } while (x24 != 0);
                }
                *(int64_t*)((char*)(x22) + (x23 << 3)) = 0;
                x23 = (int64_t)((x23 + 1));
            } while (x23 != x21);
        }
        this->ptr_138 = 0;
        sub_17b55c0((this + 352), this->ptr_178);
        this->ptr_170 = (this + 360);
        this->ptr_178 = 0;
        this->ptr_168 = (this + 360);
        this->u8_180 = 0;
        this->ptr_188 = 0;
        sub_17b22a0((this + 496), this->ptr_208);
        this->ptr_1f8 = (this + 504);
        this->ptr_200 = (this + 504);
        this->ptr_208 = 0;
        this->u8_210 = 0;
        this->ptr_218 = 0;
        x8 = (int64_t)(this->ptr_1a8);
        x21 = (int64_t)(this->ptr_1a0);
        if (x21 != x8) {
            do {
                x0 = (int64_t)(*(int64_t*)(x21));
                if (x0 != 0) {
                    x0->vfunc_3();
                    x8 = (int64_t)(this->ptr_1a8);
                }
                x21 = (int64_t)((x21 + 8));
            } while (x21 != x8);
            x21 = (int64_t)(this->ptr_1a0);
        }
        this->ptr_1a8 = x21;
        this->u16_248 = ((int32_t)((((int32_t)(this->u16_248)) - 1)));
        if ((((int32_t)((((int32_t)(this->u16_248)) - 1))) & 0xffff) == 0) {
            this->ptr_250 = 0;
            __atomic_thread_fence(__ATOMIC_SEQ_CST);
            do {
                auto call_12_1 = sub_1704ff8(*(int64_t*)(x19), (*(int64_t*)(x19) - 1), x19);
            } while (((int32_t)(call_12_1)) != 0);
            if (*(int64_t*)(x19) != 0) goto loc_17b30cc;
            loc_17b3098: // loop header
            return 1;
        }
        do {
            auto call_15_1 = sub_1704ff8(*(int64_t*)(x19), (*(int64_t*)(x19) - 1), x19);
        } while (((int32_t)(call_15_1)) != 0);
        goto loc_17b3098;
        loc_17b30cc:
        sub_17051a0(x19);
        goto loc_17b3098;
        // 0x17b2f74..0x17b3164: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 29 basic blocks (4 unwind)
    }

    // vtable[9] @ 0x17b47d8 (48 bytes, 12 instructions)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (((int32_t)(x1)) != 7) {
            if (((int32_t)x1) != 6) {
                loc_17b4804:
                return x0;
            }
            *(uint8_t*)((char*)(x0) + 0x238) = ((int32_t)((((int32_t)x2) != 0)));
            return x0;
        }
        *(uint8_t*)((char*)(x0) + 0x239) = ((int32_t)((((int32_t)x2) != 0)));
        goto loc_17b4804;
        // 0x17b47d8..0x17b4808: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[10] @ 0x17b524c (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(this->ptr_1a0);
        if (x8 != this->ptr_1a8) {
            return *(int32_t*)((char*)(*(int64_t*)(x8)) + 0x84);
        }
        return 32;
        // 0x17b524c..0x17b526c: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x17b31b8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x17b31b8..0x17b31c0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[12] @ 0x17b31d0 (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)((this + 0x34));
        if (((int32_t)(*(uint16_t*)(x8))) != 0) {
            memcpy@plt(x1, x8, 116);
            return 1;
        }
        return 0;
        // 0x17b31d0..0x17b3208: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x17b3208 (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x0->u16_34)) != 0) {
            memcpy@plt(x1, (x0 + 168), 68);
            return 1;
        }
        return 0;
        // 0x17b3208..0x17b3240: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x17b49b8 (108 bytes, 27 instructions)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0;
        auto v0_1 = ((((int32_t)(arg1)) & 0xffff) - (((uint64_t)((((int32_t)(arg1)) & 0xffff)) / (uint64_t)((this->ptr_130 & 0xffffffff))) * (this->ptr_130 & 0xffffffff)));
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(this->ptr_130);
        x9 = (int64_t)(*(int64_t*)((char*)(this->ptr_128) + (v0_1 << 3)));
        x10 = (int64_t)(this->ptr_128);
        if (x9 != 0) {
            do {
                if (((int32_t)(*(uint16_t*)(x9))) == ((uint16_t)(((int32_t)x1)))) goto loc_17b49f8;
                x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x20));
            } while (x9 != 0);
            return 0;
        }
        return 0;
        loc_17b49f8:
        if (x9 != *(int64_t*)((char*)(x10) + (x8 << 3))) {
            *(int32_t*)((char*)(x2) + 0x10) = ((int32_t)(*(int32_t*)((char*)(x9) + 0x14)));
            *(__int128*)(x2) = *(__int128*)((char*)(x9) + 0x4);
            return 1;
        }
        return 0;
        // 0x17b49b8..0x17b4a24: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x17b4a24 (400 bytes, 100 instructions)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0, x7 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x18 = 0, x19 = 0;
        int64_t local_4 = 0;
        x0 = 0;
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x4 = (int64_t)(arg4);
        x5 = (int64_t)(arg5);
        x6 = (int64_t)(arg6);
        x8 = (int64_t)(this);
        x9 = (int64_t)(__tp_idr_el0());
        if (((int32_t)(x2)) != 0) {
            int64_t prev_x2_1 = x2;
            x2 = 8288;
            x10 = (int64_t)((x1 + (((uint32_t)(((int32_t)prev_x2_1))) << 1)));
            x11 = (int64_t)((x8 + 504));
            x12 = (int64_t)(*(int64_t*)((char*)(x8) + 0x208));
            x13 = (int64_t)(((int32_t)x5));
            x14 = -8203;
            x15 = -8234;
            x16 = (int64_t)(((x3 != 0) ? x3 : &local_4));
            x17 = 65279;
            x18 = 8232;
            do {
                if (x12 == 0) goto loc_17b4a84;
                x5 = (int64_t)(x11);
                x7 = (int64_t)(*(uint16_t*)(x1));
                x19 = (int64_t)(x12);
                do {
                    auto v22_1 = (((uint64_t)(((int32_t)(*(uint16_t*)((char*)(x19) + 0x20)))) < (uint64_t)(((int32_t)x7))) ? x19 : (x19 + 8));
                    x5 = (int64_t)((((uint64_t)(((int32_t)(*(uint16_t*)((char*)(x19) + 0x20)))) < (uint64_t)(((int32_t)x7))) ? x5 : x19));
                    x19 = (int64_t)(*(int64_t*)(v22_1));
                } while (x19 != 0);
                if (x5 == x11) goto loc_17b4a90;
                loc_17b4b54:
                auto v24_1 = (((uint64_t)(((int32_t)(*(uint16_t*)(x1)))) < (uint64_t)(((int32_t)(*(uint16_t*)((char*)(x5) + 0x20))))) ? x11 : x5);
                x5 = (int64_t)(v24_1);
                x7 = (int64_t)(*(uint16_t*)(x1));
                if (x5 == x11) goto loc_17b4a94;
                x5 = (int64_t)(*(uint16_t*)((char*)(x5) + 0x22));
                loc_17b4b70:
                *(uint16_t*)(x16) = ((int32_t)x5);
                x0 = (int64_t)((((int32_t)x0) + 1));
                if (x3 != 0) {
                    x16 = (int64_t)((x16 + x13));
                }
                loc_17b4b80:
                x1 = (int64_t)((x1 + 2));
            } while ((uint64_t)(x1) < (uint64_t)(x10));
        }
        return x0;
        loc_17b4a84: // loop header
        x5 = (int64_t)(x11);
        if (x5 == x5) {
            loc_17b4a90: // loop header
            x7 = (int64_t)(*(uint16_t*)(x1));
            loc_17b4a94: // loop header
            if (((int32_t)((((int32_t)x7) & 0xff80))) == 8192) {
                x5 = 0xfffe;
                if (((int32_t)x7) == ((int32_t)x17)) goto loc_17b4b70;
                if (((int32_t)x7) == 847) goto loc_17b4b70;
                if (((int32_t)x7) == 173) goto loc_17b4b70;
                if (((int32_t)x7) == ((int32_t)x18)) goto loc_17b4b70;
                if (((int32_t)((((int32_t)x7) & 0xfffc))) == ((int32_t)x2)) goto loc_17b4b70;
                if ((uint64_t)(((int32_t)((((int32_t)x7) + ((int32_t)x14))))) < (uint64_t)(5)) goto loc_17b4b70;
                if ((uint64_t)(((int32_t)((((int32_t)x7) + ((int32_t)x15))))) < (uint64_t)(5)) goto loc_17b4b70;
                loc_17b4ae8: // loop header
                if ((((int32_t)x4) & 1) == 0) goto loc_17b4b14;
                x5 = (int64_t)(*(uint16_t*)((char*)(x8) + 0x2c));
                goto loc_17b4b70;
            }
            x5 = 0xfffe;
            if (((int32_t)x7) == ((int32_t)x17)) goto loc_17b4b70;
            if (((int32_t)x7) == 173) goto loc_17b4b70;
            if (((int32_t)x7) != 847) goto loc_17b4ae8;
            goto loc_17b4b70;
        }
        goto loc_17b4b54;
        loc_17b4b14:
        if ((((int32_t)x6) & 1) != 0) {
            x5 = 0xffff;
            goto loc_17b4b70;
        }
        goto loc_17b4b80;
        // 0x17b4a24..0x17b4bb4: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 32 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x17b4bb4 (256 bytes, 64 instructions)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0;
        int64_t local_4 = 0;
        x0 = 0;
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x4 = (int64_t)(arg4);
        x5 = (int64_t)(arg5);
        x6 = (int64_t)(arg6);
        x8 = (int64_t)(this);
        x9 = (int64_t)(__tp_idr_el0());
        if (((int32_t)(x2)) != 0) {
            x10 = (int64_t)((x1 + ((uint32_t)(((int32_t)x2)))));
            x11 = (int64_t)(*(int64_t*)((char*)(x8) + 0x208));
            x12 = (int64_t)(((x3 != 0) ? x3 : &local_4));
            x13 = (int64_t)((x8 + 504));
            x14 = (int64_t)(((int32_t)x5));
            do {
                x15 = (int64_t)(*(uint8_t*)(x1));
                if (x11 != 0) {
                    x16 = (int64_t)(x13);
                    x17 = (int64_t)(x11);
                    do {
                        auto v5_1 = (((uint64_t)(((int32_t)(*(uint16_t*)((char*)(x17) + 0x20)))) < (uint64_t)(((int32_t)x15))) ? x17 : (x17 + 8));
                        x16 = (int64_t)((((uint64_t)(((int32_t)(*(uint16_t*)((char*)(x17) + 0x20)))) < (uint64_t)(((int32_t)x15))) ? x16 : x17));
                        x17 = (int64_t)(*(int64_t*)(v5_1));
                    } while (x17 != 0);
                    if (x16 == x13) goto loc_17b4c5c;
                    loc_17b4c34: // loop header
                    x16 = (int64_t)((((uint64_t)(((int32_t)(*(uint16_t*)((char*)(x16) + 0x20)))) > (uint64_t)(((int32_t)x15))) ? x13 : x16));
                    if (x16 == x13) goto loc_17b4c5c;
                    x15 = (int64_t)(*(uint16_t*)((char*)(x16) + 0x22));
                    goto loc_17b4c78;
                }
                x16 = (int64_t)(x13);
                if (x16 != x16) goto loc_17b4c34;
                loc_17b4c5c:
                if (((int32_t)x15) == 173) goto loc_17b4bf8;
                if ((((int32_t)x4) & 1) != 0) {
                    x15 = (int64_t)(*(uint16_t*)((char*)(x8) + 0x2c));
                } else {
                    if ((((int32_t)x6) & 1) == 0) goto loc_17b4c88;
                    x15 = 0xffff;
                }
                loc_17b4c78:
                *(uint16_t*)(x12) = ((int32_t)x15);
                x0 = (int64_t)((((int32_t)x0) + 1));
                if (x3 != 0) {
                    x12 = (int64_t)((x12 + x14));
                }
                loc_17b4c88:
                x1 = (int64_t)((x1 + 1));
            } while ((uint64_t)(x1) < (uint64_t)(x10));
        }
        return x0;
        loc_17b4bf8: // loop header
        x15 = 0xfffe;
        goto loc_17b4c78;
        // 0x17b4bb4..0x17b4cb4: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x17b4cb4 (200 bytes, 50 instructions)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if ((uint64_t)(((int32_t)((((int32_t)(x1)) & 0xffff)))) < (uint64_t)(128)) {
            return 1;
        }
        x8 = (int64_t)((((int32_t)x2) + 1));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(31)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c7bac8) + (x8 << 2)) + g_data_0x1c7bac8)))))) { // jump table @ 0x1c7bac8
                case 0: goto loc_17b4d34;
                case 1: case 22: case 31: goto loc_17b4ce8;
                case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: goto loc_17b4d48;
                default: goto loc_17b4d48;
            }
            loc_17b4d34:
            if ((((int32_t)((~((int32_t)x1)))) & 0xffff) != 0) goto loc_17b4ce8;
            return 1;
        }
        loc_17b4d48:
        if ((uint64_t)(((int32_t)x2)) > (uint64_t)(63)) {
            return 0;
        }
        return ((*(int64_t*)((char*)(x0) + 0x20) & (1 << ((((int32_t)x2) & 63) & 63))) != 0);
        loc_17b4ce8: // loop header
        x8 = (int64_t)((x0 + 504));
        x9 = (int64_t)((x0 + 504));
        x10 = (int64_t)(*(int64_t*)((char*)(x0) + 0x208));
        if (x10 != 0) {
            do {
                auto v5_1 = (((uint64_t)(((int32_t)(*(uint16_t*)((char*)(x10) + 0x20)))) < (uint64_t)(((uint16_t)(((int32_t)x1))))) ? x10 : (x10 + 8));
                auto v5_2 = (((uint64_t)(((int32_t)(*(uint16_t*)((char*)(x10) + 0x20)))) < (uint64_t)(((uint16_t)(((int32_t)x1))))) ? x9 : x10);
                x9 = (int64_t)(v5_2);
                x10 = (int64_t)(*(int64_t*)(v5_1));
            } while (x10 != 0);
        }
        if (x9 != x8) {
            auto v7_1 = (((uint64_t)(((int32_t)(*(uint16_t*)((char*)(x9) + 0x20)))) > (uint64_t)(((uint16_t)(((int32_t)x1))))) ? x8 : x9);
            x9 = (int64_t)(v7_1);
            loc_17b4d28: // loop header
            return (x9 != x8);
        }
        x9 = (int64_t)(x8);
        goto loc_17b4d28;
        // 0x17b4cb4..0x17b4d7c: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // vtable[18] @ 0x17b5188 (196 bytes, 49 instructions)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x3 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0;
        x3 = (int64_t)(arg3);
        x8 = (int64_t)(((((arg4) & 1) == 0) ? ((int32_t)(arg2)) : ((int32_t)(arg1))));
        x9 = (int64_t)((this + 360));
        x10 = (int64_t)((this + 360));
        x11 = (int64_t)(((((arg4) & 1) == 0) ? ((int32_t)(arg1)) : ((int32_t)(arg2))));
        x12 = (int64_t)(this->ptr_178);
        if (x12 != 0) {
            loc_17b51a4: // loop header
            x13 = (int64_t)(*(uint16_t*)((char*)(x12) + 0x20));
            if ((uint64_t)(((int32_t)(x13))) < (uint64_t)(((uint16_t)(((int32_t)x11))))) {
                x12 = (int64_t)(*(int64_t*)(x12));
                if (x12 != 0) goto loc_17b51a4;
                goto loc_17b51ec;
            }
            if ((uint64_t)(((int32_t)((((int32_t)x11) & 0xffff)))) >= (uint64_t)(((int32_t)x13))) {
                x13 = (int64_t)(x12);
                if ((uint64_t)(((int32_t)(*(uint16_t*)((char*)(x13) + 0x22)))) < (uint64_t)(((uint16_t)(((int32_t)x8))))) goto loc_17b51e4;
            }
            x9 = (int64_t)(x12);
            x13 = (int64_t)((x12 + 8));
            loc_17b51e4:
            x12 = (int64_t)(*(int64_t*)(x13));
            if (x12 != 0) goto loc_17b51a4;
        }
        loc_17b51ec:
        if (x9 != x10) {
            x12 = (int64_t)(*(uint16_t*)((char*)(x9) + 0x20));
            if ((uint64_t)(((int32_t)((((int32_t)x11) & 0xffff)))) >= (uint64_t)(((int32_t)(x12)))) goto loc_17b5210;
        }
        loc_17b5204: // loop header
        *(int64_t*)(x3) = 0;
        return 0;
        loc_17b5210:
        if ((uint64_t)(((int32_t)x12)) < (uint64_t)(((uint16_t)(((int32_t)x11))))) {
            if (x9 != x10) {
                loc_17b523c:
                *(int64_t*)(x3) = *(int64_t*)((char*)(x9) + 0x24);
                return 1;
            }
            goto loc_17b5204;
        }
        if (x9 == x10) goto loc_17b5204;
        if ((uint64_t)(((int32_t)((((int32_t)x8) & 0xffff)))) < (uint64_t)(((int32_t)(*(uint16_t*)((char*)(x9) + 0x22))))) goto loc_17b5204;
        goto loc_17b523c;
        // 0x17b5188..0x17b524c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // vtable[19] @ 0x17b4d7c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x17b4d7c..0x17b4d84: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[20] @ 0x17b4d84 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x17b4d84..0x17b4d8c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[21] @ 0x17b4d8c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x17b4d8c..0x17b4d94: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[22] @ 0x17b4efc (504 bytes, 126 instructions)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        double d0 = 0.0;
        sub_16d8e84((this + 576));
        auto v0_2 = ((((int32_t)(((int32_t)(arg2)))) & 0xffff) - (((uint64_t)((((int32_t)(((int32_t)(arg2)))) & 0xffff)) / (uint64_t)((this->ptr_130 & 0xffffffff))) * (this->ptr_130 & 0xffffffff)));
        x8 = (int64_t)(this->ptr_130);
        x9 = (int64_t)(this->ptr_128);
        x19 = (int64_t)((this + 576));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(*(int64_t*)((char*)(this->ptr_128) + (v0_2 << 3)));
        if (*(int64_t*)((char*)(x9) + (v0_2 << 3)) != 0) {
            loc_17b4f44: // loop header
            if (((int32_t)(*(uint16_t*)(x23))) != ((uint16_t)(((int32_t)x22)))) {
                x23 = (int64_t)(*(int64_t*)((char*)(x23) + 0x20));
                if (x23 != 0) goto loc_17b4f44;
                goto loc_17b4ff4;
            }
            if (x23 != *(int64_t*)((char*)(x9) + (x8 << 3))) {
                this->vfunc_14(((int32_t)x22), (this + 248)) /* EA::Text::BmpFont::vfunc_14 */;
                d0 = (double)(simd_fcvtzu_2s(this->f64_f8)); // 0x17b4f94
                this->f64_f0 = d0;
                auto v5_2 = *(int32_t*)((char*)(*(int64_t*)((char*)(this->ptr_1a0) + (*(uint8_t*)((char*)(x23) + 0x18) << 3))) + 0x88);
                this->i32_11c = ((int32_t)((((int32_t)(v5_2)) << 2)));
                auto v5_3 = *(int32_t*)((char*)(*(int64_t*)((char*)(this->ptr_1a0) + (*(uint8_t*)((char*)(x23) + 0x18) << 3))) + 0x84);
                this->i32_118 = ((int32_t)(v5_3));
                auto v5_4 = *(int64_t*)((char*)(*(int64_t*)((char*)(this->ptr_1a0) + (*(uint8_t*)((char*)(x23) + 0x18) << 3))) + 0x40);
                auto v5_5 = (((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(x23) + 0x18)))) >> 20))) - ((int32_t)(((int32_t)(this->f32_104)))));
                auto v5_6 = (((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x23) + 0x18)))) >> 8) & 0xfff))) + ((int32_t)(((int32_t)(this->f32_100)))));
                auto v5_7 = ((v5_4 + (((uint32_t)(((int32_t)((((int32_t)(v5_5)) * ((int32_t)(v5_2))))))) << 2)) + (((int64_t)(int32_t)(((int32_t)(v5_6)))) << 2));
                this->ptr_110 = v5_7;
                *(int64_t*)(arg1) = (this + 240);
                x21 = 1;
                goto loc_17b4ff8;
            }
        }
        loc_17b4ff4:
        x21 = 0;
        loc_17b4ff8:
        this->u16_248 = ((int32_t)((((int32_t)(this->u16_248)) - 1)));
        if ((((int32_t)((((int32_t)(this->u16_248)) - 1))) & 0xffff) == 0) {
            this->ptr_250 = 0;
            __atomic_thread_fence(__ATOMIC_SEQ_CST);
            do {
                auto call_9_1 = sub_1704ff8(*(int64_t*)(x19), (*(int64_t*)(x19) - 1), x19);
            } while (((int32_t)(call_9_1)) != 0);
            if (*(int64_t*)(x19) != 0) goto loc_17b5064;
            loc_17b5030: // loop header
            return ((int32_t)x21);
        }
        do {
            auto call_12_1 = sub_1704ff8(*(int64_t*)(x19), (*(int64_t*)(x19) - 1), x19);
        } while (((int32_t)(call_12_1)) != 0);
        goto loc_17b5030;
        loc_17b5064:
        sub_17051a0(x19);
        goto loc_17b5030;
        // 0x17b4efc..0x17b50f4: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // vtable[23] @ 0x17b50f4 (148 bytes, 37 instructions)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_23(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        sub_16d8e84((this + 576));
        this->u16_248 = ((int32_t)((((int32_t)(this->u16_248)) - 1)));
        x19 = (int64_t)((this + 576));
        if ((((int32_t)((((int32_t)(this->u16_248)) - 1))) & 0xffff) == 0) {
            this->ptr_250 = 0;
            __atomic_thread_fence(__ATOMIC_SEQ_CST);
            do {
                auto call_2_1 = sub_1704ff8(*(int64_t*)(x19), (*(int64_t*)(x19) - 1), x19);
                x0 = (int64_t)(call_2_1);
            } while (((int32_t)(x0)) != 0);
            if (*(int64_t*)(x19) != 0) goto loc_17b5170;
            loc_17b5148: // loop header
            return x0;
        }
        do {
            auto call_5_1 = sub_1704ff8(*(int64_t*)(x19), (*(int64_t*)(x19) - 1), x19);
            x0 = (int64_t)(call_5_1);
        } while (((int32_t)(x0)) != 0);
        goto loc_17b5148;
        loc_17b5170:
        auto call_7_1 = sub_17051a0(x19);
        x0 = (int64_t)(call_7_1);
        goto loc_17b5148;
        // 0x17b50f4..0x17b5188: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // vtable[24] @ 0x17b55b8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x17b55b8..0x17b55c0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[26] @ 0x17b3240 (528 bytes, 132 instructions)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_26(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x19 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_20 = 0;
        sub_16d8e84((this + 576));
        x19 = (int64_t)((this + 576));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(((int32_t)(arg2)));
        if (this->ptr_138 != 0) {
            loc_17b3284: // loop header
            x21 = 1;
            loc_17b3288: // loop header
            this->u16_248 = ((int32_t)((((int32_t)(this->u16_248)) - 1)));
            if ((((int32_t)((((int32_t)(this->u16_248)) - 1))) & 0xffff) != 0) goto loc_17b3394;
            this->ptr_250 = 0;
            __atomic_thread_fence(__ATOMIC_SEQ_CST);
            do {
                auto call_4_1 = sub_1704ff8(*(int64_t*)(x19), (*(int64_t*)(x19) - 1), x19);
            } while (((int32_t)(call_4_1)) != 0);
            if (*(int64_t*)(x19) != 0) goto loc_17b33b0;
            loc_17b32c0: // loop header
            return ((int32_t)x21);
        }
        if (*(int64_t*)(arg1) != 0) {
            sub_17b3450(this);
            if ((uint64_t)(((int32_t)x22)) >= (uint64_t)(2)) {
                x22 = (int64_t)(((int32_t)x22));
                x24 = 1;
                do {
                    auto vcall_11_1 = this->vfunc_33(*(int64_t*)((char*)(arg1) + (x24 << 3)), (((int32_t)x24) - 1)) /* EA::Text::BmpFont::vfunc_33 */;
                    if (((vcall_11_1) & 1) == 0) goto loc_17b337c;
                    x24 = (int64_t)((x24 + 1));
                } while ((uint64_t)(x24) < (uint64_t)(x22));
            }
            sub_17b561c((this + 288), x1, sp, 0xfffe, 0, sp, 0, /* sret_x8= */ &local_20);
            sub_16fbeec(this);
            sub_17b46c0(this);
            goto loc_17b3284;
        }
        loc_17b337c:
        this->vfunc_8() /* EA::Text::BmpFont::vfunc_8 */;
        x21 = 0;
        goto loc_17b3288;
        loc_17b3394: // loop header
        auto call_15_1 = sub_1704ff8(*(int64_t*)(x19), (*(int64_t*)(x19) - 1), x19);
        if (((int32_t)(call_15_1)) != 0) goto loc_17b3394;
        goto loc_17b32c0;
        loc_17b33b0:
        sub_17051a0(x19);
        goto loc_17b32c0;
        // 0x17b3240..0x17b3450: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (3 unwind)
    }

    // vtable[27] @ 0x17b31c0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_27(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->ptr_230;
        // 0x17b31c0..0x17b31c8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[28] @ 0x17b31c8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->ptr_230 = arg1;
        return;
        // 0x17b31c8..0x17b31d0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[29] @ 0x17b526c (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint64_t)((this->ptr_1a8 - this->ptr_1a0)) >> 3);
        // 0x17b526c..0x17b527c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[30] @ 0x17b527c (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_30(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(this->ptr_1a0);
        if ((uint64_t)(((int32_t)(((uint64_t)((this->ptr_1a8 - x8)) >> 3)))) > (uint64_t)(((int32_t)(x1)))) {
            return *(int64_t*)((char*)(x8) + (((uint64_t)(uint32_t)(((int32_t)x1))) << 3));
        }
        return 0;
        // 0x17b527c..0x17b52a0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[31] @ 0x17b52a0 (444 bytes, 111 instructions)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_31(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0;
        sub_16d8e84((this + 576));
        x8 = (int64_t)(this->ptr_1a0);
        x9 = (int64_t)(((int64_t)((this->ptr_1a8 - this->ptr_1a0)) >> 3));
        x19 = (int64_t)((this + 576));
        x22 = (int64_t)((this + 416));
        x23 = (int64_t)(((int32_t)(arg1)));
        x24 = (int64_t)(((int32_t)(((int32_t)(arg1)))));
        if ((uint64_t)(((int64_t)((this->ptr_1a8 - x8)) >> 3)) <= (uint64_t)(((int32_t)(x23)))) {
            x10 = (int64_t)((((int32_t)x23) + 1));
            if ((uint64_t)(x9) < (uint64_t)(x10)) {
                sub_17b5e08(x22, (x10 - x9));
            } else {
                this->ptr_1a8 = (x8 + (x10 << 3));
            }
        }
        arg2->vfunc_2();
        x0 = (int64_t)(*(int64_t*)((*(int64_t*)(x22) + (x24 << 3))));
        x8 = (int64_t)((*(int64_t*)(x22) + (x24 << 3)));
        if (x0 != 0) {
            x0->vfunc_3();
            x8 = (int64_t)((*(int64_t*)(x22) + (x24 << 3)));
        }
        *(int64_t*)(x8) = arg2;
        x0 = (int64_t)(this->ptr_230);
        if (x0 != 0) {
            x0->vfunc_18(arg2, 1, 0);
        }
        this->u16_248 = ((int32_t)((((int32_t)(this->u16_248)) - 1)));
        if ((((int32_t)((((int32_t)(this->u16_248)) - 1))) & 0xffff) == 0) {
            this->ptr_250 = 0;
            __atomic_thread_fence(__ATOMIC_SEQ_CST);
            do {
                auto call_10_1 = sub_1704ff8(*(int64_t*)(x19), (*(int64_t*)(x19) - 1), x19);
                x0 = (int64_t)(call_10_1);
            } while (((int32_t)(x0)) != 0);
            if (*(int64_t*)(x19) != 0) goto loc_17b53cc;
            loc_17b539c: // loop header
            return x0;
        }
        do {
            auto call_13_1 = sub_1704ff8(*(int64_t*)(x19), (*(int64_t*)(x19) - 1), x19);
            x0 = (int64_t)(call_13_1);
        } while (((int32_t)(x0)) != 0);
        goto loc_17b539c;
        loc_17b53cc:
        auto call_15_1 = sub_17051a0(x19);
        x0 = (int64_t)(call_15_1);
        goto loc_17b539c;
        // 0x17b52a0..0x17b545c: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // vtable[32] @ 0x17b545c (348 bytes, 87 instructions)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_32(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0;
        sub_16d8e84((this + 576));
        *(int64_t*)((char*)(*(int64_t*)((char*)(this->ptr_1a0) + (((uint64_t)(uint32_t)(((int32_t)(((int32_t)(arg1)))))) << 3))) + 0x68) = arg2;
        *(int32_t*)((char*)(*(int64_t*)((char*)(this->ptr_1a0) + (((uint64_t)(uint32_t)(((int32_t)(((int32_t)(arg1)))))) << 3))) + 0x84) = ((int32_t)(((int32_t)(arg3))));
        x0 = (int64_t)(this->ptr_230);
        x1 = (int64_t)(*(int64_t*)((char*)(this->ptr_1a0) + (((uint64_t)(uint32_t)(((int32_t)(((int32_t)(arg1)))))) << 3)));
        x19 = (int64_t)((this + 576));
        if (x0 != 0) {
            x0->vfunc_18(x1, 1, 0);
        }
        this->u16_248 = ((int32_t)((((int32_t)(this->u16_248)) - 1)));
        if ((((int32_t)((((int32_t)(this->u16_248)) - 1))) & 0xffff) == 0) {
            this->ptr_250 = 0;
            __atomic_thread_fence(__ATOMIC_SEQ_CST);
            do {
                auto call_4_1 = sub_1704ff8(*(int64_t*)(x19), (*(int64_t*)(x19) - 1), x19);
                x0 = (int64_t)(call_4_1);
            } while (((int32_t)(x0)) != 0);
            if (*(int64_t*)(x19) != 0) goto loc_17b5520;
            loc_17b54f0: // loop header
            return x0;
        }
        do {
            auto call_7_1 = sub_1704ff8(*(int64_t*)(x19), (*(int64_t*)(x19) - 1), x19);
            x0 = (int64_t)(call_7_1);
        } while (((int32_t)(x0)) != 0);
        goto loc_17b54f0;
        loc_17b5520:
        auto call_9_1 = sub_17051a0(x19);
        x0 = (int64_t)(call_9_1);
        goto loc_17b54f0;
        // 0x17b545c..0x17b55b8: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // vtable[33] @ 0x17b4808 (432 bytes, 108 instructions)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0;
        sub_16d8e84((this + 576));
        x8 = (int64_t)(this->ptr_1a0);
        x9 = (int64_t)(((int32_t)(((int32_t)(arg2)))));
        x19 = (int64_t)((this + 576));
        if ((uint64_t)(((int64_t)((this->ptr_1a8 - x8)) >> 3)) > (uint64_t)(x9)) {
            *(int32_t*)((char*)(*(int64_t*)((char*)(x8) + (x9 << 3))) + 0x84) = 32;
            *(int64_t*)((char*)(*(int64_t*)((char*)(x8) + (x9 << 3))) + 0x68) = 0;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + (x9 << 3)));
            if (((int32_t)(this->u8_238)) == 0) goto loc_17b48b8;
            x0 = (int64_t)(this->ptr_230);
            if (x0 == 0) goto loc_17b48b8;
            *(int64_t*)((char*)(x21) + 0x38) = arg1;
            auto vcall_3_1 = x0->vfunc_14(x21);
            *(int64_t*)((char*)(x21) + 0x68) = vcall_3_1;
            *(int64_t*)((char*)(x21) + 0x38) = 0;
            if (vcall_3_1 != 0) {
                auto vcall_4_1 = ((RtObject*)(this->ptr_230))->vfunc_18(x21, 1, 1);
                x21 = (int64_t)((vcall_4_1 != 0));
                goto loc_17b48bc;
            }
        }
        x21 = 0;
        loc_17b48bc:
        this->u16_248 = ((int32_t)((((int32_t)(this->u16_248)) - 1)));
        if ((((int32_t)((((int32_t)(this->u16_248)) - 1))) & 0xffff) == 0) {
            this->ptr_250 = 0;
            __atomic_thread_fence(__ATOMIC_SEQ_CST);
            do {
                auto call_9_1 = sub_1704ff8(*(int64_t*)(x19), (*(int64_t*)(x19) - 1), x19);
            } while (((int32_t)(call_9_1)) != 0);
            if (*(int64_t*)(x19) != 0) goto loc_17b4924;
            loc_17b48f4: // loop header
            return ((int32_t)x21);
        }
        do {
            auto call_12_1 = sub_1704ff8(*(int64_t*)(x19), (*(int64_t*)(x19) - 1), x19);
        } while (((int32_t)(call_12_1)) != 0);
        goto loc_17b48f4;
        loc_17b48b8:
        x21 = 1;
        goto loc_17b48bc;
        loc_17b4924:
        sub_17051a0(x19);
        goto loc_17b48f4;
        // 0x17b4808..0x17b49b8: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // vtable[34] @ 0x17b4d94 (360 bytes, 90 instructions)
    // floats: [1]
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_34(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x19 = 0, x21 = 0, x22 = 0;
        float s1 = 0.0f;
        sub_16d8e84((this + 576));
        auto v0_2 = ((((int32_t)(((int32_t)(arg1)))) & 0xffff) - (((uint64_t)((((int32_t)(((int32_t)(arg1)))) & 0xffff)) / (uint64_t)((this->ptr_130 & 0xffffffff))) * (this->ptr_130 & 0xffffffff)));
        x8 = (int64_t)(*(int64_t*)((char*)(this->ptr_128) + (v0_2 << 3)));
        x9 = (int64_t)(this->ptr_130);
        x10 = (int64_t)(this->ptr_128);
        x19 = (int64_t)((this + 576));
        x21 = (int64_t)(arg2);
        x22 = (int64_t)(((int32_t)(arg1)));
        if (x8 != 0) {
            loc_17b4dd8: // loop header
            if (((int32_t)(*(uint16_t*)(x8))) != ((uint16_t)(((int32_t)x22)))) {
                x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x20));
                if (x8 != 0) goto loc_17b4dd8;
                goto loc_17b4e78;
            }
            if (x8 != *(int64_t*)((char*)(x10) + (x9 << 3))) {
                float fv5_1 = *(float*)((char*)(*(int64_t*)((char*)(this->ptr_1a0) + (*(uint8_t*)((char*)(x8) + 0x18) << 3))) + 0x88);
                *(int64_t*)(arg2) = *(int64_t*)((char*)(this->ptr_1a0) + (*(uint8_t*)((char*)(x8) + 0x18) << 3));
                s1 = (float)(simd_ucvtf(fv5_1)); // 0x17b4e1c
                auto v5_2 = (((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x8) + 0x18)))) >> 8) & 0xfff))) + ((int32_t)(((int32_t)(*(float*)((char*)(x8) + 0xc))))));
                *(float*)((char*)(arg2) + 0x8) = ((1.0f / s1) * ((float)((int32_t)(((int32_t)(v5_2))))));
                auto v5_3 = (((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(x8) + 0x18)))) >> 20))) - ((int32_t)(((int32_t)(*(float*)((char*)(x8) + 0x10))))));
                *(float*)((char*)(arg2) + 0xc) = ((1.0f / s1) * ((float)((int32_t)(((int32_t)(v5_3))))));
                double fv5_4 = simd_pack_f32x2(((1.0f / s1) * ((float)((int32_t)(((int32_t)(v5_2)))))), ((1.0f / s1) * ((float)((int32_t)(((int32_t)(v5_3)))))));
                double fv5_5 = simd_pack_f32x2((*(float*)((char*)(x8) + 0x4) * (1.0f / s1)), (*(float*)((char*)(x8) + 0x8) * (1.0f / s1)));
                float vl5_6_x = (((1.0f / s1) * ((float)((int32_t)(((int32_t)(v5_2)))))) + (*(float*)((char*)(x8) + 0x4) * (1.0f / s1)));
                float vl5_7_y = (((1.0f / s1) * ((float)((int32_t)(((int32_t)(v5_3)))))) + (*(float*)((char*)(x8) + 0x8) * (1.0f / s1)));
                *(float*)((char*)(arg2) + 0x10) = vl5_6_x;
                *(float*)((char*)(arg2) + 0x14) = vl5_7_y;
                x21 = 1;
                goto loc_17b4e7c;
            }
        }
        loc_17b4e78:
        x21 = 0;
        loc_17b4e7c:
        this->u16_248 = ((int32_t)((((int32_t)(this->u16_248)) - 1)));
        if ((((int32_t)((((int32_t)(this->u16_248)) - 1))) & 0xffff) == 0) {
            this->ptr_250 = 0;
            __atomic_thread_fence(__ATOMIC_SEQ_CST);
            do {
                auto call_9_1 = sub_1704ff8(*(int64_t*)(x19), (*(int64_t*)(x19) - 1), x19);
            } while (((int32_t)(call_9_1)) != 0);
            if (*(int64_t*)(x19) != 0) goto loc_17b4ee4;
            loc_17b4eb4: // loop header
            return ((int32_t)x21);
        }
        do {
            auto call_12_1 = sub_1704ff8(*(int64_t*)(x19), (*(int64_t*)(x19) - 1), x19);
        } while (((int32_t)(call_12_1)) != 0);
        goto loc_17b4eb4;
        loc_17b4ee4:
        sub_17051a0(x19);
        goto loc_17b4eb4;
        // 0x17b4d94..0x17b4efc: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x16d8e84 (244 bytes, 61 instructions, role=helper_d1, classCallers=6)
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

    // helper @ 0x16e85ac (24 bytes, 6 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16e85ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1705198();
        return call_0_1;
        // 0x16e85ac..0x16e85c4: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x16f9fb4 (440 bytes, 110 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16f9fb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)((arg0 + 0x9));
        if (*(int64_t*)(x0) != (x0 + 0x9)) {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        } else {
            x9 = (int64_t)((x8 + (*(uint8_t*)((char*)(arg0) + 0x8) << 1)));
        }
        x9 = (int64_t)(((int64_t)((x9 - x8)) >> 1));
        if (x1 != -1) {
            if ((uint64_t)(x9) <= (uint64_t)(x1)) goto loc_16fa01c;
            x9 = (int64_t)((x8 + (x1 << 1)));
            if (x8 == arg0) goto loc_16fa02c;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            goto loc_16fa024;
        }
        x1 = (int64_t)(x9);
        loc_16fa01c:
        if (x8 != arg0) {
            loc_16fa024:
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        } else {
            loc_16fa038:
            x9 = (int64_t)((arg0 + 24));
        }
        if (x1 != (((int64_t)((x9 - x8)) >> 1) - 1)) {
            if (x1 != 0) {
                auto vcall_14_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_2(((x1 + 1) << 1), 0, *(int32_t*)((char*)(arg0) + 0x20));
                int64_t prev_x1_14 = x1;
                x1 = (int64_t)(*(int64_t*)(arg0));
                x20 = (int64_t)(vcall_14_1);
                x23 = (int64_t)((prev_x1_14 + 1));
                if (x1 == arg0) goto loc_16fa0d8;
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_16fa0e0;
            }
            if (x8 != arg0) {
                if (x8 != 0) {
                    if ((*(int64_t*)((char*)(arg0) + 0x10) - x8) >= 3) {
                        if (*(int64_t*)((char*)(arg0) + 0x28) != x8) {
                            auto vcall_20_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_4(x8);
                            x0 = (int64_t)(vcall_20_1);
                        }
                    }
                }
            }
            *(int64_t*)(arg0) = arg0;
            *(uint8_t*)((char*)(arg0) + 0x8) = 0;
            *(uint16_t*)((char*)(arg0) + 0x9) = 0;
        }
        loc_16fa158:
        return x0;
        loc_16fa02c:
        *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)(((uint32_t)(((int32_t)((((int32_t)x9) - ((int32_t)(arg0)))))) >> 1)));
        goto loc_16fa038;
        loc_16fa0d8:
        x8 = (int64_t)((arg0 + (*(uint8_t*)((char*)(arg0) + 0x8) << 1)));
        loc_16fa0e0:
        auto call_23_1 = memmove@plt(x20, x1, (x8 - x1));
        *(uint16_t*)((x20 + (x8 - x1))) = 0;
        x0 = (int64_t)(call_23_1);
        int64_t prev_x1_23 = x1;
        x1 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((x20 + (x8 - prev_x1_23)));
        if (x1 != arg0) {
            if (x1 != 0) {
                if ((*(int64_t*)((char*)(arg0) + 0x10) - x1) >= 3) {
                    if (*(int64_t*)((char*)(arg0) + 0x28) != x1) {
                        auto vcall_27_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_4();
                        x0 = (int64_t)(vcall_27_1);
                    }
                }
            }
        }
        *(int64_t*)(arg0) = x20;
        if (x20 != arg0) {
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
            *(int64_t*)((char*)(arg0) + 0x10) = (x20 + (x23 << 1));
        } else {
            *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)(((uint32_t)(((int32_t)((((int32_t)x21) - ((int32_t)(arg0)))))) >> 1)));
        }
        goto loc_16fa158;
        // 0x16f9fb4..0x16fa16c: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 32 basic blocks (0 unwind)
    }

    // helper @ 0x16fbeec (784 bytes, 196 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16fbeec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        *(int64_t*)((arg0 + 0x20)) = 1;
        auto vcall_0_1 = arg0->vfunc_17(1569, -1);
        x20 = (int64_t)((arg0 + 0x20));
        if (((vcall_0_1) & 1) != 0) {
            auto vcall_1_1 = arg0->vfunc_17(1601, -1);
            if (((vcall_1_1) & 1) != 0) {
                *(int64_t*)(arg0) = (*(int64_t*)(arg0) | 4);
            }
        }
        auto vcall_3_1 = arg0->vfunc_17(1025, -1);
        if (((vcall_3_1) & 1) != 0) {
            auto vcall_4_1 = arg0->vfunc_17(1044, -1);
            if (((vcall_4_1) & 1) != 0) {
                *(int64_t*)(arg0) = (*(int64_t*)(arg0) | 0x1000);
            }
        }
        auto vcall_6_1 = arg0->vfunc_17(2313, -1);
        if (((vcall_6_1) & 1) != 0) {
            auto vcall_7_1 = arg0->vfunc_17(2346, -1);
            if (((vcall_7_1) & 1) != 0) {
                *(int64_t*)(arg0) = (*(int64_t*)(arg0) | 0x4000);
            }
        }
        auto vcall_9_1 = arg0->vfunc_17(913, -1);
        if (((vcall_9_1) & 1) != 0) {
            auto vcall_10_1 = arg0->vfunc_17(952, -1);
            if (((vcall_10_1) & 1) != 0) {
                *(int64_t*)(arg0) = (*(int64_t*)(arg0) | 0x40000);
            }
        }
        auto vcall_12_1 = arg0->vfunc_17(28839, -1);
        if (((vcall_12_1) & 1) != 0) {
            auto vcall_13_1 = arg0->vfunc_17(30005, -1);
            if (((vcall_13_1) & 1) != 0) {
                *(int64_t*)(arg0) = (*(int64_t*)(arg0) | 0x200000);
            }
        }
        auto vcall_15_1 = arg0->vfunc_17(49849, -1);
        if (((vcall_15_1) & 1) != 0) {
            auto vcall_16_1 = arg0->vfunc_17(51665, -1);
            if (((vcall_16_1) & 1) != 0) {
                *(int64_t*)(arg0) = (*(int64_t*)(arg0) | 0x400000);
            }
        }
        auto vcall_18_1 = arg0->vfunc_17(1488, -1);
        if (((vcall_18_1) & 1) != 0) {
            auto vcall_19_1 = arg0->vfunc_17(1506, -1);
            if (((vcall_19_1) & 1) != 0) {
                *(int64_t*)(arg0) = (*(int64_t*)(arg0) | 0x1000000);
            }
        }
        auto vcall_21_1 = arg0->vfunc_17(12385, -1);
        if (((vcall_21_1) & 1) != 0) {
            auto vcall_22_1 = arg0->vfunc_17(12408, -1);
            if (((vcall_22_1) & 1) != 0) {
                *(int64_t*)(arg0) = (*(int64_t*)(arg0) | 0x2000000);
            }
        }
        auto vcall_24_1 = arg0->vfunc_17(12452, -1);
        if (((vcall_24_1) & 1) != 0) {
            auto vcall_25_1 = arg0->vfunc_17(12526, -1);
            if (((vcall_25_1) & 1) != 0) {
                *(int64_t*)(arg0) = (*(int64_t*)(arg0) | 0x8000000);
            }
        }
        auto vcall_27_1 = arg0->vfunc_17(65, -1);
        if (((vcall_27_1) & 1) != 0) {
            auto vcall_28_1 = arg0->vfunc_17(122, -1);
            if (((vcall_28_1) & 1) != 0) {
                *(int64_t*)(arg0) = (*(int64_t*)(arg0) | 0x40000000);
            }
        }
        auto vcall_30_1 = arg0->vfunc_17(3585, -1);
        x0 = (int64_t)(vcall_30_1);
        if (((x0) & 1) != 0) {
            auto vcall_31_1 = arg0->vfunc_17(3628, -1);
            x0 = (int64_t)(vcall_31_1);
            if (((x0) & 1) != 0) {
                *(int64_t*)(arg0) = (*(int64_t*)(arg0) | 0x4000000000000);
            }
        }
        return x0;
        // 0x16fbeec..0x16fc1fc: 196 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 34 basic blocks (0 unwind)
    }

    // helper @ 0x17049d8 (4 bytes, 1 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_17049d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return pthread_self@plt(arg0);
        // 0x17049d8..0x17049dc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1704ff8 (112 bytes, 28 instructions, role=helper_d1, classCallers=6)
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

    // helper @ 0x1705198 (8 bytes, 2 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1705198(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sem_destroy@plt((arg0 + 24));
        // 0x1705198..0x17051a0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17051a0 (8 bytes, 2 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_17051a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sem_post@plt((arg0 + 24));
        // 0x17051a0..0x17051a8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17051a8 (80 bytes, 20 instructions, role=helper_d2, classCallers=6)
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

    // helper @ 0x179e2ec (416 bytes, 104 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    static auto sub_179e2ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_0 = 0, local_4 = 0;
        x20 = (int64_t)(arg1);
        x23 = (int64_t)(arg2);
        if (x20 != 0) {
            x21 = 0;
        } else {
            auto vcall_2_1 = arg0->vfunc_10();
            x21 = (int64_t)(vcall_2_1);
        }
        auto vcall_3_1 = arg0->vfunc_13(&local_4, 1);
        if (vcall_3_1 == 1) {
            x22 = 0;
            x23 = (int64_t)((arg2 - 1));
            do {
                x8 = (int64_t)(local_4);
                if (((int32_t)(x8)) == 13) goto loc_179e3d4;
                if (((int32_t)x8) == 10) goto loc_179e3d4;
                x25 = (int64_t)((x22 + 1));
                if (x20 != 0) {
                    if ((uint64_t)(x22) < (uint64_t)(x23)) {
                        *(uint8_t*)(x20) = ((int32_t)x8);
                        x20 = (int64_t)((x20 + 0x1));
                    }
                }
                auto vcall_10_1 = arg0->vfunc_13(&local_4, 1);
                x22 = (int64_t)(x25);
            } while (vcall_10_1 == 1);
            x22 = (int64_t)(((x25 == 0) ? 0xfffffffffffffffe : x25));
            if (x20 != 0) goto loc_179e42c;
            goto loc_179e434;
        }
        x22 = 0xfffffffffffffffe;
        if (arg1 == 0) {
        } else {
            loc_179e42c:
            *(uint8_t*)(x20) = 0;
            goto loc_179e44c;
        }
        loc_179e434:
        arg0->vfunc_11(x21, 0);
        loc_179e44c:
        return x22;
        loc_179e3d4:
        local_0 = (int64_t)(((int32_t)x8));
        if (((int32_t)x8) == 13) {
            auto vcall_16_1 = arg0->vfunc_13(sp, 1);
            x8 = (int64_t)(local_0);
            if ((((int32_t)((vcall_16_1 != 1))) & 1) == 0) {
                loc_179e408: // loop header
                if (((int32_t)x8) != 10) {
                    arg0->vfunc_11(0xffffffffffffffff, 1);
                }
            }
            loc_179e428: // loop header
            if (x20 == 0) goto loc_179e434;
            goto loc_179e42c;
        }
        if ((0 & 1) == 0) goto loc_179e408;
        goto loc_179e428;
        // 0x179e2ec..0x179e48c: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 27 basic blocks (0 unwind)
    }

    // helper @ 0x17b08dc (28 bytes, 7 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    static auto sub_17b08dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_17b22a0(arg0, *(int64_t*)((char*)(arg0) + 0x18));
        return call_0_1;
        // 0x17b08dc..0x17b08f8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x17b22a0 (92 bytes, 23 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    static auto sub_17b22a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (x20 != 0) {
            do {
                sub_17b22a0(arg0, *(int64_t*)(x20));
                auto vcall_1_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x30)))->vfunc_4(x20, 40);
                x0 = (int64_t)(vcall_1_2);
                x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
            } while (x20 != 0);
        }
        return x0;
        // 0x17b22a0..0x17b22fc: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x17b2d0c (64 bytes, 16 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    static auto sub_17b2d0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0x17b2d0c..0x17b2d4c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x17b2d4c (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    static auto sub_17b2d4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_17b55c0(arg0, *(int64_t*)((char*)(arg0) + 0x18));
        return call_0_1;
        // 0x17b2d4c..0x17b2d68: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x17b2d68 (176 bytes, 44 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    static auto sub_17b2d68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                        auto vcall_3_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x30)))->vfunc_4(x23, 40);
                        x0 = (int64_t)(vcall_3_1);
                        x23 = (int64_t)(*(int64_t*)((char*)(x23) + 0x20));
                    } while (x23 != 0);
                }
                *(int64_t*)((char*)(x21) + (x22 << 3)) = 0;
                x22 = (int64_t)((x22 + 1));
            } while (x22 != x20);
            *(int64_t*)((char*)(arg0) + 0x18) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if ((uint64_t)(x8) < (uint64_t)(2)) {
                loc_17b2dfc:
                return x0;
            }
            auto vcall_6_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x30)))->vfunc_4(*(int64_t*)((char*)(arg0) + 0x8), ((x8 << 3) + 8));
            x0 = (int64_t)(vcall_6_1);
            goto loc_17b2dfc;
        }
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        goto loc_17b2dfc;
        // 0x17b2d68..0x17b2e18: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x17b3450 (4720 bytes, 1180 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    auto sub_17b3450(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        int64_t local_100 = 0, local_108 = 0, local_110 = 0, local_118 = 0, local_2c = 0, local_30 = 0, local_38 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_80 = 0, local_88 = 0, local_9c = 0, local_a0 = 0, local_a4 = 0, local_a8 = 0, local_b8 = 0, local_c4 = 0, local_c8 = 0, local_e0 = 0;
        auto call_0_1 = sub_16ba650(this);
        *(int64_t*)((char*)(&local_100) + 0x28) = ((char*)(&local_100) + 48);
        local_110 = (int64_t)(((char*)(&local_100) + 561));
        local_118 = (int64_t)(call_0_1);
        sub_17b5848(&local_100, 0x200, 0, /* sret_x8= */ ((char*)(&local_100) + 561));
        auto vcall_0_3 = arg1->vfunc_10(0);
        local_80 = (int64_t)(vcall_0_3);
        local_88 = (int64_t)((this + 52));
        local_50 = (int64_t)((this + 504));
        local_70 = (int64_t)(((char*)(&local_a8) + 8));
        local_60 = (int64_t)(((char*)(&local_a8) + 16));
        local_68 = (int64_t)(((char*)(&local_a8) + 12));
        local_58 = (int64_t)((&local_e0 | 4));
        local_38 = (int64_t)(&vtable_EA_Text_BmpTextureInfo);
        x21 = (int64_t)(((char*)(&local_100) + 9));
        x26 = (int64_t)(&local_100);
        x28 = (int64_t)(&local_100);
        s8 = (float)(1.0f);
        loc_17b3560: // loop header
        auto call_2_1 = sub_179e2ec(arg1, local_100, 0x200, 0);
        x23 = (int64_t)(call_2_1);
        if ((uint64_t)(x23) <= (uint64_t)(-3)) {
            x1 = (int64_t)((x23 - (((local_100 == x21) ? ((x26 + local_108) + 9) : local_108) - local_100)));
            x8 = (int64_t)(local_100);
            x9 = (int64_t)(local_108);
            x10 = (int64_t)(local_108);
            if ((uint64_t)((x23 - (((local_100 == x21) ? ((x26 + local_108) + 9) : local_108) - local_100))) < (uint64_t)(0)) {
                auto v4_1 = ((x8 == x21) ? ((x26 + ((uint8_t)(((int32_t)(((x8 == x21) ? ((int32_t)x10) : ((int32_t)x9))))))) + 9) : x9);
                x10 = (int64_t)((x8 + x23));
                x11 = (int64_t)(v4_1);
                x12 = (int64_t)(((x8 + x23) - v4_1));
                if ((x10 - x11) == 0) goto loc_17b3624;
                *(uint8_t*)(x10) = ((int32_t)(*(uint8_t*)(x11)));
                x8 = (int64_t)(local_100);
                if (x8 == x21) goto loc_17b3604;
                local_108 = (int64_t)((local_108 + x12));
                x9 = (int64_t)((local_108 + x12));
                goto loc_17b3624;
            }
            if ((nzcv & 6u) == 2u) {
                sub_17b5848(&local_100, x1, 0);
                x8 = (int64_t)(local_100);
                x9 = (int64_t)(local_108);
            }
            loc_17b3624:
            x10 = (int64_t)(local_108);
            if (((x8 == x21) ? ((x26 + (((int32_t)x9) & 255)) + 9) : x10) != x8) {
                auto v11_1 = ((x8 == x21) ? ((x26 + ((uint8_t)(((int32_t)(((x8 == x21) ? ((int32_t)x9) : ((int32_t)x10))))))) + 9) : x10);
                x9 = (int64_t)(x8);
                x11 = (int64_t)(v11_1);
                if (x9 != x11) {
                    x9 = (int64_t)(x8);
                    loc_17b3668: // loop header
                    if (((int32_t)(*(uint8_t*)(x9))) != 58) {
                        x9 = (int64_t)((x9 + 1));
                        if (x11 != x9) goto loc_17b3668;
                        goto loc_17b3c60;
                    }
                }
                if (x9 != x11) {
                    bool cond_17 = ((uint64_t)((x9 - x8)) >= (uint64_t)((((x8 == x21) ? ((x26 + ((uint8_t)(((int32_t)x10)))) + 9) : x10) - x8)));
                    int64_t prev_x8_17 = x8;
                    x8 = (int64_t)((((x8 == x21) ? ((x26 + ((uint8_t)(((int32_t)x10)))) + 9) : x10) - x8));
                    x11 = (int64_t)((x9 - prev_x8_17));
                    if (!cond_17) {
                        *(uint8_t*)(x9) = 0;
                        x9 = (int64_t)((x11 + 1));
                        x10 = (int64_t)(local_108);
                        if ((uint64_t)((((x25 == x21) ? ((x26 + x10) + 9) : x8) - x25)) >= (uint64_t)(x9)) {
                            auto v19_1 = ((x25 == x21) ? ((x26 + ((uint8_t)(((int32_t)(((x25 == x21) ? ((int32_t)x10) : ((int32_t)x8))))))) + 9) : x8);
                            x9 = (int64_t)((x25 + x9));
                            x10 = (int64_t)(v19_1);
                            if (x9 != x10) {
                                do {
                                    x11 = (int64_t)(*(uint8_t*)(x9));
                                    if (((int32_t)(x11)) != 32) {
                                        if (((int32_t)x11) != 9) goto loc_17b371c;
                                    }
                                    x9 = (int64_t)((x9 + 1));
                                } while (x10 != x9);
                                goto loc_17b3748;
                            }
                            loc_17b371c:
                            if (x9 != x10) {
                                x8 = (int64_t)((((x25 == x21) ? ((x26 + ((uint8_t)(((int32_t)x8)))) + 9) : x8) - x25));
                                x22 = (int64_t)((x9 - x25));
                                if ((uint64_t)(x22) >= (uint64_t)(x8)) goto loc_17b375c;
                                goto loc_17b3760;
                            }
                        }
                        loc_17b3748:
                        x8 = (int64_t)((((x25 == x21) ? ((x26 + ((uint8_t)(((int32_t)x8)))) + 9) : x8) - x25));
                        loc_17b375c:
                        x22 = (int64_t)(x8);
                        loc_17b3760:
                        auto call_29_1 = EA_StdC_Stricmp@plt(x25, "Family");
                        x24 = (int64_t)((x25 + x22));
                        if (((int32_t)(call_29_1)) != 0) {
                            auto call_30_1 = EA_StdC_Stricmp@plt(local_100, "Size");
                            if (((int32_t)(call_30_1)) == 0) goto loc_17b3a80;
                            auto call_31_1 = EA_StdC_Stricmp@plt(local_100, "Style");
                            if (((int32_t)(call_31_1)) == 0) goto loc_17b3a94;
                            auto call_32_1 = EA_StdC_Stricmp@plt(local_100, "Weight");
                            if (((int32_t)(call_32_1)) == 0) goto loc_17b3ab4;
                            auto call_33_1 = EA_StdC_Stricmp@plt(local_100, "Stretch");
                            if (((int32_t)(call_33_1)) == 0) goto loc_17b3ac8;
                            auto call_34_1 = EA_StdC_Stricmp@plt(local_100, "Smooth");
                            if (((int32_t)(call_34_1)) == 0) goto loc_17b3afc;
                            auto call_35_1 = EA_StdC_Stricmp@plt(local_100, "Variant");
                            if (((int32_t)(call_35_1)) == 0) goto loc_17b3b1c;
                            auto call_36_1 = EA_StdC_Stricmp@plt(local_100, "FixedPitch");
                            if (((int32_t)(call_36_1)) == 0) goto loc_17b3b3c;
                            auto call_37_1 = EA_StdC_Stricmp@plt(local_100, "HAdvanceXMax");
                            if (((int32_t)(call_37_1)) == 0) goto loc_17b3b60;
                            auto call_38_1 = EA_StdC_Stricmp@plt(local_100, "VAdvanceYMax");
                            if (((int32_t)(call_38_1)) == 0) goto loc_17b3b74;
                            auto call_39_1 = EA_StdC_Stricmp@plt(local_100, "Ascent");
                            if (((int32_t)(call_39_1)) == 0) goto loc_17b3b88;
                            auto call_40_1 = EA_StdC_Stricmp@plt(local_100, "Descent");
                            if (((int32_t)(call_40_1)) == 0) goto loc_17b3b9c;
                            auto call_41_1 = EA_StdC_Stricmp@plt(local_100, "Leading");
                            if (((int32_t)(call_41_1)) == 0) goto loc_17b3bb0;
                            auto call_42_1 = EA_StdC_Stricmp@plt(local_100, "Baseline");
                            if (((int32_t)(call_42_1)) == 0) goto loc_17b3bc4;
                            auto call_43_1 = EA_StdC_Stricmp@plt(local_100, "LineHeight");
                            if (((int32_t)(call_43_1)) == 0) goto loc_17b3bd8;
                            auto call_44_1 = EA_StdC_Stricmp@plt(local_100, "XHeight");
                            if (((int32_t)(call_44_1)) == 0) goto loc_17b3bec;
                            auto call_45_1 = EA_StdC_Stricmp@plt(local_100, "CapsHeight");
                            if (((int32_t)(call_45_1)) == 0) goto loc_17b3c00;
                            auto call_46_1 = EA_StdC_Stricmp@plt(local_100, "UnderlinePosition");
                            if (((int32_t)(call_46_1)) == 0) goto loc_17b3c14;
                            auto call_47_1 = EA_StdC_Stricmp@plt(local_100, "UnderlineThickness");
                            if (((int32_t)(call_47_1)) == 0) goto loc_17b3c28;
                            auto call_48_1 = EA_StdC_Stricmp@plt(local_100, "LinethroughPosition");
                            if (((int32_t)(call_48_1)) == 0) goto loc_17b3c3c;
                            auto call_49_1 = EA_StdC_Stricmp@plt(local_100, "LinethroughThickness");
                            if (((int32_t)(call_49_1)) == 0) goto loc_17b3c50;
                            auto call_50_1 = EA_StdC_Stricmp@plt(local_100, "GlyphMetricsMap");
                            if (((int32_t)(call_50_1)) == 0) goto loc_17b3d00;
                            auto call_51_1 = EA_StdC_Stricmp@plt(local_100, "KerningMap");
                            if (((int32_t)(call_51_1)) == 0) goto loc_17b3d18;
                            auto call_52_1 = EA_StdC_Stricmp@plt(local_100, "CharMapSet");
                            if (((int32_t)(call_52_1)) == 0) goto loc_17b3d30;
                            auto call_53_1 = EA_StdC_Stristr@plt(local_100, "Texture");
                            if (call_53_1 != local_100) goto loc_17b3c60;
                            auto vcall_54_1 = ((RtObject*)(this->ptr_8))->vfunc_2(656, 0, 0);
                            sub_17b5f28(vcall_54_1);
                            *(int64_t*)(vcall_54_1) = local_38;
                            auto call_54_3 = sub_16ba650();
                            *(int32_t*)((char*)(vcall_54_1) + 0x170) = 0;
                            *(uint16_t*)((char*)(vcall_54_1) + 0x180) = 0;
                            *(int64_t*)((char*)(vcall_54_1) + 0x160) = (vcall_54_1 + 642);
                            *(int64_t*)((char*)(vcall_54_1) + 0x168) = call_54_3;
                            *(int64_t*)((char*)(vcall_54_1) + 0x178) = (vcall_54_1 + 384);
                            *(int64_t*)((char*)(vcall_54_1) + 0x150) = (vcall_54_1 + 384);
                            *(int64_t*)((char*)(vcall_54_1) + 0x158) = (vcall_54_1 + 384);
                            *(int32_t*)((char*)(vcall_54_1) + 0x288) = 0;
                            *(int64_t*)((char*)(vcall_54_1) + 0x30) = (vcall_54_1 + 384);
                            *(uint8_t*)((char*)(vcall_54_1) + 0x13d) = 0;
                            vcall_54_1->vfunc_2();
                            *(int64_t*)((char*)(vcall_54_1) + 0x148) = this->ptr_8;
                            EA_StdC_Sscanf@plt(x24, "%u %u %u", (vcall_54_1 + 648), (vcall_54_1 + 136), (vcall_54_1 + 136));
                            s0 = (float)(simd_ucvtf(*(float*)((char*)(vcall_54_1) + 0x88))); // 0x17b39f8
                            *(float*)((char*)(vcall_54_1) + 0x80) = (s8 / s0);
                            auto call_54_6 = EA_StdC_Strchr@plt(x24, 32);
                            auto call_54_7 = EA_StdC_Strchr@plt((call_54_6 + 1), 32);
                            auto call_54_8 = EA_StdC_Strchr@plt((call_54_7 + 1), 32);
                            x0 = (int64_t)(call_54_8);
                            x8 = (int64_t)(*(uint8_t*)((char*)(call_54_8) + 0x1));
                            x23 = (int64_t)(vcall_54_1);
                            x25 = (int64_t)(this->ptr_8);
                            if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x1))) != 0) {
                                x22 = (int64_t)((x0 + 2));
                                x24 = (int64_t)((x23 + 336));
                                do {
                                    sub_17b5cc4(x24, (((int32_t)x8) & 255));
                                    bool cond_56 = (((int32_t)(*(uint8_t*)(x22))) != 0);
                                    x8 = (int64_t)(*(uint8_t*)(x22));
                                    x22 = (int64_t)((x22 + 0x1));
                                } while (cond_56);
                            }
                            x8 = (int64_t)(this->ptr_1a8);
                            if ((uint64_t)(x8) >= (uint64_t)(this->ptr_1b0)) goto loc_17b41c8;
                            this->ptr_1a8 = (x8 + 8);
                            *(int64_t*)(x8) = x23;
                            goto loc_17b3c60;
                        }
                        EA_StdC_Strlcpy@plt(local_88, x24, 32, 0xffffffffffffffff);
                    }
                }
            }
            loc_17b3c60: // loop header
            x8 = (int64_t)(local_100);
            x9 = (int64_t)(local_108);
            x10 = (int64_t)((((local_100 == x21) ? ((x26 + local_108) + 9) : local_108) - local_100));
            x22 = (int64_t)(local_108);
            if ((uint64_t)((((x8 == x21) ? ((x26 + x9) + 9) : x9) - x8)) >= (uint64_t)(513)) {
                auto v83_1 = ((x8 == x21) ? ((x26 + ((uint8_t)(((int32_t)(((x8 == x21) ? ((int32_t)x9) : ((int32_t)x22))))))) + 9) : x22);
                x9 = (int64_t)(((x26 + ((uint8_t)(((int32_t)(((x8 == x21) ? ((int32_t)x9) : ((int32_t)x22))))))) + 9));
                x23 = (int64_t)((x8 + 512));
                x24 = (int64_t)(v83_1);
                x25 = (int64_t)(((x8 + 512) - v83_1));
                if ((x23 - x24) == 0) goto loc_17b3560;
                if (x8 != x21) goto loc_17b3540;
                memmove@plt(x23, x24, ((1 - x24) + x9));
                auto v85_2 = (((int32_t)((((int32_t)((((int32_t)x26) + ((int32_t)x22)))) + ((int32_t)((((int32_t)x23) - ((int32_t)x24))))))) + 9);
                local_108 = (int64_t)(((int32_t)((((int32_t)(v85_2)) - ((int32_t)x21)))));
                goto loc_17b3560;
            }
            if (x10 == 512) goto loc_17b3560;
            sub_17b5848(&local_100, (0x200 - x10), 0);
            goto loc_17b3560;
        }
        arg1->vfunc_11(local_80, 0);
        x1 = (int64_t)(local_100);
        if (x1 != x21) {
            if (x1 != 0) {
                if ((local_110 - x1) >= 2) {
                    if (*(int64_t*)((char*)(x28) + 0x28) != x1) {
                        local_118->vfunc_4();
                    }
                }
            }
        }
        return 1;
        loc_17b3540: // loop header
        memmove@plt(x23, x24, ((1 - x24) + x22));
        local_108 = (int64_t)((x22 + x25));
        goto loc_17b3560;
        loc_17b3604:
        auto v9_1 = (((int32_t)((((int32_t)x26) + ((int32_t)(local_108))))) + ((int32_t)((((int32_t)x10) - ((int32_t)x11)))));
        local_108 = (int64_t)(((int32_t)((((int32_t)((((int32_t)(v9_1)) + 9))) - ((int32_t)x21)))));
        x8 = (int64_t)(x21);
        x9 = (int64_t)((((int32_t)((((int32_t)(v9_1)) + 9))) - ((int32_t)x21)));
        goto loc_17b3624;
        loc_17b3a80:
        auto call_60_1 = atof@plt(x24);
        this->f32_74 = ((float)(call_60_1));
        goto loc_17b3c60;
        loc_17b3a94:
        auto call_61_1 = EA_StdC_Stristr@plt(x24, "italic");
        if (call_61_1 != 0) {
            this->i32_78 = 2;
        } else {
            auto call_65_1 = EA_StdC_Stristr@plt(x24, "oblique");
            this->i32_78 = ((int32_t)((call_65_1 != 0)));
        }
        goto loc_17b3c60;
        loc_17b3ab4:
        auto call_63_1 = atof@plt(x24);
        this->f32_7c = ((float)(call_63_1));
        goto loc_17b3c60;
        loc_17b3ac8:
        auto call_64_1 = atof@plt(x24);
        this->f32_80 = ((float)(call_64_1));
        goto loc_17b3c60;
        loc_17b3afc:
        auto call_66_1 = EA_StdC_Stristr@plt(x24, "Yes");
        this->i32_8c = ((int32_t)((call_66_1 != 0)));
        goto loc_17b3c60;
        loc_17b3b1c:
        auto call_67_1 = EA_StdC_Stristr@plt(x24, "SmallCaps");
        this->i32_88 = ((int32_t)((call_67_1 != 0)));
        goto loc_17b3c60;
        loc_17b3b3c:
        auto call_68_1 = EA_StdC_Stristr@plt(x24, "Yes");
        this->i32_ac = ((int32_t)((call_68_1 == 0)));
        this->i32_84 = ((int32_t)((call_68_1 == 0)));
        goto loc_17b3c60;
        loc_17b3b60:
        auto call_69_1 = atof@plt(x24);
        this->f32_b0 = ((float)(call_69_1));
        goto loc_17b3c60;
        loc_17b3b74:
        auto call_70_1 = atof@plt(x24);
        this->f32_b4 = ((float)(call_70_1));
        goto loc_17b3c60;
        loc_17b3b88:
        auto call_71_1 = atof@plt(x24);
        this->f32_b8 = ((float)(call_71_1));
        goto loc_17b3c60;
        loc_17b3b9c:
        auto call_72_1 = atof@plt(x24);
        this->f32_bc = ((float)(call_72_1));
        goto loc_17b3c60;
        loc_17b3bb0:
        auto call_73_1 = atof@plt(x24);
        this->f32_c0 = ((float)(call_73_1));
        goto loc_17b3c60;
        loc_17b3bc4:
        auto call_74_1 = atof@plt(x24);
        this->f32_c4 = ((float)(call_74_1));
        goto loc_17b3c60;
        loc_17b3bd8:
        auto call_75_1 = atof@plt(x24);
        this->f32_c8 = ((float)(call_75_1));
        goto loc_17b3c60;
        loc_17b3bec:
        auto call_76_1 = atof@plt(x24);
        this->f32_cc = ((float)(call_76_1));
        goto loc_17b3c60;
        loc_17b3c00:
        auto call_77_1 = atof@plt(x24);
        this->f32_d0 = ((float)(call_77_1));
        goto loc_17b3c60;
        loc_17b3c14:
        auto call_78_1 = atof@plt(x24);
        this->f32_d4 = ((float)(call_78_1));
        goto loc_17b3c60;
        loc_17b3c28:
        auto call_79_1 = atof@plt(x24);
        this->f32_d8 = ((float)(call_79_1));
        goto loc_17b3c60;
        loc_17b3c3c:
        auto call_80_1 = atof@plt(x24);
        this->f32_dc = ((float)(call_80_1));
        goto loc_17b3c60;
        loc_17b3c50:
        auto call_81_1 = atof@plt(x24);
        this->f32_e0 = ((float)(call_81_1));
        goto loc_17b3c60;
        loc_17b3d00:
        x24 = (int64_t)(((x25 + x22) - 1));
        do {
            x24 = (int64_t)((x24 + 0x1));
        } while (((int32_t)(*(uint8_t*)(x24))) != 32);
        loc_17b3d4c: // loop header
        loc_17b3d50: // loop header
        EA_StdC_Sscanf@plt(x24, "%u %d %d %d %f %f %f %f %f", &local_c4, &local_a4, &local_a0, &local_9c, &local_a8);
        auto v99_2 = (((uint32_t)(((int32_t)(local_a4))) & ~0xfff00ULL) | ((((uint32_t)(((int32_t)(local_a0))) & 0xfffULL)) << 8));
        auto v99_3 = (((uint32_t)(((int32_t)(v99_2))) & ~0xfff00000ULL) | ((((uint32_t)(((int32_t)(local_9c))) & 0xfffULL)) << 20));
        local_e0 = (int64_t)(((int32_t)(local_c4)));
        *(int64_t*)((char*)(local_58) + 0x10) = local_b8;
        *(__int128*)(local_58) = *(__int128*)(&local_a8);
        sub_17b561c(x22, x1, &local_e0, (((int32_t)(local_c4)) & 0xffff), 0, &local_e0, 0, /* sret_x8= */ &local_c8);
        auto call_99_5 = EA_StdC_Strchr@plt(x24, 44);
        x0 = (int64_t)(call_99_5);
        if (x0 != 0) {
            x24 = (int64_t)((x0 + 1));
            if ((uint64_t)(x24) < (uint64_t)(((x25 == x21) ? ((x26 + local_108) + 9) : local_108))) goto loc_17b3d50;
        }
        if (((int32_t)(*(uint8_t*)((char*)((x25 + x23)) - 0x1))) != 44) goto loc_17b3c60;
        x8 = (int64_t)(local_108);
        x9 = (int64_t)((((x25 == x21) ? ((x26 + local_108) + 9) : x22) - x25));
        if ((uint64_t)((((x25 == x21) ? ((x26 + x8) + 9) : x22) - x25)) >= (uint64_t)(513)) {
            auto v103_1 = ((x25 == x21) ? ((x26 + ((uint8_t)(((int32_t)(((x25 == x21) ? ((int32_t)x8) : ((int32_t)x22))))))) + 9) : x22);
            local_30 = (int64_t)(((x25 + 512) - v103_1));
            x8 = (int64_t)(((x26 + ((uint8_t)(((int32_t)(((x25 == x21) ? ((int32_t)x8) : ((int32_t)x22))))))) + 9));
            x23 = (int64_t)((x25 + 512));
            x24 = (int64_t)(v103_1);
            if ((x23 - x24) == 0) goto loc_17b3ef4;
            if (x25 == x21) goto loc_17b3ec0;
            memmove@plt(x23, x24, ((1 - x24) + x22));
            local_108 = (int64_t)((x22 + local_30));
            goto loc_17b3ef4;
        }
        if (x9 != 512) {
            sub_17b5848(&local_100, (0x200 - x9), 0);
        }
        loc_17b3ef4:
        auto call_109_1 = sub_179e2ec(arg1, x25, 0x200, 0);
        x1 = (int64_t)((call_109_1 - (((x24 == x21) ? ((x26 + local_108) + 9) : x9) - x24)));
        x8 = (int64_t)(local_108);
        x23 = (int64_t)(call_109_1);
        if ((uint64_t)((call_109_1 - (((x24 == x21) ? ((x26 + local_108) + 9) : x9) - x24))) < (uint64_t)(0)) {
            auto v110_1 = ((x24 == x21) ? ((x26 + ((uint8_t)(((int32_t)(((x24 == x21) ? ((int32_t)x8) : ((int32_t)x9))))))) + 9) : x9);
            x8 = (int64_t)((x24 + x23));
            x9 = (int64_t)(v110_1);
            x10 = (int64_t)(((x24 + x23) - v110_1));
            if ((x8 - x9) == 0) goto loc_17b3d4c;
            *(uint8_t*)(x8) = ((int32_t)(*(uint8_t*)(x9)));
            if (x24 == x21) goto loc_17b3f88;
            local_108 = (int64_t)((local_108 + x10));
            goto loc_17b3d4c;
        }
        if ((nzcv & 6u) != 2u) goto loc_17b3d4c;
        sub_17b5848(&local_100, x1, 0);
        goto loc_17b3d48;
        loc_17b3d18:
        x24 = (int64_t)(((x25 + x22) - 1));
        do {
            x24 = (int64_t)((x24 + 0x1));
        } while (((int32_t)(*(uint8_t*)(x24))) != 32);
        loc_17b3fb0: // loop header
        loc_17b3fb4: // loop header
        EA_StdC_Sscanf@plt(x24, "%u %u %f", &local_c4, &local_a4, &local_c8);
        auto v118_2 = (((uint32_t)(((int32_t)(local_c4))) & ~0xffff0000ULL) | ((((uint32_t)(((int32_t)(local_a4))) & 0xffffULL)) << 16));
        local_a8 = (int64_t)(((int32_t)(v118_2)));
        sub_17b5b64(x22, x1, &local_a8, /* sret_x8= */ &local_e0);
        auto call_118_4 = EA_StdC_Strchr@plt(x24, 44);
        x0 = (int64_t)(call_118_4);
        if (x0 != 0) {
            x24 = (int64_t)((x0 + 1));
            if ((uint64_t)(x24) < (uint64_t)(((x25 == x21) ? ((x26 + local_108) + 9) : local_108))) goto loc_17b3fb4;
        }
        if (((int32_t)(*(uint8_t*)((char*)((x25 + x23)) - 0x1))) != 44) goto loc_17b3c60;
        x8 = (int64_t)(local_108);
        x9 = (int64_t)((((x25 == x21) ? ((x26 + local_108) + 9) : x22) - x25));
        if ((uint64_t)((((x25 == x21) ? ((x26 + x8) + 9) : x22) - x25)) >= (uint64_t)(513)) {
            auto v122_1 = ((x25 == x21) ? ((x26 + ((uint8_t)(((int32_t)(((x25 == x21) ? ((int32_t)x8) : ((int32_t)x22))))))) + 9) : x22);
            local_30 = (int64_t)(((x25 + 512) - v122_1));
            x8 = (int64_t)(((x26 + ((uint8_t)(((int32_t)(((x25 == x21) ? ((int32_t)x8) : ((int32_t)x22))))))) + 9));
            x23 = (int64_t)((x25 + 512));
            x24 = (int64_t)(v122_1);
            if ((x23 - x24) == 0) goto loc_17b4110;
            if (x25 == x21) goto loc_17b40dc;
            memmove@plt(x23, x24, ((1 - x24) + x22));
            local_108 = (int64_t)((x22 + local_30));
            goto loc_17b4110;
        }
        if (x9 != 512) {
            sub_17b5848(&local_100, (0x200 - x9), 0);
        }
        loc_17b4110:
        auto call_128_1 = sub_179e2ec(arg1, x25, 0x200, 0);
        x1 = (int64_t)((call_128_1 - (((x24 == x21) ? ((x26 + local_108) + 9) : x9) - x24)));
        x8 = (int64_t)(local_108);
        x23 = (int64_t)(call_128_1);
        if ((uint64_t)((call_128_1 - (((x24 == x21) ? ((x26 + local_108) + 9) : x9) - x24))) < (uint64_t)(0)) {
            auto v129_1 = ((x24 == x21) ? ((x26 + ((uint8_t)(((int32_t)(((x24 == x21) ? ((int32_t)x8) : ((int32_t)x9))))))) + 9) : x9);
            x8 = (int64_t)((x24 + x23));
            x9 = (int64_t)(v129_1);
            x10 = (int64_t)(((x24 + x23) - v129_1));
            if ((x8 - x9) == 0) goto loc_17b3fb0;
            *(uint8_t*)(x8) = ((int32_t)(*(uint8_t*)(x9)));
            if (x24 == x21) goto loc_17b41a4;
            local_108 = (int64_t)((local_108 + x10));
            goto loc_17b3fb0;
        }
        if ((nzcv & 6u) != 2u) goto loc_17b3fb0;
        sub_17b5848(&local_100, x1, 0);
        goto loc_17b3fac;
        loc_17b3d30:
        x24 = (int64_t)(((x25 + x22) - 1));
        do {
            x24 = (int64_t)((x24 + 0x1));
        } while (((int32_t)(*(uint8_t*)(x24))) != 32);
        loc_17b4264: // loop header
        EA_StdC_Sscanf@plt(x24, "%u %u", &local_e0, &local_a8);
        local_30 = (int64_t)(((int32_t)(local_a8)));
        x9 = (int64_t)(this->ptr_208);
        x22 = (int64_t)(local_e0);
        if (x9 != 0) {
            do {
                auto v143_1 = (((uint64_t)(((int32_t)(*(uint16_t*)((char*)(x9) + 0x20)))) > (uint64_t)(((uint16_t)(((int32_t)x22))))) ? (x9 + 8) : x9);
                x8 = (int64_t)(*(uint16_t*)((char*)(x9) + 0x20));
                int64_t prev_x9_143 = x9;
                x9 = (int64_t)(*(int64_t*)(v143_1));
                x25 = (int64_t)(prev_x9_143);
            } while (x25 != 0);
            if ((uint64_t)(((int32_t)x8)) > (uint64_t)(((uint16_t)(((int32_t)x22))))) {
                loc_17b42b4: // loop header
                if (x25 == this->ptr_200) goto loc_17b42d4;
                auto call_146_1 = eastl_RBTreeDecrement@plt(x25);
                x8 = (int64_t)(*(uint16_t*)((char*)(call_146_1) + 0x20));
            }
            if ((uint64_t)(((int32_t)x8)) < (uint64_t)(((uint16_t)(((int32_t)x22))))) {
                loc_17b42d4:
                if (x25 != local_50) {
                    local_2c = (int64_t)(((int32_t)(((uint64_t)(((int32_t)(*(uint16_t*)((char*)(x25) + 0x20)))) <= (uint64_t)(((uint16_t)(((int32_t)x22))))))));
                } else {
                    local_2c = 0;
                }
                auto vcall_151_1 = ((RtObject*)(this->ptr_220))->vfunc_2(40, 0, this->i32_228);
                *(uint16_t*)((char*)(vcall_151_1) + 0x20) = ((int32_t)x22);
                *(uint16_t*)((char*)(vcall_151_1) + 0x22) = ((int32_t)(local_30));
                eastl_RBTreeInsert@plt(vcall_151_1, x25, local_50, local_2c);
                this->ptr_218 = (this->ptr_218 + 1);
            }
            auto call_152_1 = EA_StdC_Strchr@plt(x24, 44);
            x0 = (int64_t)(call_152_1);
            if (x0 != 0) {
                x24 = (int64_t)((x0 + 1));
                if ((uint64_t)(x24) < (uint64_t)(((x25 == x21) ? ((x26 + local_108) + 9) : local_108))) goto loc_17b4264;
            }
            if (((int32_t)(*(uint8_t*)((char*)((x25 + x23)) - 0x1))) != 44) goto loc_17b3c60;
            x8 = (int64_t)(local_108);
            x9 = (int64_t)((((x25 == x21) ? ((x26 + local_108) + 9) : x22) - x25));
            if ((uint64_t)((((x25 == x21) ? ((x26 + x8) + 9) : x22) - x25)) >= (uint64_t)(513)) {
                auto v156_1 = ((x25 == x21) ? ((x26 + ((uint8_t)(((int32_t)(((x25 == x21) ? ((int32_t)x8) : ((int32_t)x22))))))) + 9) : x22);
                local_30 = (int64_t)(((x25 + 512) - v156_1));
                x8 = (int64_t)(((x26 + ((uint8_t)(((int32_t)(((x25 == x21) ? ((int32_t)x8) : ((int32_t)x22))))))) + 9));
                x23 = (int64_t)((x25 + 512));
                x24 = (int64_t)(v156_1);
                if ((x23 - x24) == 0) goto loc_17b4450;
                if (x25 == x21) goto loc_17b441c;
                memmove@plt(x23, x24, ((1 - x24) + x22));
                local_108 = (int64_t)((x22 + local_30));
                goto loc_17b4450;
            }
            if (x9 != 512) {
                sub_17b5848(&local_100, (0x200 - x9), 0);
            }
            loc_17b4450:
            auto call_162_1 = sub_179e2ec(arg1, x25, 0x200, 0);
            x1 = (int64_t)((call_162_1 - (((x24 == x21) ? ((x26 + local_108) + 9) : x9) - x24)));
            x8 = (int64_t)(local_108);
            x23 = (int64_t)(call_162_1);
            if ((uint64_t)((call_162_1 - (((x24 == x21) ? ((x26 + local_108) + 9) : x9) - x24))) < (uint64_t)(0)) {
                auto v163_1 = ((x24 == x21) ? ((x26 + ((uint8_t)(((int32_t)(((x24 == x21) ? ((int32_t)x8) : ((int32_t)x9))))))) + 9) : x9);
                x8 = (int64_t)((x24 + x23));
                x9 = (int64_t)(v163_1);
                x10 = (int64_t)(((x24 + x23) - v163_1));
                if ((x8 - x9) == 0) goto loc_17b4264;
                *(uint8_t*)(x8) = ((int32_t)(*(uint8_t*)(x9)));
                if (x24 == x21) goto loc_17b44e4;
                local_108 = (int64_t)((local_108 + x10));
                goto loc_17b4264;
            }
            if ((nzcv & 6u) != 2u) goto loc_17b4264;
            sub_17b5848(&local_100, x1, 0);
            goto loc_17b4260;
        }
        goto loc_17b42b4;
        loc_17b3d48: // loop header
        goto loc_17b3d4c;
        loc_17b3ec0:
        memmove@plt(x23, x24, ((1 - x24) + x8));
        auto v108_2 = (((int32_t)((((int32_t)((((int32_t)x26) + ((int32_t)x22)))) + ((int32_t)((((int32_t)x23) - ((int32_t)x24))))))) + 9);
        local_108 = (int64_t)(((int32_t)((((int32_t)(v108_2)) - ((int32_t)x21)))));
        x25 = (int64_t)(x21);
        goto loc_17b3ef4;
        loc_17b3f88:
        auto v115_1 = (((int32_t)((((int32_t)((((int32_t)x26) + ((int32_t)(local_108))))) + ((int32_t)((((int32_t)x8) - ((int32_t)x9))))))) + 9);
        local_108 = (int64_t)(((int32_t)((((int32_t)(v115_1)) - ((int32_t)x21)))));
        x24 = (int64_t)(x21);
        goto loc_17b3d4c;
        loc_17b3fac: // loop header
        goto loc_17b3fb0;
        loc_17b40dc:
        memmove@plt(x23, x24, ((1 - x24) + x8));
        auto v127_2 = (((int32_t)((((int32_t)((((int32_t)x26) + ((int32_t)x22)))) + ((int32_t)((((int32_t)x23) - ((int32_t)x24))))))) + 9);
        local_108 = (int64_t)(((int32_t)((((int32_t)(v127_2)) - ((int32_t)x21)))));
        x25 = (int64_t)(x21);
        goto loc_17b4110;
        loc_17b41a4:
        auto v134_1 = (((int32_t)((((int32_t)((((int32_t)x26) + ((int32_t)(local_108))))) + ((int32_t)((((int32_t)x8) - ((int32_t)x9))))))) + 9);
        local_108 = (int64_t)(((int32_t)((((int32_t)(v134_1)) - ((int32_t)x21)))));
        x24 = (int64_t)(x21);
        goto loc_17b3fb0;
        loc_17b41c8:
        local_30 = (int64_t)((((x8 - this->ptr_1a0) != 0) ? ((int64_t)((x8 - this->ptr_1a0)) >> 2) : (0 + 1)));
        x1 = (int64_t)(this->ptr_1a0);
        if ((((x8 - x1) != 0) ? ((int64_t)((x8 - x1)) >> 2) : (0 + 1)) != 0) {
            auto vcall_136_1 = ((RtObject*)(this->ptr_1b8))->vfunc_2((local_30 << 3), 0, this->i32_1c0);
            x1 = (int64_t)(this->ptr_1a0);
            x8 = (int64_t)(this->ptr_1a8);
            x22 = (int64_t)(vcall_136_1);
            x24 = (int64_t)(vcall_136_1);
            loc_17b420c: // loop header
            memmove@plt(x24, x1, (x8 - x1));
            *(int64_t*)((x22 + (x8 - x1))) = x23;
            int64_t prev_x1_137 = x1;
            x1 = (int64_t)(this->ptr_1a0);
            x25 = (int64_t)(((x22 + (x8 - prev_x1_137)) + 0x8));
            if (x1 != 0) {
                if (this->ptr_1c8 != x1) {
                    ((RtObject*)(this->ptr_1b8))->vfunc_4(x1, (this->ptr_1b0 - x1));
                }
            }
            this->ptr_1a0 = x24;
            this->ptr_1a8 = x25;
            this->ptr_1b0 = (x22 + (local_30 << 3));
            goto loc_17b3c60;
        }
        x22 = 0;
        x24 = 0;
        goto loc_17b420c;
        loc_17b4260: // loop header
        goto loc_17b4264;
        loc_17b441c:
        memmove@plt(x23, x24, ((1 - x24) + x8));
        auto v161_2 = (((int32_t)((((int32_t)((((int32_t)x26) + ((int32_t)x22)))) + ((int32_t)((((int32_t)x23) - ((int32_t)x24))))))) + 9);
        local_108 = (int64_t)(((int32_t)((((int32_t)(v161_2)) - ((int32_t)x21)))));
        x25 = (int64_t)(x21);
        goto loc_17b4450;
        loc_17b44e4:
        auto v168_1 = (((int32_t)((((int32_t)((((int32_t)x26) + ((int32_t)(local_108))))) + ((int32_t)((((int32_t)x8) - ((int32_t)x9))))))) + 9);
        local_108 = (int64_t)(((int32_t)((((int32_t)(v168_1)) - ((int32_t)x21)))));
        x24 = (int64_t)(x21);
        goto loc_17b4264;
        // 0x17b3450..0x17b46c0: 1180 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 40 stack-frame save/restore/adjust; 207 basic blocks (16 unwind)
    }

    // helper @ 0x17b46c0 (280 bytes, 70 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    auto sub_17b46c0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_14 = 0, local_8 = 0, local_c = 0;
        x0 = (int64_t)(this->ptr_230);
        if (x0 != 0) {
            x8 = (int64_t)(this->ptr_128);
            x21 = (int64_t)(this->ptr_128);
            x22 = (int64_t)(*(int64_t*)(this->ptr_128));
            if (*(int64_t*)(x8) == 0) {
                x21 = (int64_t)(x8);
                do {
                    int64_t prev_x21_3 = x21;
                    x21 = (int64_t)((x21 + 0x8));
                    x22 = (int64_t)(*(int64_t*)((prev_x21_3 + 0x8)));
                } while (*(int64_t*)(x21) == 0);
            }
            x23 = (int64_t)(*(int64_t*)((char*)(x8) + (this->ptr_130 << 3)));
            if (x23 == x22) {
            } else {
                loc_17b4724:
                float fv7_1 = ((float)((int32_t)(((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x22) + 0x18)))) >> 8) & 0xfff))))));
                float fv7_2 = *(float*)((char*)(*(int64_t*)((char*)(this->ptr_1a0) + ((*(int32_t*)((char*)(x22) + 0x18) & 255) << 3))) + 0x80);
                float fv7_3 = (((float)((int32_t)(((int32_t)((((uint64_t)(*(int32_t*)((char*)(x22) + 0x18)) >> 20) & 0xfff)))))) - *(float*)((char*)(x22) + 0x10));
                *(float*)(&local_8) = ((*(float*)((char*)(x22) + 0xc) + fv7_1) * fv7_2);
                *(float*)(&local_c) = (fv7_3 * fv7_2);
                *(float*)(&local_10) = ((*(float*)((char*)(x22) + 0x4) + (*(float*)((char*)(x22) + 0xc) + fv7_1)) * fv7_2);
                *(float*)(&local_14) = ((*(float*)((char*)(x22) + 0x8) + fv7_3) * fv7_2);
                auto vcall_7_4 = x0->vfunc_9(this, *(uint16_t*)(x22), sp, ((*(float*)((char*)(x22) + 0x4) + (*(float*)((char*)(x22) + 0xc) + fv7_1)) * fv7_2), ((*(float*)((char*)(x22) + 0x8) + fv7_3) * fv7_2), ((*(float*)((char*)(x22) + 0xc) + fv7_1) * fv7_2), (fv7_3 * fv7_2));
                x0 = (int64_t)(vcall_7_4);
                x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x20));
                if (x22 == 0) {
                    do {
                        int64_t prev_x21_8 = x21;
                        x21 = (int64_t)((x21 + 0x8));
                        x22 = (int64_t)(*(int64_t*)((prev_x21_8 + 0x8)));
                    } while (*(int64_t*)(x21) == 0);
                }
                if (x23 != x22) goto loc_17b4720;
            }
        }
        return x0;
        loc_17b4720: // loop header
        x0 = (int64_t)(this->ptr_230);
        goto loc_17b4724;
        // 0x17b46c0..0x17b47d8: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x17b55c0 (92 bytes, 23 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    static auto sub_17b55c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (x20 != 0) {
            do {
                sub_17b55c0(arg0, *(int64_t*)(x20));
                auto vcall_1_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x30)))->vfunc_4(x20, 48);
                x0 = (int64_t)(vcall_1_2);
                x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
            } while (x20 != 0);
        }
        return x0;
        // 0x17b55c0..0x17b561c: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x17b561c (556 bytes, 139 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    static auto sub_17b561c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        double d0 = 0.0;
        int64_t local_0 = 0, local_4 = 0;
        auto v0_1 = (arg3 - (((uint64_t)(arg3) / (uint64_t)((*(int64_t*)((char*)(arg0) + 0x10) & 0xffffffff))) * (*(int64_t*)((char*)(arg0) + 0x10) & 0xffffffff)));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x2 = (int64_t)(arg2);
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + (v0_1 << 3)));
        x10 = (int64_t)(*(int64_t*)((*(int64_t*)((char*)(arg0) + 0x8) + (v0_1 << 3))));
        x21 = (int64_t)(arg4);
        x22 = (int64_t)(arg3);
        x23 = (int64_t)(arg5);
        x25 = (int64_t)(v0_1);
        if (*(int64_t*)((*(int64_t*)((char*)(x0) + 0x8) + (x25 << 3))) != 0) {
            x8 = (int64_t)(*(uint16_t*)(x2));
            do {
                if (((int32_t)x8) == ((int32_t)(*(uint16_t*)(x10)))) goto loc_17b56bc;
                x10 = (int64_t)(*(int64_t*)((char*)(x10) + 0x20));
            } while (x10 != 0);
        }
        auto call_4_1 = eastl_prime_rehash_policy_GetRehashRequired@plt((arg0 + 32), x1, *(int32_t*)((char*)(arg0) + 0x18), 1, /* sret_x8= */ sp);
        x0 = (int64_t)(call_4_1);
        if (arg4 != 0) {
            *(uint16_t*)(arg4) = ((int32_t)(*(uint16_t*)(arg5)));
            *(int64_t*)((char*)(arg4) + 0x14) = *(int64_t*)((char*)(arg5) + 0x14);
            d0 = (double)(*(__int128*)((char*)(arg5) + 0x4));
        } else {
            auto vcall_7_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x30)))->vfunc_2(40, 0, *(int32_t*)((char*)(arg0) + 0x38));
            *(uint16_t*)(vcall_7_1) = ((int32_t)(*(uint16_t*)(arg5)));
            *(int64_t*)((char*)(vcall_7_1) + 0x14) = *(int64_t*)((char*)(arg5) + 0x14);
            *(int64_t*)((char*)(vcall_7_1) + 0x20) = 0;
            x0 = (int64_t)(vcall_7_1);
            x21 = (int64_t)(vcall_7_1);
            d0 = (double)(*(__int128*)((char*)(arg5) + 0x4));
        }
        *(__int128*)((char*)(x21) + 0x4) = d0;
        if (((int32_t)(local_0)) != 0) {
            auto vcall_9_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x30)))->vfunc_3(((local_4 << 3) + 8), 0, *(int32_t*)((char*)(arg0) + 0x38), 8, 0);
            auto call_9_2 = memset@plt(vcall_9_1, 0, (local_4 << 3));
            *(int64_t*)((char*)(vcall_9_1) + (local_4 << 3)) = 0xffffffffffffffff;
            x0 = (int64_t)(call_9_2);
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x22 = (int64_t)(vcall_9_1);
            x25 = (int64_t)((arg3 - (((uint64_t)(arg3) / (uint64_t)(local_4)) * local_4)));
            x26 = (int64_t)(local_4);
            if (x9 != 0) {
                x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x8 = 0;
                do {
                    x10 = (int64_t)(*(int64_t*)((x1 + (x8 << 3))));
                    x11 = (int64_t)((x1 + (x8 << 3)));
                    if (x10 != 0) {
                        do {
                            auto v12_1 = (((int32_t)(*(uint16_t*)(x10))) - (((int32_t)(((uint32_t)(((int32_t)(*(uint16_t*)(x10)))) / (uint32_t)(((int32_t)x26))))) * ((int32_t)x26)));
                            *(int64_t*)(x11) = *(int64_t*)((char*)(x10) + 0x20);
                            *(int64_t*)((char*)(x10) + 0x20) = *(int64_t*)((char*)(x22) + (v12_1 << 3));
                            *(int64_t*)((char*)(x22) + (v12_1 << 3)) = x10;
                            x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                            x10 = (int64_t)(*(int64_t*)((*(int64_t*)((char*)(arg0) + 0x8) + (x8 << 3))));
                            x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + (x8 << 3)));
                        } while (*(int64_t*)((x1 + (x8 << 3))) != 0);
                        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                    }
                    x8 = (int64_t)((x8 + 1));
                } while ((uint64_t)(x8) < (uint64_t)(x9));
                if ((uint64_t)(x9) >= (uint64_t)(2)) {
                    auto vcall_16_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x30)))->vfunc_4(x1, ((x9 << 3) + 8));
                    x0 = (int64_t)(vcall_16_1);
                }
            }
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = x26;
            goto loc_17b57e4;
        }
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        loc_17b57e4:
        *(int64_t*)((char*)(x21) + 0x20) = *(int64_t*)((char*)(x22) + (x25 << 3));
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + (x25 << 3)) = x21;
        *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        *(int64_t*)(sret_x8) = x21;
        *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + (x25 << 3));
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 1;
        loc_17b5818:
        return x0;
        loc_17b56bc:
        *(int64_t*)(sret_x8) = x10;
        *(int64_t*)((char*)(sret_x8) + 0x8) = x9;
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 0;
        goto loc_17b5818;
        // 0x17b561c..0x17b5848: 139 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // helper @ 0x17b5848 (376 bytes, 94 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    static auto sub_17b5848(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x21 = 0, x22 = 0;
        x8 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)((arg0 + 0x9));
        if (x8 != x22) {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8));
            x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        } else {
            x9 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x8));
            x10 = (int64_t)((arg0 + 24));
            x11 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x8));
            x12 = (int64_t)(((arg0 + *(uint8_t*)((char*)(arg0) + 0x8)) + 9));
        }
        bool cond_3 = ((uint64_t)((x11 + arg1)) <= (uint64_t)(((x10 - x12) - 1)));
        int64_t prev_x10_3 = x10;
        x10 = (int64_t)((x11 + arg1));
        x12 = (int64_t)(((prev_x10_3 - x12) - 1));
        if (!cond_3) {
            auto v4_1 = (((uint64_t)((((uint64_t)(x12) > (uint64_t)(8)) ? (x12 << 1) : 8)) < (uint64_t)(x10)) ? x10 : (((uint64_t)(x12) > (uint64_t)(8)) ? (x12 << 1) : 8));
            x10 = (int64_t)(v4_1);
            if (x8 != arg0) {
                auto v5_1 = (((uint64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) > (uint64_t)(x10)) ? (*(int64_t*)((char*)(arg0) + 0x8) - x8) : x10);
                x1 = (int64_t)(v5_1);
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            } else {
                x1 = (int64_t)((((uint64_t)(x10) < (uint64_t)((((int32_t)x9) & 255))) ? (((int32_t)x9) & 255) : x10));
                x9 = (int64_t)(((arg0 + (((int32_t)x9) & 255)) + 9));
                x11 = (int64_t)((arg0 + 24));
            }
            if ((uint64_t)(x1) >= (uint64_t)((x11 - x9))) {
                sub_17b59c0(arg0);
            }
        }
        if (arg1 != 0) {
            x8 = (int64_t)(*(int64_t*)(arg0));
            if (x8 != arg0) {
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if ((arg1 - 1) != 0) {
                    loc_17b5928: // loop header
                    memset@plt((x9 + 1), ((int32_t)x21));
                    x8 = (int64_t)(*(int64_t*)(arg0));
                }
                loc_17b5938: // loop header
                if (x8 == arg0) goto loc_17b5960;
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_17b596c;
            }
            x9 = (int64_t)(((arg0 + *(uint8_t*)((char*)(arg0) + 0x8)) + 9));
            if ((arg1 - 1) != 0) goto loc_17b5928;
            goto loc_17b5938;
        }
        loc_17b59ac:
        return arg0;
        loc_17b5960:
        x8 = (int64_t)(((arg0 + *(uint8_t*)((char*)(arg0) + 0x8)) + 9));
        loc_17b596c:
        *(uint8_t*)(x8) = ((int32_t)x21);
        if (*(int64_t*)(arg0) != arg0) {
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + arg1);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + arg1));
        } else {
            *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)(((((arg0 + 9) + *(uint8_t*)((char*)(arg0) + 0x8)) + arg1) - arg0)));
            auto v20_1 = ((arg0 + 9) + ((uint8_t)(((int32_t)(((((arg0 + 9) + *(uint8_t*)((char*)(arg0) + 0x8)) + arg1) - arg0))))));
            x8 = (int64_t)(v20_1);
        }
        *(uint8_t*)(x8) = 0;
        goto loc_17b59ac;
        // 0x17b5848..0x17b59c0: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // helper @ 0x17b59c0 (420 bytes, 105 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    static auto sub_17b59c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)((arg0 + 0x9));
        if (*(int64_t*)(x0) != (x0 + 0x9)) {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        } else {
            x9 = (int64_t)(((arg0 + *(uint8_t*)((char*)(arg0) + 0x8)) + 9));
        }
        x9 = (int64_t)((x9 - x8));
        if (x1 != -1) {
            if ((uint64_t)(x9) <= (uint64_t)(x1)) goto loc_17b5a28;
            if (x8 == arg0) goto loc_17b5a38;
            *(int64_t*)((char*)(arg0) + 0x8) = (x8 + x1);
            goto loc_17b5a30;
        }
        x1 = (int64_t)(x9);
        loc_17b5a28:
        if (x8 != arg0) {
            loc_17b5a30:
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        } else {
            loc_17b5a3c:
            x9 = (int64_t)((arg0 + 24));
        }
        if (x1 != ((~x8) + x9)) {
            if (x1 != 0) {
                auto vcall_14_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_2((x1 + 1), 0, *(int32_t*)((char*)(arg0) + 0x20));
                int64_t prev_x1_14 = x1;
                x1 = (int64_t)(*(int64_t*)(arg0));
                x20 = (int64_t)((prev_x1_14 + 1));
                x21 = (int64_t)(vcall_14_1);
                if (x1 == arg0) goto loc_17b5ad4;
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_17b5ae0;
            }
            if (x8 != arg0) {
                if (x8 != 0) {
                    if ((*(int64_t*)((char*)(arg0) + 0x10) - x8) >= 2) {
                        if (*(int64_t*)((char*)(arg0) + 0x28) != x8) {
                            auto vcall_20_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_4(x8);
                            x0 = (int64_t)(vcall_20_1);
                        }
                    }
                }
            }
            *(int64_t*)(arg0) = arg0;
            *(uint16_t*)((char*)(arg0) + 0x8) = 0;
        }
        loc_17b5b50:
        return x0;
        loc_17b5a38:
        *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)x1);
        goto loc_17b5a3c;
        loc_17b5ad4:
        x8 = (int64_t)(((arg0 + *(uint8_t*)((char*)(arg0) + 0x8)) + 9));
        loc_17b5ae0:
        auto call_23_1 = memmove@plt(x21, x1, (x8 - x1));
        *(uint8_t*)((x21 + (x8 - x1))) = 0;
        x0 = (int64_t)(call_23_1);
        int64_t prev_x1_23 = x1;
        x1 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)((x8 - prev_x1_23));
        x24 = (int64_t)((x21 + (x8 - prev_x1_23)));
        if (x1 != arg0) {
            if (x1 != 0) {
                if ((*(int64_t*)((char*)(arg0) + 0x10) - x1) >= 2) {
                    if (*(int64_t*)((char*)(arg0) + 0x28) != x1) {
                        auto vcall_27_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_4();
                        x0 = (int64_t)(vcall_27_1);
                    }
                }
            }
        }
        *(int64_t*)(arg0) = x21;
        if (x21 != arg0) {
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = (x21 + x20);
        } else {
            *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)x22);
        }
        goto loc_17b5b50;
        // 0x17b59c0..0x17b5b64: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 32 basic blocks (0 unwind)
    }

    // helper @ 0x17b5b64 (352 bytes, 88 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    static auto sub_17b5b64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x21 = (int64_t)((arg0 + 8));
        x25 = (int64_t)(*(int32_t*)(arg2));
        x26 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x4));
        if (*(int64_t*)((char*)(x0) + 0x18) != 0) {
            loc_17b5b98: // loop header
            x8 = (int64_t)(*(uint16_t*)((char*)(x10) + 0x20));
            x22 = (int64_t)(x10);
            if ((uint64_t)(((int32_t)(x8))) > (uint64_t)(((uint16_t)(((int32_t)x25))))) {
                loc_17b5ba8: // loop header
                x9 = 1;
                x10 = (int64_t)(*(int64_t*)((x22 + 8)));
                if (x10 != 0) goto loc_17b5b98;
                goto loc_17b5be0;
            }
            if ((uint64_t)(((int32_t)x8)) >= (uint64_t)(((uint16_t)(((int32_t)x25))))) {
                if ((uint64_t)(((int32_t)(*(uint16_t*)((char*)(x22) + 0x22)))) > (uint64_t)(((uint32_t)(((int32_t)x25)) >> 16))) goto loc_17b5ba8;
            }
            x9 = 0;
            x10 = (int64_t)(*(int64_t*)(x22));
            if (x10 != 0) goto loc_17b5b98;
            loc_17b5be0:
            x23 = (int64_t)(x22);
            if (((int32_t)x9) != 0) {
                loc_17b5be8: // loop header
                if (x22 == *(int64_t*)((char*)(arg0) + 0x10)) goto loc_17b5c0c;
                auto call_9_1 = eastl_RBTreeDecrement@plt(x22);
                x0 = (int64_t)(call_9_1);
                x8 = (int64_t)(*(uint16_t*)((char*)(call_9_1) + 0x20));
                x23 = (int64_t)(call_9_1);
            }
            if ((uint64_t)(((int32_t)x8)) < (uint64_t)(((uint16_t)(((int32_t)x25))))) {
                loc_17b5c0c: // loop header
                if (x22 != x21) {
                    if ((uint64_t)(((int32_t)(*(uint16_t*)((char*)(x22) + 0x20)))) <= (uint64_t)(((uint16_t)(((int32_t)x25))))) goto loc_17b5c40;
                }
                loc_17b5c20: // loop header
                x24 = 0;
                goto loc_17b5c54;
            }
            if ((nzcv & 6u) != 2u) {
                if ((uint64_t)(((int32_t)(*(uint16_t*)((char*)(x23) + 0x22)))) < (uint64_t)(((uint32_t)(((int32_t)x25)) >> 16))) goto loc_17b5c0c;
            }
            x8 = 0;
            loc_17b5c9c:
            *(int64_t*)(sret_x8) = x23;
            *(uint8_t*)((char*)(sret_x8) + 0x8) = ((int32_t)x8);
            return x0;
        }
        x22 = (int64_t)(x21);
        goto loc_17b5be8;
        loc_17b5c40:
        if ((nzcv & 2u) != 0u) {
            if ((uint64_t)(((int32_t)(*(uint16_t*)((char*)(x22) + 0x22)))) > (uint64_t)(((uint32_t)(((int32_t)x25)) >> 16))) goto loc_17b5c20;
        }
        x24 = 1;
        loc_17b5c54:
        auto vcall_20_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x30)))->vfunc_2(48, 0, *(int32_t*)((char*)(arg0) + 0x38));
        *(int32_t*)((char*)(vcall_20_1) + 0x20) = ((int32_t)x25);
        *(int64_t*)((char*)(vcall_20_1) + 0x24) = x26;
        auto call_20_2 = eastl_RBTreeInsert@plt(vcall_20_1, x22, x21, ((int32_t)x24));
        *(int64_t*)((char*)(arg0) + 0x28) = (*(int64_t*)((char*)(arg0) + 0x28) + 1);
        x0 = (int64_t)(call_20_2);
        x8 = 1;
        x23 = (int64_t)(vcall_20_1);
        goto loc_17b5c9c;
        // 0x17b5b64..0x17b5cc4: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // helper @ 0x17b5cc4 (324 bytes, 81 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    static auto sub_17b5cc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)((arg0 + 0x9));
        if (*(int64_t*)(x0) != (x0 + 0x9)) {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        } else {
            x9 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x8));
            x10 = (int64_t)((arg0 + 24));
            x11 = (int64_t)((x8 + (*(uint8_t*)((char*)(arg0) + 0x8) << 1)));
        }
        x11 = (int64_t)((x11 + 2));
        if ((uint64_t)(x11) < (uint64_t)(x10)) {
            if ((uint64_t)(((int64_t)((x10 - x11)) >> 1)) > (uint64_t)(1)) goto loc_17b5db4;
        }
        if (x8 != arg0) {
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        } else {
            x10 = (int64_t)((arg0 + 24));
        }
        auto v8_1 = (((uint64_t)((((int64_t)((x10 - x8)) >> 1) - 1)) > (uint64_t)(8)) ? ((((int64_t)((x10 - x8)) >> 1) - 1) << 1) : 8);
        x10 = (int64_t)(v8_1);
        if (x8 != arg0) {
            auto v9_1 = (((uint64_t)(x10) >= (uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 1) + 1))) ? x10 : (((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 1) + 1));
            auto v9_2 = (((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 1)) > (uint64_t)(v9_1)) ? ((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 1) : v9_1);
            x1 = (int64_t)(v9_2);
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        } else {
            auto v10_1 = (((uint64_t)((((uint64_t)(x10) >= (uint64_t)(((((int32_t)x9) & 255) + 1))) ? x10 : ((((int32_t)x9) & 255) + 1))) < (uint64_t)((((int32_t)x9) & 255))) ? (((int32_t)x9) & 255) : (((uint64_t)(x10) >= (uint64_t)(((((int32_t)x9) & 255) + 1))) ? x10 : ((((int32_t)x9) & 255) + 1)));
            x1 = (int64_t)(v10_1);
            x9 = (int64_t)((x8 + (((uint32_t)(((int32_t)((((int32_t)x9) & 255))))) << 1)));
            x11 = (int64_t)((arg0 + 24));
        }
        if ((uint64_t)(x1) >= (uint64_t)(((int64_t)((x11 - x9)) >> 1))) {
            auto call_12_1 = sub_16f9fb4(arg0);
            x0 = (int64_t)(call_12_1);
            x8 = (int64_t)(*(int64_t*)(arg0));
        }
        loc_17b5db4:
        if (x8 != arg0) {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        } else {
            x9 = (int64_t)((arg0 + (*(uint8_t*)((char*)(arg0) + 0x8) << 1)));
        }
        *(uint16_t*)((x9 + 0x2)) = 0;
        *(uint16_t*)(x9) = ((int32_t)x20);
        x8 = (int64_t)((x9 + 0x2));
        if (*(int64_t*)(arg0) != arg0) {
            *(int64_t*)((char*)(arg0) + 0x8) = x8;
        } else {
            *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)(((uint32_t)(((int32_t)((((int32_t)x8) - ((int32_t)(arg0)))))) >> 1)));
        }
        return x0;
        // 0x17b5cc4..0x17b5e08: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x17b5e08 (288 bytes, 72 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    static auto sub_17b5e08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(((arg0 + 0x10) - 0x8)));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(((arg0 + 0x10) - 0x8));
        x23 = (int64_t)((arg0 + 0x10));
        if ((uint64_t)(((int64_t)((*(int64_t*)((x0 + 0x10)) - *(int64_t*)(((x0 + 0x10) - 0x8)))) >> 3)) < (uint64_t)(x20)) {
            auto v1_1 = (((uint64_t)((((x8 - *(int64_t*)(arg0)) != 0) ? ((int64_t)((x8 - *(int64_t*)(arg0))) >> 2) : (0 + 1))) < (uint64_t)((arg1 + ((int64_t)((x8 - *(int64_t*)(arg0))) >> 3)))) ? (arg1 + ((int64_t)((x8 - *(int64_t*)(arg0))) >> 3)) : (((x8 - *(int64_t*)(arg0)) != 0) ? ((int64_t)((x8 - *(int64_t*)(arg0))) >> 2) : (0 + 1)));
            x1 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(v1_1);
            if (x24 == 0) goto loc_17b5f20;
            auto vcall_2_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_2((x24 << 3), 0, *(int32_t*)((char*)(arg0) + 0x20));
            x1 = (int64_t)(*(int64_t*)(arg0));
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x21 = (int64_t)(vcall_2_1);
            loc_17b5e88: // loop header
            memmove@plt(x21, x1, (x8 - x1));
            auto call_3_2 = memset@plt((x21 + (x8 - x1)), 0, (arg1 << 3));
            x0 = (int64_t)(call_3_2);
            int64_t prev_x1_3 = x1;
            x1 = (int64_t)(*(int64_t*)(arg0));
            x20 = (int64_t)(((x21 + (x8 - prev_x1_3)) + (arg1 << 3)));
            if (x1 != 0) {
                if (*(int64_t*)((char*)(arg0) + 0x28) != x1) {
                    auto vcall_5_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_4(x1, (*(int64_t*)((char*)(arg0) + 0x10) - x1));
                    x0 = (int64_t)(vcall_5_1);
                }
            }
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x20;
            x8 = (int64_t)((x21 + (x24 << 3)));
            x21 = (int64_t)(arg0);
            goto loc_17b5f08;
        }
        if (arg1 != 0) {
            auto call_8_1 = memset@plt(x8, 0, (arg1 << 3));
            x0 = (int64_t)(call_8_1);
            x8 = (int64_t)(*(int64_t*)(arg0));
        }
        x8 = (int64_t)((x8 + (arg1 << 3)));
        loc_17b5f08:
        *(int64_t*)(x21) = x8;
        return x0;
        loc_17b5f20:
        x21 = 0;
        goto loc_17b5e88;
        // 0x17b5e08..0x17b5f28: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x17b5f28 (196 bytes, 49 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    static auto sub_17b5f28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0;
        *(int64_t*)(arg0) = &vtable_EA_Text_TextureInfo;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        auto call_0_1 = sub_16ba650(arg0);
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)((char*)(arg0) + 0x48) = 0;
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        *(int64_t*)((char*)(arg0) + 0x58) = call_0_1;
        *(int32_t*)((char*)(arg0) + 0x60) = 0;
        *(int64_t*)((char*)(arg0) + 0x80) = 0;
        *(int64_t*)((char*)(arg0) + 0x88) = 0;
        *(int64_t*)((char*)(arg0) + 0x70) = 0;
        *(int64_t*)((char*)(arg0) + 0x78) = 0;
        *(int64_t*)((char*)(arg0) + 0x68) = 0;
        *(int64_t*)((arg0 + 277)) = 0;
        *(uint8_t*)((char*)(arg0) + 0x13d) = 1;
        *(int64_t*)((char*)(arg0) + 0x110) = 0;
        x8 = (int64_t)((arg0 + 320));
        loc_17b5f88:
        x9 = (int64_t)(*(int32_t*)(x8));
        do {
            uint32_t excl_3_1 = *(volatile uint32_t*)(x8);
            if (((int32_t)(excl_3_1)) != ((int32_t)x9)) goto loc_17b5f84;
            *(volatile uint32_t*)(x8) = 0;
        } while (0 != 0);
        *(int64_t*)((char*)(arg0) + 0x148) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        auto call_5_1 = memset@plt((arg0 + 144), 0, 128);
        *(int64_t*)((arg0 + 309)) = 0;
        *(int64_t*)((arg0 + 301)) = 0;
        *(int64_t*)((arg0 + 293)) = 0;
        *(int64_t*)((arg0 + 285)) = 0;
        return call_5_1;
        loc_17b5f84: // loop header
        goto loc_17b5f88;
        // 0x17b5f28..0x17b5fec: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (35 slots of 0x24ebc10) ---
    //   [0] 0x17b2e18  own implementation (rendered above); introduced by EA::Text::Font; destructor (called by the deleting destructor in slot 1)
    //   [1] 0x17b3164  own implementation (rendered above); introduced by EA::Text::Font; deleting destructor (calls operator delete)
    //   [2] 0x17b3188  own implementation (rendered above); introduced by EA::Text::Font
    //   [3] 0x16fbe50  inherited, implemented by EA::Text::Font; introduced by EA::Text::Font
    //   [4] 0x16fbe68  inherited, implemented by EA::Text::Font; introduced by EA::Text::Font
    //   [5] 0x16fbed4  inherited, implemented by EA::Text::Font; introduced by EA::Text::Font
    //   [6] 0x16fbedc  inherited, implemented by EA::Text::Font; introduced by EA::Text::Font
    //   [7] 0x16fbee4  inherited, implemented by EA::Text::Font; introduced by EA::Text::Font
    //   [8] 0x17b2f74  own implementation (rendered above); introduced by EA::Text::Font
    //   [9] 0x17b47d8  own implementation (rendered above); introduced by EA::Text::Font
    //   [10] 0x17b524c  own implementation (rendered above); introduced by EA::Text::Font
    //   [11] 0x17b31b8  own implementation (rendered above); introduced by EA::Text::Font
    //   [12] 0x17b31d0  own implementation (rendered above); introduced by EA::Text::Font
    //   [13] 0x17b3208  own implementation (rendered above); introduced by EA::Text::Font
    //   [14] 0x17b49b8  own implementation (rendered above); introduced by EA::Text::Font
    //   [15] 0x17b4a24  own implementation (rendered above); introduced by EA::Text::Font
    //   [16] 0x17b4bb4  own implementation (rendered above); introduced by EA::Text::Font
    //   [17] 0x17b4cb4  own implementation (rendered above); introduced by EA::Text::Font
    //   [18] 0x17b5188  own implementation (rendered above); introduced by EA::Text::Font
    //   [19] 0x17b4d7c  own implementation (rendered above); introduced by EA::Text::Font
    //   [20] 0x17b4d84  own implementation (rendered above); introduced by EA::Text::Font
    //   [21] 0x17b4d8c  own implementation (rendered above); introduced by EA::Text::Font
    //   [22] 0x17b4efc  own implementation (rendered above); introduced by EA::Text::Font
    //   [23] 0x17b50f4  own implementation (rendered above); introduced by EA::Text::Font
    //   [24] 0x17b55b8  own implementation (rendered above); introduced by EA::Text::Font
    //   [25] 0x16fc1fc  inherited, implemented by EA::Text::Font; introduced by EA::Text::Font
    //   [26] 0x17b3240  own implementation (rendered above); introduced by EA::Text::BmpFont
    //   [27] 0x17b31c0  own implementation (rendered above); introduced by EA::Text::BmpFont
    //   [28] 0x17b31c8  own implementation (rendered above); introduced by EA::Text::BmpFont
    //   [29] 0x17b526c  own implementation (rendered above); introduced by EA::Text::BmpFont
    //   [30] 0x17b527c  own implementation (rendered above); introduced by EA::Text::BmpFont
    //   [31] 0x17b52a0  own implementation (rendered above); introduced by EA::Text::BmpFont
    //   [32] 0x17b545c  own implementation (rendered above); introduced by EA::Text::BmpFont
    //   [33] 0x17b4808  own implementation (rendered above); introduced by EA::Text::BmpFont
    //   [34] 0x17b4d94  own implementation (rendered above); introduced by EA::Text::BmpFont
};
