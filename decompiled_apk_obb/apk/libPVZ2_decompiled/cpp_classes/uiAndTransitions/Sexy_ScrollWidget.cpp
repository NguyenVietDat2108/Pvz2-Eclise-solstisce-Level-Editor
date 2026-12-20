// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::ScrollWidget | VTable: 0x24e5290 (93 virtual slots) | type_info 0x24e55a0
// C++ name: Sexy::ScrollWidget
// Inheritance (RTTI primary bases): Sexy::ScrollWidget -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// All direct bases: Sexy::Widget@+0x0, Sexy::ProxyWidgetListener@+0xb8
// Secondary vtable 0x24e5588 (offset_to_top -184, 3 slots): 0x16928d8, 0x1692904, 0x16949b4
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_ScrollWidget : public Sexy_Widget {
public:
    // Member Fields (64 RtClass / accessed offsets):
    int64_t ptr_20; // +0x20
    int32_t i32_4c; // +0x4c
    int32_t i32_50; // +0x50
    uint8_t u8_70; // +0x70
    uint8_t u8_73; // +0x73
    uint8_t u8_b4; // +0xb4
    int64_t ptr_b8; // +0xb8
    int64_t ptr_c0; // +0xc0
    int64_t ptr_c8; // +0xc8
    int64_t ptr_d0; // +0xd0
    int64_t ptr_d8; // +0xd8
    int64_t ptr_e0; // +0xe0
    int64_t ptr_e8; // +0xe8
    int64_t ptr_f0; // +0xf0
    int64_t ptr_f8; // +0xf8
    int64_t ptr_100; // +0x100
    uint8_t u8_108; // +0x108
    int64_t ptr_110; // +0x110
    int64_t ptr_118; // +0x118
    uint8_t u8_128; // +0x128
    int32_t i32_134; // +0x134
    float f32_138; // +0x138
    float f32_13c; // +0x13c
    int32_t i32_140; // +0x140
    int32_t i32_144; // +0x144
    float f32_148; // +0x148
    float f32_14c; // +0x14c
    float f32_150; // +0x150
    float f32_154; // +0x154
    int64_t ptr_158; // +0x158
    float f32_15c; // +0x15c
    double f64_160; // +0x160
    float f32_164; // +0x164
    float f32_168; // +0x168
    float f32_16c; // +0x16c
    int32_t i32_170; // +0x170
    uint8_t u8_174; // +0x174
    uint8_t u8_175; // +0x175
    uint8_t u8_176; // +0x176
    int32_t i32_178; // +0x178
    int32_t i32_17c; // +0x17c
    int32_t i32_180; // +0x180
    int32_t i32_188; // +0x188
    int32_t i32_18c; // +0x18c
    int32_t i32_190; // +0x190
    int32_t i32_194; // +0x194
    float f32_198; // +0x198
    int32_t i32_19c; // +0x19c
    float f32_1a0; // +0x1a0
    uint8_t u8_1a4; // +0x1a4
    uint8_t u8_1a5; // +0x1a5
    int64_t ptr_1a8; // +0x1a8
    float f32_1ac; // +0x1ac
    float f32_1b0; // +0x1b0
    float f32_1b4; // +0x1b4
    float f32_1b8; // +0x1b8
    float f32_1bc; // +0x1bc
    uint8_t u8_1c0; // +0x1c0
    float f32_1c4; // +0x1c4
    float f32_1c8; // +0x1c8
    float f32_1cc; // +0x1cc
    float f32_1d0; // +0x1d0
    int32_t i32_1d4; // +0x1d4
    int64_t ptr_1e0; // +0x1e0

    // vtable[2] @ 0x1692868 (112 bytes, 28 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_Sexy_ScrollWidget;
        this->ptr_b8 = (&vtable_Sexy_ScrollWidget + 776);
        Sexy_WidgetContainer_vfunc_16_0x163e40c(this, 1, 1);
        x0 = (int64_t)(this->ptr_110);
        if (x0 != 0) {
            this->ptr_118 = x0;
            operator_delete@plt(x0);
        }
        return Sexy_Widget_vfunc_2_0x14cbea0(this);
        // 0x1692868..0x16928d8: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x16928e0 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_ScrollWidget_vfunc_2_0x1692868(this);
        return operator_delete@plt(this);
        // 0x16928e0..0x1692904: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x1693098 (184 bytes, 46 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (x0->ptr_c8 != 0) {
            return x0;
        }
        this->ptr_c8 = x1;
        *(int32_t*)((char*)(x1) + 0x58) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x1) + 0x58))) | 16)));
        if (x1 != 0) {
            s1 = (float)(simd_scvtf(*(float*)((char*)(x1) + 0x44))); // 0x16930d8
            nzcv = arm64_fcmp_nzcv(this->f32_150, s1); // 0x16930dc
            s0 = (float)(this->f32_150);
            if (s0 != s1) {
                s1 = (float)(this->f32_154);
            } else {
                s2 = (float)(simd_scvtf(*(float*)((char*)(x1) + 0x48))); // 0x16930f4
                nzcv = arm64_fcmp_nzcv(this->f32_154, s2); // 0x16930f8
                s1 = (float)(this->f32_154);
                if (s1 == s2) goto loc_1693134;
            }
            x1->vfunc_54(((int32_t)(((int32_t)(s0)))), ((int32_t)(s1)));
            x0 = (int64_t)(this->ptr_c0);
            if (x0 != 0) {
                x0->vfunc_2(this);
            }
        }
        loc_1693134:
        Sexy_WidgetContainer_vfunc_11_0x163e588(this, this->ptr_c8);
        return sub_169292c(this);
        // 0x1693098..0x1693150: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[12] @ 0x1693150 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (x0->ptr_c8 == x1) {
            *(int64_t*)((char*)(x0) + 0xc8) = 0;
        }
        if (*(int64_t*)((char*)(x0) + 0xd0) != x1) {
            return Sexy_WidgetContainer_vfunc_12_0x163e78c();
        }
        *(int64_t*)((char*)(x0) + 0xd0) = 0;
        return Sexy_WidgetContainer_vfunc_12_0x163e78c(x0);
        // 0x1693150..0x1693178: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x1693b34 (956 bytes, 239 instructions)
    // floats: [1,0.05,0.05,0.0001,0.4,0.975,0.85,0.4,0.4,0.4,-0.02]
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s4 = 0.0f, s5 = 0.0f, s6 = 0.0f, s7 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s19 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d3 = 0.0, d8 = 0.0, d9 = 0.0, d10 = 0.0, d11 = 0.0;
        int64_t local_0 = 0, local_4 = 0;
        Sexy_Widget_vfunc_33_0x14cc4f8(this);
        if (((int32_t)(this->u8_70)) != 0) {
            if (((int32_t)(this->u8_b4)) == 0) goto loc_1693ba8;
        }
        loc_1693b70: // loop header
        auto vcall_2_1 = this->vfunc_27() /* Sexy::WidgetContainer::vfunc_27 */;
        x0 = (int64_t)(vcall_2_1);
        return x0;
        loc_1693ba8:
        if (((int32_t)(this->u8_73)) == 0) {
            if (((int32_t)(this->u8_1a5)) == 0) goto loc_1693c10;
        }
        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(this->i32_19c))), (uint32_t)100U); // 0x1693bc0
        this->i32_19c = ((int32_t)(((((nzcv & 4u) == 0u) && ((((nzcv >> 3) & 1u) == (nzcv & 1u)))) ? ((int32_t)(this->i32_19c)) : 100)));
        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(((((nzcv & 4u) == 0u) && ((((nzcv >> 3) & 1u) == (nzcv & 1u)))) ? ((int32_t)(this->i32_19c)) : 100)))), (uint32_t)1U); // 0x1693bcc
        x8 = (int64_t)(((((nzcv & 4u) == 0u) && ((((nzcv >> 3) & 1u) == (nzcv & 1u)))) ? ((int32_t)(this->i32_19c)) : 100));
        if ((((nzcv >> 3) & 1u) == (nzcv & 1u))) {
            loc_1693bd4: // loop header
            nzcv = arm64_fcmp_nzcv(this->f32_1a0, 1.0f); // 0x1693bdc
            s0 = (float)(this->f32_1a0);
            s1 = (float)(1.0f);
            if (s0 >= s1) goto loc_1693b70;
            local_4 = 0x3f800000;
            nzcv = arm64_fcmp_nzcv((s0 + 0.05f), s1); // 0x1693bfc
            *(float*)(&local_0) = (s0 + 0.05f);
            x8 = (int64_t)((((s0 + 0.05f) < s1) ? sp : &local_4));
            goto loc_1693ee0;
        }
        loc_1693eac:
        if (((int32_t)x8) != 0) goto loc_1693b70;
        nzcv = arm64_fcmp_nzcv(this->f32_1a0, 0.0f); // 0x1693eb4
        s0 = (float)(this->f32_1a0);
        if (s0 <= 0.0f) goto loc_1693b70;
        local_4 = 0;
        nzcv = arm64_fcmp_nzcv((s0 + -0.02f), 0.0f); // 0x1693ed4
        *(float*)(&local_0) = (s0 + -0.02f);
        x8 = (int64_t)((((s0 + -0.02f) > 0.0f) ? sp : &local_4));
        loc_1693ee0:
        this->i32_1a0 = ((int32_t)(*(int32_t*)(x8)));
        goto loc_1693b70;
        loc_1693c10:
        s8 = (float)(this->f32_1c4);
        s9 = (float)(this->f32_1c8);
        s10 = (float)(this->f32_1cc);
        s11 = (float)(this->f32_1d0);
        if (((int32_t)(this->u8_1a4)) != 0) {
            float fv10_1 = (((this->f32_148 - this->f32_150) * (this->f32_148 - this->f32_150)) + ((this->f32_14c - this->f32_154) * (this->f32_14c - this->f32_154)));
            nzcv = arm64_fcmp_nzcv(fv10_1, 0.05f); // 0x1693c54
            d0 = (double)(this->f32_14c);
            s1 = (float)(this->f32_14c);
            s2 = (float)(this->f32_148);
            d3 = (double)(this->f32_148);
            if (fv10_1 >= 0.05f) goto loc_1693c98;
            this->u8_1a4 = 0;
            this->ptr_150 = this->ptr_148;
            this->ptr_158 = 0;
            x0 = (int64_t)(this->ptr_c0);
            if (x0 != 0) {
                x0->vfunc_3(this);
            }
        }
        d0 = (double)(d9);
        d1 = (double)(d11);
        d2 = (double)(d10);
        d3 = (double)(d8);
        loc_1693c98:
        nzcv = arm64_fcmp_nzcv(((this->f32_158 * this->f32_158) + (this->f32_15c * this->f32_15c)), 0.0001f); // 0x1693cb4
        s5 = (float)(this->f32_158);
        s6 = (float)(this->f32_15c);
        if (((s5 * s5) + (s6 * s6)) < 0.0001f) {
            this->ptr_158 = 0;
            nzcv = arm64_fcmp_nzcv(this->f32_150, s3); // 0x1693cc8
            x8 = (int64_t)((this + 336));
            s4 = (float)(this->f32_150);
            if (s4 >= s3) goto loc_1693d64;
            loc_1693cd0: // loop header
            if (((int32_t)(this->u8_175)) == 0) {
                if (((int32_t)(this->u8_1a4)) == 0) goto loc_1693e10;
            }
            s2 = (float)(((s3 - s4) * 0.4f));
            goto loc_1693d8c;
        }
        nzcv = arm64_fcmp_nzcv(this->f32_150, s2); // 0x1693d10
        nzcv = ((this->f32_150 < s2)) ? arm64_fcmp_nzcv(this->f32_150, s3) : 0x8u; // 0x1693d18
        s19 = (float)((((nzcv & 8u) != 0u) ? 0.85f : 0.975f)); // 0x1693d20
        nzcv = arm64_fcmp_nzcv(this->f32_154, s1); // 0x1693d24
        nzcv = ((this->f32_154 < s1)) ? arm64_fcmp_nzcv(this->f32_154, s0) : 0x8u; // 0x1693d2c
        s7 = (float)((((nzcv & 8u) != 0u) ? 0.85f : 0.975f)); // 0x1693d34
        auto v19_1 = (((uint64_t)(uint32_t)(((int32_t)(std::bit_cast<uint32_t>((s19 * s5)))))) | (((uint64_t)(uint32_t)(((int32_t)(std::bit_cast<uint32_t>((s7 * s6)))))) << 32));
        this->f32_150 = (this->f32_150 + (s5 * this->f32_1b4));
        this->f32_154 = (this->f32_154 + (s6 * this->f32_1b4));
        this->ptr_158 = v19_1;
        nzcv = arm64_fcmp_nzcv((this->f32_150 + (s5 * this->f32_1b4)), s3); // 0x1693d5c
        x8 = (int64_t)((this + 336));
        s4 = (float)((this->f32_150 + (s5 * this->f32_1b4)));
        if (s4 < s3) goto loc_1693cd0;
        loc_1693d64:
        nzcv = arm64_fcmp_nzcv(s4, s2); // 0x1693d64
        if (s4 > s2) {
            if (((int32_t)(this->u8_175)) == 0) {
                if (((int32_t)(this->u8_1a4)) == 0) goto loc_1693e20;
            }
            s2 = (float)(((s2 - s4) * 0.4f));
            loc_1693d8c:
            *(float*)(x8) = (s4 + s2);
        }
        loc_1693d94: // loop header
        nzcv = arm64_fcmp_nzcv(this->f32_154, s0); // 0x1693d98
        s2 = (float)(this->f32_154);
        if (s2 < s0) {
            if (((int32_t)(this->u8_175)) == 0) {
                if (((int32_t)(this->u8_1a4)) == 0) goto loc_1693e18;
            }
            s0 = (float)(((s0 - s2) * 0.4f));
            goto loc_1693dec;
        }
        nzcv = arm64_fcmp_nzcv(s2, s1); // 0x1693dc4
        if (s2 > s1) {
            if (((int32_t)(this->u8_175)) == 0) {
                if (((int32_t)(this->u8_1a4)) == 0) goto loc_1693e2c;
            }
            s0 = (float)(((s1 - s2) * 0.4f));
            loc_1693dec:
            this->f32_154 = (s2 + s0);
            x0 = (int64_t)(this->ptr_c8);
            s0 = (float)((s2 + s0));
            if (x0 != 0) goto loc_1693e40;
            goto loc_1693e90;
        }
        x0 = (int64_t)(this->ptr_c8);
        d0 = (double)(d2);
        if (x0 == 0) {
        } else {
            loc_1693e40:
            s2 = (float)(simd_scvtf(*(float*)((char*)(x0) + 0x44))); // 0x1693e48
            nzcv = arm64_fcmp_nzcv(*(float*)(x8), s2); // 0x1693e4c
            s1 = (float)(*(float*)(x8));
            if (s1 == s2) {
                s2 = (float)(simd_scvtf(*(float*)((char*)(x0) + 0x48))); // 0x1693e58
                nzcv = arm64_fcmp_nzcv(s0, s2); // 0x1693e5c
                if (s0 == s2) goto loc_1693e90;
            }
            x0->vfunc_54(((int32_t)(s1)), ((int32_t)(s0)));
            x0 = (int64_t)(this->ptr_c0);
            if (x0 != 0) {
                x0->vfunc_2(this);
            }
        }
        loc_1693e90:
        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(this->i32_19c))), (uint32_t)1U); // 0x1693e94
        x8 = (int64_t)(this->i32_19c);
        x9 = (int64_t)((((int32_t)(this->i32_19c)) - 1));
        if ((((nzcv >> 3) & 1u) == (nzcv & 1u))) {
            this->i32_19c = ((int32_t)x9);
            nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x9)), (uint32_t)1U); // 0x1693ea4
            x8 = (int64_t)(((int32_t)x9));
            if ((((nzcv >> 3) & 1u) == (nzcv & 1u))) goto loc_1693bd4;
        }
        goto loc_1693eac;
        loc_1693e10:
        this->f32_150 = s3;
        loc_1693e24:
        this->i32_158 = 0;
        goto loc_1693d94;
        loc_1693e18:
        this->f32_154 = s0;
        loc_1693e34:
        this->i32_15c = 0;
        x0 = (int64_t)(this->ptr_c8);
        if (x0 == 0) goto loc_1693e90;
        goto loc_1693e40;
        loc_1693e20:
        this->f32_150 = s2;
        goto loc_1693e24;
        loc_1693e2c:
        this->f32_154 = s1;
        d0 = (double)(d1);
        goto loc_1693e34;
        // 0x1693b34..0x1693ef0: 239 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 54 basic blocks (0 unwind)
    }

    // vtable[37] @ 0x1693ef0 (132 bytes, 33 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        auto call_0_1 = Sexy_Widget_vfunc_37_0x14cc070(this);
        x0 = (int64_t)(call_0_1);
        x1 = (int64_t)(this->ptr_f0);
        if (x1 != 0) {
            return sub_154fec4(arg1, x1, 0, 0);
        }
        if (((int32_t)(this->u8_108)) != 0) {
            auto vcall_3_1 = this->vfunc_48(0) /* Sexy::Widget::vfunc_48 */;
            *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(vcall_3_1);
            return sub_154ee28(arg1, 0, 0, this->i32_4c, this->i32_50);
        }
        return x0;
        // 0x1693ef0..0x1693f74: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[52] @ 0x1693180 (88 bytes, 22 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_52(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        Sexy_Widget_vfunc_52_0x14cc354(this);
        x0 = (int64_t)(this->ptr_d8);
        x20 = (int64_t)(((int32_t)(arg4)));
        x21 = (int64_t)(((int32_t)(arg3)));
        if (x0 != 0) {
            x0->vfunc_52(0, 0, ((int32_t)x21), ((int32_t)x20));
        }
        return sub_169292c(this);
        // 0x1693180..0x16931d8: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[53] @ 0x12c01f8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_53(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Sexy_Widget_vfunc_53_0x14cc404(this);
        // 0x12c01f8..0x12c01fc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[76] @ 0x169335c (320 bytes, 80 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_76(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        double d0 = 0.0;
        x8 = (int64_t)(this->ptr_c8);
        if (x8 != 0) {
            if (((int32_t)(this->i32_170)) == 0) {
                this->ptr_158 = 0;
                this->u8_1c0 = 0;
                if (((int32_t)(this->u8_1a4)) != 0) {
                    this->u8_1c0 = 1;
                    x0 = (int64_t)(this->ptr_c0);
                    if (x0 != 0) {
                        x0->vfunc_4(this);
                        x8 = (int64_t)(this->ptr_c8);
                    }
                }
                d0 = (double)(simd_scvtf_2s(*(double*)((char*)(arg1) + 0x10))); // 0x16933d8
                this->f64_160 = d0;
                s0 = (float)(simd_scvtf(*(float*)((char*)(x8) + 0x44))); // 0x16933e4
                s1 = (float)(simd_scvtf(*(float*)((char*)(x8) + 0x48))); // 0x16933e8
                this->f32_168 = s0;
                this->f32_16c = s1;
                this->f32_150 = s0;
                this->f32_154 = s1;
                this->u8_1a5 = 0;
                this->ptr_1a8 = *(int64_t*)((char*)(arg1) + 0x28);
                this->u8_1a4 = 0;
                this->u8_174 = 0;
                this->i32_170 = ((int32_t)(*(int64_t*)(arg1)));
                auto call_5_1 = sub_16931d8(this, arg1, sp);
                this->ptr_d0 = call_5_1;
                auto vcall_5_2 = call_5_1->vfunc_56();
                if (((vcall_5_2) & 1) != 0) {
                    ((RtObject*)(this->ptr_20))->vfunc_19(this->ptr_d0);
                }
                *(uint16_t*)((char*)(this->ptr_d0) + 0x73) = 257;
                ((RtObject*)(this->ptr_d0))->vfunc_76(sp);
            }
        }
        auto vcall_8_1 = this->vfunc_27() /* Sexy::WidgetContainer::vfunc_27 */;
        x0 = (int64_t)(vcall_8_1);
        return x0;
        // 0x169335c..0x169349c: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[77] @ 0x169349c (624 bytes, 156 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_77(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_0 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_30 = 0, local_4 = 0, local_40 = 0, local_48 = 0, local_50 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->i32_170)) == ((int32_t)(*(int32_t*)(arg1)))) {
            if (this->ptr_c8 != 0) {
                if (((int32_t)(this->u8_174)) == 0) {
                    if (((int32_t)(this->u8_1a5)) == 0) {
                        x8 = (int64_t)(this->i32_1d4);
                        s0 = (float)(*(float*)((char*)(arg1) + 0x14));
                        s1 = (float)(this->f32_164);
                        if (((x8) & 1) != 0) {
                            s2 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x10))); // 0x1693510
                            nzcv = arm64_fcmp_nzcv(fabsf((s2 - this->f32_160)), (this->f32_1b0 * this->f32_1b8)); // 0x1693520
                            if (fabsf((s2 - this->f32_160)) > (this->f32_1b0 * this->f32_1b8)) goto loc_169354c;
                        }
                        if ((((int32_t)x8) & (1ULL << 1)) == 0) goto loc_1693574;
                        s0 = (float)(simd_scvtf(s0)); // 0x1693534
                        nzcv = arm64_fcmp_nzcv(fabsf((s0 - s1)), (this->f32_1b0 * this->f32_1bc)); // 0x1693544
                        if (fabsf((s0 - s1)) <= (this->f32_1b0 * this->f32_1bc)) goto loc_1693574;
                        loc_169354c:
                        this->u8_1a5 = 1;
                    }
                    x0 = (int64_t)(this->ptr_d0);
                    if (x0 != 0) {
                        x0->vfunc_79();
                        *(uint8_t*)((char*)(this->ptr_d0) + 0x73) = 0;
                        this->ptr_d0 = 0;
                    }
                }
            }
            loc_1693574:
            if (((int32_t)(this->u8_1a5)) != 0) {
                ((RtObject*)(this->ptr_1e0))->vfunc_3(this);
                sub_169370c(this, arg1);
            } else {
                if (this->ptr_d0 != 0) {
                    this->vfunc_26(/* sret_x8= */ &local_28) /* Sexy::WidgetContainer::vfunc_26 */;
                    ((RtObject*)(this->ptr_d0))->vfunc_26(/* sret_x8= */ &local_30);
                    d0 = (double)(simd_sub_2s(*(double*)(&local_28), *(double*)(&local_30))); // 0x16935e4
                    *(__int128*)(&local_0) = d0;
                    auto v14_3 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x10))) + ((int32_t)(std::bit_cast<uint32_t>(d0)))))) + ((int32_t)(*(int32_t*)((char*)(this->ptr_d0) + 0x44))));
                    ((RtObject*)(this->ptr_d0))->vfunc_91(d0, *(double*)(&local_30), /* sret_x8= */ &local_18);
                    x8 = (int64_t)(local_18);
                    x22 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x14));
                    x23 = (int64_t)(*(int32_t*)((char*)(this->ptr_d0) + 0x48));
                    x24 = (int64_t)(v14_3);
                    if (((int32_t)(x24)) >= ((int32_t)(x8))) {
                        if (((int32_t)x24) < ((int32_t)((((int32_t)(local_20)) + ((int32_t)x8))))) {
                            auto v16_1 = (((int32_t)((((int32_t)x22) + ((int32_t)(std::bit_cast<uint32_t>(*(float*)(&local_4))))))) + ((int32_t)x23));
                            x8 = (int64_t)(local_1c);
                            x9 = (int64_t)(v16_1);
                            if (((int32_t)(x9)) >= ((int32_t)(x8))) {
                                if (((int32_t)x9) < ((int32_t)((((int32_t)(local_24)) + ((int32_t)x8))))) {
                                    x0 = (int64_t)(this->ptr_d0);
                                    if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x74))) != 0) goto loc_1693694;
                                    *(uint8_t*)((char*)(x0) + 0x74) = 1;
                                    x0->vfunc_65();
                                    x0 = (int64_t)(this->ptr_d0);
                                    goto loc_1693694;
                                }
                            }
                        }
                    }
                    x0 = (int64_t)(this->ptr_d0);
                    if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x74))) != 0) {
                        x0->vfunc_66();
                        *(uint8_t*)((char*)(this->ptr_d0) + 0x74) = 0;
                        x0 = (int64_t)(this->ptr_d0);
                    }
                    loc_1693694:
                    *(__int128*)(&local_30) = *(__int128*)(arg1);
                    d0 = (double)(simd_add_2s(*(double*)((char*)(arg1) + 0x10), *(__int128*)(&local_0))); // 0x16936b4
                    d1 = (double)(simd_add_2s(*(double*)((char*)(arg1) + 0x18), *(__int128*)(&local_0))); // 0x16936b8
                    *(double*)(&local_40) = d0;
                    *(double*)(&local_48) = d1;
                    *(__int128*)(&local_50) = *(__int128*)((char*)(arg1) + 0x20);
                    x0->vfunc_77(&local_30, d0, d1, *(__int128*)((char*)(arg1) + 0x20), *(__int128*)(&local_0));
                }
            }
            auto vcall_23_1 = this->vfunc_27() /* Sexy::WidgetContainer::vfunc_27 */;
            x0 = (int64_t)(vcall_23_1);
        }
        return x0;
        // 0x169349c..0x169370c: 156 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 27 basic blocks (0 unwind)
    }

    // vtable[78] @ 0x1693934 (360 bytes, 90 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_78(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->i32_170)) == ((int32_t)(*(int32_t*)(arg1)))) {
            if (((int32_t)(this->u8_1a5)) != 0) {
                if (this->ptr_1e0 != 0) {
                    sub_169370c(this, arg1);
                    this->u8_1a5 = 0;
                    this->u8_1c0 = 0;
                    ((RtObject*)(this->ptr_1e0))->vfunc_2(this);
                    if (((int32_t)(this->u8_1c0)) != 0) goto loc_1693a3c;
                    goto loc_1693a60;
                }
            }
            if (this->ptr_d0 != 0) {
                this->vfunc_26(/* sret_x8= */ &local_8) /* Sexy::WidgetContainer::vfunc_26 */;
                ((RtObject*)(this->ptr_d0))->vfunc_26(/* sret_x8= */ &local_10);
                *(__int128*)(&local_10) = *(__int128*)(arg1);
                d0 = (double)(simd_sub_2s(*(double*)(&local_8), *(double*)(&local_10))); // 0x1693a04
                d1 = (double)(simd_add_2s(*(double*)((char*)(arg1) + 0x10), d0)); // 0x1693a08
                d0 = (double)(simd_add_2s(*(double*)((char*)(arg1) + 0x18), d0)); // 0x1693a0c
                *(__int128*)(&local_30) = *(__int128*)((char*)(arg1) + 0x20);
                *(double*)(&local_20) = d1;
                *(double*)(&local_28) = d0;
                ((RtObject*)(this->ptr_d0))->vfunc_78(&local_10, d0, d1, *(double*)((char*)(arg1) + 0x10), *(double*)((char*)(arg1) + 0x18));
                *(uint8_t*)((char*)(this->ptr_d0) + 0x73) = 0;
                this->ptr_d0 = 0;
            }
            if (((int32_t)(this->u8_1c0)) != 0) {
                loc_1693a3c:
                this->u8_1c0 = 0;
                if (((int32_t)(this->u8_1a5)) != 0) {
                    x0 = (int64_t)(this->ptr_1e0);
                    if (x0 != 0) {
                        x0->vfunc_2(this);
                    }
                }
            }
            loc_1693a60:
            this->i32_170 = 0;
            auto vcall_11_1 = this->vfunc_27() /* Sexy::WidgetContainer::vfunc_27 */;
            x0 = (int64_t)(vcall_11_1);
        }
        return x0;
        // 0x1693934..0x1693a9c: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // vtable[79] @ 0x1693a9c (124 bytes, 31 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_79(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        if (this->ptr_c8 != 0) {
            x0 = (int64_t)(this->ptr_d0);
            if (x0 != 0) {
                if (((int32_t)(this->u8_1a5)) == 0) {
                    x0->vfunc_79();
                    *(uint8_t*)((char*)(this->ptr_d0) + 0x73) = 0;
                    this->ptr_d0 = 0;
                }
            }
        }
        if (((int32_t)(this->u8_1a5)) != 0) {
            ((RtObject*)(this->ptr_1e0))->vfunc_2(this);
        }
        this->u8_1a5 = 0;
        this->i32_170 = 0;
        return this->vfunc_27() /* Sexy::WidgetContainer::vfunc_27 */;
        // 0x1693a9c..0x1693b18: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[92] @ 0x16941d0 (2020 bytes, 505 instructions)
    // floats: [255,1,1,1,1,1,1,1,1]
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_92(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f;
        int64_t local_18 = 0, local_1c = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_44 = 0, local_8 = 0;
        sub_153bc20(&local_38, 255, 255, 255, ((int32_t)((this->f32_1a0 * 255.0f))), (this->f32_1a0 * 255.0f));
        s8 = (float)(255.0f);
        if (this->ptr_e8 != 0) {
            if (((int32_t)(local_44)) != 0) {
                auto call_2_1 = sub_1523624(this->ptr_e0);
                auto call_2_2 = sub_152362c(this->ptr_e0);
                sub_1551be4(arg1);
                *(uint8_t*)((char*)(arg1) + 0x54) = 1;
                *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_38);
                x8 = (int64_t)(this->i32_1d4);
                x21 = (int64_t)(((int32_t)(call_2_1)));
                x22 = (int64_t)(((int32_t)(call_2_2)));
                s9 = (float)(this->f32_198);
                if (((x8) & 1) != 0) {
                    auto v3_1 = (((int32_t)((((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(this->i32_188))))) - ((int32_t)(this->i32_190))))) + ((int32_t)((((int32_t)((-((int32_t)x21)))) & ((int32_t)(((int32_t)((((int32_t)(this->i32_134)) << 30)))) >> 31)))));
                    auto v3_2 = (((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(*(int32_t*)((char*)(this->ptr_c8) + 0x4c)))))) - ((int32_t)(this->i32_140)));
                    s0 = (float)(simd_scvtf(this->f32_138)); // 0x16942cc
                    float fv3_3 = (this->f32_150 - ((float)((int32_t)(((int32_t)((((int32_t)(v3_2)) & ((int32_t)(((int32_t)(v3_2))) >> 31))))))));
                    float fv3_4 = (fv3_3 / (s0 - ((float)((int32_t)(((int32_t)((((int32_t)(v3_2)) & ((int32_t)(((int32_t)(v3_2))) >> 31)))))))));
                    float fv3_5 = ((float)((int32_t)(((int32_t)((((int32_t)(v3_1)) - ((int32_t)(((int32_t)(((float)((int32_t)(((int32_t)(v3_1)))))))))))))));
                    auto v3_6 = (((int32_t)(((int32_t)(((1.0f - fv3_4) * fv3_5))))) + ((int32_t)(((int32_t)(((float)((int32_t)(((int32_t)(v3_1))))))))));
                    auto v3_7 = (((int32_t)(((int32_t)(((1.0f - fv3_4) * fv3_5))))) & (~((int32_t)(((int32_t)(((int32_t)(((1.0f - fv3_4) * fv3_5)))))) >> 31)));
                    auto v3_8 = ((((int32_t)((((int32_t)(v3_1)) - ((int32_t)x21)))) < ((int32_t)(v3_7))) ? ((int32_t)((((int32_t)(v3_1)) - ((int32_t)x21)))) : ((int32_t)(v3_7)));
                    local_28 = (int64_t)(((int32_t)((((int32_t)(v3_8)) + ((int32_t)(this->i32_188))))));
                    float fv3_9 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(this->i32_50)) - ((int32_t)x22)))) - ((int32_t)(this->i32_194))))))));
                    auto v3_10 = ((((int32_t)(v3_1)) < ((int32_t)(((((int32_t)x21) < ((int32_t)(v3_6))) ? ((int32_t)(v3_6)) : ((int32_t)x21))))) ? ((int32_t)(v3_1)) : ((int32_t)(((((int32_t)x21) < ((int32_t)(v3_6))) ? ((int32_t)(v3_6)) : ((int32_t)x21)))));
                    local_2c = (int64_t)(((int32_t)(((int32_t)((fv3_9 - s9))))));
                    local_30 = (int64_t)(((int32_t)((((int32_t)(v3_10)) - ((int32_t)(v3_8))))));
                    local_34 = (int64_t)(((int32_t)x22));
                    sub_1693f74(arg1, this->ptr_e8, &local_28, (fv3_9 - s9), fv3_5, 1.0f);
                    x8 = (int64_t)(this->i32_1d4);
                }
                if ((((int32_t)x8) & (1ULL << 1)) != 0) {
                    auto v5_1 = (((int32_t)((((int32_t)((uint32_t)(((int32_t)(this->i32_134))) << 31)) >> 31))) & ((int32_t)((-((int32_t)x22)))));
                    auto v5_2 = (((int32_t)((((int32_t)((((int32_t)(this->i32_50)) - ((int32_t)(this->i32_18c))))) - ((int32_t)(this->i32_194))))) + ((int32_t)(v5_1)));
                    float fv5_3 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)x21)))) - ((int32_t)(this->i32_190))))))));
                    auto v5_4 = (((int32_t)((((int32_t)(this->i32_50)) - ((int32_t)(*(int32_t*)((char*)(this->ptr_c8) + 0x50)))))) - ((int32_t)(this->i32_144)));
                    s0 = (float)(simd_scvtf(this->f32_13c)); // 0x16943c8
                    float fv5_5 = (this->f32_154 - ((float)((int32_t)(((int32_t)((((int32_t)(v5_4)) & ((int32_t)(((int32_t)(v5_4))) >> 31))))))));
                    local_28 = (int64_t)(((int32_t)(((int32_t)((fv5_3 - s9))))));
                    float fv5_6 = (fv5_5 / (s0 - ((float)((int32_t)(((int32_t)((((int32_t)(v5_4)) & ((int32_t)(((int32_t)(v5_4))) >> 31)))))))));
                    float fv5_7 = ((float)((int32_t)(((int32_t)((((int32_t)(v5_2)) - ((int32_t)(((int32_t)(((float)((int32_t)(((int32_t)(v5_2)))))))))))))));
                    auto v5_8 = (((int32_t)(((int32_t)(((1.0f - fv5_6) * fv5_7))))) + ((int32_t)(((int32_t)(((float)((int32_t)(((int32_t)(v5_2))))))))));
                    auto v5_9 = (((int32_t)(((int32_t)(((1.0f - fv5_6) * fv5_7))))) & (~((int32_t)(((int32_t)(((int32_t)(((1.0f - fv5_6) * fv5_7)))))) >> 31)));
                    auto v5_10 = ((((int32_t)((((int32_t)(v5_2)) - ((int32_t)x22)))) < ((int32_t)(v5_9))) ? ((int32_t)((((int32_t)(v5_2)) - ((int32_t)x22)))) : ((int32_t)(v5_9)));
                    auto v5_11 = ((((int32_t)(v5_2)) < ((int32_t)(((((int32_t)x22) < ((int32_t)(v5_8))) ? ((int32_t)(v5_8)) : ((int32_t)x22))))) ? ((int32_t)(v5_2)) : ((int32_t)(((((int32_t)x22) < ((int32_t)(v5_8))) ? ((int32_t)(v5_8)) : ((int32_t)x22)))));
                    local_2c = (int64_t)(((int32_t)((((int32_t)(v5_10)) + ((int32_t)(this->i32_18c))))));
                    local_30 = (int64_t)(((int32_t)x21));
                    local_34 = (int64_t)(((int32_t)((((int32_t)(v5_11)) - ((int32_t)(v5_10))))));
                    sub_16940a4(arg1, this->ptr_e8, &local_28, ((1.0f - fv5_6) * fv5_7), fv5_5, fv5_7, 1.0f);
                }
            }
        }
        x0 = (int64_t)(this->ptr_e0);
        if (x0 != 0) {
            if (((int32_t)(local_44)) != 0) {
                auto call_8_1 = sub_1523624();
                auto call_8_2 = sub_152362c(this->ptr_e0);
                *(uint8_t*)((char*)(arg1) + 0x54) = 1;
                *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_38);
                x0 = (int64_t)(call_8_2);
                x8 = (int64_t)(this->i32_1d4);
                x21 = (int64_t)(((int32_t)(call_8_1)));
                x22 = (int64_t)(((int32_t)(call_8_2)));
                s9 = (float)(this->f32_198);
                if (((x8) & 1) != 0) {
                    auto v9_1 = (((int32_t)((((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(this->i32_188))))) - ((int32_t)(this->i32_190))))) + ((int32_t)((((int32_t)((-((int32_t)x21)))) & ((int32_t)(((int32_t)((((int32_t)(this->i32_134)) << 30)))) >> 31)))));
                    float fv9_2 = (((float)((int32_t)(((int32_t)(this->i32_4c))))) / ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(this->ptr_c8) + 0x4c)))))));
                    auto v9_3 = (((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(*(int32_t*)((char*)(this->ptr_c8) + 0x4c)))))) - ((int32_t)(this->i32_140)));
                    s0 = (float)(simd_scvtf(this->f32_138)); // 0x16944e4
                    float fv9_4 = (this->f32_150 - ((float)((int32_t)(((int32_t)((((int32_t)(v9_3)) & ((int32_t)(((int32_t)(v9_3))) >> 31))))))));
                    float fv9_5 = (fv9_4 / (s0 - ((float)((int32_t)(((int32_t)((((int32_t)(v9_3)) & ((int32_t)(((int32_t)(v9_3))) >> 31)))))))));
                    float fv9_6 = ((float)((int32_t)(((int32_t)((((int32_t)(v9_1)) - ((int32_t)(((int32_t)((fv9_2 * ((float)((int32_t)(((int32_t)(v9_1))))))))))))))));
                    auto v9_7 = (((int32_t)(((int32_t)(((1.0f - fv9_5) * fv9_6))))) + ((int32_t)(((int32_t)((fv9_2 * ((float)((int32_t)(((int32_t)(v9_1)))))))))));
                    auto v9_8 = (((int32_t)(((int32_t)(((1.0f - fv9_5) * fv9_6))))) & (~((int32_t)(((int32_t)(((int32_t)(((1.0f - fv9_5) * fv9_6)))))) >> 31)));
                    auto v9_9 = ((((int32_t)((((int32_t)(v9_1)) - ((int32_t)x21)))) < ((int32_t)(v9_8))) ? ((int32_t)((((int32_t)(v9_1)) - ((int32_t)x21)))) : ((int32_t)(v9_8)));
                    local_28 = (int64_t)(((int32_t)((((int32_t)(v9_9)) + ((int32_t)(this->i32_188))))));
                    float fv9_10 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(this->i32_50)) - ((int32_t)x22)))) - ((int32_t)(this->i32_194))))))));
                    auto v9_11 = ((((int32_t)(v9_1)) < ((int32_t)(((((int32_t)x21) < ((int32_t)(v9_7))) ? ((int32_t)(v9_7)) : ((int32_t)x21))))) ? ((int32_t)(v9_1)) : ((int32_t)(((((int32_t)x21) < ((int32_t)(v9_7))) ? ((int32_t)(v9_7)) : ((int32_t)x21)))));
                    local_2c = (int64_t)(((int32_t)(((int32_t)((fv9_10 - s9))))));
                    local_30 = (int64_t)(((int32_t)((((int32_t)(v9_11)) - ((int32_t)(v9_9))))));
                    local_34 = (int64_t)(((int32_t)x22));
                    auto call_9_12 = sub_1693f74(arg1, this->ptr_e0, &local_28, (fv9_10 - s9), 1.0f, fv9_6);
                    x0 = (int64_t)(call_9_12);
                    x8 = (int64_t)(this->i32_1d4);
                }
                if ((((int32_t)x8) & (1ULL << 1)) != 0) {
                    auto v11_1 = (((int32_t)((((int32_t)((uint32_t)(((int32_t)(this->i32_134))) << 31)) >> 31))) & ((int32_t)((-((int32_t)x22)))));
                    float fv11_2 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)x21)))) - ((int32_t)(this->i32_190))))))));
                    auto v11_3 = (((int32_t)((((int32_t)((((int32_t)(this->i32_50)) - ((int32_t)(this->i32_18c))))) - ((int32_t)(this->i32_194))))) + ((int32_t)(v11_1)));
                    float fv11_4 = (((float)((int32_t)(((int32_t)(this->i32_50))))) / ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(this->ptr_c8) + 0x50)))))));
                    auto v11_5 = (((int32_t)((((int32_t)(this->i32_50)) - ((int32_t)(*(int32_t*)((char*)(this->ptr_c8) + 0x50)))))) - ((int32_t)(this->i32_144)));
                    s1 = (float)(simd_scvtf(this->f32_13c)); // 0x16945f4
                    float fv11_6 = (this->f32_154 - ((float)((int32_t)(((int32_t)((((int32_t)(v11_5)) & ((int32_t)(((int32_t)(v11_5))) >> 31))))))));
                    float fv11_7 = (s1 - ((float)((int32_t)(((int32_t)((((int32_t)(v11_5)) & ((int32_t)(((int32_t)(v11_5))) >> 31))))))));
                    float fv11_8 = ((float)((int32_t)(((int32_t)((((int32_t)(v11_3)) - ((int32_t)(((int32_t)((fv11_4 * ((float)((int32_t)(((int32_t)(v11_3))))))))))))))));
                    auto v11_9 = (((int32_t)(((int32_t)(((1.0f - (fv11_6 / fv11_7)) * fv11_8))))) + ((int32_t)(((int32_t)((fv11_4 * ((float)((int32_t)(((int32_t)(v11_3)))))))))));
                    auto v11_10 = (((int32_t)(((int32_t)(((1.0f - (fv11_6 / fv11_7)) * fv11_8))))) & (~((int32_t)(((int32_t)(((int32_t)(((1.0f - (fv11_6 / fv11_7)) * fv11_8)))))) >> 31)));
                    auto v11_11 = ((((int32_t)((((int32_t)(v11_3)) - ((int32_t)x22)))) < ((int32_t)(v11_10))) ? ((int32_t)((((int32_t)(v11_3)) - ((int32_t)x22)))) : ((int32_t)(v11_10)));
                    auto v11_12 = ((((int32_t)(v11_3)) < ((int32_t)(((((int32_t)x22) < ((int32_t)(v11_9))) ? ((int32_t)(v11_9)) : ((int32_t)x22))))) ? ((int32_t)(v11_3)) : ((int32_t)(((((int32_t)x22) < ((int32_t)(v11_9))) ? ((int32_t)(v11_9)) : ((int32_t)x22)))));
                    local_28 = (int64_t)(((int32_t)(((int32_t)((fv11_2 - s9))))));
                    local_2c = (int64_t)(((int32_t)((((int32_t)(v11_11)) + ((int32_t)(this->i32_18c))))));
                    local_30 = (int64_t)(((int32_t)x21));
                    local_34 = (int64_t)(((int32_t)((((int32_t)(v11_12)) - ((int32_t)(v11_11))))));
                    auto call_11_13 = sub_16940a4(arg1, this->ptr_e0, &local_28, ((1.0f - (fv11_6 / fv11_7)) * fv11_8), fv11_8, fv11_6, 1.0f);
                    x0 = (int64_t)(call_11_13);
                }
            }
        }
        if (((int32_t)(this->u8_128)) != 0) {
            *(uint8_t*)((char*)(arg1) + 0x54) = 0;
            x21 = (int64_t)(this->ptr_110);
            if (x21 != this->ptr_118) {
                do {
                    auto call_14_1 = sub_154fec4(arg1, *(int64_t*)(x21), *(int32_t*)((char*)(x21) + 0x8), *(int32_t*)((char*)(x21) + 0xc));
                    x0 = (int64_t)(call_14_1);
                    x21 = (int64_t)((x21 + 16));
                } while (x21 != this->ptr_118);
            }
        }
        if (((int32_t)(this->u8_176)) != 0) {
            sub_154e9ac(arg1);
            sub_1551be4(arg1);
            x8 = (int64_t)(this->i32_1d4);
            s9 = (float)(this->f32_150);
            if ((((int32_t)(x8)) & (1ULL << 1)) != 0) {
                this->vfunc_8(/* sret_x8= */ &local_28) /* Sexy::WidgetContainer::vfunc_8 */;
                nzcv = arm64_fcmp_nzcv(this->f32_154, this->f32_1d0); // 0x16946f0
                local_28 = (int64_t)(((int32_t)((((int32_t)(local_28)) - ((int32_t)(this->i32_178))))));
                local_30 = (int64_t)(((int32_t)((((int32_t)((((int32_t)(this->i32_17c)) + ((int32_t)(this->i32_178))))) + ((int32_t)(local_30))))));
                x8 = (int64_t)((((int32_t)(local_28)) - ((int32_t)(this->i32_178))));
                x9 = (int64_t)((((int32_t)((((int32_t)(this->i32_17c)) + ((int32_t)(this->i32_178))))) + ((int32_t)(local_30))));
                s10 = (float)(this->f32_154);
                s11 = (float)(this->f32_1c8);
                s12 = (float)(this->f32_1d0);
                if (s10 < s12) {
                    local_18 = (int64_t)(((int32_t)x8));
                    local_1c = (int64_t)(((int32_t)(local_2c)));
                    local_20 = (int64_t)(((int32_t)x9));
                    local_24 = (int64_t)(((int32_t)(this->i32_180)));
                    sub_153bc20(&local_8, 255, 255, 255, ((int32_t)((fminf((fabsf((s12 - s10)) / ((float)((int32_t)(((int32_t)(this->i32_180)))))), 1.0f) * s8))), (fminf((fabsf((s12 - s10)) / ((float)((int32_t)(((int32_t)(this->i32_180)))))), 1.0f) * s8), 1.0f, ((float)((int32_t)(((int32_t)(this->i32_180))))));
                    *(uint8_t*)((char*)(arg1) + 0x54) = 1;
                    *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_8);
                    sub_155dfe8(arg1, &local_18, this->ptr_f8);
                }
                nzcv = arm64_fcmp_nzcv(s10, s11); // 0x1694774
                if (s10 > s11) {
                    s1 = (float)(simd_scvtf(this->f32_180)); // 0x1694798
                    auto v20_1 = (((int32_t)((((int32_t)(local_34)) + ((int32_t)(local_2c))))) - ((int32_t)(*(int32_t*)((char*)(this->ptr_100) + 0x4c))));
                    local_18 = (int64_t)(((int32_t)(local_28)));
                    local_1c = (int64_t)(((int32_t)(v20_1)));
                    local_20 = (int64_t)(((int32_t)(local_30)));
                    local_24 = (int64_t)(((int32_t)(*(int32_t*)((char*)(this->ptr_100) + 0x4c))));
                    sub_153bc20(&local_8, 255, 255, 255, ((int32_t)((fminf((fabsf((s10 - s11)) / s1), 1.0f) * s8))), (fminf((fabsf((s10 - s11)) / s1), 1.0f) * s8), 1.0f);
                    *(uint8_t*)((char*)(arg1) + 0x54) = 1;
                    *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_8);
                    sub_155dfe8(arg1, &local_18, this->ptr_100);
                }
                x8 = (int64_t)(this->i32_1d4);
            }
            if ((((int32_t)x8) & 1) != 0) {
                this->vfunc_8(/* sret_x8= */ &local_28) /* Sexy::WidgetContainer::vfunc_8 */;
                nzcv = arm64_fcmp_nzcv(s9, this->f32_1cc); // 0x1694828
                local_2c = (int64_t)(((int32_t)((((int32_t)(local_2c)) - ((int32_t)(this->i32_178))))));
                local_34 = (int64_t)(((int32_t)((((int32_t)((((int32_t)(this->i32_17c)) + ((int32_t)(this->i32_178))))) + ((int32_t)(local_34))))));
                x8 = (int64_t)((((int32_t)(local_2c)) - ((int32_t)(this->i32_178))));
                x9 = (int64_t)((((int32_t)((((int32_t)(this->i32_17c)) + ((int32_t)(this->i32_178))))) + ((int32_t)(local_34))));
                s10 = (float)(this->f32_1c4);
                s11 = (float)(this->f32_1cc);
                if (s9 < s11) {
                    local_18 = (int64_t)(((int32_t)(local_28)));
                    local_1c = (int64_t)(((int32_t)x8));
                    local_20 = (int64_t)(((int32_t)(this->i32_180)));
                    local_24 = (int64_t)(((int32_t)x9));
                    sub_153bc20(&local_8, 255, 255, 255, ((int32_t)((fminf((fabsf((s11 - s9)) / ((float)((int32_t)(((int32_t)(this->i32_180)))))), 1.0f) * s8))), (fminf((fabsf((s11 - s9)) / ((float)((int32_t)(((int32_t)(this->i32_180)))))), 1.0f) * s8), 1.0f, ((float)((int32_t)(((int32_t)(this->i32_180))))));
                    *(uint8_t*)((char*)(arg1) + 0x54) = 1;
                    *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_8);
                    sub_155e138(arg1, &local_18, this->ptr_f8);
                }
                nzcv = arm64_fcmp_nzcv(s9, s10); // 0x16948ac
                if (s9 > s10) {
                    s1 = (float)(simd_scvtf(this->f32_180)); // 0x16948d4
                    auto v26_1 = (((int32_t)((((int32_t)(local_30)) + ((int32_t)(local_28))))) - ((int32_t)(*(int32_t*)((char*)(this->ptr_100) + 0x48))));
                    local_18 = (int64_t)(((int32_t)(v26_1)));
                    local_1c = (int64_t)(((int32_t)(local_2c)));
                    local_20 = (int64_t)(((int32_t)(*(int32_t*)((char*)(this->ptr_100) + 0x48))));
                    local_24 = (int64_t)(((int32_t)(local_34)));
                    sub_153bc20(&local_8, 255, 255, 255, ((int32_t)((fminf((fabsf((s9 - s10)) / s1), 1.0f) * s8))), (fminf((fabsf((s9 - s10)) / s1), 1.0f) * s8), 1.0f);
                    *(uint8_t*)((char*)(arg1) + 0x54) = 1;
                    *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_8);
                    sub_155e138(arg1, &local_18, this->ptr_100);
                }
            }
            auto call_27_1 = sub_154eb48(arg1);
            x0 = (int64_t)(call_27_1);
        }
        return x0;
        // 0x16941d0..0x16949b4: 505 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 42 basic blocks (10 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x15553e4 (36 bytes, 9 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15553e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x260));
        x8 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0xc4))) != 0) {
            return x0;
        }
        auto v2_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + 0xf0))) | ((int32_t)x0)))) & (~((int32_t)(*(int32_t*)((char*)(x8) + 0xf4)))));
        return v2_1;
        // 0x15553e4..0x1555408: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x155e138 (340 bytes, 85 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155e138(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_58 = 0, local_8 = 0;
        local_58 = (int64_t)(((int32_t)(*(int32_t*)(arg1))));
        auto call_0_1 = sub_152362c(arg2);
        local_48 = (int64_t)(((int32_t)(*(int32_t*)(arg1))));
        auto v0_2 = /* signed_hi32 */ ((((int64_t)(int32_t)(((int32_t)(call_0_1))) * (int64_t)(int32_t)(0x55555556))) / 0x100000000LL);
        auto v0_3 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) - ((int32_t)(v0_2))))) + ((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))));
        local_38 = (int64_t)(((int32_t)(*(int32_t*)(arg1))));
        auto call_0_4 = sub_1523624(arg2);
        local_28 = 0;
        auto call_0_5 = sub_152362c(arg2);
        auto call_0_6 = sub_1523624(arg2);
        local_18 = 0;
        auto call_0_7 = sub_1523624(arg2);
        auto call_0_8 = sub_152362c(arg2);
        local_8 = 0;
        sub_1550598(arg0, arg2, &local_58, &local_28);
        sub_1550598(arg0, arg2, &local_38, &local_8);
        auto call_0_11 = sub_1550598(arg0, arg2, &local_48, &local_18);
        x0 = (int64_t)(call_0_11);
        return x0;
        // 0x155e138..0x155e28c: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x163e82c (516 bytes, 129 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163e82c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x8 = 0, x21 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_1c = 0, local_24 = 0;
        auto v0_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x54))) | ((int32_t)(arg3))))) & (~((int32_t)(*(int32_t*)((char*)(arg0) + 0x58)))));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x21 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(((int32_t)(arg1)));
        x25 = (int64_t)(v0_1);
        x28 = (int64_t)((arg0 + 8));
        if (x8 != x28) {
            x27 = 0;
            do {
                auto v2_1 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x28)) + 0x10)) + 0x54))) | ((int32_t)x25));
                auto v2_2 = (((int32_t)(v2_1)) & (~((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x28)) + 0x10)) + 0x58)))));
                x3 = (int64_t)(v2_2);
                x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x28)) + 0x10));
                if ((((int32_t)x27) & 1) != 0) {
                    auto v3_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0xf8))) | ((int32_t)x3)))) & (~((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0xfc)))));
                    x3 = (int64_t)(v3_1);
                }
                if ((((int32_t)x3) & (1ULL << 4)) != 0) {
                    if (((int32_t)(*(uint8_t*)((char*)(x26) + 0x70))) != 0) {
                        auto call_6_1 = sub_163e82c(x26, (((int32_t)x23) - ((int32_t)(*(int32_t*)((char*)(x26) + 0x44)))), (((int32_t)x21) - ((int32_t)(*(int32_t*)((char*)(x26) + 0x48)))), x3, &local_24, arg5, arg6);
                        x0 = (int64_t)(call_6_1);
                        if (x0 != 0) goto loc_163e9fc;
                        if (((int32_t)(local_24)) != 0) goto loc_163e9fc;
                        if (((int32_t)(*(uint8_t*)((char*)(x26) + 0x71))) != 0) {
                            x26->vfunc_91(/* sret_x8= */ &local_10);
                            x8 = (int64_t)(local_10);
                            if (((int32_t)(x8)) <= ((int32_t)x23)) {
                                if (((int32_t)((((int32_t)(local_18)) + ((int32_t)x8)))) > ((int32_t)x23)) {
                                    x8 = (int64_t)(local_14);
                                    if (((int32_t)(x8)) <= ((int32_t)x21)) {
                                        if (((int32_t)((((int32_t)(local_1c)) + ((int32_t)x8)))) > ((int32_t)x21)) {
                                            *(uint8_t*)(arg4) = 1;
                                            auto vcall_13_1 = x26->vfunc_75((((int32_t)x23) - ((int32_t)(*(int32_t*)((char*)(x26) + 0x44)))), (((int32_t)x21) - ((int32_t)(*(int32_t*)((char*)(x26) + 0x48)))));
                                            if (((vcall_13_1) & 1) != 0) goto loc_163ea08;
                                        }
                                    }
                                }
                            }
                        }
                        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                    }
                }
                x27 = (int64_t)((((int32_t)x27) | ((int32_t)((x26 == *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0xe0))))));
                x28 = (int64_t)(*(int64_t*)(x28));
            } while (x8 != x28);
        }
        *(uint8_t*)(arg4) = 0;
        auto vcall_16_1 = arg0->vfunc_7(((int32_t)x23), ((int32_t)x21), ((int32_t)x25), arg4, arg5);
        x0 = (int64_t)(vcall_16_1);
        loc_163e9c0: // loop header
        x26 = (int64_t)(x0);
        loc_163e9c4: // loop header
        return x26;
        loc_163e9fc:
        *(uint8_t*)(arg4) = 1;
        goto loc_163e9c0;
        loc_163ea08:
        if (arg5 != 0) {
            *(int32_t*)(arg5) = ((int32_t)((((int32_t)x23) - ((int32_t)(*(int32_t*)((char*)(x26) + 0x44))))));
        }
        if (arg6 == 0) goto loc_163e9c4;
        *(int32_t*)(arg6) = ((int32_t)((((int32_t)x21) - ((int32_t)(*(int32_t*)((char*)(x26) + 0x48))))));
        goto loc_163e9c4;
        // 0x163e82c..0x163ea30: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0x1692760 (24 bytes, 6 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1692760(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x1692760..0x1692778: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x169292c (284 bytes, 71 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_169292c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s4 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d3 = 0.0, d4 = 0.0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        if (*(int64_t*)((char*)(x0) + 0xc8) != 0) {
            d1 = (double)(simd_sub_2s(*(double*)((char*)(x0) + 0x4c), *(double*)((char*)(x0) + 0x140))); // 0x1692944
            d1 = (double)(simd_sub_2s(d1, *(double*)((char*)(x8) + 0x4c))); // 0x1692948
            d3 = (double)(simd_scvtf_2s(d1)); // 0x169294c
            *(double*)((x0 + 452)) = d3;
            s4 = (float)(simd_scvtf(*(float*)((char*)(x0) + 0x138))); // 0x1692964
            s1 = (float)(simd_scvtf(*(float*)((char*)(x0) + 0x13c))); // 0x1692968
            nzcv = arm64_fcmp_nzcv(d3, s4); // 0x169296c
            nzcv = arm64_fcmp_nzcv(simd_lane_f32(d3, 1), s1); // 0x1692974
            auto v1_1 = (((uint32_t)(((int32_t)((d3 < s4)))) & ~0x2ULL) | ((((uint32_t)(((int32_t)((simd_lane_f32(d3, 1) < s1)))) & 0x1ULL)) << 1));
            *(float*)((char*)(x0) + 0x1cc) = s4;
            *(float*)((char*)(x0) + 0x1d0) = s1;
            *(int32_t*)((char*)(x0) + 0x1d4) = ((int32_t)((((int32_t)(v1_1)) & ((int32_t)(*(int32_t*)((char*)(x0) + 0x134))))));
            x9 = (int64_t)((((int32_t)(v1_1)) & ((int32_t)(*(int32_t*)((char*)(x0) + 0x134)))));
            d0 = (double)(*(double*)((char*)(x0) + 0x140));
            s2 = (float)(simd_lane_f32(d3, 1));
            if (((x9) & 1) != 0) goto loc_16929f0;
            x10 = (int64_t)(*(int32_t*)((char*)(x0) + 0x12c));
            if (((int32_t)(x10)) == 3) goto loc_16929d0;
            if (((int32_t)x10) == 2) goto loc_16929d8;
            if (((int32_t)x10) != 0) goto loc_16929e8;
            s4 = (float)(simd_scvtf(*(float*)((char*)(x8) + 0x44))); // 0x16929b0
            goto loc_16929e8;
        }
        *(int32_t*)((char*)(x0) + 0x1d4) = 0;
        *(int64_t*)((x0 + 460)) = 0;
        *(int64_t*)((x0 + 452)) = 0;
        loc_1692a18:
        return x0;
        loc_16929d0:
        d4 = (double)(d3);
        loc_16929e8:
        *(float*)((char*)(x0) + 0x1cc) = s4;
        *(float*)((char*)(x0) + 0x1c4) = s4;
        loc_16929f0:
        if ((((int32_t)x9) & (1ULL << 1)) == 0) {
            x9 = (int64_t)(*(int32_t*)((char*)(x0) + 0x130));
            if (((int32_t)(x9)) == 3) goto loc_1692a1c;
            if (((int32_t)x9) == 2) goto loc_1692a24;
            if (((int32_t)x9) != 0) {
                loc_1692a3c:
                *(float*)((char*)(x0) + 0x1d0) = s1;
                *(float*)((char*)(x0) + 0x1c8) = s1;
                return x0;
            }
            s1 = (float)(simd_scvtf(*(float*)((char*)(x8) + 0x48))); // 0x1692a10
            goto loc_1692a3c;
        }
        goto loc_1692a18;
        loc_16929d8:
        s4 = (float)((((s3 - s4) * 0.5f) + s4));
        goto loc_16929e8;
        loc_1692a1c:
        d1 = (double)(d2);
        goto loc_1692a3c;
        loc_1692a24:
        float fv17_1 = (((s2 - ((float)((int32_t)(((int32_t)(std::bit_cast<uint32_t>(s0))))))) * 0.5f) + ((float)((int32_t)(((int32_t)(std::bit_cast<uint32_t>(s0)))))));
        s1 = (float)(fv17_1);
        goto loc_1692a3c;
        // 0x169292c..0x1692a48: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x16931d8 (388 bytes, 97 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16931d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_14 = 0, local_4 = 0, local_8 = 0, local_c = 0;
        auto v0_1 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x10))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xc8)) + 0x44))));
        auto v0_2 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x14))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xc8)) + 0x48))));
        auto call_0_3 = sub_15553e4(*(int64_t*)((char*)(arg0) + 0x20));
        x0 = (int64_t)(call_0_3);
        x21 = (int64_t)(v0_1);
        x22 = (int64_t)(v0_2);
        if (*(int64_t*)((char*)(arg0) + 0xd0) != 0) {
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xc8)))->vfunc_26(/* sret_x8= */ &local_8);
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xd0)))->vfunc_26(/* sret_x8= */ sp);
            auto v1_3 = (((int32_t)((((int32_t)(local_8)) + ((int32_t)(*(int32_t*)((char*)(arg1) + 0x10)))))) - ((int32_t)(local_0)));
            local_14 = (int64_t)(((int32_t)(v1_3)));
            auto v1_4 = (((int32_t)((((int32_t)(local_c)) + ((int32_t)(*(int32_t*)((char*)(arg1) + 0x14)))))) - ((int32_t)(local_4)));
            local_10 = (int64_t)(((int32_t)(v1_4)));
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
            if (x0 == 0) goto loc_16932e0;
            loc_169328c: // loop header
            if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xb4))) != 0) goto loc_16932e0;
            x21 = (int64_t)(local_14);
            x22 = (int64_t)(local_10);
            goto loc_16932e8;
        }
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xc8)) + 0x58) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xc8)) + 0x58))) & 0xffffffef)));
        auto call_4_1 = sub_163e82c(*(int64_t*)((char*)(arg0) + 0xc8), ((int32_t)x21), ((int32_t)x22), (((int32_t)x0) | 16), &local_8, &local_14, &local_10);
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xc8)) + 0x58) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xc8)) + 0x58))) | 16)));
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) goto loc_169328c;
        loc_16932e0:
        local_10 = (int64_t)(((int32_t)x22));
        local_14 = (int64_t)(((int32_t)x21));
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        loc_16932e8:
        *(int32_t*)((char*)(arg2) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x30)));
        *(__int128*)((char*)(arg2) + 0x20) = *(__int128*)((char*)(arg1) + 0x20);
        *(__int128*)((char*)(arg2) + 0x10) = *(__int128*)((char*)(arg1) + 0x10);
        *(__int128*)(arg2) = *(__int128*)(arg1);
        auto v6_1 = (((int32_t)((((int32_t)x21) - ((int32_t)(*(int32_t*)((char*)(arg1) + 0x10)))))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x18))));
        *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)(v6_1));
        *(int32_t*)((char*)(arg2) + 0x10) = ((int32_t)x21);
        *(int32_t*)((char*)(arg2) + 0x14) = ((int32_t)x22);
        auto v6_2 = (((int32_t)((((int32_t)x22) - ((int32_t)(*(int32_t*)((char*)(arg1) + 0x14)))))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x1c))));
        *(int32_t*)((char*)(arg2) + 0x1c) = ((int32_t)(v6_2));
        return x0;
        // 0x16931d8..0x169335c: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x169370c (552 bytes, 138 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    auto sub_169370c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f;
        double d3 = 0.0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(this->i32_154);
        x9 = (int64_t)(((int32_t)(this->i32_150)));
        x10 = (int64_t)(this->i32_1d4);
        x11 = (int64_t)(this->i32_150);
        s0 = (float)(*(float*)((char*)(arg1) + 0x14));
        s1 = (float)(this->f32_164);
        if (((x10) & 1) != 0) {
            s2 = (float)(simd_scvtf(*(float*)((char*)(x1) + 0x10))); // 0x1693748
            nzcv = arm64_fcmp_nzcv((this->f32_168 + (s2 - this->f32_160)), this->f32_1c4); // 0x1693754
            s2 = (float)((this->f32_168 + (s2 - this->f32_160)));
            s3 = (float)(this->f32_1c4);
            if (s2 >= s3) {
                nzcv = arm64_fcmp_nzcv(s2, this->f32_1cc); // 0x1693760
                s3 = (float)(this->f32_1cc);
                if (s2 <= s3) goto loc_16937fc;
            }
            if (((int32_t)(this->u8_175)) != 0) {
                s3 = (float)((s2 + ((s3 - s2) * 0.5f)));
            }
            this->i32_158 = 0;
            x9 = (int64_t)(std::bit_cast<uint32_t>(s3));
        }
        do {
            if ((((int32_t)x10) & (1ULL << 1)) != 0) {
                loc_169378c: // loop header
                s0 = (float)(simd_scvtf(s0)); // 0x1693794
                nzcv = arm64_fcmp_nzcv(((s0 - s1) + this->f32_16c), this->f32_1c8); // 0x16937a0
                s0 = (float)(((s0 - s1) + this->f32_16c));
                s2 = (float)(this->f32_1c8);
                if (s0 < s2) {
                    if (((int32_t)(this->u8_175)) != 0) {
                        s2 = (float)((s0 + ((s2 - s0) * 0.5f)));
                    }
                    this->i32_15c = 0;
                    x8 = (int64_t)(std::bit_cast<uint32_t>(s2));
                    goto loc_16938b4;
                }
                nzcv = arm64_fcmp_nzcv(s0, this->f32_1d0); // 0x16937d0
                s1 = (float)(this->f32_1d0);
                if (s0 > s1) {
                    if (((int32_t)(this->u8_175)) != 0) {
                        s1 = (float)((s0 + ((s1 - s0) * 0.5f)));
                    }
                    this->i32_15c = 0;
                    x8 = (int64_t)(std::bit_cast<uint32_t>(s1));
                    goto loc_16938b4;
                }
                double fv18_1 = (((double)((s0 - std::bit_cast<float>(((int32_t)x8))))) / (*(double*)((char*)(x1) + 0x28) - this->f64_1a8));
                double fv18_2 = ((1.0 - fmin(((*(double*)((char*)(x1) + 0x28) - this->f64_1a8) / 0.10000000149011612), 1.0)) * ((double)(this->f32_15c)));
                double fv18_3 = ((fv18_1 * fmin(((*(double*)((char*)(x1) + 0x28) - this->f64_1a8) / 0.10000000149011612), 1.0)) + fv18_2);
                this->f32_15c = ((float)(fv18_3));
                x8 = (int64_t)(std::bit_cast<uint32_t>(s0));
            }
            loc_16938b4:
            this->i32_150 = ((int32_t)x9);
            this->i32_154 = ((int32_t)x8);
            this->ptr_1a8 = *(int64_t*)((char*)(x1) + 0x28);
            x0 = (int64_t)(this->ptr_c8);
            if (x0 != 0) {
                s1 = (float)(simd_scvtf(*(float*)((char*)(x0) + 0x44))); // 0x16938d4
                nzcv = arm64_fcmp_nzcv(std::bit_cast<float>(((int32_t)x9)), s1); // 0x16938d8
                bool cond_20 = (std::bit_cast<float>(((int32_t)x9)) != s1);
                s0 = (float)(std::bit_cast<float>(((int32_t)x9)));
                s1 = (float)(std::bit_cast<float>(((int32_t)x8)));
                if (!cond_20) {
                    s2 = (float)(simd_scvtf(*(float*)((char*)(x0) + 0x48))); // 0x16938e8
                    nzcv = arm64_fcmp_nzcv(s1, s2); // 0x16938ec
                    if (s1 == s2) {
                        loc_1693928:
                        return x0;
                    }
                }
                x0->vfunc_54(((int32_t)(s0)), ((int32_t)(s1)));
                x0 = (int64_t)(this->ptr_c0);
                if (x0 != 0) {
                    return x0->vfunc_2(this);
                }
            }
            goto loc_1693928;
            loc_16937fc:
            nzcv = arm64_fcmp_nzcv((*(double*)((char*)(x1) + 0x28) - this->f64_1a8), 0.0); // 0x169380c
            x9 = (int64_t)(std::bit_cast<uint32_t>(s2));
            d3 = (double)((*(double*)((char*)(x1) + 0x28) - this->f64_1a8));
        } while (d3 <= 0.0);
        double fv16_1 = (fmin((d3 / 0.10000000149011612), 1.0) * (((double)((s2 - std::bit_cast<float>(((int32_t)x11))))) / d3));
        this->f32_158 = ((float)((((1.0 - fmin((d3 / 0.10000000149011612), 1.0)) * ((double)(this->f32_158))) + fv16_1)));
        if ((((int32_t)x10) & (1ULL << 1)) != 0) goto loc_169378c;
        goto loc_16938b4;
        // 0x169370c..0x1693934: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x1693f74 (304 bytes, 76 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1693f74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_28 = 0, local_2c = 0, local_38 = 0, local_8 = 0;
        auto call_0_1 = sub_1523624(arg1);
        auto call_0_2 = sub_152362c(arg1);
        auto v0_3 = ((((int32_t)((((int32_t)(((int32_t)(call_0_1)))) - 1))) < 0) ? ((int32_t)(((int32_t)(call_0_1)))) : ((int32_t)((((int32_t)(((int32_t)(call_0_1)))) - 1))));
        auto v0_4 = (((int32_t)((((int32_t)(((int32_t)(call_0_1)))) - ((int32_t)(((int32_t)(((int32_t)(v0_3))) >> 1)))))) - 1);
        local_38 = 0;
        local_28 = (int64_t)(((int32_t)(((int32_t)(((int32_t)(v0_3))) >> 1))));
        *(double*)(&local_2c) = 2.121995791e-314;
        local_18 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v0_3))) >> 1))) + 1))));
        local_8 = (int64_t)(((int32_t)((((int32_t)(*(int32_t*)(arg2))) + ((int32_t)(((int32_t)(((int32_t)(v0_3))) >> 1)))))));
        auto v0_5 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))) - ((int32_t)(call_0_2))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))) - ((int32_t)(call_0_2))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))) - ((int32_t)(call_0_2))))) + 1));
        sub_1550050(arg0, arg1, *(int32_t*)(arg2), ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) + ((int32_t)(((int32_t)(v0_5))) >> 1)))), &local_38);
        sub_1550598(arg0, arg1, &local_8, &local_28);
        auto v0_8 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))) + ((int32_t)(*(int32_t*)(arg2)))))) - ((int32_t)(v0_4)));
        auto call_0_9 = sub_1550050(arg0, arg1, v0_8, ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) + ((int32_t)(((int32_t)(v0_5))) >> 1)))), &local_18);
        x0 = (int64_t)(call_0_9);
        return x0;
        // 0x1693f74..0x16940a4: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x16940a4 (300 bytes, 75 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16940a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_28 = 0, local_38 = 0, local_8 = 0;
        auto call_0_1 = sub_1523624(arg1);
        auto call_0_2 = sub_152362c(arg1);
        auto v0_3 = ((((int32_t)((((int32_t)(call_0_2)) - 1))) < 0) ? ((int32_t)(call_0_2)) : ((int32_t)((((int32_t)(call_0_2)) - 1))));
        local_38 = 0;
        local_28 = 0;
        local_18 = 0;
        auto v0_4 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))) - ((int32_t)(((int32_t)(call_0_1))))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))) - ((int32_t)(((int32_t)(call_0_1))))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))) - ((int32_t)(((int32_t)(call_0_1))))))) + 1));
        local_8 = (int64_t)(((int32_t)((((int32_t)(*(int32_t*)(arg2))) + ((int32_t)(((int32_t)(v0_4))) >> 1)))));
        sub_1550050(arg0, arg1, ((int32_t)((((int32_t)(*(int32_t*)(arg2))) + ((int32_t)(((int32_t)(v0_4))) >> 1)))), *(int32_t*)((char*)(arg2) + 0x4), &local_38);
        sub_1550598(arg0, arg1, &local_8, &local_28);
        auto v0_7 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x4)))))) - ((int32_t)((((int32_t)((((int32_t)(call_0_2)) - ((int32_t)(((int32_t)(((int32_t)(v0_3))) >> 1)))))) - 1))));
        auto call_0_8 = sub_1550050(arg0, arg1, ((int32_t)((((int32_t)(*(int32_t*)(arg2))) + ((int32_t)(((int32_t)(v0_4))) >> 1)))), v0_7, &local_18);
        x0 = (int64_t)(call_0_8);
        return x0;
        // 0x16940a4..0x16941d0: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (93 slots of 0x24e5290) ---
    //   [0] 0x14cbab4  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [1] 0x14cbc84  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [2] 0x1692868  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x16928e0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5af9b4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [8] 0x163e4ac  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [9] 0x163e4bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [10] 0x163e4c8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [11] 0x1693098  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [12] 0x1693150  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [13] 0x163e754  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [14] 0x163fb58  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [15] 0x163fb5c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [16] 0x163e40c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [17] 0x163f148  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [18] 0x163fbc8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [19] 0x163fb60  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [20] 0x163ead0  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [21] 0x163eb20  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [22] 0x163eb84  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [23] 0x163ec70  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [24] 0x163ed60  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [25] 0x163ee94  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [26] 0x163efd8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [27] 0x163f19c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [28] 0x163f1c4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [29] 0x163f1ec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [30] 0x163f3d0  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [31] 0x163f050  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [32] 0x163f0bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [33] 0x1693b34  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x1693ef0  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x163fb64  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [42] 0x5af9bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [43] 0x14cc004  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [44] 0x14cc010  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [45] 0x14cc084  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [46] 0x14cc13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [47] 0x14cc1f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [48] 0x14cc27c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [49] 0x14cc328  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [50] 0x14cc450  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [51] 0x14cc544  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [52] 0x1693180  own implementation (rendered above); introduced by Sexy::Widget
    //   [53] 0x12c01f8  own implementation (rendered above); introduced by Sexy::Widget
    //   [54] 0x14cc41c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [55] 0x14cc42c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [56] 0x14cc448  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [57] 0x14cc074  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [58] 0x14cc078  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [59] 0x14cc4e4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [60] 0x14cc4f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [61] 0x14cc500  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [62] 0x14cc504  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [63] 0x14cc53c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [64] 0x14cc540  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [65] 0x14cc568  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [66] 0x14cc56c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [67] 0x14cc570  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [68] 0x14cc574  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [69] 0x14cc5b8  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [70] 0x14cc5bc  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [71] 0x14cc5c0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [72] 0x14cc650  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [73] 0x14cc654  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [74] 0x14cc658  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [75] 0x14cc008  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [76] 0x169335c  own implementation (rendered above); introduced by Sexy::Widget
    //   [77] 0x169349c  own implementation (rendered above); introduced by Sexy::Widget
    //   [78] 0x1693934  own implementation (rendered above); introduced by Sexy::Widget
    //   [79] 0x1693a9c  own implementation (rendered above); introduced by Sexy::Widget
    //   [80] 0x14cd16c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [81] 0x14cd170  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [82] 0x5af9d4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [83] 0x14cc674  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [84] 0x14cc764  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [85] 0x14cc908  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [86] 0x14cca94  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [87] 0x14ccc28  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [88] 0x14ccd20  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [89] 0x14cccf0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [90] 0x14cce80  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [91] 0x14cced4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [92] 0x16941d0  own implementation (rendered above); introduced by Sexy::ScrollWidget
};
