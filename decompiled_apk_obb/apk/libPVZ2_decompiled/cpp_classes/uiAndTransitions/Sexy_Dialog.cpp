// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::Dialog | VTable: 0x24dde20 (101 virtual slots) | type_info 0x24de1a0
// C++ name: Sexy::Dialog
// Inheritance (RTTI primary bases): Sexy::Dialog -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// All direct bases: Sexy::Widget@+0x0, Sexy::ButtonListener@+0xb8
// Secondary vtable 0x24de158 (offset_to_top -184, 9 slots): 0x15334d4, 0x1533500, 0x153407c, 0x5afa04, 0x15340e0, 0x1534118, 0x5afa14, 0x5afa18, 0x5afa1c
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_Dialog : public Sexy_Widget {
public:
    // Member Fields (41 RtClass / accessed offsets):
    int64_t ptr_20; // +0x20
    double f64_4c; // +0x4c
    float f32_50; // +0x50
    int64_t ptr_78; // +0x78
    int64_t ptr_b8; // +0xb8
    int64_t ptr_c8; // +0xc8
    uint8_t u8_d0; // +0xd0
    int64_t ptr_d8; // +0xd8
    int64_t ptr_e0; // +0xe0
    uint8_t u8_f0; // +0xf0
    int64_t ptr_f8; // +0xf8
    int64_t ptr_100; // +0x100
    uint8_t u8_108; // +0x108
    int64_t ptr_110; // +0x110
    int64_t ptr_118; // +0x118
    uint8_t u8_120; // +0x120
    int64_t ptr_128; // +0x128
    int64_t ptr_130; // +0x130
    int32_t i32_138; // +0x138
    int32_t i32_13c; // +0x13c
    float f32_140; // +0x140
    int32_t i32_144; // +0x144
    double f64_148; // +0x148
    float f32_14c; // +0x14c
    double f64_150; // +0x150
    float f32_154; // +0x154
    int32_t i32_158; // +0x158
    int32_t i32_15c; // +0x15c
    int32_t i32_160; // +0x160
    int32_t i32_164; // +0x164
    int32_t i32_168; // +0x168
    uint8_t u8_16c; // +0x16c
    int32_t i32_170; // +0x170
    int32_t i32_174; // +0x174
    int32_t i32_178; // +0x178
    uint8_t u8_17c; // +0x17c
    int32_t i32_180; // +0x180
    int64_t ptr_188; // +0x188
    int64_t ptr_190; // +0x190
    int32_t i32_198; // +0x198
    int32_t i32_19c; // +0x19c

    // vtable[2] @ 0x1533420 (180 bytes, 45 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_Dialog;
        this->ptr_b8 = (&vtable_Sexy_Dialog + 840);
        Sexy_WidgetContainer_vfunc_16_0x163e40c(this, 1, 0);
        if (((this->u8_120) & 1) == 0) {
            if (((this->u8_108) & 1) != 0) goto loc_1533494;
            loc_1533464: // loop header
            if (((this->u8_f0) & 1) != 0) {
                loc_153346c: // loop header
                operator_delete@plt(this->ptr_100);
            }
            loc_1533474: // loop header
            return Sexy_Widget_vfunc_2_0x14cbea0(this);
        }
        operator_delete@plt(this->ptr_130);
        if (((this->u8_108) & 1) == 0) goto loc_1533464;
        loc_1533494:
        operator_delete@plt(this->ptr_118);
        if (((this->u8_f0) & 1) != 0) goto loc_153346c;
        goto loc_1533474;
        // 0x1533420..0x15334d4: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x15334dc (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_Dialog_vfunc_2_0x1533420(this);
        return operator_delete@plt(this);
        // 0x15334dc..0x1533500: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x1533fa8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Sexy_Widget_vfunc_33_0x14cc4f8(this);
        // 0x1533fa8..0x1533fac: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[37] @ 0x15338e4 (948 bytes, 237 instructions)
    // strings: ["P"]
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0, x23 = 0;
        float s1 = 0.0f;
        double d0 = 0.0;
        int64_t local_18 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        if (this->ptr_188 != 0) {
            if (this->ptr_190 == 0) goto loc_1533980;
            loc_1533928: // loop header
            d0 = (double)(simd_sub_2s(this->f64_4c, this->f64_148)); // 0x1533930
            d0 = (double)(simd_sub_2s(d0, this->f64_150)); // 0x1533934
            *(double*)(&local_58) = this->f64_148;
            *(double*)(&local_60) = d0;
            x8 = (int64_t)(this->ptr_c8);
            if (x8 == 0) goto loc_1533990;
            if (((int32_t)(this->u8_d0)) == 0) goto loc_1533a8c;
            local_48 = 0;
            local_50 = (int64_t)(*(int64_t*)((char*)(x8) + 0x48));
            sub_1550598(arg1, x8, &local_58, &local_48);
            goto loc_1533a9c;
        }
        sub_16b706c();
        auto call_5_2 = sub_16b7948();
        this->ptr_188 = call_5_2;
        if (this->ptr_190 != 0) goto loc_1533928;
        loc_1533980:
        sub_16b706c();
        auto call_6_2 = sub_16b7948();
        this->ptr_190 = call_6_2;
        goto loc_1533928;
        loc_1533990:
        sub_153bc70(&local_38, (g_data_0x2554504 + 72));
        this->vfunc_49(6, &local_38, /* sret_x8= */ &local_48) /* Sexy::Widget::vfunc_49 */;
        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_48);
        sub_154ef48(arg1, 12, 12, (((int32_t)(this->i32_4c)) - 25), (((int32_t)(this->i32_50)) - 25));
        sub_153bc70(&local_38, (g_data_0x2554504 + 60));
        this->vfunc_49(5, &local_38, /* sret_x8= */ &local_48) /* Sexy::Widget::vfunc_49 */;
        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_48);
        sub_154ee28(arg1, 13, 13, (((int32_t)(this->i32_4c)) - 26), (((int32_t)(this->i32_50)) - 26));
        sub_153bc20(&local_48, 0, 0, 0, 128);
        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_48);
        sub_154ee28(arg1, (((int32_t)(this->i32_4c)) - 12), 24, 12, (((int32_t)(this->i32_50)) - 36));
        sub_154ee28(arg1, 24, (((int32_t)(this->i32_50)) - 12), (((int32_t)(this->i32_4c)) - 24), 12);
        loc_1533a9c:
        x8 = (int64_t)(*(int32_t*)((char*)((this + 0xf0)) + 0x6c));
        x9 = (int64_t)(*(int32_t*)((char*)((this + 0xf0)) + 0x5c));
        x10 = (int64_t)(*(uint8_t*)((this + 0xf0)));
        x21 = (int64_t)((this + 0xf0));
        if (((x10) & 1) == 0) {
            x23 = (int64_t)((((int32_t)x9) + ((int32_t)x8)));
            if (((uint64_t)(x10) >> 1) != 0) goto loc_1533acc;
            goto loc_1533b50;
        }
        x23 = (int64_t)((((int32_t)x9) + ((int32_t)x8)));
        if (this->ptr_f8 != 0) {
            loc_1533acc:
            auto call_13_1 = sub_16b5548(this->ptr_188);
            auto call_13_2 = sub_16b55b4(this->ptr_188);
            sub_153bb9c(&local_28, this->ptr_78, ((call_13_1 - call_13_2) + ((float)((int32_t)x23))), ((float)((int32_t)x23)));
            this->vfunc_83(arg1, this->ptr_188, &local_28, ((int32_t)(((int32_t)(((call_13_1 - call_13_2) + ((float)((int32_t)x23))))))), x21) /* Sexy::Widget::vfunc_83 */;
            auto call_13_5 = sub_16b5404(this->ptr_188);
            auto call_13_6 = sub_16b5548(this->ptr_188);
            float fv13_7 = ((float)((int32_t)(((int32_t)(((int32_t)(((call_13_1 - call_13_2) + ((float)((int32_t)x23))))))))));
            x23 = (int64_t)((((int32_t)(this->i32_168)) + ((int32_t)(((int32_t)(((call_13_5 - call_13_6) + fv13_7)))))));
        }
        loc_1533b50:
        auto v14_1 = (((int32_t)((((int32_t)((0xfffffffc - ((int32_t)(this->i32_148))))) - ((int32_t)(this->i32_158))))) + ((int32_t)(this->i32_4c)));
        local_48 = (int64_t)(((int32_t)((((int32_t)((((int32_t)(this->i32_148)) + ((int32_t)(this->i32_158))))) + 2))));
        local_50 = (int64_t)(((int32_t)((((int32_t)((((int32_t)(v14_1)) - ((int32_t)(this->i32_160))))) - ((int32_t)(this->i32_150))))));
        sub_153bb9c(&local_18, this->ptr_78);
        auto call_14_3 = sub_16b54dc(this->ptr_190);
        s1 = (float)(simd_scvtf(this->f32_140)); // 0x1533bc0
        auto vcall_14_4 = this->vfunc_86(arg1, this->ptr_190, &local_18, &local_48, (this + 288), (call_14_3 + s1), s1) /* Sexy::Widget::vfunc_86 */;
        x0 = (int64_t)(vcall_14_4);
        x8 = (int64_t)(this->u8_108);
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_1533bfc;
            goto loc_1533c64;
        }
        if (this->ptr_110 != 0) {
            loc_1533bfc:
            if (((int32_t)(this->i32_138)) != 3) {
                auto call_19_1 = sub_16b54dc(this->ptr_188);
                auto v19_2 = ((int32_t)((call_19_1 + ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x23) + ((int32_t)x0)))) + 8)))))))));
                sub_153bb9c(&local_8, (this->ptr_78 + 32), (call_19_1 + ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x23) + ((int32_t)x0)))) + 8))))))), ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x23) + ((int32_t)x0)))) + 8)))))));
                auto vcall_19_4 = this->vfunc_83(arg1, this->ptr_188, &local_8, ((int32_t)(v19_2)), (this + 264)) /* Sexy::Widget::vfunc_83 */;
                x0 = (int64_t)(vcall_19_4);
            }
        }
        loc_1533c64:
        return x0;
        loc_1533a8c:
        sub_1551d3c(arg1, &local_58, x8);
        goto loc_1533a9c;
        // 0x15338e4..0x1533c98: 237 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // vtable[47] @ 0x1533528 (180 bytes, 45 instructions)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_47(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x21 = 0;
        auto call_0_1 = Sexy_Widget_vfunc_47_0x14cc1f0(this);
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x21)) != 4) {
            if (((int32_t)x21) != 3) {
                loc_15335cc:
                return x0;
            }
            x0 = (int64_t)(this->ptr_d8);
            if (x0 != 0) {
                x0->vfunc_47(0, arg2);
            }
            x0 = (int64_t)(this->ptr_e0);
            if (x0 == 0) goto loc_15335cc;
            x1 = 0;
            x8 = (int64_t)(*(int64_t*)(x0));
            goto loc_15335b4;
        }
        x0 = (int64_t)(this->ptr_d8);
        if (x0 != 0) {
            x0->vfunc_47(1, arg2);
        }
        x0 = (int64_t)(this->ptr_e0);
        if (x0 != 0) {
            x1 = 1;
            x8 = (int64_t)(*(int64_t*)(x0));
            loc_15335b4:
            return x0->vfunc_47(x1, arg2, *(int64_t*)((char*)(x8) + 0x178));
        }
        goto loc_15335cc;
        // 0x1533528..0x15335dc: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[52] @ 0x1533c98 (296 bytes, 74 instructions)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_52(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x5 = 0;
        Sexy_Widget_vfunc_52_0x14cc354(this);
        x0 = (int64_t)(this->ptr_d8);
        if (x0 != 0) {
            if (this->ptr_e0 == 0) goto loc_1533d6c;
            auto v2_1 = (((int32_t)((((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(this->i32_158))))) - ((int32_t)(this->i32_160))))) - ((int32_t)(this->i32_148)));
            auto v2_2 = (((int32_t)((((int32_t)((((int32_t)(v2_1)) - ((int32_t)(this->i32_150))))) - (((int32_t)(this->i32_19c)) << 1)))) - ((int32_t)(this->i32_198)));
            auto v2_3 = (((int32_t)((((int32_t)((((int32_t)(this->i32_50)) - ((int32_t)(this->i32_144))))) - ((int32_t)(this->i32_164))))) - ((int32_t)(this->i32_154)));
            auto v2_4 = ((int32_t)(((int32_t)(((int32_t)(((((int32_t)(v2_2)) >= 0) ? ((int32_t)(v2_2)) : (((int32_t)(v2_2)) + 1))))) >> 1)));
            x0->vfunc_52((((int32_t)((((int32_t)(this->i32_148)) + ((int32_t)(this->i32_158))))) + ((int32_t)(this->i32_19c))), v2_3, v2_4, ((int32_t)(this->i32_144)));
            auto v2_6 = ((int32_t)(((int32_t)(((int32_t)(((((int32_t)(v2_2)) >= 0) ? ((int32_t)(v2_2)) : (((int32_t)(v2_2)) + 1))))) >> 1)));
            auto v2_7 = (((int32_t)(*(int32_t*)((char*)(this->ptr_d8) + 0x44))) + ((int32_t)(((int32_t)(((int32_t)(((((int32_t)(v2_2)) >= 0) ? ((int32_t)(v2_2)) : (((int32_t)(v2_2)) + 1))))) >> 1))));
            x0 = (int64_t)(this->ptr_e0);
            x5 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(this->ptr_e0)) + 0x1a0));
            goto loc_1533db0;
        }
        return x0;
        loc_1533d6c:
        auto v4_1 = (((int32_t)((((int32_t)((((int32_t)(this->i32_50)) - ((int32_t)(this->i32_144))))) - ((int32_t)(this->i32_164))))) - ((int32_t)(this->i32_154)));
        auto v4_2 = (((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)((((int32_t)(this->i32_148)) + ((int32_t)(this->i32_158)))))))) - ((int32_t)(this->i32_160)));
        x5 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x1a0));
        loc_1533db0:
        return ((auto(*)(...))(x5))(x0);
        // 0x1533c98..0x1533dc0: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[59] @ 0x153411c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_59(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Sexy_Widget_vfunc_59_0x14cc4e4(this);
        // 0x153411c..0x1534120: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[68] @ 0x1534120 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_68(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Sexy_Widget_vfunc_68_0x14cc574(this);
        // 0x1534120..0x1534124: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[69] @ 0x1533dc0 (120 bytes, 30 instructions)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_69(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x19 = (int64_t)(((int32_t)(arg4)));
        x20 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x19)) == 1) {
            sub_14e6a8c(*(int64_t*)((char*)(this->ptr_20) + 0x80), 2);
            this->i32_170 = ((int32_t)x22);
            this->u8_16c = 1;
            this->i32_174 = ((int32_t)x21);
        }
        return Sexy_Widget_vfunc_69_0x14cc5b8(this, ((int32_t)x22), ((int32_t)x21), ((int32_t)x20), ((int32_t)x19));
        // 0x1533dc0..0x1533e38: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[70] @ 0x1534124 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_70(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Sexy_Widget_vfunc_70_0x14cc5bc(this);
        // 0x1534124..0x1534128: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[71] @ 0x1534128 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_71(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Sexy_Widget_vfunc_71_0x14cc5c0(this);
        // 0x1534128..0x153412c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[72] @ 0x1533f3c (108 bytes, 27 instructions)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_72(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        x19 = (int64_t)(((int32_t)(arg4)));
        x20 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(this->u8_16c)) != 0) {
            sub_14e6a8c(*(int64_t*)((char*)(this->ptr_20) + 0x80), 0);
            this->u8_16c = 0;
        }
        return Sexy_Widget_vfunc_72_0x14cc650(this, ((int32_t)x23), ((int32_t)x21), ((int32_t)x20), ((int32_t)x19));
        // 0x1533f3c..0x1533fa8: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[73] @ 0x1533e38 (260 bytes, 65 instructions)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_73(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (((int32_t)(x0->u8_16c)) != 0) {
            auto v1_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x44))) + ((int32_t)x1)))) - ((int32_t)(*(int32_t*)((char*)(x0) + 0x170))));
            auto v1_2 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x48))) + ((int32_t)x2)))) - ((int32_t)(*(int32_t*)((char*)(x0) + 0x174))));
            int64_t prev_x1_1 = x1;
            x1 = (int64_t)(v1_1);
            int64_t prev_x2_1 = x2;
            x2 = (int64_t)(v1_2);
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x48))) + ((int32_t)prev_x2_1)));
            x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x44))) + ((int32_t)prev_x1_1)));
            if (((int32_t)(x1)) >= -8) goto loc_1533e78;
            x1 = 0xfffffff8;
            if (((int32_t)x2) < -8) goto loc_1533ea8;
            goto loc_1533eb0;
        }
        return x0;
        loc_1533e78:
        x10 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x0) + 0x20)) + 0x4c));
        x11 = (int64_t)(*(int32_t*)((char*)(x0) + 0x4c));
        if (((int32_t)((((int32_t)(x11)) + ((int32_t)x1)))) > ((int32_t)((((int32_t)(x10)) + 8)))) {
            x1 = (int64_t)((((int32_t)((8 - ((int32_t)x11)))) + ((int32_t)x10)));
        }
        if (((int32_t)x2) < -8) {
            loc_1533ea8:
            x2 = 0xfffffff8;
        } else {
            loc_1533eb0:
            x10 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x0) + 0x20)) + 0x50));
            x11 = (int64_t)(*(int32_t*)((char*)(x0) + 0x50));
            if (((int32_t)((((int32_t)(x11)) + ((int32_t)x2)))) > ((int32_t)((((int32_t)(x10)) + 8)))) {
                x2 = (int64_t)((((int32_t)((8 - ((int32_t)x11)))) + ((int32_t)x10)));
            }
        }
        *(int32_t*)((char*)(x0) + 0x170) = ((int32_t)((((int32_t)x9) - ((int32_t)x1))));
        *(int32_t*)((char*)(x0) + 0x174) = ((int32_t)((((int32_t)x8) - ((int32_t)x2))));
        x8 = (int64_t)((((int32_t)x8) - ((int32_t)x2)));
        x10 = (int64_t)((((int32_t)x9) - ((int32_t)x1)));
        if (((int32_t)(x10)) < 8) {
            x9 = 8;
        } else {
            x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x4c))) - 9));
            if (((int32_t)x10) <= ((int32_t)(x9))) goto loc_1533f0c;
        }
        *(int32_t*)((char*)(x0) + 0x170) = ((int32_t)x9);
        loc_1533f0c:
        if (((int32_t)x8) < 8) {
            x9 = 8;
        } else {
            x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x50))) - 9));
            if (((int32_t)x8) <= ((int32_t)(x9))) goto loc_1533f30;
        }
        *(int32_t*)((char*)(x0) + 0x174) = ((int32_t)x9);
        loc_1533f30:
        return x0->vfunc_54();
        // 0x1533e38..0x1533f3c: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // vtable[92] @ 0x15335dc (88 bytes, 22 instructions)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_92(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this->ptr_d8);
        if (x0 != 0) {
            x0->vfunc_95(arg1);
        }
        x0 = (int64_t)(this->ptr_e0);
        if (x0 != 0) {
            return x0->vfunc_95(arg1);
        }
        return x0;
        // 0x15335dc..0x1533634: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[93] @ 0x1533634 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_93(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->ptr_188 = arg1;
        return;
        // 0x1533634..0x153363c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[94] @ 0x153363c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->ptr_190 = arg1;
        return;
        // 0x153363c..0x1533644: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[95] @ 0x1533694 (592 bytes, 148 instructions)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_95(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_24 = 0;
        x21 = (int64_t)(((int32_t)(arg1)));
        if (this->ptr_188 != 0) {
            if (this->ptr_190 == 0) goto loc_15337c0;
            loc_15336d4: // loop header
            auto v2_1 = (((int32_t)((((int32_t)((((int32_t)(this->i32_164)) + ((int32_t)(this->i32_15c))))) + ((int32_t)(this->i32_14c))))) + ((int32_t)(this->i32_154)));
            x8 = (int64_t)(this->u8_f0);
            x20 = (int64_t)(v2_1);
            if (((x8) & 1) == 0) {
                x8 = (int64_t)(((uint64_t)(x8) >> 1));
                if (x8 == 0) goto loc_1533740;
                loc_1533700: // loop header
                if (this->ptr_188 == 0) goto loc_15337d0;
                auto call_5_1 = sub_16b5404();
                auto call_5_2 = sub_16b55b4(this->ptr_188);
                x8 = 1;
                x9 = (int64_t)(this->u8_120);
                x20 = (int64_t)(((int32_t)(((call_5_1 - call_5_2) + ((float)((int32_t)x20))))));
                if (((x9) & 1) == 0) goto loc_1533748;
                goto loc_15337dc;
            }
            x8 = (int64_t)(this->ptr_f8);
            if (x8 != 0) goto loc_1533700;
            loc_1533740:
            x9 = (int64_t)(this->u8_120);
            if (((x9) & 1) != 0) goto loc_15337dc;
            loc_1533748: // loop header
            if (((uint64_t)(x9) >> 1) == 0) goto loc_15337e4;
            loc_1533750: // loop header
            x22 = (int64_t)(this->ptr_190);
            if (x22 == 0) goto loc_15337e4;
            if (((int32_t)x8) != 0) {
                x20 = (int64_t)((((int32_t)(this->i32_168)) + ((int32_t)x20)));
            }
            auto v13_1 = (((int32_t)((((int32_t)((((int32_t)x21) - 4))) - ((int32_t)(this->i32_158))))) - ((int32_t)(this->i32_160)));
            local_0 = 0;
            local_10 = 0;
            x21 = (int64_t)((((int32_t)((((int32_t)(v13_1)) - ((int32_t)(this->i32_148))))) - ((int32_t)(this->i32_150))));
            if ((((int32_t)x9) & 1) != 0) goto loc_15337f8;
            local_10 = (int64_t)(*(int64_t*)((char*)((this + 288)) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)((this + 288));
            goto loc_1533804;
        }
        sub_16b706c();
        auto call_15_2 = sub_16b7948();
        this->ptr_188 = call_15_2;
        if (this->ptr_190 != 0) goto loc_15336d4;
        loc_15337c0:
        sub_16b706c();
        auto call_16_2 = sub_16b7948();
        this->ptr_190 = call_16_2;
        goto loc_15336d4;
        loc_15337d0:
        x8 = 0;
        x9 = (int64_t)(this->u8_120);
        if (((x9) & 1) == 0) goto loc_1533748;
        loc_15337dc:
        if (this->ptr_128 != 0) goto loc_1533750;
        loc_15337e4:
        x9 = (int64_t)(this->u8_108);
        if (((x9) & 1) == 0) {
            loc_15337ec: // loop header
            if (((uint64_t)(x9) >> 1) != 0) goto loc_1533840;
            goto loc_1533874;
        }
        loc_1533838:
        if (this->ptr_110 != 0) {
            loc_1533840:
            if (((int32_t)(this->i32_138)) != 3) {
                if (this->ptr_188 != 0) {
                    auto call_29_1 = sub_16b54dc();
                    float fv29_2 = ((float)((int32_t)(((int32_t)(((((int32_t)x8) != 0) ? ((int32_t)((((int32_t)x20) + 8))) : ((int32_t)x20)))))));
                    x8 = 1;
                    x20 = (int64_t)(((int32_t)((call_29_1 + fv29_2))));
                }
            }
        }
        loc_1533874:
        if (this->ptr_d8 != 0) {
            auto v31_1 = (((int32_t)(((((int32_t)x8) != 0) ? ((int32_t)((((int32_t)x20) + 8))) : ((int32_t)x20)))) + ((int32_t)(this->i32_144)));
            x20 = (int64_t)((((int32_t)(v31_1)) + 8));
        }
        return ((int32_t)x20);
        loc_15337f8:
        sub_5b5b84(sp, this->ptr_130, this->ptr_128);
        loc_1533804:
        sub_16b5010(x22, sp, &local_24, &local_20, ((float)((int32_t)x21)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x8 = 1;
        x9 = (int64_t)(this->u8_108);
        if (((x9) & 1) == 0) goto loc_15337ec;
        goto loc_1533838;
        // 0x1533694..0x15338e4: 148 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 37 basic blocks (1 unwind)
    }

    // vtable[96] @ 0x1533fac (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->u8_17c;
        // 0x1533fac..0x1533fb4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[97] @ 0x1533fb4 (152 bytes, 38 instructions)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_97(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0, x22 = 0;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)(0x2599998)))->vfunc_109(0);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = 0x2599998;
        if (((vcall_0_1) & 1) != 0) {
            x22 = 0x7fffffff;
            loc_1533ff4: // loop header
            if (this->ptr_20 != 0) {
                if (((int32_t)(this->i32_180)) == ((int32_t)x22)) {
                    auto vcall_4_1 = ((RtObject*)(*(int64_t*)(x21)))->vfunc_109(0);
                    if (((vcall_4_1) & 1) != 0) goto loc_1533ff4;
                }
            }
        }
        if ((((int32_t)x20) & 1) != 0) {
            ((RtObject*)(*(int64_t*)(x21)))->vfunc_82(this->i32_178);
        }
        return this->i32_180;
        // 0x1533fb4..0x153404c: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[98] @ 0x153404c (48 bytes, 12 instructions)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)((((int32_t)(x8)) | 1))) == 1001) {
            return ((RtObject*)(*(int64_t*)((char*)(x0) + 0xc0)))->vfunc_2(*(int32_t*)((char*)(x0) + 0x178), ((int32_t)x8));
        }
        return x0;
        // 0x153404c..0x153407c: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[99] @ 0x15340ac (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)((((int32_t)(x8)) | 1))) == 1001) {
            *(int32_t*)((char*)(x0) + 0x180) = ((int32_t)x8);
            return ((RtObject*)(*(int64_t*)((char*)(x0) + 0xc0)))->vfunc_3(*(int32_t*)((char*)(x0) + 0x178), ((int32_t)x8));
        }
        return x0;
        // 0x15340ac..0x15340e0: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[100] @ 0x1534114 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_100(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1534114..0x1534118: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x14e6a8c (16 bytes, 4 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e6a8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x10)))->vfunc_28();
        // 0x14e6a8c..0x14e6a9c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x153bc70 (32 bytes, 8 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153bc70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)(arg0) = ((int32_t)(*(int32_t*)(arg1)));
        *(int32_t*)((char*)(arg0) + 0x4) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4)));
        *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
        *(int32_t*)((char*)(arg0) + 0xc) = 255;
        return;
        // 0x153bc70..0x153bc90: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x154ef48 (1056 bytes, 264 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_154ef48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_28 = 0, local_38 = 0, local_3c = 0, local_40 = 0, local_44 = 0, local_8 = 0, local_c = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x4 = (int64_t)(arg4);
        x21 = (int64_t)(__tp_idr_el0());
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x44))) != 0) {
            local_18 = (int64_t)((arg0 + 56));
            local_10 = (int64_t)(((int32_t)x2));
            local_14 = (int64_t)(((int32_t)x1));
            local_28 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x1)))));
            auto v1_1 = (((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x1)))) + ((int32_t)((((int32_t)x3) + 1))));
            auto v1_2 = ((((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x1)))) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) : ((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x1)))));
            auto v1_3 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) < ((int32_t)(v1_1))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) : ((int32_t)(v1_1)));
            auto v1_4 = ((((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))) + ((int32_t)x2)))) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) : ((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))) + ((int32_t)x2)))));
            local_8 = (int64_t)(((int32_t)x3));
            local_c = (int64_t)(((int32_t)x4));
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x2c));
            x20 = (int64_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x1)));
            x21 = (int64_t)((((int32_t)x4) + 1));
            x22 = (int64_t)((((int32_t)(v1_3)) - ((int32_t)(v1_2))));
            x25 = (int64_t)(v1_2);
            x26 = (int64_t)(v1_4);
            x27 = (int64_t)((((int32_t)x3) + 1));
            x28 = (int64_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))) + ((int32_t)x2)));
            if (x22 >= 0) {
                auto v2_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x8)))) < ((int32_t)((((int32_t)x28) + ((int32_t)x21))))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x8)))) : ((int32_t)((((int32_t)x28) + ((int32_t)x21)))));
                x24 = (int64_t)((((int32_t)(v2_1)) - ((int32_t)x26)));
                if (x24 >= 0) goto loc_154f010;
            }
            x22 = 0;
            x24 = 0;
            x25 = 0;
            x26 = 0;
            loc_154f010:
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6((arg0 + 104));
            x23 = (int64_t)((arg0 + 104));
            if (((int32_t)x20) == ((int32_t)x25)) {
                if (((int32_t)x28) == ((int32_t)x26)) {
                    if (((int32_t)x27) == ((int32_t)x22)) {
                        if (((int32_t)x21) == ((int32_t)x24)) {
                            auto vcall_8_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_24(&local_28, local_18, *(int32_t*)((char*)(arg0) + 0x50));
                            x0 = (int64_t)(vcall_8_1);
                            goto loc_154f334;
                        }
                    }
                }
            }
            auto v9_1 = ((((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)(local_14))))) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) : ((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)(local_14))))));
            auto v9_2 = (((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)(local_14))))) + ((int32_t)x27));
            auto v9_3 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) < ((int32_t)(v9_2))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) : ((int32_t)(v9_2)));
            auto v9_4 = ((((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))) + ((int32_t)(local_10))))) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) : ((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))) + ((int32_t)(local_10))))));
            x8 = (int64_t)(v9_1);
            x9 = (int64_t)(v9_4);
            x10 = (int64_t)((((int32_t)(v9_3)) - ((int32_t)(v9_1))));
            x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x2c));
            x12 = (int64_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))) + ((int32_t)(local_10))));
            x24 = (int64_t)(local_10);
            x25 = (int64_t)(local_14);
            if ((((int32_t)(v9_3)) - ((int32_t)(x8))) >= 0) {
                auto v10_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x11)))) < ((int32_t)((((int32_t)x12) + 1)))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x11)))) : ((int32_t)((((int32_t)x12) + 1))));
                x11 = (int64_t)((((int32_t)(v10_1)) - ((int32_t)x9)));
                if (x11 >= 0) goto loc_154f0e0;
            }
            x8 = 0;
            x9 = 0;
            x10 = 0;
            x11 = 0;
            loc_154f0e0:
            local_38 = (int64_t)(((int32_t)x8));
            local_3c = (int64_t)(((int32_t)x9));
            local_40 = (int64_t)(((int32_t)x10));
            local_44 = (int64_t)(((int32_t)x11));
            auto vcall_12_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_11(&local_38, x22, *(int32_t*)((char*)(arg0) + 0x50));
            x0 = (int64_t)(vcall_12_1);
            int64_t prev_x23_12 = x23;
            x23 = (int64_t)(local_c);
            x26 = (int64_t)(prev_x23_12);
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x44))) != 0) {
                ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6(x26);
                auto v13_2 = (((int32_t)((((int32_t)x23) + ((int32_t)x24)))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))));
                auto v13_3 = (((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x25)))) + ((int32_t)x27));
                auto v13_4 = ((((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x25)))) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) : ((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x25)))));
                auto v13_5 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) < ((int32_t)(v13_3))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) : ((int32_t)(v13_3)));
                auto v13_6 = ((((int32_t)(v13_2)) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) : ((int32_t)(v13_2)));
                x8 = (int64_t)(v13_4);
                x9 = (int64_t)(v13_6);
                x10 = (int64_t)((((int32_t)(v13_5)) - ((int32_t)(v13_4))));
                x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x2c));
                x12 = (int64_t)(v13_2);
                if ((((int32_t)(v13_5)) - ((int32_t)(x8))) >= 0) {
                    auto v14_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x11)))) < ((int32_t)((((int32_t)x12) + 1)))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x11)))) : ((int32_t)((((int32_t)x12) + 1))));
                    x11 = (int64_t)((((int32_t)(v14_1)) - ((int32_t)x9)));
                    if (x11 >= 0) goto loc_154f1a0;
                }
                x8 = 0;
                x9 = 0;
                x10 = 0;
                x11 = 0;
                loc_154f1a0:
                local_38 = (int64_t)(((int32_t)x8));
                local_3c = (int64_t)(((int32_t)x9));
                local_40 = (int64_t)(((int32_t)x10));
                local_44 = (int64_t)(((int32_t)x11));
                auto vcall_16_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_11(&local_38, x22, *(int32_t*)((char*)(arg0) + 0x50));
                x0 = (int64_t)(vcall_16_1);
                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x44))) != 0) {
                    ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6(x26);
                    auto v17_2 = ((((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x25)))) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) : ((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x25)))));
                    auto v17_3 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) < ((int32_t)((((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x25)))) + 1)))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) : (((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x25)))) + 1));
                    auto v17_4 = ((((int32_t)((((int32_t)((((int32_t)x24) + 1))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14)))))))) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) : ((int32_t)((((int32_t)((((int32_t)x24) + 1))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14)))))))));
                    x8 = (int64_t)(v17_2);
                    x9 = (int64_t)(v17_4);
                    x10 = (int64_t)((((int32_t)(v17_3)) - ((int32_t)(v17_2))));
                    x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x2c));
                    x12 = (int64_t)((((int32_t)((((int32_t)x24) + 1))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14)))))));
                    x23 = (int64_t)((((int32_t)x23) - 1));
                    x24 = (int64_t)((((int32_t)x24) + 1));
                    if ((((int32_t)(v17_3)) - ((int32_t)(x8))) >= 0) {
                        auto v18_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x11)))) < ((int32_t)((((int32_t)x12) + ((int32_t)x23))))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x11)))) : ((int32_t)((((int32_t)x12) + ((int32_t)x23)))));
                        x11 = (int64_t)((((int32_t)(v18_1)) - ((int32_t)x9)));
                        if (x11 >= 0) goto loc_154f258;
                    }
                    x8 = 0;
                    x9 = 0;
                    x10 = 0;
                    x11 = 0;
                    loc_154f258:
                    local_38 = (int64_t)(((int32_t)x8));
                    local_3c = (int64_t)(((int32_t)x9));
                    local_40 = (int64_t)(((int32_t)x10));
                    local_44 = (int64_t)(((int32_t)x11));
                    auto vcall_20_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_11(&local_38, x22, *(int32_t*)((char*)(arg0) + 0x50));
                    x0 = (int64_t)(vcall_20_1);
                    if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x44))) != 0) {
                        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6((arg0 + 104));
                        auto v21_2 = (((int32_t)((((int32_t)(local_8)) + ((int32_t)x25)))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))));
                        auto v21_3 = ((((int32_t)(v21_2)) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) : ((int32_t)(v21_2)));
                        auto v21_4 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) < ((int32_t)((((int32_t)(v21_2)) + 1)))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) : (((int32_t)(v21_2)) + 1));
                        auto v21_5 = ((((int32_t)((((int32_t)x24) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14)))))))) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) : ((int32_t)((((int32_t)x24) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14)))))))));
                        x8 = (int64_t)(v21_3);
                        x9 = (int64_t)(v21_5);
                        x10 = (int64_t)((((int32_t)(v21_4)) - ((int32_t)(v21_3))));
                        x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x2c));
                        x12 = (int64_t)((((int32_t)x24) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14)))))));
                        if ((((int32_t)(v21_4)) - ((int32_t)(x8))) >= 0) {
                            auto v22_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x11)))) < ((int32_t)((((int32_t)x12) + ((int32_t)x23))))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x11)))) : ((int32_t)((((int32_t)x12) + ((int32_t)x23)))));
                            x11 = (int64_t)((((int32_t)(v22_1)) - ((int32_t)x9)));
                            if (x11 >= 0) goto loc_154f310;
                        }
                        x8 = 0;
                        x9 = 0;
                        x10 = 0;
                        x11 = 0;
                        loc_154f310:
                        local_38 = (int64_t)(((int32_t)x8));
                        local_3c = (int64_t)(((int32_t)x9));
                        local_40 = (int64_t)(((int32_t)x10));
                        local_44 = (int64_t)(((int32_t)x11));
                        auto vcall_24_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_11(&local_38, x22, *(int32_t*)((char*)(arg0) + 0x50));
                        x0 = (int64_t)(vcall_24_1);
                    }
                }
            }
        }
        loc_154f334:
        return x0;
        // 0x154ef48..0x154f368: 264 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
    }

    // helper @ 0x1551d3c (96 bytes, 24 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1551d3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        local_8 = 0;
        auto call_0_1 = sub_1551d9c(arg0, &local_8, arg1, arg2);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x1551d3c..0x1551d9c: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1551d9c (3008 bytes, 752 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1551d9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x18 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        double d0 = 0.0;
        int64_t local_10 = 0, local_1c = 0, local_20 = 0, local_2c = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_3c = 0, local_4 = 0, local_40 = 0, local_50 = 0, local_54 = 0, local_58 = 0, local_5c = 0, local_60 = 0, local_64 = 0, local_68 = 0, local_6c = 0, local_70 = 0, local_74 = 0, local_78 = 0, local_7c = 0, local_8 = 0, local_80 = 0, local_84 = 0, local_c = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x8));
        x10 = (int64_t)(__tp_idr_el0());
        x19 = (int64_t)(arg3);
        x20 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x1) + 0x8))) >= 1) {
            x9 = (int64_t)(*(int32_t*)((char*)(x1) + 0xc));
            if (((int32_t)(x9)) >= 1) {
                local_20 = (int64_t)(x10);
                auto v2_1 = (((int32_t)(((uint64_t)(((uint64_t)(uint32_t)(((int32_t)x8)) * (uint64_t)(uint32_t)(0xaaaaaaab))) >> 33))) << 1);
                auto v2_2 = (((int32_t)(((uint64_t)(((uint64_t)(uint32_t)(((int32_t)x9)) * (uint64_t)(uint32_t)(0xaaaaaaab))) >> 33))) << 1);
                x10 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x8));
                x13 = (int64_t)(*(int32_t*)((char*)(x1) + 0x4));
                x14 = (int64_t)(v2_2);
                x22 = (int64_t)(((uint64_t)(((uint64_t)(uint32_t)(((int32_t)x9)) * (uint64_t)(uint32_t)(0xaaaaaaab))) >> 33));
                x23 = (int64_t)(((uint64_t)(((uint64_t)(uint32_t)(((int32_t)x8)) * (uint64_t)(uint32_t)(0xaaaaaaab))) >> 33));
                x25 = (int64_t)(v2_1);
                x26 = (int64_t)(*(int32_t*)(x1));
                if (((int32_t)(x10)) < ((int32_t)(x25))) {
                    auto v3_1 = (((int32_t)((((int32_t)x10) & 1))) + ((int32_t)(((int32_t)(((((int32_t)x10) >= 0) ? ((int32_t)x10) : (((int32_t)x10) + 1))))) >> 1));
                    x10 = 1;
                    x27 = (int64_t)(v3_1);
                } else {
                    x10 = 0;
                    x27 = (int64_t)(((int32_t)x23));
                }
                x11 = (int64_t)(*(int32_t*)((char*)(arg2) + 0xc));
                x12 = (int64_t)((((int32_t)x8) - ((int32_t)x25)));
                x24 = (int64_t)((((int32_t)x9) - ((int32_t)x14)));
                x28 = (int64_t)(((int32_t)x22));
                if (((int32_t)(x11)) < ((int32_t)x14)) {
                    auto v6_1 = (((int32_t)((((int32_t)x11) & 1))) + ((int32_t)(((int32_t)(((((int32_t)x11) >= 0) ? ((int32_t)x11) : (((int32_t)x11) + 1))))) >> 1));
                    x10 = 1;
                    x28 = (int64_t)(v6_1);
                }
                local_64 = (int64_t)(((int32_t)x12));
                local_1c = (int64_t)(((int32_t)x25));
                local_3c = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))));
                local_38 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))));
                local_34 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))));
                local_58 = (int64_t)(((int32_t)x26));
                local_5c = (int64_t)(((int32_t)x13));
                local_2c = (int64_t)(((int32_t)x14));
                local_30 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))));
                if (((int32_t)x10) != 0) {
                    local_68 = (int64_t)(((int32_t)x26));
                    local_6c = (int64_t)(((int32_t)x13));
                    local_70 = (int64_t)(((int32_t)x23));
                    local_74 = (int64_t)(((int32_t)x22));
                    local_78 = (int64_t)(*(int64_t*)(arg2));
                    local_80 = (int64_t)(((int32_t)x27));
                    local_84 = (int64_t)(((int32_t)x28));
                    sub_1550598(arg0, arg3, &local_78, &local_68);
                    auto v8_2 = (((int32_t)((((int32_t)(*(int32_t*)(arg2))) - ((int32_t)x27)))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))));
                    local_4 = (int64_t)(((int32_t)((((int32_t)x26) + ((int32_t)x23)))));
                    local_68 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x26) + ((int32_t)x23)))) + ((int32_t)(local_64))))));
                    local_6c = (int64_t)(((int32_t)x13));
                    local_70 = (int64_t)(((int32_t)(x23)));
                    local_74 = (int64_t)(((int32_t)x22));
                    local_78 = (int64_t)(((int32_t)(v8_2)));
                    local_7c = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))));
                    local_80 = (int64_t)(((int32_t)x27));
                    local_84 = (int64_t)(((int32_t)x28));
                    sub_1550598(arg0, local_10, &local_78, &local_68);
                    local_78 = (int64_t)(((int32_t)(*(int32_t*)(arg2))));
                    auto v8_4 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) - ((int32_t)x28)))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))));
                    local_8 = (int64_t)(((int32_t)((((int32_t)x13) + ((int32_t)x22)))));
                    local_68 = (int64_t)(((int32_t)x26));
                    local_6c = (int64_t)(((int32_t)((((int32_t)((((int32_t)x13) + ((int32_t)x22)))) + ((int32_t)x24)))));
                    local_70 = (int64_t)(((int32_t)(x23)));
                    local_74 = (int64_t)(((int32_t)x22));
                    local_7c = (int64_t)(((int32_t)(v8_4)));
                    local_80 = (int64_t)(((int32_t)x27));
                    local_84 = (int64_t)(((int32_t)x28));
                    sub_1550598(arg0, x23, &local_78, &local_68);
                    local_60 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x26) + ((int32_t)x23)))) + ((int32_t)(local_64))))));
                    d0 = (double)(simd_sub_2s(*(double*)(arg2), simd_insert_u32(std::bit_cast<float>(((int32_t)x27)), 1, ((int32_t)x28)))); // 0x1551f74
                    local_68 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x26) + ((int32_t)x23)))) + ((int32_t)(local_64))))));
                    local_6c = (int64_t)(((int32_t)((((int32_t)((((int32_t)x13) + ((int32_t)x22)))) + ((int32_t)x24)))));
                    d0 = (double)(simd_add_2s(d0, *(double*)((char*)(arg2) + 0x8))); // 0x1551f80
                    local_50 = (int64_t)(((int32_t)x28));
                    local_54 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x13) + ((int32_t)x22)))) + ((int32_t)x24)))));
                    local_70 = (int64_t)(((int32_t)x23));
                    local_74 = (int64_t)(((int32_t)x22));
                    *(double*)(&local_78) = d0;
                    local_80 = (int64_t)(((int32_t)x27));
                    local_84 = (int64_t)(((int32_t)x28));
                    sub_1550598(arg0, x23, &local_78, &local_68, d0, *(double*)((char*)(arg2) + 0x8), simd_insert_u32(std::bit_cast<float>(((int32_t)x27)), 1, ((int32_t)x28)));
                    auto v8_7 = (((int32_t)((((int32_t)(*(int32_t*)(arg2))) + ((int32_t)x27)))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))));
                    auto v8_8 = (((int32_t)(v8_7)) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))) - ((int32_t)((((int32_t)x27) << 1)))))));
                    auto v8_9 = (((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))));
                    auto v8_10 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) < ((int32_t)(v8_7))) ? ((int32_t)(v8_7)) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))));
                    auto v8_11 = ((((int32_t)(v8_8)) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))))))) ? ((int32_t)(v8_8)) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))));
                    auto v8_12 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) < ((int32_t)(v8_9))) ? ((int32_t)(v8_9)) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))));
                    local_40 = (int64_t)(((int32_t)x27));
                    x8 = (int64_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))));
                    x9 = (int64_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))));
                    x10 = (int64_t)(v8_10);
                    x11 = (int64_t)(v8_12);
                    x12 = (int64_t)((((int32_t)(v8_11)) - ((int32_t)(v8_10))));
                    x13 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x2c));
                    x14 = (int64_t)(v8_9);
                    x17 = (int64_t)((((int32_t)x27) << 1));
                    x19 = (int64_t)(x23);
                    if ((((int32_t)(v8_11)) - ((int32_t)(x10))) >= 0) {
                        auto v9_1 = ((((int32_t)((((int32_t)x14) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0xc)))))) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x13))))) ? ((int32_t)((((int32_t)x14) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0xc)))))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x13)))));
                        x13 = (int64_t)((((int32_t)(v9_1)) - ((int32_t)x11)));
                        if (x13 >= 0) goto loc_1552034;
                    }
                    x10 = 0;
                    x11 = 0;
                    x12 = 0;
                    x13 = 0;
                    loc_1552034:
                    local_c = (int64_t)(((int32_t)x17));
                    *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)x10);
                    *(int32_t*)((char*)(arg0) + 0x2c) = ((int32_t)x11);
                    *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)x12);
                    *(int32_t*)((char*)(arg0) + 0x34) = ((int32_t)x13);
                    auto v11_1 = (((int32_t)((((int32_t)(local_64)) + ((int32_t)((~((int32_t)(local_1c)))))))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))));
                    x0 = (int64_t)(local_2c);
                    x11 = (int64_t)((((int32_t)(local_64)) + ((int32_t)((~((int32_t)(local_1c)))))));
                    x15 = (int64_t)(local_64);
                    x18 = (int64_t)(local_5c);
                    if (((int32_t)(((int32_t)(((int32_t)(v11_1))) / (int32_t)(((int32_t)(x15)))))) >= 1) {
                        int64_t prev_x19_12 = x19;
                        x19 = (int64_t)(local_4);
                        x25 = (int64_t)(local_50);
                        x26 = (int64_t)(prev_x19_12);
                        x27 = 0;
                        x28 = (int64_t)(local_40);
                        do {
                            local_68 = (int64_t)(((int32_t)x19));
                            local_6c = (int64_t)(((int32_t)(local_5c)));
                            local_70 = (int64_t)(((int32_t)x15));
                            local_74 = (int64_t)(((int32_t)x22));
                            local_78 = (int64_t)(((int32_t)((((int32_t)x28) + ((int32_t)(*(int32_t*)(arg2)))))));
                            local_7c = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))));
                            local_80 = (int64_t)(((int32_t)x15));
                            local_84 = (int64_t)(((int32_t)x25));
                            sub_1550598(arg0, x26, &local_78, &local_68);
                            auto v13_2 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) - ((int32_t)x25)))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))));
                            local_68 = (int64_t)(((int32_t)x19));
                            local_6c = (int64_t)(((int32_t)(local_54)));
                            local_78 = (int64_t)(((int32_t)((((int32_t)x28) + ((int32_t)(*(int32_t*)(arg2)))))));
                            local_7c = (int64_t)(((int32_t)(v13_2)));
                            local_70 = (int64_t)(((int32_t)(local_64)));
                            local_74 = (int64_t)(((int32_t)x22));
                            local_80 = (int64_t)(((int32_t)(local_64)));
                            local_84 = (int64_t)(((int32_t)x25));
                            sub_1550598(arg0, x26, &local_78, &local_68);
                            auto v13_4 = ((int32_t)(((int32_t)((((int32_t)(((int32_t)x11))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))))))) / (int32_t)(((int32_t)(local_64))));
                            int64_t prev_x11_13 = x11;
                            x11 = (int64_t)(((int32_t)x11));
                            x15 = (int64_t)(local_64);
                            x23 = (int64_t)(((int32_t)prev_x11_13));
                            x27 = (int64_t)((((int32_t)x27) + 1));
                            x28 = (int64_t)((((int32_t)x28) + ((int32_t)(local_64))));
                        } while (((int32_t)(x27)) < ((int32_t)(v13_4)));
                        x0 = (int64_t)(local_2c);
                        x8 = (int64_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))));
                        x9 = (int64_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))));
                        x18 = (int64_t)(local_5c);
                        x19 = (int64_t)(x26);
                    }
                    *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)(local_3c));
                    *(int32_t*)((char*)(arg0) + 0x2c) = ((int32_t)(local_38));
                    *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)(local_34));
                    *(int32_t*)((char*)(arg0) + 0x34) = ((int32_t)(local_30));
                    auto v15_1 = (((int32_t)((((int32_t)(*(int32_t*)(arg2))) + ((int32_t)x8)))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))));
                    auto v15_2 = ((((int32_t)(local_3c)) < ((int32_t)((((int32_t)(*(int32_t*)(arg2))) + ((int32_t)x8))))) ? ((int32_t)((((int32_t)(*(int32_t*)(arg2))) + ((int32_t)x8)))) : ((int32_t)(local_3c)));
                    auto v15_3 = ((((int32_t)(v15_1)) < ((int32_t)((((int32_t)(local_34)) + ((int32_t)(local_3c)))))) ? ((int32_t)(v15_1)) : ((int32_t)((((int32_t)(local_34)) + ((int32_t)(local_3c))))));
                    auto v15_4 = ((((int32_t)(local_38)) < ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) + ((int32_t)(local_50))))) + ((int32_t)x9))))) ? ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) + ((int32_t)(local_50))))) + ((int32_t)x9)))) : ((int32_t)(local_38)));
                    x1 = (int64_t)((((int32_t)(local_50)) << 1));
                    x3 = (int64_t)((((int32_t)(local_30)) + ((int32_t)(local_38))));
                    x4 = (int64_t)((((int32_t)(local_34)) + ((int32_t)(local_3c))));
                    x10 = (int64_t)(v15_2);
                    x11 = (int64_t)(v15_4);
                    x12 = (int64_t)((((int32_t)(v15_3)) - ((int32_t)(v15_2))));
                    x13 = (int64_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) + ((int32_t)(local_50))))) + ((int32_t)x9)));
                    x16 = (int64_t)(local_40);
                    if ((((int32_t)(v15_3)) - ((int32_t)(x10))) >= 0) {
                        auto v16_1 = ((((int32_t)((((int32_t)x13) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))) - ((int32_t)x1))))))) < ((int32_t)x3)) ? ((int32_t)((((int32_t)x13) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))) - ((int32_t)x1))))))) : ((int32_t)x3));
                        x13 = (int64_t)((((int32_t)(v16_1)) - ((int32_t)x11)));
                        if (x13 >= 0) goto loc_15521c4;
                    }
                    x10 = 0;
                    x11 = 0;
                    x12 = 0;
                    x13 = 0;
                    loc_15521c4:
                    *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)x10);
                    *(int32_t*)((char*)(arg0) + 0x2c) = ((int32_t)x11);
                    *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)x12);
                    *(int32_t*)((char*)(arg0) + 0x34) = ((int32_t)x13);
                    auto v18_1 = (((int32_t)((((int32_t)x24) + ((int32_t)((~((int32_t)x0))))))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))));
                    x11 = (int64_t)((((int32_t)x24) + ((int32_t)((~((int32_t)x0))))));
                    if (((int32_t)(((int32_t)(((int32_t)(v18_1))) / (int32_t)(((int32_t)x24))))) >= 1) {
                        local_1c = (int64_t)(((int32_t)x4));
                        local_2c = (int64_t)(((int32_t)x3));
                        local_54 = (int64_t)(((int32_t)x1));
                        int64_t prev_x19_19 = x19;
                        x19 = (int64_t)(local_8);
                        x22 = (int64_t)(((int32_t)x16));
                        x26 = (int64_t)(prev_x19_19);
                        x27 = 0;
                        x28 = (int64_t)(local_50);
                        do {
                            local_68 = (int64_t)(((int32_t)(local_58)));
                            local_6c = (int64_t)(((int32_t)x19));
                            local_70 = (int64_t)(((int32_t)x23));
                            local_74 = (int64_t)(((int32_t)x24));
                            local_78 = (int64_t)(((int32_t)(*(int32_t*)(arg2))));
                            local_7c = (int64_t)(((int32_t)((((int32_t)x28) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x4)))))));
                            local_80 = (int64_t)(((int32_t)x22));
                            local_84 = (int64_t)(((int32_t)x24));
                            sub_1550598(x20, x26, &local_78, &local_68);
                            auto v20_2 = (((int32_t)((((int32_t)(*(int32_t*)(arg2))) - ((int32_t)x22)))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))));
                            local_68 = (int64_t)(((int32_t)(local_60)));
                            local_6c = (int64_t)(((int32_t)x19));
                            local_70 = (int64_t)(((int32_t)x23));
                            local_74 = (int64_t)(((int32_t)x24));
                            local_78 = (int64_t)(((int32_t)(v20_2)));
                            local_7c = (int64_t)(((int32_t)((((int32_t)x28) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x4)))))));
                            local_80 = (int64_t)(((int32_t)x22));
                            local_84 = (int64_t)(((int32_t)x24));
                            auto call_20_3 = sub_1550598(x20, x26, &local_78, &local_68);
                            auto v20_4 = ((int32_t)(((int32_t)((((int32_t)(((int32_t)x11))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))))))) / (int32_t)(((int32_t)x24)));
                            x0 = (int64_t)(call_20_3);
                            x11 = (int64_t)(((int32_t)x11));
                            x27 = (int64_t)((((int32_t)x27) + 1));
                            x28 = (int64_t)((((int32_t)x28) + ((int32_t)x24)));
                        } while (((int32_t)(x27)) < ((int32_t)(v20_4)));
                        x1 = (int64_t)(local_54);
                        x3 = (int64_t)(local_2c);
                        x4 = (int64_t)(local_1c);
                        x8 = (int64_t)(((int32_t)(*(float*)((char*)(x20) + 0x10))));
                        x9 = (int64_t)(((int32_t)(*(float*)((char*)(x20) + 0x14))));
                        x15 = (int64_t)(local_64);
                        x16 = (int64_t)(((int32_t)x22));
                        x18 = (int64_t)(local_5c);
                        x19 = (int64_t)(x26);
                    }
                    *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)(local_3c));
                    *(int32_t*)((char*)(x20) + 0x2c) = ((int32_t)(local_38));
                    *(int32_t*)((char*)(x20) + 0x30) = ((int32_t)(local_34));
                    *(int32_t*)((char*)(x20) + 0x34) = ((int32_t)(local_30));
                    auto v22_1 = (((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(arg2))) + ((int32_t)x16)))) + ((int32_t)x8)))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))) - ((int32_t)(local_c))))));
                    auto v22_2 = ((((int32_t)(local_3c)) < ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(arg2))) + ((int32_t)x16)))) + ((int32_t)x8))))) ? ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(arg2))) + ((int32_t)x16)))) + ((int32_t)x8)))) : ((int32_t)(local_3c)));
                    auto v22_3 = ((((int32_t)(local_38)) < ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) + ((int32_t)(local_50))))) + ((int32_t)x9))))) ? ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) + ((int32_t)(local_50))))) + ((int32_t)x9)))) : ((int32_t)(local_38)));
                    auto v22_4 = (((int32_t)(((((int32_t)(v22_1)) < ((int32_t)x4)) ? ((int32_t)(v22_1)) : ((int32_t)x4)))) - ((int32_t)(v22_2)));
                    x8 = (int64_t)(v22_2);
                    int64_t prev_x9_22 = x9;
                    x9 = (int64_t)(v22_3);
                    x10 = (int64_t)(v22_4);
                    x11 = (int64_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) + ((int32_t)(local_50))))) + ((int32_t)prev_x9_22)));
                    x17 = (int64_t)(local_c);
                    if ((((int32_t)(((((int32_t)(v22_1)) < ((int32_t)x4)) ? ((int32_t)(v22_1)) : ((int32_t)x4)))) - ((int32_t)(x8))) >= 0) {
                        auto v23_1 = ((((int32_t)((((int32_t)x11) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))) - ((int32_t)x1))))))) < ((int32_t)x3)) ? ((int32_t)((((int32_t)x11) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))) - ((int32_t)x1))))))) : ((int32_t)x3));
                        x11 = (int64_t)((((int32_t)(v23_1)) - ((int32_t)x9)));
                        if (x11 >= 0) goto loc_1552354;
                    }
                    x8 = 0;
                    x9 = 0;
                    x10 = 0;
                    x11 = 0;
                    loc_1552354:
                    *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)x8);
                    *(int32_t*)((char*)(x20) + 0x2c) = ((int32_t)x9);
                    *(int32_t*)((char*)(x20) + 0x30) = ((int32_t)x10);
                    *(int32_t*)((char*)(x20) + 0x34) = ((int32_t)x11);
                    local_54 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x15) - 1))) - ((int32_t)x17)))));
                    auto v25_1 = (((int32_t)((((int32_t)((((int32_t)x15) - 1))) - ((int32_t)x17)))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))));
                    x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x8));
                    x12 = (int64_t)(local_58);
                    if (((int32_t)(((int32_t)(((int32_t)(v25_1))) / (int32_t)(((int32_t)x15))))) < 1) goto loc_1552904;
                    x9 = (int64_t)(*(int32_t*)((char*)(arg2) + 0xc));
                    x11 = 0;
                    x26 = (int64_t)((((int32_t)x16) + ((int32_t)x12)));
                    x27 = (int64_t)((((int32_t)((((int32_t)x24) - 1))) - ((int32_t)x1)));
                    x28 = (int64_t)((((int32_t)(local_50)) + ((int32_t)x18)));
                    do {
                        if (((int32_t)(((int32_t)(((int32_t)((((int32_t)x27) + ((int32_t)x9))))) / (int32_t)(((int32_t)x24))))) >= 1) {
                            local_60 = (int64_t)(((int32_t)x11));
                            int64_t prev_x19_28 = x19;
                            x19 = (int64_t)((((int32_t)x16) + (((int32_t)x11) * ((int32_t)x15))));
                            int64_t prev_x20_28 = x20;
                            x20 = (int64_t)(local_50);
                            x22 = 0;
                            x23 = (int64_t)(prev_x19_28);
                            x25 = (int64_t)(prev_x20_28);
                            do {
                                local_78 = (int64_t)(((int32_t)x26));
                                local_7c = (int64_t)(((int32_t)x28));
                                local_80 = (int64_t)(((int32_t)x15));
                                local_84 = (int64_t)(((int32_t)x24));
                                auto call_29_1 = sub_1550050(x25, x23, (((int32_t)x19) + ((int32_t)(*(int32_t*)(arg2)))), (((int32_t)x20) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x4)))), &local_78);
                                auto v29_2 = ((int32_t)(((int32_t)((((int32_t)x27) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))))))) / (int32_t)(((int32_t)x24)));
                                x0 = (int64_t)(call_29_1);
                                x9 = (int64_t)(*(int32_t*)((char*)(arg2) + 0xc));
                                x15 = (int64_t)(local_64);
                                x20 = (int64_t)((((int32_t)x20) + ((int32_t)x24)));
                                x22 = (int64_t)((((int32_t)x22) + 1));
                            } while (((int32_t)(x22)) < ((int32_t)(v29_2)));
                            x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x8));
                            x11 = (int64_t)(local_60);
                            x16 = (int64_t)(local_40);
                            x19 = (int64_t)(x23);
                            x20 = (int64_t)(x25);
                        }
                        x11 = (int64_t)((((int32_t)x11) + 1));
                    } while (((int32_t)(x11)) < ((int32_t)(((int32_t)(((int32_t)((((int32_t)(local_54)) + ((int32_t)x8))))) / (int32_t)(((int32_t)x15))))));
                    goto loc_1552904;
                }
                local_78 = (int64_t)(((int32_t)x26));
                local_7c = (int64_t)(((int32_t)x13));
                local_80 = (int64_t)(((int32_t)x23));
                local_84 = (int64_t)(((int32_t)x22));
                sub_1550050(arg0, arg3, *(int32_t*)(arg2), *(int32_t*)((char*)(arg2) + 0x4), &local_78);
                auto v33_2 = (((int32_t)((((int32_t)(*(int32_t*)(arg2))) - ((int32_t)x23)))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))));
                local_50 = (int64_t)(((int32_t)((((int32_t)x26) + ((int32_t)x23)))));
                local_78 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x26) + ((int32_t)x23)))) + ((int32_t)(local_64))))));
                local_7c = (int64_t)(((int32_t)x13));
                local_80 = (int64_t)(((int32_t)x23));
                local_84 = (int64_t)(((int32_t)x22));
                sub_1550050(arg0, arg3, v33_2, *(int32_t*)((char*)(arg2) + 0x4), &local_78);
                local_78 = (int64_t)(((int32_t)x26));
                auto v33_4 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) - ((int32_t)x22)))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))));
                local_7c = (int64_t)(((int32_t)((((int32_t)((((int32_t)x13) + ((int32_t)x22)))) + ((int32_t)x24)))));
                local_80 = (int64_t)(((int32_t)x23));
                local_84 = (int64_t)(((int32_t)x22));
                sub_1550050(arg0, arg3, *(int32_t*)(arg2), v33_4, &local_78);
                auto v33_6 = (((int32_t)((((int32_t)(*(int32_t*)(arg2))) - ((int32_t)x23)))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))));
                auto v33_7 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) - ((int32_t)x22)))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))));
                local_54 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x26) + ((int32_t)x23)))) + ((int32_t)(local_64))))));
                local_78 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x26) + ((int32_t)x23)))) + ((int32_t)(local_64))))));
                local_7c = (int64_t)(((int32_t)((((int32_t)((((int32_t)x13) + ((int32_t)x22)))) + ((int32_t)x24)))));
                local_80 = (int64_t)(((int32_t)x23));
                local_84 = (int64_t)(((int32_t)x22));
                sub_1550050(arg0, arg3, v33_6, v33_7, &local_78);
                auto v33_9 = (((int32_t)((((int32_t)(*(int32_t*)(arg2))) + ((int32_t)x23)))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))));
                auto v33_10 = (((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))));
                auto v33_11 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) < ((int32_t)(v33_9))) ? ((int32_t)(v33_9)) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))));
                auto v33_12 = ((((int32_t)((((int32_t)(v33_9)) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))) - ((int32_t)x25))))))) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))))))) ? ((int32_t)((((int32_t)(v33_9)) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))) - ((int32_t)x25))))))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))));
                auto v33_13 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) < ((int32_t)(v33_10))) ? ((int32_t)(v33_10)) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))));
                x8 = (int64_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))));
                x9 = (int64_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))));
                x10 = (int64_t)(v33_11);
                x11 = (int64_t)(v33_13);
                x12 = (int64_t)((((int32_t)(v33_12)) - ((int32_t)(v33_11))));
                int64_t prev_x13_33 = x13;
                x13 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x2c));
                x14 = (int64_t)(v33_10);
                x26 = (int64_t)((((int32_t)((((int32_t)prev_x13_33) + ((int32_t)x22)))) + ((int32_t)x24)));
                x28 = (int64_t)((((int32_t)prev_x13_33) + ((int32_t)x22)));
                if ((((int32_t)(v33_12)) - ((int32_t)(x10))) >= 0) {
                    auto v34_1 = ((((int32_t)((((int32_t)x14) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0xc)))))) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x13))))) ? ((int32_t)((((int32_t)x14) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0xc)))))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x13)))));
                    x13 = (int64_t)((((int32_t)(v34_1)) - ((int32_t)x11)));
                    if (x13 >= 0) {
                        x14 = (int64_t)(((int32_t)x26));
                        goto loc_1552588;
                    }
                }
                x10 = 0;
                x11 = 0;
                x12 = 0;
                x13 = 0;
                x14 = (int64_t)(((int32_t)x26));
                loc_1552588:
                *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)x10);
                *(int32_t*)((char*)(arg0) + 0x2c) = ((int32_t)x11);
                *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)x12);
                *(int32_t*)((char*)(arg0) + 0x34) = ((int32_t)x13);
                auto v37_1 = (((int32_t)((((int32_t)(local_64)) + ((int32_t)((~((int32_t)x25))))))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))));
                local_60 = (int64_t)(((int32_t)((((int32_t)(local_64)) + ((int32_t)((~((int32_t)x25))))))));
                x0 = (int64_t)(local_58);
                x15 = (int64_t)(local_64);
                x18 = (int64_t)((((int32_t)(local_64)) + ((int32_t)((~((int32_t)x25))))));
                x26 = (int64_t)(local_50);
                if (((int32_t)(((int32_t)(((int32_t)(v37_1))) / (int32_t)(((int32_t)(x15)))))) >= 1) {
                    local_40 = (int64_t)(((int32_t)x28));
                    int64_t prev_x23_38 = x23;
                    x23 = (int64_t)(local_5c);
                    x25 = (int64_t)(((int32_t)prev_x23_38));
                    x27 = 0;
                    x28 = (int64_t)(((int32_t)x14));
                    do {
                        local_78 = (int64_t)(((int32_t)x26));
                        local_7c = (int64_t)(((int32_t)x23));
                        local_80 = (int64_t)(((int32_t)x15));
                        local_84 = (int64_t)(((int32_t)x22));
                        sub_1550050(arg0, arg3, (((int32_t)x25) + ((int32_t)(*(int32_t*)(arg2)))), *(int32_t*)((char*)(arg2) + 0x4), &local_78);
                        auto v39_2 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) - ((int32_t)x22)))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))));
                        local_78 = (int64_t)(((int32_t)x26));
                        local_7c = (int64_t)(((int32_t)x28));
                        local_80 = (int64_t)(((int32_t)(local_64)));
                        local_84 = (int64_t)(((int32_t)x22));
                        sub_1550050(arg0, arg3, (((int32_t)x25) + ((int32_t)(*(int32_t*)(arg2)))), v39_2, &local_78);
                        auto v39_4 = ((int32_t)(((int32_t)((((int32_t)(local_60)) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))))))) / (int32_t)(((int32_t)(local_64))));
                        x15 = (int64_t)(local_64);
                        x18 = (int64_t)(local_60);
                        x25 = (int64_t)((((int32_t)x25) + ((int32_t)(local_64))));
                        x27 = (int64_t)((((int32_t)x27) + 1));
                    } while (((int32_t)(x27)) < ((int32_t)(v39_4)));
                    x0 = (int64_t)(local_58);
                    x8 = (int64_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))));
                    x9 = (int64_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))));
                    x28 = (int64_t)(local_40);
                }
                *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)(local_3c));
                *(int32_t*)((char*)(arg0) + 0x2c) = ((int32_t)(local_38));
                *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)(local_34));
                *(int32_t*)((char*)(arg0) + 0x34) = ((int32_t)(local_30));
                auto v41_1 = (((int32_t)((((int32_t)(*(int32_t*)(arg2))) + ((int32_t)x8)))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))));
                auto v41_2 = ((((int32_t)(local_3c)) < ((int32_t)((((int32_t)(*(int32_t*)(arg2))) + ((int32_t)x8))))) ? ((int32_t)((((int32_t)(*(int32_t*)(arg2))) + ((int32_t)x8)))) : ((int32_t)(local_3c)));
                auto v41_3 = ((((int32_t)(v41_1)) < ((int32_t)((((int32_t)(local_34)) + ((int32_t)(local_3c)))))) ? ((int32_t)(v41_1)) : ((int32_t)((((int32_t)(local_34)) + ((int32_t)(local_3c))))));
                auto v41_4 = ((((int32_t)(local_38)) < ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) + ((int32_t)x22)))) + ((int32_t)x9))))) ? ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) + ((int32_t)x22)))) + ((int32_t)x9)))) : ((int32_t)(local_38)));
                x1 = (int64_t)((((int32_t)(local_30)) + ((int32_t)(local_38))));
                x2 = (int64_t)((((int32_t)(local_34)) + ((int32_t)(local_3c))));
                x10 = (int64_t)(v41_2);
                x11 = (int64_t)(v41_4);
                x12 = (int64_t)((((int32_t)(v41_3)) - ((int32_t)(v41_2))));
                x13 = (int64_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) + ((int32_t)x22)))) + ((int32_t)x9)));
                x16 = (int64_t)(local_2c);
                if ((((int32_t)(v41_3)) - ((int32_t)(x10))) >= 0) {
                    auto v42_1 = ((((int32_t)((((int32_t)x13) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))) - ((int32_t)x16))))))) < ((int32_t)x1)) ? ((int32_t)((((int32_t)x13) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))) - ((int32_t)x16))))))) : ((int32_t)x1));
                    x13 = (int64_t)((((int32_t)(v42_1)) - ((int32_t)x11)));
                    if (x13 >= 0) goto loc_15526d8;
                }
                x10 = 0;
                x11 = 0;
                x12 = 0;
                x13 = 0;
                loc_15526d8:
                *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)x10);
                *(int32_t*)((char*)(arg0) + 0x2c) = ((int32_t)x11);
                *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)x12);
                *(int32_t*)((char*)(arg0) + 0x34) = ((int32_t)x13);
                auto v44_1 = (((int32_t)((((int32_t)x24) + ((int32_t)((~((int32_t)x16))))))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))));
                x25 = (int64_t)((((int32_t)x24) + ((int32_t)((~((int32_t)x16))))));
                if (((int32_t)(((int32_t)(((int32_t)(v44_1))) / (int32_t)(((int32_t)x24))))) >= 1) {
                    local_10 = (int64_t)(((int32_t)x2));
                    local_5c = (int64_t)(((int32_t)x1));
                    x19 = (int64_t)(((int32_t)x0));
                    x20 = (int64_t)(arg3);
                    x26 = (int64_t)(arg0);
                    x27 = 0;
                    do {
                        local_78 = (int64_t)(((int32_t)x19));
                        local_7c = (int64_t)(((int32_t)x28));
                        local_80 = (int64_t)(((int32_t)x23));
                        local_84 = (int64_t)(((int32_t)x24));
                        sub_1550050(x26, x20, *(int32_t*)(arg2), (((int32_t)x22) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x4)))), &local_78);
                        auto v46_2 = (((int32_t)((((int32_t)(*(int32_t*)(arg2))) - ((int32_t)x23)))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))));
                        local_78 = (int64_t)(((int32_t)(local_54)));
                        local_7c = (int64_t)(((int32_t)x28));
                        local_80 = (int64_t)(((int32_t)x23));
                        local_84 = (int64_t)(((int32_t)x24));
                        auto call_46_3 = sub_1550050(x26, x20, v46_2, (((int32_t)x22) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x4)))), &local_78);
                        auto v46_4 = ((int32_t)(((int32_t)((((int32_t)x25) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))))))) / (int32_t)(((int32_t)x24)));
                        x0 = (int64_t)(call_46_3);
                        x22 = (int64_t)((((int32_t)x22) + ((int32_t)x24)));
                        x27 = (int64_t)((((int32_t)x27) + 1));
                    } while (((int32_t)(x27)) < ((int32_t)(v46_4)));
                    x1 = (int64_t)(local_5c);
                    x2 = (int64_t)(local_10);
                    x8 = (int64_t)(((int32_t)(*(float*)((char*)(x26) + 0x10))));
                    x9 = (int64_t)(((int32_t)(*(float*)((char*)(x26) + 0x14))));
                    x15 = (int64_t)(local_64);
                    x16 = (int64_t)(local_2c);
                    x18 = (int64_t)(local_60);
                    x19 = (int64_t)(x20);
                    x20 = (int64_t)(x26);
                }
                *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)(local_3c));
                *(int32_t*)((char*)(x20) + 0x2c) = ((int32_t)(local_38));
                *(int32_t*)((char*)(x20) + 0x30) = ((int32_t)(local_34));
                *(int32_t*)((char*)(x20) + 0x34) = ((int32_t)(local_30));
                auto v48_1 = (((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(arg2))) + ((int32_t)x23)))) + ((int32_t)x8)))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))) - ((int32_t)(local_1c))))));
                auto v48_2 = ((((int32_t)(local_3c)) < ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(arg2))) + ((int32_t)x23)))) + ((int32_t)x8))))) ? ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(arg2))) + ((int32_t)x23)))) + ((int32_t)x8)))) : ((int32_t)(local_3c)));
                auto v48_3 = ((((int32_t)(local_38)) < ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) + ((int32_t)x22)))) + ((int32_t)x9))))) ? ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) + ((int32_t)x22)))) + ((int32_t)x9)))) : ((int32_t)(local_38)));
                auto v48_4 = (((int32_t)(((((int32_t)(v48_1)) < ((int32_t)x2)) ? ((int32_t)(v48_1)) : ((int32_t)x2)))) - ((int32_t)(v48_2)));
                x8 = (int64_t)(v48_2);
                int64_t prev_x9_48 = x9;
                x9 = (int64_t)(v48_3);
                x10 = (int64_t)(v48_4);
                x11 = (int64_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) + ((int32_t)x22)))) + ((int32_t)prev_x9_48)));
                if ((((int32_t)(((((int32_t)(v48_1)) < ((int32_t)x2)) ? ((int32_t)(v48_1)) : ((int32_t)x2)))) - ((int32_t)(x8))) >= 0) {
                    auto v49_1 = ((((int32_t)((((int32_t)x11) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))) - ((int32_t)x16))))))) < ((int32_t)x1)) ? ((int32_t)((((int32_t)x11) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))) - ((int32_t)x16))))))) : ((int32_t)x1));
                    x11 = (int64_t)((((int32_t)(v49_1)) - ((int32_t)x9)));
                    if (x11 >= 0) goto loc_1552838;
                }
                x8 = 0;
                x9 = 0;
                x10 = 0;
                x11 = 0;
                loc_1552838:
                *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)x8);
                *(int32_t*)((char*)(x20) + 0x2c) = ((int32_t)x9);
                *(int32_t*)((char*)(x20) + 0x30) = ((int32_t)x10);
                *(int32_t*)((char*)(x20) + 0x34) = ((int32_t)x11);
                auto v51_1 = ((int32_t)(((int32_t)((((int32_t)x18) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))))))) / (int32_t)(((int32_t)x15)));
                x9 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x8));
                if (((int32_t)(v51_1)) >= 1) {
                    x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0xc));
                    x11 = 0;
                    do {
                        if (((int32_t)(((int32_t)(((int32_t)((((int32_t)x25) + ((int32_t)x8))))) / (int32_t)(((int32_t)x24))))) >= 1) {
                            local_5c = (int64_t)(((int32_t)x11));
                            int64_t prev_x19_54 = x19;
                            x19 = (int64_t)((((int32_t)(x23)) + (((int32_t)x11) * ((int32_t)x15))));
                            int64_t prev_x20_54 = x20;
                            x20 = (int64_t)(((int32_t)(x22)));
                            x22 = 0;
                            x23 = (int64_t)(prev_x19_54);
                            x26 = (int64_t)(prev_x20_54);
                            x27 = (int64_t)(((int32_t)x28));
                            x28 = (int64_t)(local_50);
                            do {
                                local_78 = (int64_t)(((int32_t)x28));
                                local_7c = (int64_t)(((int32_t)x27));
                                local_80 = (int64_t)(((int32_t)x15));
                                local_84 = (int64_t)(((int32_t)x24));
                                auto call_55_1 = sub_1550050(x26, x23, (((int32_t)x19) + ((int32_t)(*(int32_t*)(arg2)))), (((int32_t)x20) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x4)))), &local_78);
                                auto v55_2 = ((int32_t)(((int32_t)((((int32_t)x25) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))))))) / (int32_t)(((int32_t)x24)));
                                x0 = (int64_t)(call_55_1);
                                x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0xc));
                                x15 = (int64_t)(local_64);
                                x20 = (int64_t)((((int32_t)x20) + ((int32_t)x24)));
                                x22 = (int64_t)((((int32_t)x22) + 1));
                            } while (((int32_t)(x22)) < ((int32_t)(v55_2)));
                            x9 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x8));
                            x11 = (int64_t)(local_5c);
                            x18 = (int64_t)(local_60);
                            x19 = (int64_t)(x23);
                            x20 = (int64_t)(x26);
                            x28 = (int64_t)(((int32_t)x27));
                        }
                        x11 = (int64_t)((((int32_t)x11) + 1));
                    } while (((int32_t)(x11)) < ((int32_t)(((int32_t)(((int32_t)((((int32_t)x18) + ((int32_t)x9))))) / (int32_t)(((int32_t)x15))))));
                }
                loc_1552904:
                *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)(local_3c));
                *(int32_t*)((char*)(x20) + 0x2c) = ((int32_t)(local_38));
                *(int32_t*)((char*)(x20) + 0x30) = ((int32_t)(local_34));
                *(int32_t*)((char*)(x20) + 0x34) = ((int32_t)(local_30));
                x10 = (int64_t)(local_20);
            }
        }
        return x0;
        // 0x1551d9c..0x155295c: 752 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 62 basic blocks (0 unwind)
    }

    // helper @ 0x16b5404 (108 bytes, 27 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b5404(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        memset@plt(sp, 0, 68);
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)(arg0)))->vfunc_13(sp);
        x0 = (int64_t)(vcall_0_2);
        return x0;
        // 0x16b5404..0x16b5470: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x16b54dc (108 bytes, 27 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b54dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        memset@plt(sp, 0, 68);
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)(arg0)))->vfunc_13(sp);
        x0 = (int64_t)(vcall_0_2);
        return x0;
        // 0x16b54dc..0x16b5548: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x16b5548 (108 bytes, 27 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b5548(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        memset@plt(sp, 0, 68);
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)(arg0)))->vfunc_13(sp);
        x0 = (int64_t)(vcall_0_2);
        return x0;
        // 0x16b5548..0x16b55b4: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x16b55b4 (8 bytes, 2 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b55b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x16b55b4..0x16b55bc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16b5638 (160 bytes, 40 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b5638(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (x20 != 0) {
            loc_16b5654: // loop header
            sub_16b5638(arg0, *(int64_t*)(x20));
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x20));
            x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
            if (x0 != 0) {
                auto vcall_2_1 = x0->vfunc_4();
                x0 = (int64_t)(vcall_2_1);
            }
            if ((uint64_t)(*(int64_t*)((char*)(arg0) + 0x60)) <= (uint64_t)(x20)) {
                if ((uint64_t)(*(int64_t*)((char*)(arg0) + 0x40)) > (uint64_t)(x20)) {
                    *(int64_t*)(x20) = *(int64_t*)((char*)(arg0) + 0x30);
                    *(int64_t*)((char*)(arg0) + 0x30) = x20;
                    x20 = (int64_t)(x21);
                    if (x20 != 0) goto loc_16b5654;
                    goto loc_16b56c4;
                }
            }
            auto vcall_7_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x50)))->vfunc_4(x20, *(int64_t*)((char*)(arg0) + 0x48));
            x0 = (int64_t)(vcall_7_1);
            x20 = (int64_t)(x21);
            if (x20 != 0) goto loc_16b5654;
        }
        loc_16b56c4:
        return x0;
        // 0x16b5638..0x16b56d8: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x16b7948 (8 bytes, 2 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b7948(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(arg0) + 0x18);
        // 0x16b7948..0x16b7950: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16b7ec0 (460 bytes, 115 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b7ec0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x21 = 0, x22 = 0;
        double d0 = 0.0;
        x8 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)((arg0 + 0x9));
        if (x8 != x22) {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x11 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 1));
            x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        } else {
            x9 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x8));
            x10 = (int64_t)((arg0 + 24));
            x11 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x8));
            x12 = (int64_t)((x8 + (*(uint8_t*)((char*)(arg0) + 0x8) << 1)));
        }
        bool cond_3 = ((uint64_t)((x11 + arg1)) <= (uint64_t)((((int64_t)((x10 - x12)) >> 1) - 1)));
        int64_t prev_x10_3 = x10;
        x10 = (int64_t)((x11 + arg1));
        x12 = (int64_t)((((int64_t)((prev_x10_3 - x12)) >> 1) - 1));
        if (!cond_3) {
            auto v4_1 = (((uint64_t)((((uint64_t)(x12) > (uint64_t)(8)) ? (x12 << 1) : 8)) < (uint64_t)(x10)) ? x10 : (((uint64_t)(x12) > (uint64_t)(8)) ? (x12 << 1) : 8));
            x10 = (int64_t)(v4_1);
            if (x8 != arg0) {
                auto v5_1 = (((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 1)) > (uint64_t)(x10)) ? ((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 1) : x10);
                x1 = (int64_t)(v5_1);
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            } else {
                x1 = (int64_t)((((uint64_t)(x10) < (uint64_t)((((int32_t)x9) & 255))) ? (((int32_t)x9) & 255) : x10));
                x9 = (int64_t)((x8 + (((uint32_t)(((int32_t)((((int32_t)x9) & 255))))) << 1)));
                x11 = (int64_t)((arg0 + 24));
            }
            if ((uint64_t)(x1) >= (uint64_t)(((int64_t)((x11 - x9)) >> 1))) {
                sub_16b808c(arg0);
            }
        }
        if (arg1 != 0) {
            x8 = (int64_t)(*(int64_t*)(arg0));
            if (x8 != arg0) {
                x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            } else {
                x10 = (int64_t)((arg0 + (*(uint8_t*)((char*)(arg0) + 0x8) << 1)));
            }
            if ((arg1 - 1) >= 1) {
                auto v14_1 = (((((uint64_t)((x10 + (arg1 << 1))) > (uint64_t)((x10 + 4))) ? (x10 + (arg1 << 1)) : (x10 + 4)) + (~x10)) - 2);
                x8 = (int64_t)((x10 + (arg1 << 1)));
                x9 = (int64_t)((x10 + 2));
                x11 = (int64_t)((((uint64_t)(v14_1) >> 1) + 1));
                if ((uint64_t)(x11) >= (uint64_t)(16)) {
                    x9 = (int64_t)((x9 + ((x11 & 0xfffffffffffffff0) << 1)));
                    x10 = (int64_t)((x10 + 18));
                    x12 = (int64_t)((x11 & 0xfffffffffffffff0));
                    x13 = (int64_t)((x11 & 0xfffffffffffffff0));
                    d0 = (double)(simd_splat_gpr(((int32_t)x21)));
                    do {
                        *(__int128*)((char*)(x10) - 0x10) = d0;
                        *(__int128*)(x10) = d0;
                        x10 = (int64_t)((x10 + 32));
                        x13 = (int64_t)((x13 - 16));
                    } while (x13 != 0);
                    if (x11 == x12) goto loc_16b801c;
                }
                do {
                    *(uint16_t*)(x9) = ((int32_t)x21);
                    x9 = (int64_t)((x9 + 0x2));
                } while ((uint64_t)(x9) < (uint64_t)(x8));
                loc_16b801c:
                x8 = (int64_t)(*(int64_t*)(arg0));
            }
            if (x8 != arg0) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            } else {
                x8 = (int64_t)((arg0 + (*(uint8_t*)((char*)(arg0) + 0x8) << 1)));
            }
            *(uint16_t*)(x8) = ((int32_t)x21);
            if (*(int64_t*)(arg0) != arg0) {
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + (arg1 << 1));
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + (arg1 << 1)));
            } else {
                *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)(((uint64_t)((((arg0 + (*(uint8_t*)((char*)(arg0) + 0x8) << 1)) + (arg1 << 1)) - arg0)) >> 1)));
                auto v25_1 = (arg0 + (((uint8_t)(((int32_t)(((uint64_t)((((arg0 + (*(uint8_t*)((char*)(arg0) + 0x8) << 1)) + (arg1 << 1)) - arg0)) >> 1))))) << 1));
                x8 = (int64_t)(v25_1);
            }
            *(uint16_t*)(x8) = 0;
        }
        return arg0;
        // 0x16b7ec0..0x16b808c: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
    }

    // helper @ 0x16db3e4 (332 bytes, 83 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16db3e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0;
        *(double*)((char*)(arg0) + 0xc) = 1.5e-322;
        *(__int128*)(&local_0) = 0.0;
        *(__int128*)(&local_10) = 0.0;
        auto call_0_1 = sub_16ba650(arg0);
        local_20 = (int64_t)(call_0_1);
        local_28 = 0;
        eastl_fixed_pool_base_init@plt(sp, (arg0 + 128), 320, 40, 8, 0);
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(__int128*)((char*)(arg0) + 0x30) = 0.0;
        *(__int128*)((arg0 + 0x20)) = 0.0;
        *(__int128*)((arg0 + 0x48)) = 0.0;
        *(__int128*)((char*)((arg0 + 0x48)) + 0x10) = 0.0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x20) = local_20;
        *(int32_t*)((char*)((arg0 + 0x48)) + 0x28) = ((int32_t)(local_28));
        eastl_fixed_pool_base_init@plt((arg0 + 0x48), x21, 320, 40, 8, 0);
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x30) = x21;
        *(int64_t*)((arg0 + 0x20)) = (arg0 + 0x20);
        *(int64_t*)((char*)((arg0 + 0x48)) - 0x20) = (arg0 + 0x20);
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(uint8_t*)((char*)((arg0 + 0x48)) - 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(uint8_t*)((char*)((arg0 + 0x48)) + 0x1a0) = 1;
        auto call_0_4 = sub_16e7c80(((arg0 + 0x48) + 420));
        *(uint16_t*)((char*)(arg0) + 0x4b0) = 0;
        *(uint8_t*)((char*)(arg0) + 0x4b2) = 0;
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)(arg0) = 0;
        *(uint16_t*)((char*)(arg0) + 0x4a8) = 0x100;
        *(int32_t*)((char*)(arg0) + 0x4ac) = 0x3f800000;
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0x16db3e4..0x16db530: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x16db530 (296 bytes, 74 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16db530(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0;
        *(__int128*)(&local_0) = 0.0;
        *(__int128*)(&local_10) = 0.0;
        auto call_0_1 = sub_16ba650(arg0);
        local_20 = (int64_t)(call_0_1);
        local_28 = 0;
        eastl_fixed_pool_base_init@plt(sp, (arg0 + 128), 320, 40, 8, 0);
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(__int128*)((char*)(arg0) + 0x30) = 0.0;
        *(__int128*)((arg0 + 0x20)) = 0.0;
        *(__int128*)((arg0 + 0x48)) = 0.0;
        *(__int128*)((char*)((arg0 + 0x48)) + 0x10) = 0.0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x20) = local_20;
        *(int32_t*)((char*)((arg0 + 0x48)) + 0x28) = ((int32_t)(local_28));
        eastl_fixed_pool_base_init@plt((arg0 + 0x48), x22, 320, 40, 8, 0);
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x30) = x22;
        *(int64_t*)((arg0 + 0x20)) = (arg0 + 0x20);
        *(int64_t*)((char*)((arg0 + 0x48)) - 0x20) = (arg0 + 0x20);
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(uint8_t*)((char*)((arg0 + 0x48)) - 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        sub_16e7c80(((arg0 + 0x48) + 420));
        auto call_0_5 = sub_16db658(arg0, arg1);
        x0 = (int64_t)(call_0_5);
        return x0;
        // 0x16db530..0x16db658: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x16df868 (360 bytes, 90 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16df868(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x9 = 0;
        float s0 = 0.0f;
        *(int64_t*)((char*)(arg0) + 0x8f8) = (*(int64_t*)((char*)(arg0) + 0x5a0) + *(int64_t*)((char*)(arg0) + 0x598));
        *(int32_t*)((char*)(arg0) + 0x5d8) = ((int32_t)((((int32_t)((*(int64_t*)((char*)(arg0) + 0x5a8) == *(int64_t*)((char*)(arg0) + 0x5c0)))) << 1)));
        *(int64_t*)((char*)(arg0) + 0x588) = *(int64_t*)((char*)(arg0) + 0x5a0);
        *(__int128*)((arg0 + 1400)) = *(__int128*)((char*)(arg0) + 0x590);
        *(__int128*)((arg0 + 1448)) = *(__int128*)((char*)(arg0) + 0x590);
        *(int64_t*)((char*)(arg0) + 0x5b8) = *(int64_t*)((char*)(arg0) + 0x5a0);
        *(uint8_t*)((char*)(arg0) + 0x54c) = 0;
        *(int64_t*)((char*)(arg0) + 0x918) = *(int64_t*)((char*)(arg0) + 0x910);
        *(double*)((arg0 + 2468)) = 0.0f;
        if (((arg1) & 1) != 0) {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x4ac), 0.0f); // 0x16df8dc
            s0 = (float)(*(float*)((char*)(arg0) + 0x4ac));
            if (s0 <= 0.0f) {
                s0 = (float)((ceilf(*(float*)((char*)(arg0) + 0x8e8)) - floorf(*(float*)((char*)(arg0) + 0x8ec))));
            }
            *(float*)((char*)(arg0) + 0x548) = (*(float*)((char*)(arg0) + 0x548) + (s0 * *(float*)((char*)(arg0) + 0x4b4)));
        }
        x8 = (int64_t)((arg0 + 1521));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x5e8));
        if (x9 != x8) {
            if (x9 != *(int64_t*)((char*)(arg0) + 0x5f0)) goto loc_16df93c;
            goto loc_16df95c;
        }
        if (x9 != (x9 + (*(uint8_t*)((char*)(arg0) + 0x5f0) << 1))) {
            loc_16df93c:
            *(uint16_t*)(x9) = 0;
            x9 = (int64_t)(*(int64_t*)((arg0 + 1512)));
            if (x9 != x8) {
                *(int64_t*)((char*)(arg0) + 0x5f0) = x9;
            } else {
                *(uint8_t*)((char*)(arg0) + 0x5f0) = 0;
            }
        }
        loc_16df95c:
        *(int64_t*)((char*)(arg0) + 0x618) = *(int64_t*)((char*)(arg0) + 0x610);
        *(int64_t*)((char*)(arg0) + 0x810) = *(int64_t*)((char*)(arg0) + 0x808);
        *(int64_t*)((char*)(arg0) + 0x838) = *(int64_t*)((char*)(arg0) + 0x830);
        *(int64_t*)((char*)(arg0) + 0x860) = *(int64_t*)((char*)(arg0) + 0x858);
        *(int64_t*)((char*)(arg0) + 0x888) = *(int64_t*)((char*)(arg0) + 0x880);
        *(int64_t*)((char*)(arg0) + 0x8b0) = *(int64_t*)((char*)(arg0) + 0x8a8);
        auto call_11_1 = sub_16b5638((arg0 + 1592), *(int64_t*)((char*)(arg0) + 0x650));
        *(int64_t*)((char*)(arg0) + 0x640) = (arg0 + 1600);
        *(int64_t*)((char*)(arg0) + 0x648) = (arg0 + 1600);
        *(int64_t*)((char*)(arg0) + 0x650) = 0;
        *(uint8_t*)((char*)(arg0) + 0x658) = 0;
        *(int64_t*)((char*)(arg0) + 0x660) = 0;
        *(int64_t*)((char*)(arg0) + 0x8e8) = 0;
        *(int64_t*)((char*)(arg0) + 0x8e0) = 0;
        *(__int128*)((char*)(arg0) + 0x8d0) = 0.0;
        *(uint8_t*)((char*)(arg0) + 0x900) = 0;
        return call_11_1;
        // 0x16df868..0x16df9d0: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x16e0924 (396 bytes, 99 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16e0924(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_18 = 0, local_28 = 0, local_38 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x558));
        if ((uint64_t)(*(int64_t*)((char*)(x0) + 0x558)) < (uint64_t)(*(int64_t*)((char*)(x0) + 0x560))) {
            *(int64_t*)((char*)(arg0) + 0x558) = (x8 + 64);
            *(__int128*)((char*)(x8) + 0x20) = 0.0;
            *(__int128*)((char*)(x8) + 0x30) = 0.0;
            *(__int128*)(x8) = 0.0;
            *(__int128*)((char*)(x8) + 0x10) = 0.0;
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x558));
        } else {
            *(__int128*)(&local_38) = 0.0;
            *(__int128*)(&local_28) = 0.0;
            *(__int128*)(&local_18) = 0.0;
            *(__int128*)(&local_8) = 0.0;
            auto v2_1 = (((x8 - *(int64_t*)((char*)(arg0) + 0x550)) != 0) ? ((int64_t)((x8 - *(int64_t*)((char*)(arg0) + 0x550))) >> 5) : (0 + 1));
            x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x550));
            x25 = (int64_t)(v2_1);
            if (x25 == 0) goto loc_16e0aa4;
            auto vcall_3_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x568)))->vfunc_2((x25 << 6), 0, *(int32_t*)((char*)(arg0) + 0x570));
            x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x550));
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x558));
            x22 = (int64_t)(vcall_3_1);
            loc_16e09d4: // loop header
            auto call_4_1 = memmove@plt(x22, x1, (x8 - x1));
            *(__int128*)((char*)((x22 + (x8 - x1))) + 0x30) = *(__int128*)(&local_38);
            *(__int128*)((char*)((x22 + (x8 - x1))) + 0x20) = *(__int128*)(&local_28);
            *(__int128*)((char*)((x22 + (x8 - x1))) + 0x10) = *(__int128*)(&local_18);
            *(__int128*)((x22 + (x8 - x1))) = *(__int128*)(&local_8);
            x0 = (int64_t)(call_4_1);
            int64_t prev_x1_4 = x1;
            x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x550));
            x23 = (int64_t)(((x22 + (x8 - prev_x1_4)) + 64));
            if (x1 != 0) {
                auto vcall_5_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x568)))->vfunc_4(x1, (*(int64_t*)((char*)(arg0) + 0x560) - x1));
                x0 = (int64_t)(vcall_5_1);
            }
            *(int64_t*)((char*)(arg0) + 0x550) = x22;
            *(int64_t*)((char*)(arg0) + 0x558) = x23;
            *(int64_t*)((char*)(arg0) + 0x560) = (x22 + (x25 << 6));
        }
        *(int32_t*)((char*)(x23) - 0x40) = 0;
        *(int64_t*)((char*)(x23) - 0x38) = *(int64_t*)((char*)(arg0) + 0x5c8);
        *(int64_t*)((char*)(x23) - 0x30) = arg2;
        *(int64_t*)((char*)(x23) - 0x28) = *(int64_t*)((char*)(arg0) + 0x538);
        *(int64_t*)((char*)(x23) - 0x20) = arg1;
        *(int64_t*)((char*)(arg0) + 0x5c0) = (*(int64_t*)((char*)(arg0) + 0x5c0) + 1);
        *(int64_t*)((char*)(arg0) + 0x5c8) = (*(int64_t*)((char*)(arg0) + 0x5c8) + arg2);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x5d8))) == 2) {
            *(int32_t*)((char*)(arg0) + 0x5d8) = 0;
        }
        return x0;
        loc_16e0aa4:
        x22 = 0;
        goto loc_16e09d4;
        // 0x16e0924..0x16e0ab0: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x16e0fb0 (1240 bytes, 310 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16e0fb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s0 = 0.0f;
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x5d8))) == 0) {
            if (*(int64_t*)((char*)(arg0) + 0x5a8) != *(int64_t*)((char*)(arg0) + 0x5c0)) {
                *(double*)((arg0 + 2468)) = 0.0f;
                *(int64_t*)((char*)(arg0) + 0x918) = *(int64_t*)((char*)(arg0) + 0x910);
                sub_16dfa38(arg0);
                sub_16dfd88(arg0);
                sub_16e0314(arg0);
            }
        }
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8d0));
        if (x23 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x5e8));
            x10 = (int64_t)(x23);
            do {
                x9 = (int64_t)(*(uint16_t*)((char*)((x8 + (x10 << 1))) - 0x2));
                if (((int32_t)(x9)) != 32) {
                    if (((int32_t)x9) != 12288) {
                        if (((int32_t)x9) != 160) goto loc_16e104c;
                    }
                }
                x10 = (int64_t)((x10 - 1));
            } while (x10 != 0);
            goto loc_16e104c;
        }
        x10 = 0;
        loc_16e104c:
        *(int64_t*)((char*)(arg0) + 0x8d8) = x10;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x880));
        x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x888) - *(int64_t*)((char*)(arg0) + 0x880))) >> 3));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x888) - x8)) >> 3)) > (uint64_t)(x10)) {
            x10 = (int64_t)(*(int64_t*)((char*)(x8) + (x10 << 3)));
            if (x10 == 0) goto loc_16e10b0;
            loc_16e1070: // loop header
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)((*(int64_t*)((char*)(arg0) + 0x858) + (x10 * 40))) - 0x18), 0.0f); // 0x16e1088
            float fv13_1 = (*(float*)((char*)((*(int64_t*)((char*)(arg0) + 0x858) + (x10 * 40))) - 0x18) + *(float*)((char*)((*(int64_t*)((char*)(arg0) + 0x858) + (x10 * 40))) - 0x20));
            s0 = (float)(((*(float*)((char*)((*(int64_t*)((char*)(arg0) + 0x858) + (x10 * 40))) - 0x18) > 0.0f) ? fv13_1 : *(float*)((char*)((*(int64_t*)((char*)(arg0) + 0x858) + (x10 * 40))) - 0x20))); // 0x16e1090
            s0 = (float)((s0 - *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x858)) + 0x8)));
            goto loc_16e10b4;
        }
        x10 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x810) - *(int64_t*)((char*)(arg0) + 0x808))) >> 1));
        if (x10 != 0) goto loc_16e1070;
        loc_16e10b0:
        s0 = (float)(0.0f);
        loc_16e10b4:
        *(float*)((char*)(arg0) + 0x8e4) = s0;
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x5e8));
        x24 = (int64_t)((arg0 + 1521));
        if (x10 != x24) {
            x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x5f0));
        } else {
            x11 = (int64_t)((x10 + (*(uint8_t*)((char*)(arg0) + 0x5f0) << 1)));
        }
        if (((int64_t)((x11 - x10)) >> 1) != x23) {
            if ((uint64_t)(x9) > (uint64_t)(x23)) {
                int64_t prev_x8_21 = x8;
                x8 = (int64_t)((arg0 + 2064));
                x21 = (int64_t)(*(int64_t*)((char*)(prev_x8_21) + (x23 << 3)));
            } else {
                x8 = (int64_t)((arg0 + 2064));
                x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x810) - *(int64_t*)((char*)(arg0) + 0x808))) >> 1));
            }
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x808));
            if ((uint64_t)((x21 - ((int64_t)((*(int64_t*)((char*)(arg0) + 0x810) - x9)) >> 1))) > (uint64_t)(0)) {
                sub_16e4f78();
            } else {
                *(int64_t*)(x8) = (x9 + (x21 << 1));
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x830));
            if ((uint64_t)((x21 - ((int64_t)((*(int64_t*)((char*)(arg0) + 0x838) - x8)) >> 2))) > (uint64_t)(0)) {
                sub_16e54b4((arg0 + 2096));
            } else {
                *(int64_t*)((char*)(arg0) + 0x838) = (x8 + (x21 << 2));
            }
            auto v29_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x860) - *(int64_t*)((char*)(arg0) + 0x858))) >> 3) * 0xcccccccccccccccd);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x858));
            if ((uint64_t)((x21 - v29_1)) > (uint64_t)(0)) {
                sub_16e5088((arg0 + 2136));
            } else {
                *(int64_t*)((char*)(arg0) + 0x860) = (x8 + (x21 * 40));
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8a8));
            x20 = (int64_t)((arg0 + 1512));
            if ((uint64_t)((x21 - ((int64_t)((*(int64_t*)((char*)(arg0) + 0x8b0) - x8)) >> 3))) > (uint64_t)(0)) {
                sub_16e55c8((arg0 + 2216));
            } else {
                *(int64_t*)((char*)(arg0) + 0x8b0) = (x8 + (x21 << 3));
            }
            x8 = (int64_t)(*(int64_t*)(x20));
            if (x8 != x24) {
                x9 = (int64_t)(((int32_t)(*(int64_t*)((char*)(arg0) + 0x5f0))));
                x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x5f0));
            } else {
                x9 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x5f0));
                x10 = (int64_t)((x24 + (*(uint8_t*)((char*)(arg0) + 0x5f0) << 1)));
            }
            x1 = (int64_t)((x23 - ((int64_t)((x10 - x8)) >> 1)));
            if ((uint64_t)((x23 - ((int64_t)((x10 - x8)) >> 1))) < (uint64_t)(0)) {
                x21 = (int64_t)((x8 + (x23 << 1)));
                if (x8 == x24) goto loc_16e1248;
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x5f0));
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x5f0));
                if (x21 == x9) goto loc_16e12c0;
                loc_16e1224: // loop header
                if (x8 == x24) goto loc_16e125c;
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x5f0));
                goto loc_16e1264;
            }
            if ((nzcv & 6u) == 2u) {
                sub_16e51c8(x20, x1, 0);
            }
            loc_16e12c0:
            auto v51_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x618) - *(int64_t*)((char*)(arg0) + 0x610))) >> 3) * 0xaaaaaaaaaaaaaaab);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x610));
            if ((uint64_t)((x23 - v51_1)) > (uint64_t)(0)) {
                sub_16e56dc((arg0 + 1552));
            } else {
                *(int64_t*)((char*)(arg0) + 0x618) = (x8 + (x23 * 24));
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x880));
            if ((uint64_t)((x23 - ((int64_t)((*(int64_t*)((char*)(arg0) + 0x888) - x8)) >> 3))) > (uint64_t)(0)) {
                sub_16e55c8((arg0 + 2176));
            } else {
                *(int64_t*)((char*)(arg0) + 0x888) = (x8 + (x23 << 3));
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x910));
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x918) - *(int64_t*)((char*)(arg0) + 0x910)));
            if ((*(int64_t*)((char*)(arg0) + 0x918) - x8) != 0) {
                x8 = (int64_t)((x8 + 24));
                x9 = (int64_t)((((int64_t)(x9) >> 3) * 0xaaaaaaaaaaaaaaab));
                x10 = 1;
                loc_16e1354: // loop header
                if ((uint64_t)(*(int64_t*)((char*)(x8) - 0x8)) < (uint64_t)(x23)) {
                    bool cond_60 = ((uint64_t)(x10) < (uint64_t)(x9));
                    x8 = (int64_t)((x8 + 24));
                    x10 = (int64_t)((x10 + 1));
                    if (cond_60) goto loc_16e1354;
                    goto loc_16e138c;
                }
                *(int64_t*)((char*)(x8) - 0x8) = x23;
                if ((uint64_t)((x10 - x9)) > (uint64_t)(0)) {
                    sub_16e581c();
                } else {
                    *(int64_t*)((char*)(arg0) + 0x918) = x8;
                }
            }
        }
        loc_16e138c:
        *(int64_t*)((char*)(arg0) + 0x8f0) = 1;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8d0));
        x9 = (int64_t)((arg0 + 1424));
        x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x558) - *(int64_t*)((char*)(arg0) + 0x550)));
        x14 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x550));
        if (x11 != 0) {
            x10 = 0;
            int64_t prev_x11_66 = x11;
            x11 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0x588) + *(int64_t*)((char*)(arg0) + 0x580)) + x8));
            x12 = (int64_t)(((int64_t)(prev_x11_66) >> 6));
            x13 = 0;
            x14 = (int64_t)((x14 + 16));
            do {
                x15 = (int64_t)((*(int64_t*)(x14) + x13));
                if ((uint64_t)(x11) < (uint64_t)(x15)) goto loc_16e1404;
                x10 = (int64_t)((x10 + 1));
                x13 = (int64_t)(x15);
                x14 = (int64_t)((x14 + 64));
            } while ((uint64_t)(x10) < (uint64_t)(x12));
        }
        *(int64_t*)((char*)(x9) + 0x10) = *(int64_t*)((char*)(arg0) + 0x5d0);
        *(__int128*)(x9) = *(__int128*)((char*)(arg0) + 0x5c0);
        loc_16e1414:
        *(int64_t*)((char*)(arg0) + 0x5b8) = *(int64_t*)((char*)(x9) + 0x10);
        *(__int128*)((arg0 + 1448)) = *(__int128*)(x9);
        *(int64_t*)((char*)(arg0) + 0x908) = (*(int64_t*)((char*)(arg0) + 0x908) + x8);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x54c))) != 0) {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x8e0), *(float*)((char*)(arg0) + 0x540)); // 0x16e1444
            if (*(float*)((char*)(arg0) + 0x8e0) > *(float*)((char*)(arg0) + 0x540)) {
                sub_16e1488(arg0);
            }
        }
        sub_16e177c(arg0);
        sub_16e19c8(arg0);
        auto call_74_3 = sub_16e1ca0(arg0);
        *(int32_t*)((char*)(arg0) + 0x5d8) = 1;
        return call_74_3;
        loc_16e1248:
        x22 = (int64_t)((x24 + (((uint32_t)(((int32_t)((((int32_t)x9) & 255))))) << 1)));
        if (x21 != x22) goto loc_16e1224;
        goto loc_16e12c0;
        loc_16e125c:
        x8 = (int64_t)((x24 + (((uint32_t)(((int32_t)((((int32_t)x9) & 255))))) << 1)));
        loc_16e1264:
        memmove@plt(x21, x22, (((2 - x22) + x8) & 0xfffffffffffffffe));
        if (*(int64_t*)(x20) != x24) {
            *(int64_t*)((char*)(arg0) + 0x5f0) = (*(int64_t*)((char*)(arg0) + 0x5f0) - (x22 - x21));
        } else {
            auto v50_1 = (((int32_t)((((int32_t)x24) + (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x5f0))) << 1)))) - ((int32_t)((((int32_t)((((int32_t)x22) - ((int32_t)x21)))) & 0x1fe))));
            *(uint8_t*)((char*)(arg0) + 0x5f0) = ((int32_t)(((uint32_t)(((int32_t)((((int32_t)(v50_1)) - ((int32_t)x24))))) >> 1)));
        }
        goto loc_16e12c0;
        loc_16e1404:
        *(int64_t*)((char*)(arg0) + 0x590) = x10;
        *(int64_t*)((char*)(arg0) + 0x598) = x13;
        *(int64_t*)((char*)(arg0) + 0x5a0) = (x11 - x13);
        goto loc_16e1414;
        // 0x16e0fb0..0x16e1488: 310 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 75 basic blocks (0 unwind)
    }

    // helper @ 0x16e5394 (288 bytes, 72 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16e5394(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            if (x24 == 0) goto loc_16e54ac;
            auto vcall_2_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_2((x24 << 3), 0, *(int32_t*)((char*)(arg0) + 0x20));
            x1 = (int64_t)(*(int64_t*)(arg0));
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x21 = (int64_t)(vcall_2_1);
            loc_16e5414: // loop header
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
            goto loc_16e5494;
        }
        if (arg1 != 0) {
            auto call_8_1 = memset@plt(x8, 0, (arg1 << 3));
            x0 = (int64_t)(call_8_1);
            x8 = (int64_t)(*(int64_t*)(arg0));
        }
        x8 = (int64_t)((x8 + (arg1 << 3)));
        loc_16e5494:
        *(int64_t*)(x21) = x8;
        return x0;
        loc_16e54ac:
        x21 = 0;
        goto loc_16e5414;
        // 0x16e5394..0x16e54b4: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x16eab88 (12 bytes, 3 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16eab88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)(&g_data_0x25a73f0);
        // 0x16eab88..0x16eab94: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (101 slots of 0x24dde20) ---
    //   [0] 0x14cbab4  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [1] 0x14cbc84  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [2] 0x1533420  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x15334dc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0x1533fa8  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x15338e4  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x163fb64  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [42] 0x5af9bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [43] 0x14cc004  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [44] 0x14cc010  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [45] 0x14cc084  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [46] 0x14cc13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [47] 0x1533528  own implementation (rendered above); introduced by Sexy::Widget
    //   [48] 0x14cc27c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [49] 0x14cc328  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [50] 0x14cc450  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [51] 0x14cc544  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [52] 0x1533c98  own implementation (rendered above); introduced by Sexy::Widget
    //   [53] 0x14cc404  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [54] 0x14cc41c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [55] 0x14cc42c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [56] 0x14cc448  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [57] 0x14cc074  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [58] 0x14cc078  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [59] 0x153411c  own implementation (rendered above); introduced by Sexy::Widget
    //   [60] 0x14cc4f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [61] 0x14cc500  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [62] 0x14cc504  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [63] 0x14cc53c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [64] 0x14cc540  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [65] 0x14cc568  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [66] 0x14cc56c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [67] 0x14cc570  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [68] 0x1534120  own implementation (rendered above); introduced by Sexy::Widget
    //   [69] 0x1533dc0  own implementation (rendered above); introduced by Sexy::Widget
    //   [70] 0x1534124  own implementation (rendered above); introduced by Sexy::Widget
    //   [71] 0x1534128  own implementation (rendered above); introduced by Sexy::Widget
    //   [72] 0x1533f3c  own implementation (rendered above); introduced by Sexy::Widget
    //   [73] 0x1533e38  own implementation (rendered above); introduced by Sexy::Widget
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
    //   [92] 0x15335dc  own implementation (rendered above); introduced by Sexy::Dialog
    //   [93] 0x1533634  own implementation (rendered above); introduced by Sexy::Dialog
    //   [94] 0x153363c  own implementation (rendered above); introduced by Sexy::Dialog
    //   [95] 0x1533694  own implementation (rendered above); introduced by Sexy::Dialog
    //   [96] 0x1533fac  own implementation (rendered above); introduced by Sexy::Dialog
    //   [97] 0x1533fb4  own implementation (rendered above); introduced by Sexy::Dialog
    //   [98] 0x153404c  own implementation (rendered above); introduced by Sexy::Dialog
    //   [99] 0x15340ac  own implementation (rendered above); introduced by Sexy::Dialog
    //   [100] 0x1534114  own implementation (rendered above); introduced by Sexy::Dialog
};
