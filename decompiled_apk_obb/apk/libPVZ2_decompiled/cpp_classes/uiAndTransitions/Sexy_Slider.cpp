// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::Slider | VTable: 0x24e0020 (96 virtual slots) | type_info 0x24e0320
// C++ name: Sexy::Slider
// Inheritance (RTTI primary bases): Sexy::Slider -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_Slider : public Sexy_Widget {
public:
    // Member Fields (40 RtClass / accessed offsets):
    int64_t ptr_20; // +0x20
    int32_t i32_4c; // +0x4c
    int32_t i32_50; // +0x50
    int64_t ptr_b8; // +0xb8
    double f64_c0; // +0xc0
    float f32_c4; // +0xc4
    int32_t i32_c8; // +0xc8
    int64_t ptr_d0; // +0xd0
    int64_t ptr_d8; // +0xd8
    uint8_t u8_e0; // +0xe0
    uint8_t u8_e1; // +0xe1
    int32_t i32_e4; // +0xe4
    int32_t i32_e8; // +0xe8
    int64_t ptr_f0; // +0xf0
    uint8_t u8_fc; // +0xfc
    uint16_t u16_104; // +0x104
    float f32_108; // +0x108
    uint8_t u8_10c; // +0x10c
    int32_t i32_110; // +0x110
    int32_t i32_114; // +0x114
    int64_t ptr_118; // +0x118
    __int128 u8_120; // +0x120
    float f32_124; // +0x124
    float f32_128; // +0x128
    float f32_12c; // +0x12c
    __int128 u8_130; // +0x130
    float f32_134; // +0x134
    float f32_138; // +0x138
    float f32_13c; // +0x13c
    __int128 u8_140; // +0x140
    float f32_144; // +0x144
    float f32_148; // +0x148
    float f32_14c; // +0x14c
    int32_t i32_150; // +0x150
    uint8_t u8_154; // +0x154
    int32_t i32_158; // +0x158
    int32_t i32_15c; // +0x15c
    float f32_160; // +0x160
    int32_t i32_164; // +0x164
    uint8_t u8_168; // +0x168

    // vtable[3] @ 0x163c914 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_Widget_vfunc_2_0x14cbea0(this);
        return operator_delete@plt(this);
        // 0x163c914..0x163c938: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x163bb80 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = Sexy_Widget_vfunc_33_0x14cc4f8(this);
        this->u16_104 = 0;
        return call_0_1;
        // 0x163bb80..0x163bba4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[37] @ 0x163c110 (1168 bytes, 292 instructions)
    // floats: [0,0.5]
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0, x22 = 0, x24 = 0;
        float s1 = 0.0f, s2 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d0 = 0.0, d8 = 0.0, d9 = 0.0;
        int64_t local_18 = 0, local_48 = 0, local_58 = 0, local_5c = 0, local_60 = 0, local_64 = 0, local_8 = 0;
        local_64 = 0;
        local_5c = (int64_t)(((int32_t)(*(int32_t*)((this + 0x4c)))));
        local_60 = 0;
        local_58 = (int64_t)(((int32_t)(*(int32_t*)(((this + 0x4c) + 0x4)))));
        x0 = (int64_t)(*(int64_t*)((char*)((this + 0x4c)) + 0x8c));
        x22 = (int64_t)((this + 0x4c));
        x24 = (int64_t)(((this + 0x4c) + 0x4));
        if (((int32_t)(*(uint8_t*)((char*)(x22) + 0xb0))) != 0) {
            if (x0 == 0) goto loc_163c184;
            auto call_2_1 = sub_1523640();
            x0 = (int64_t)(call_2_1);
            goto loc_163c188;
        }
        if (x0 != 0) {
            auto call_4_1 = sub_1523634();
            x0 = (int64_t)(call_4_1);
        } else {
            x0 = (int64_t)(this->i32_150);
        }
        x8 = (int64_t)(&local_58);
        x9 = (int64_t)(&local_60);
        x10 = (int64_t)(this);
        loc_163c1a8:
        *(int32_t*)(x9) = ((int32_t)(((int32_t)(((this->f32_160 * ((float)((int32_t)x0))) + 0.0f)))));
        float fv9_1 = ((this->f32_160 * ((float)((int32_t)x0))) + (this->f32_160 * ((float)((int32_t)x0))));
        s2 = (float)(simd_scvtf(*(float*)(x10))); // 0x163c1d8
        *(int32_t*)(x8) = ((int32_t)(((int32_t)((s2 - fv9_1)))));
        x2 = (int64_t)(this->ptr_d0);
        d8 = (double)((this->f64_c0 * ((double)((s2 - ((float)((int32_t)x0)))))));
        d9 = (double)(((double)((((float)((int32_t)x0)) * 0.5f))));
        if (x2 != 0) {
            local_48 = (int64_t)(((int32_t)(local_64)));
            auto call_10_1 = sub_163bba4(x0, arg1, x2, this->u8_fc, &local_48, 1);
            x0 = (int64_t)(call_10_1);
        } else {
            *(__int128*)((char*)(arg1) + 0x38) = this->u8_120;
            sub_154ee28(arg1, 0, x2, this->i32_4c, this->i32_50);
            *(__int128*)((char*)(arg1) + 0x38) = this->u8_130;
            auto call_11_2 = sub_154ee28(arg1, 1, 1, (((int32_t)(this->i32_4c)) - 2), (((int32_t)(this->i32_50)) - 2));
            x0 = (int64_t)(call_11_2);
        }
        x8 = (int64_t)(this->u8_e0);
        d0 = (double)((d8 + d9));
        if (((int32_t)(x8)) != 0) {
            x8 = (int64_t)((this->ptr_d8 != 0));
        }
        s9 = (float)(((float)(d0)));
        if (this->ptr_f0 != 0) {
            if ((((int32_t)x8) & 1) == 0) {
                nzcv = arm64_fcmp_nzcv(this->f64_c0, 0.0); // 0x163c294
                if (this->f64_c0 <= 0.0) goto loc_163c324;
            }
            x8 = (int64_t)(local_60);
            x9 = (int64_t)(local_64);
            if (((int32_t)(this->u8_fc)) != 0) {
                auto v18_1 = ((((int32_t)(local_5c)) < ((int32_t)(((int32_t)((s9 - ((float)((int32_t)(((int32_t)((((int32_t)(this->i32_164)) + ((int32_t)x9))))))))))))) ? ((int32_t)(local_5c)) : ((int32_t)(((int32_t)((s9 - ((float)((int32_t)(((int32_t)((((int32_t)(this->i32_164)) + ((int32_t)x9)))))))))))));
            } else {
                auto v19_1 = ((((int32_t)(local_58)) < ((int32_t)(((int32_t)((s9 - ((float)((int32_t)(((int32_t)((((int32_t)(this->i32_164)) + ((int32_t)x8))))))))))))) ? ((int32_t)(local_58)) : ((int32_t)(((int32_t)((s9 - ((float)((int32_t)(((int32_t)((((int32_t)(this->i32_164)) + ((int32_t)x8)))))))))))));
            }
            auto call_20_1 = sub_163bba4();
            x0 = (int64_t)(call_20_1);
        }
        loc_163c324:
        if (((int32_t)(this->u8_e0)) != 0) {
            x21 = (int64_t)(this->ptr_d8);
            if (x21 != 0) {
                if (((int32_t)(this->u8_154)) == 0) goto loc_163c494;
                sub_153bb9c(&local_18, (arg1 + 56));
                sub_153bc20(&local_8, 0, 0, 0, 128);
                *(uint8_t*)((char*)(arg1) + 0x54) = 1;
                *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_8);
                x21 = (int64_t)((arg1 + 56));
                x22 = (int64_t)(this->ptr_d8);
                x24 = (int64_t)(*(uint8_t*)((char*)(arg1) + 0x54));
                if (((int32_t)(this->u8_fc)) == 0) goto loc_163c418;
                auto call_25_1 = sub_1523640(x22);
                auto v25_2 = (((int32_t)(((int32_t)(s9)))) - ((int32_t)(((int32_t)(((((int32_t)(call_25_1)) >= 0) ? ((int32_t)(call_25_1)) : (((int32_t)(call_25_1)) + 1))))) >> 1));
                auto call_25_3 = sub_1523634(this->ptr_d8);
                auto v25_4 = ((((int32_t)((((int32_t)(this->i32_50)) - ((int32_t)(call_25_3))))) >= 0) ? ((int32_t)((((int32_t)(this->i32_50)) - ((int32_t)(call_25_3))))) : (((int32_t)((((int32_t)(this->i32_50)) - ((int32_t)(call_25_3))))) + 1));
                x8 = (int64_t)((((int32_t)(this->i32_15c)) + ((int32_t)(((int32_t)(v25_4))) >> 1)));
                d0 = (double)(this->f64_c0);
                s1 = (float)(this->f32_108);
                s8 = (float)(((float)((int32_t)(((int32_t)((((int32_t)(v25_2)) + ((int32_t)(this->i32_158)))))))));
                goto loc_163c464;
            }
            *(__int128*)((char*)(arg1) + 0x38) = this->u8_140;
            auto v26_1 = ((int32_t)(((int32_t)(((((int32_t)(this->i32_150)) >= 0) ? ((int32_t)(this->i32_150)) : (((int32_t)(this->i32_150)) + 1))))) >> 1);
            x8 = (int64_t)(this->i32_150);
            x9 = (int64_t)(((int32_t)((s9 - ((float)((int32_t)(((int32_t)(v26_1)))))))));
            if (((int32_t)(this->u8_fc)) != 0) {
            } else {
            }
            auto call_35_1 = sub_154ee28();
            x0 = (int64_t)(call_35_1);
        }
        loc_163c56c:
        return x0;
        loc_163c184:
        x0 = (int64_t)(this->i32_150);
        loc_163c188:
        x8 = (int64_t)(&local_5c);
        x9 = (int64_t)(&local_64);
        x10 = (int64_t)(this);
        goto loc_163c1a8;
        loc_163c418:
        auto call_28_1 = sub_1523640(x22);
        auto v28_2 = ((((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(call_28_1))))) >= 0) ? ((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(call_28_1))))) : (((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(call_28_1))))) + 1));
        float fv28_3 = ((float)((int32_t)(((int32_t)((((int32_t)(this->i32_158)) + ((int32_t)(((int32_t)(v28_2))) >> 1)))))));
        auto call_28_4 = sub_1523634(this->ptr_d8);
        auto v28_5 = (((int32_t)(((int32_t)(s9)))) - ((int32_t)(((int32_t)(((((int32_t)(call_28_4)) >= 0) ? ((int32_t)(call_28_4)) : (((int32_t)(call_28_4)) + 1))))) >> 1));
        x8 = (int64_t)((((int32_t)(v28_5)) + ((int32_t)(this->i32_15c))));
        d0 = (double)(this->f64_c0);
        s1 = (float)(this->f32_108);
        s8 = (float)(fv28_3);
        loc_163c464:
        sub_1550bb4(arg1, x22, 0, d8, ((float)((int32_t)x8)), (d0 * ((double)(s1))));
        *(uint8_t*)((char*)(arg1) + 0x54) = ((int32_t)x24);
        *(__int128*)(x21) = *(__int128*)(&local_18);
        x21 = (int64_t)(this->ptr_d8);
        loc_163c494:
        if (((int32_t)(this->u8_fc)) != 0) {
            auto call_31_1 = sub_1523640(x21);
            auto v31_2 = (((int32_t)(((int32_t)(s9)))) - ((int32_t)(((int32_t)(((((int32_t)(call_31_1)) >= 0) ? ((int32_t)(call_31_1)) : (((int32_t)(call_31_1)) + 1))))) >> 1));
            auto call_31_3 = sub_1523634(this->ptr_d8);
            auto v31_4 = ((((int32_t)((((int32_t)(this->i32_50)) - ((int32_t)(call_31_3))))) >= 0) ? ((int32_t)((((int32_t)(this->i32_50)) - ((int32_t)(call_31_3))))) : (((int32_t)((((int32_t)(this->i32_50)) - ((int32_t)(call_31_3))))) + 1));
            s8 = (float)(((float)((int32_t)(((int32_t)(v31_2))))));
        } else {
            auto call_32_1 = sub_1523640(x21);
            auto v32_2 = ((((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(call_32_1))))) >= 0) ? ((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(call_32_1))))) : (((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(call_32_1))))) + 1));
            auto call_32_3 = sub_1523634(this->ptr_d8);
            auto v32_4 = (((int32_t)(((int32_t)(s9)))) - ((int32_t)(((int32_t)(((((int32_t)(call_32_3)) >= 0) ? ((int32_t)(call_32_3)) : (((int32_t)(call_32_3)) + 1))))) >> 1));
            s8 = (float)(((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)(v32_2))) >> 1)))))));
        }
        auto call_33_1 = sub_1550bb4(arg1, x21, 0, d8);
        x0 = (int64_t)(call_33_1);
        goto loc_163c56c;
        // 0x163c110..0x163c5a0: 292 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 39 basic blocks (0 unwind)
    }

    // vtable[66] @ 0x163c8f8 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_66(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_e1)) != 0) {
            return x0;
        }
        return sub_14e6a8c(*(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x20)) + 0x80), 0);
        // 0x163c8f8..0x163c914: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[67] @ 0x163c6c8 (216 bytes, 54 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_67(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(this->ptr_d8);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(this->u8_fc)) != 0) {
            if (x0 == 0) goto loc_163c708;
            auto call_2_1 = sub_1523640();
            x0 = (int64_t)(call_2_1);
            goto loc_163c70c;
        }
        if (x0 != 0) {
            auto call_4_1 = sub_1523634();
            x0 = (int64_t)(call_4_1);
        } else {
            x0 = (int64_t)(this->i32_150);
        }
        auto v10_1 = ((int32_t)((this->f64_c0 * ((double)((int32_t)(((int32_t)((((int32_t)(this->i32_50)) - ((int32_t)x0))))))))));
        x8 = (int64_t)(*(int64_t*)((char*)(this->ptr_20) + 0x80));
        x9 = (int64_t)(v10_1);
        if (((int32_t)(x9)) <= ((int32_t)x20)) {
            if (((int32_t)((((int32_t)x0) + ((int32_t)x9)))) > ((int32_t)x20)) {
                loc_163c77c:
                goto loc_163c790;
            }
        }
        loc_163c788:
        loc_163c790:
        return sub_14e6a8c();
        loc_163c708:
        x0 = (int64_t)(this->i32_150);
        loc_163c70c:
        auto v6_1 = ((int32_t)((this->f64_c0 * ((double)((int32_t)(((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)x0))))))))));
        x8 = (int64_t)(*(int64_t*)((char*)(this->ptr_20) + 0x80));
        x9 = (int64_t)(v6_1);
        if (((int32_t)(x9)) <= ((int32_t)x21)) {
            if (((int32_t)((((int32_t)x0) + ((int32_t)x9)))) <= ((int32_t)x21)) {
                goto loc_163c788;
            }
            goto loc_163c77c;
        }
        goto loc_163c788;
        // 0x163c6c8..0x163c7a0: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // vtable[68] @ 0x163c5a0 (296 bytes, 74 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_68(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        double d0 = 0.0;
        x0 = (int64_t)(this->ptr_d8);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(this->u8_fc)) != 0) {
            if (x0 == 0) goto loc_163c5e0;
            auto call_2_1 = sub_1523640();
            x0 = (int64_t)(call_2_1);
            goto loc_163c5e4;
        }
        if (x0 != 0) {
            auto call_4_1 = sub_1523634();
            x0 = (int64_t)(call_4_1);
        } else {
            x0 = (int64_t)(this->i32_150);
        }
        auto v11_1 = ((int32_t)((this->f64_c0 * ((double)((int32_t)(((int32_t)((((int32_t)(this->i32_50)) - ((int32_t)x0))))))))));
        x8 = (int64_t)(this->i32_50);
        x21 = (int64_t)(v11_1);
        if (((int32_t)(x21)) <= ((int32_t)x20)) {
            if (((int32_t)((((int32_t)x0) + ((int32_t)x21)))) > ((int32_t)x20)) {
                auto call_13_1 = sub_14e6a8c(*(int64_t*)((char*)(this->ptr_20) + 0x80), 2);
                this->u8_e1 = 1;
                this->i32_e8 = ((int32_t)((((int32_t)x20) - ((int32_t)x21))));
                x0 = (int64_t)(call_13_1);
                loc_163c690:
                return x0;
            }
        }
        x9 = (int64_t)(this->vtable);
        d0 = (double)(((double)((int32_t)x20)));
        loc_163c6a8:
        return this->vfunc_92(*(int64_t*)((char*)(x9) + 0x2e0), (d0 / ((double)((int32_t)x8))), ((double)((int32_t)x8)));
        loc_163c5e0:
        x0 = (int64_t)(this->i32_150);
        loc_163c5e4:
        auto v6_1 = ((int32_t)((this->f64_c0 * ((double)((int32_t)(((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)x0))))))))));
        x8 = (int64_t)(this->i32_4c);
        x20 = (int64_t)(v6_1);
        if (((int32_t)(x20)) <= ((int32_t)x21)) {
            if (((int32_t)((((int32_t)x0) + ((int32_t)x20)))) > ((int32_t)x21)) {
                auto call_8_1 = sub_14e6a8c(*(int64_t*)((char*)(this->ptr_20) + 0x80), 2);
                this->u8_e1 = 1;
                this->i32_e4 = ((int32_t)((((int32_t)x21) - ((int32_t)x20))));
                x0 = (int64_t)(call_8_1);
                goto loc_163c690;
            }
        }
        x9 = (int64_t)(this->vtable);
        d0 = (double)(((double)((int32_t)x21)));
        goto loc_163c6a8;
        // 0x163c5a0..0x163c6c8: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // vtable[70] @ 0x163c88c (108 bytes, 27 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_70(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->u8_e1 = 0;
        sub_14e6a8c(*(int64_t*)((char*)(this->ptr_20) + 0x80), 0);
        x0 = (int64_t)(this->ptr_b8);
        if (x0 != 0) {
            x0->vfunc_2(this->i32_c8, this->f64_c0);
            return ((RtObject*)(this->ptr_b8))->vfunc_3(this->i32_c8, this->f64_c0);
        }
        return x0;
        // 0x163c88c..0x163c8f8: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[73] @ 0x163c7a0 (236 bytes, 59 instructions)
    // floats: [0,1]
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_73(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0;
        double d8 = 0.0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x0->u8_e1)) != 0) {
            x0 = (int64_t)(this->ptr_d8);
            d8 = (double)(this->f64_c0);
            if (((int32_t)(this->u8_fc)) != 0) {
                if (x0 == 0) goto loc_163c7f0;
                auto call_3_1 = sub_1523640();
                x0 = (int64_t)(call_3_1);
                goto loc_163c7f4;
            }
            if (x0 != 0) {
                auto call_5_1 = sub_1523634();
                x0 = (int64_t)(call_5_1);
            } else {
                x0 = (int64_t)(this->i32_150);
            }
            x9 = (int64_t)((((int32_t)x20) - ((int32_t)(this->i32_e8))));
            x10 = (int64_t)(this->i32_50);
            loc_163c814:
            double fv10_1 = (((double)((int32_t)x9)) / ((double)((int32_t)(((int32_t)((((int32_t)x10) - ((int32_t)x0))))))));
            nzcv = arm64_fcmp_nzcv(fmin(fmax(fv10_1, 0.0), 1.0), d8); // 0x163c834
            this->f64_c0 = fmin(fmax(fv10_1, 0.0), 1.0);
            if (fmin(fmax(fv10_1, 0.0), 1.0) != d8) {
                x0 = (int64_t)(this->ptr_b8);
                if (x0 != 0) {
                    x0->vfunc_2(this->i32_c8);
                }
                return this->vfunc_28() /* Sexy::WidgetContainer::vfunc_28 */;
            }
        }
        return x0;
        loc_163c7f0:
        x0 = (int64_t)(this->i32_150);
        loc_163c7f4:
        x9 = (int64_t)((((int32_t)x21) - ((int32_t)(this->i32_e4))));
        x10 = (int64_t)(this->i32_4c);
        goto loc_163c814;
        // 0x163c7a0..0x163c88c: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // vtable[92] @ 0x163ba30 (112 bytes, 28 instructions)
    // floats: [0,1]
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_92(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        float s0 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0;
        nzcv = arm64_fcmp_nzcv(farg0, 0.0); // 0x163ba44
        this->f64_c0 = farg0;
        s0 = (float)(farg0);
        d1 = (double)(this->f64_c0);
        d2 = (double)(0.0);
        if (s0 >= d2) {
            nzcv = arm64_fcmp_nzcv(d0, 1.0); // 0x163ba58
            d2 = (double)(1.0);
            if (d0 <= d2) goto loc_163ba68;
        }
        this->f64_c0 = d2;
        d0 = (double)(d2);
        loc_163ba68:
        nzcv = arm64_fcmp_nzcv(d0, d1); // 0x163ba68
        if (d0 != d1) {
            x0 = (int64_t)(this->ptr_b8);
            if (x0 != 0) {
                x0->vfunc_2(this->i32_c8);
            }
        }
        return this->vfunc_28() /* Sexy::WidgetContainer::vfunc_28 */;
        // 0x163ba30..0x163baa0: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[93] @ 0x163bab8 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_93(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->u8_10c = 1;
        this->i32_110 = ((int32_t)(arg1));
        auto vcall_0_1 = this->vfunc_94(((int32_t)(arg2))) /* Sexy::Slider::vfunc_94 */;
        this->ptr_118 = arg3;
        return vcall_0_1;
        // 0x163bab8..0x163baf8: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[94] @ 0x163baf8 (128 bytes, 32 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        auto v0_1 = ((((int32_t)((((int32_t)(arg1)) & (~((int32_t)(((int32_t)(arg1))) >> 31))))) > ((int32_t)(this->i32_110))) ? ((int32_t)(this->i32_110)) : ((int32_t)((((int32_t)(arg1)) & (~((int32_t)(((int32_t)(arg1))) >> 31))))));
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->i32_110);
        x9 = (int64_t)(v0_1);
        if (((int32_t)(x0->i32_114)) != ((int32_t)(x9))) {
            this->i32_114 = ((int32_t)x9);
            auto vcall_1_1 = this->vfunc_92((((double)((int32_t)x9)) / ((double)((int32_t)x8))), ((double)((int32_t)x8))) /* Sexy::Slider::vfunc_92 */;
            x0 = (int64_t)(vcall_1_1);
            x1 = (int64_t)(this->ptr_118);
            if (x1 != 0) {
                return sub_1640088(*(int64_t*)((char*)(*(int64_t*)(0x25a4618)) + 0x610), x1, 0);
            }
        }
        return x0;
        // 0x163baf8..0x163bb78: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[95] @ 0x163bb78 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_95(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x163bb78..0x163bb80: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x14e6a8c (16 bytes, 4 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e6a8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x10)))->vfunc_28();
        // 0x14e6a8c..0x14e6a9c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1523634 (12 bytes, 3 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_1523634(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c)))) / (int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x50)))));
        return v0_1;
        // 0x1523634..0x1523640: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1523640 (16 bytes, 4 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_1523640(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x48)))) / (int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x54)))));
        return v0_1;
        // 0x1523640..0x1523650: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1550bb4 (400 bytes, 100 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1550bb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        float s0 = 0.0f, s1 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d9 = 0.0, d10 = 0.0, d11 = 0.0;
        d9 = (double)(farg1);
        d10 = (double)(farg0);
        if (arg2 != 0) {
            s0 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0x8))); // 0x1550c10
            s1 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0xc))); // 0x1550c20
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6((arg0 + 104), *(float*)((char*)(arg0) + 0x10), s1, 0.5f, *(float*)((char*)(arg0) + 0x14));
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x60))) + 0x88));
            d0 = (double)((*(float*)((char*)(arg0) + 0x10) + s10));
            d1 = (double)((*(float*)((char*)(arg0) + 0x14) + s9));
            s11 = (float)((s0 * 0.5f));
            s12 = (float)((s1 * 0.5f));
        } else {
            auto call_2_1 = sub_1523624(arg1);
            auto call_2_2 = sub_152362c(arg1, ((float)((int32_t)(((int32_t)(call_2_1))))));
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6((arg0 + 104), ((float)((int32_t)(((int32_t)(call_2_2))))), *(float*)((char*)(arg0) + 0x10), *(float*)((char*)(arg0) + 0x14));
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x60))) + 0x88));
            d0 = (double)((*(float*)((char*)(arg0) + 0x10) + s10));
            d1 = (double)((*(float*)((char*)(arg0) + 0x14) + s9));
            s11 = (float)((((float)((int32_t)(((int32_t)(call_2_1))))) * 0.5f));
            s12 = (float)((((float)((int32_t)(((int32_t)(call_2_2))))) * 0.5f));
        }
        auto vcall_3_1 = ((auto(*)(...))(x8))(x0, s0, s1, farg2, d11);
        x0 = (int64_t)(vcall_3_1);
        return x0;
        // 0x1550bb4..0x1550d44: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1551c20 (124 bytes, 31 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1551c20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x4 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0;
        auto v0_1 = (((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)(arg1))))) + ((int32_t)(arg3)));
        auto v0_2 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) < ((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)(arg1)))))) ? ((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)(arg1))))) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))));
        auto v0_3 = ((((int32_t)(v0_1)) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))))))) ? ((int32_t)(v0_1)) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))));
        auto v0_4 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) < ((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))) + ((int32_t)(arg2)))))) ? ((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))) + ((int32_t)(arg2))))) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))));
        x0 = (int64_t)(arg0);
        x4 = (int64_t)(arg4);
        x8 = (int64_t)(v0_2);
        x9 = (int64_t)(v0_4);
        x10 = (int64_t)((((int32_t)(v0_3)) - ((int32_t)(v0_2))));
        x11 = (int64_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))) + ((int32_t)(arg2))));
        x12 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x2c));
        if ((((int32_t)(v0_3)) - ((int32_t)(x8))) >= 0) {
            auto v1_1 = ((((int32_t)((((int32_t)x11) + ((int32_t)x4)))) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x34))) + ((int32_t)x12))))) ? ((int32_t)((((int32_t)x11) + ((int32_t)x4)))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x34))) + ((int32_t)x12)))));
            x11 = (int64_t)((((int32_t)(v1_1)) - ((int32_t)x9)));
            if (x11 >= 0) {
                loc_1551c90:
                *(int32_t*)((char*)(x0) + 0x28) = ((int32_t)x8);
                *(int32_t*)((char*)(x0) + 0x2c) = ((int32_t)x9);
                *(int32_t*)((char*)(x0) + 0x30) = ((int32_t)x10);
                *(int32_t*)((char*)(x0) + 0x34) = ((int32_t)x11);
                return x0;
            }
        }
        x8 = 0;
        x9 = 0;
        x10 = 0;
        x11 = 0;
        goto loc_1551c90;
        // 0x1551c20..0x1551c9c: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x163bba4 (820 bytes, 205 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163bba4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        double d0 = 0.0;
        int64_t local_10 = 0, local_14 = 0, local_4 = 0, local_8 = 0, local_c = 0;
        sub_154e9ac(arg1);
        x25 = (int64_t)(((int32_t)(arg3)));
        x28 = (int64_t)(((int32_t)(arg5)));
        if (((x25) & 1) != 0) {
            auto call_1_1 = sub_1523624(arg2);
            auto call_1_2 = sub_152362c(arg2);
            auto v1_3 = ((uint64_t)(((int64_t)(int32_t)(((int32_t)(((int32_t)(call_1_1))))) * (int64_t)(int32_t)(0x55555556))) >> 63);
            auto v1_4 = ((uint64_t)(((int64_t)(int32_t)(((int32_t)(((int32_t)(call_1_1))))) * (int64_t)(int32_t)(0x55555556))) >> 32);
            x23 = (int64_t)((((int32_t)(v1_4)) + ((int32_t)(v1_3))));
            x24 = (int64_t)(((int32_t)(call_1_2)));
        } else {
            auto call_2_1 = sub_1523624(arg2);
            auto call_2_2 = sub_152362c(arg2);
            auto v2_3 = /* signed_hi32 */ ((((int64_t)(int32_t)(((int32_t)(call_2_2))) * (int64_t)(int32_t)(0x55555556))) / 0x100000000LL);
            x23 = (int64_t)(((int32_t)(call_2_1)));
            x24 = (int64_t)(v2_3);
        }
        d0 = (double)(simd_scvtf_2s(*(double*)(arg4))); // 0x163bc58
        double fv3_1 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0)), (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1)));
        *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0));
        *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1));
        if ((((int32_t)x25) & 1) != 0) {
            local_8 = 0;
            local_10 = (int64_t)(((int32_t)x23));
            local_14 = (int64_t)(((int32_t)x24));
            auto v4_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0xc))) - ((int32_t)x24)))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0xc))) - ((int32_t)x24)))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0xc))) - ((int32_t)x24)))) + 1));
            sub_1550050(arg1, arg2, 0, ((int32_t)(((int32_t)(((int32_t)(v4_1))) >> 1))), &local_8);
            x22 = (int64_t)(*(int32_t*)((char*)(arg4) + 0x8));
            x25 = (int64_t)(((int32_t)(((int32_t)(v4_1))) >> 1));
            x26 = (int64_t)((((((int32_t)x28) & 1) == 0) ? 0 : (-((int32_t)x23))));
            if (((int32_t)(x22)) <= ((int32_t)x23)) goto loc_163be5c;
            local_4 = (int64_t)(((int32_t)x28));
            sub_154e9ac(arg1);
            sub_1551c20(arg1, ((int32_t)x23), ((int32_t)x25), ((int32_t)((((int32_t)((((int32_t)x22) - ((int32_t)x23)))) + ((int32_t)x26)))), ((int32_t)x24));
            auto v5_3 = (((int32_t)((((int32_t)x23) + ((int32_t)((((int32_t)((((int32_t)x22) - ((int32_t)x23)))) + ((int32_t)x26))))))) - 1);
            x28 = (int64_t)(((int32_t)(((int32_t)(v5_3))) / (int32_t)(((int32_t)x23))));
            if (((int32_t)(x28)) >= 1) {
                x22 = 0;
                x26 = (int64_t)(((int32_t)x23));
                do {
                    local_8 = (int64_t)(((int32_t)x23));
                    local_c = 0;
                    local_10 = (int64_t)(((int32_t)x23));
                    local_14 = (int64_t)(((int32_t)x24));
                    sub_1550050(arg1, arg2, ((int32_t)x26), ((int32_t)x25), &local_8);
                    x22 = (int64_t)((((int32_t)x22) + 1));
                    x26 = (int64_t)((((int32_t)x26) + ((int32_t)x23)));
                } while (((int32_t)(x22)) < ((int32_t)x28));
            }
            sub_154eb48(arg1);
            if (((local_4) & 1) == 0) goto loc_163be5c;
            local_8 = (int64_t)(((int32_t)((((int32_t)x23) << 1))));
            local_c = 0;
            local_10 = (int64_t)(((int32_t)x23));
            local_14 = (int64_t)(((int32_t)x24));
            sub_1550050(arg1, arg2, (((int32_t)(*(int32_t*)((char*)(arg4) + 0x8))) - ((int32_t)x23)), ((int32_t)x25), &local_8);
            goto loc_163be5c;
        }
        local_8 = 0;
        local_10 = (int64_t)(((int32_t)x23));
        local_14 = (int64_t)(((int32_t)x24));
        auto v10_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0x8))) - ((int32_t)x23)))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0x8))) - ((int32_t)x23)))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0x8))) - ((int32_t)x23)))) + 1));
        sub_1550050(arg1, arg2, ((int32_t)(((int32_t)(((int32_t)(v10_1))) >> 1))), 0, &local_8);
        x22 = (int64_t)(*(int32_t*)((char*)(arg4) + 0xc));
        x25 = (int64_t)(((int32_t)(((int32_t)(v10_1))) >> 1));
        x26 = (int64_t)((((((int32_t)x28) & 1) == 0) ? 0 : (-((int32_t)x24))));
        if (((int32_t)(x22)) > ((int32_t)x24)) {
            local_4 = (int64_t)(((int32_t)x28));
            sub_154e9ac(arg1);
            sub_1551c20(arg1, ((int32_t)x25), ((int32_t)x24), ((int32_t)x23), ((int32_t)((((int32_t)((((int32_t)x22) - ((int32_t)x24)))) + ((int32_t)x26)))));
            auto v11_3 = (((int32_t)((((int32_t)x24) + ((int32_t)((((int32_t)((((int32_t)x22) - ((int32_t)x24)))) + ((int32_t)x26))))))) - 1);
            x28 = (int64_t)(((int32_t)(((int32_t)(v11_3))) / (int32_t)(((int32_t)x24))));
            if (((int32_t)(x28)) >= 1) {
                x22 = 0;
                x26 = (int64_t)(((int32_t)x24));
                do {
                    local_8 = 0;
                    local_c = (int64_t)(((int32_t)x24));
                    local_10 = (int64_t)(((int32_t)x23));
                    local_14 = (int64_t)(((int32_t)x24));
                    sub_1550050(arg1, arg2, ((int32_t)x25), ((int32_t)x26), &local_8);
                    x22 = (int64_t)((((int32_t)x22) + 1));
                    x26 = (int64_t)((((int32_t)x26) + ((int32_t)x24)));
                } while (((int32_t)(x22)) < ((int32_t)x28));
            }
            sub_154eb48(arg1);
            if (((local_4) & 1) != 0) {
                local_8 = 0;
                local_c = (int64_t)(((int32_t)((((int32_t)x24) << 1))));
                local_10 = (int64_t)(((int32_t)x23));
                local_14 = (int64_t)(((int32_t)x24));
                sub_1550050(arg1, arg2, ((int32_t)x25), (((int32_t)(*(int32_t*)((char*)(arg4) + 0xc))) - ((int32_t)x24)), &local_8);
            }
        }
        loc_163be5c:
        auto call_16_1 = sub_154eb48(arg1);
        x0 = (int64_t)(call_16_1);
        return x0;
        // 0x163bba4..0x163bed8: 205 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 28 basic blocks (8 unwind)
    }

    // helper @ 0x1640088 (16 bytes, 4 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1640088(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x20)))->vfunc_7();
        // 0x1640088..0x1640098: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (96 slots of 0x24e0020) ---
    //   [0] 0x14cbab4  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [1] 0x14cbc84  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [2] 0x14cbea0  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [3] 0x163c914  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5af9b4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [8] 0x163e4ac  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [9] 0x163e4bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [10] 0x163e4c8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [11] 0x163e588  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [12] 0x163e78c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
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
    //   [33] 0x163bb80  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x163c110  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [52] 0x14cc354  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [53] 0x14cc404  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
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
    //   [66] 0x163c8f8  own implementation (rendered above); introduced by Sexy::Widget
    //   [67] 0x163c6c8  own implementation (rendered above); introduced by Sexy::Widget
    //   [68] 0x163c5a0  own implementation (rendered above); introduced by Sexy::Widget
    //   [69] 0x14cc5b8  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [70] 0x163c88c  own implementation (rendered above); introduced by Sexy::Widget
    //   [71] 0x14cc5c0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [72] 0x14cc650  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [73] 0x163c7a0  own implementation (rendered above); introduced by Sexy::Widget
    //   [74] 0x14cc658  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [75] 0x14cc008  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [76] 0x14cd124  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [77] 0x14cd13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [78] 0x14cd150  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [79] 0x14cd168  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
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
    //   [92] 0x163ba30  own implementation (rendered above); introduced by Sexy::Slider
    //   [93] 0x163bab8  own implementation (rendered above); introduced by Sexy::Slider
    //   [94] 0x163baf8  own implementation (rendered above); introduced by Sexy::Slider
    //   [95] 0x163bb78  own implementation (rendered above); introduced by Sexy::Slider
};
