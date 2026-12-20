// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SettingsWidget | VTable: 0x23c0718 (92 virtual slots) | type_info 0x23c0ad0
// C++ name: SettingsWidget
// Inheritance (RTTI primary bases): SettingsWidget -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
#pragma once
#include "../../arm64_intrinsics.h"

class SettingsWidget : public Sexy_Widget {
public:
    // Member Fields (10 RtClass / accessed offsets):
    int32_t i32_4c; // +0x4c
    int32_t i32_50; // +0x50
    uint8_t u8_b8; // +0xb8
    int64_t ptr_c0; // +0xc0
    int64_t ptr_c8; // +0xc8
    float f32_d0; // +0xd0
    uint8_t u8_d4; // +0xd4
    int64_t ptr_d8; // +0xd8
    int64_t ptr_e0; // +0xe0
    int64_t ptr_e8; // +0xe8

    // vtable[2] @ 0xa16af8 (104 bytes, 26 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_SettingsWidget;
        Sexy_WidgetContainer_vfunc_16_0x163e40c(this, 1, 1);
        if (((this->u8_b8) & 1) != 0) {
            operator_delete@plt(this->ptr_c8);
        }
        return Sexy_Widget_vfunc_2_0x14cbea0(this);
        // 0xa16af8..0xa16b60: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[3] @ 0xa16b60 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        SettingsWidget_vfunc_2_0xa16af8(this);
        return operator_delete@plt(this);
        // 0xa16b60..0xa16b84: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[37] @ 0xa16b84 (652 bytes, 163 instructions)
    // floats: [40,48]
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d8 = 0.0, d9 = 0.0, d10 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0;
        x0 = (int64_t)(this->ptr_e8);
        if (x0 != 0) {
            if (this->ptr_d8 != 0) {
                if (this->ptr_e0 != 0) {
                    auto vcall_3_1 = x0->vfunc_96();
                    x8 = (int64_t)(this->ptr_e0);
                    x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(this->ptr_e0)) + 0x160));
                    if (((vcall_3_1) & 1) != 0) {
                        ((auto(*)(...))(x9))(x8, 1);
                        x0 = (int64_t)(this->ptr_d8);
                    } else {
                        ((auto(*)(...))(x9))(x8, 0);
                        x0 = (int64_t)(this->ptr_d8);
                    }
                    x0->vfunc_44();
                }
            }
        }
        auto call_7_1 = sub_5d7904(g_data_0x2576b68);
        auto call_7_2 = sub_5d7904(g_data_0x2576b68);
        local_48 = 2;
        auto call_7_3 = sub_5e7aa4(g_data_0x2576b68);
        auto call_7_4 = sub_5d7904(g_data_0x2576b68);
        auto call_7_5 = sub_5d7904(g_data_0x2576b68);
        local_38 = 0;
        sub_1550598(arg1, call_7_3, &local_48, &local_38);
        auto call_7_7 = sub_6d0e88(*(int64_t*)(0x25a4618), 40.0f);
        auto call_7_8 = sub_6d0e88(*(int64_t*)(0x25a4618), 40.0f);
        auto call_7_9 = sub_6d0e88(*(int64_t*)(0x25a4618), 48.0f);
        x21 = (int64_t)(((int32_t)(call_7_7)));
        x22 = 0x25a4618;
        x24 = (int64_t)(this->i32_50);
        x25 = (int64_t)(this->i32_4c);
        s0 = (float)(call_7_9);
        s8 = (float)(40.0f);
        s9 = (float)(48.0f);
        d10 = (double)(call_7_8);
        if (((int32_t)(this->u8_d4)) != 0) {
            s10 = (float)(simd_scvtf(this->f32_d0)); // 0xa16cf4
            auto call_8_1 = sub_6d0e88(*(int64_t*)(x22), d8);
            auto call_8_2 = sub_6d0e88(*(int64_t*)(x22), d9);
            s0 = (float)(((s10 - call_8_1) - call_8_2));
        } else {
            s0 = (float)(((((float)((int32_t)x25)) - s10) - s0));
        }
        auto call_10_1 = sub_78dc64(*(int64_t*)(0x2575a00));
        local_28 = (int64_t)(((int32_t)x21));
        local_10 = 0;
        local_20 = 0;
        x8 = (int64_t)((this + 0xb8));
        x21 = (int64_t)(call_10_1);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_10) = *(__int128*)(x8);
        } else {
            sub_5b5b84(&local_10, this->ptr_c8, this->ptr_c0);
        }
        sub_153bb9c(sp, 0x25758c8);
        auto call_13_2 = sub_16b41f4(x21, arg1, &local_28, &local_10, 0, 1, sp);
        x0 = (int64_t)(call_13_2);
        if (((local_10) & 1) != 0) {
            auto call_14_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_14_1);
        }
        return x0;
        // 0xa16b84..0xa16e10: 163 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x16b41f4 (392 bytes, 98 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b41f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x3 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s4 = 0.0f, s5 = 0.0f, s6 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d8 = 0.0, d9 = 0.0, d10 = 0.0, d11 = 0.0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        s11 = (float)(simd_scvtf(*(float*)(arg2))); // 0x16b4254
        s8 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0x4))); // 0x16b4258
        s9 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0x8))); // 0x16b425c
        s10 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0xc))); // 0x16b4260
        x3 = (int64_t)(arg3);
        x22 = (int64_t)(arg6);
        x23 = (int64_t)(((int32_t)(arg5)));
        x24 = (int64_t)(((int32_t)(arg4)));
        if ((((int32_t)(*(uint8_t*)(x3))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x3) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x3);
        } else {
            sub_5b5b84(sp, *(int64_t*)((char*)(x3) + 0x10), *(int64_t*)((char*)(x3) + 0x8));
        }
        auto call_3_1 = sub_16b3f6c(arg0, sp, ((int32_t)x24), ((int32_t)x23), arg6, d11, d8, d9, d10);
        x22 = (int64_t)(call_3_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (arg7 != 0) {
            nzcv = arm64_fcmp_nzcv(*(float*)(arg7), 1.0f); // 0x16b42d8
            s0 = (float)(*(float*)(arg7));
            s1 = (float)(*(float*)((char*)(arg7) + 0x4));
            s2 = (float)(*(float*)(arg2));
            s3 = (float)(*(float*)((char*)(arg2) + 0x4));
            s4 = (float)(*(float*)((char*)(arg2) + 0x8));
            s5 = (float)(*(float*)((char*)(arg2) + 0xc));
            s6 = (float)(1.0f);
            if (s0 == s6) {
                nzcv = arm64_fcmp_nzcv(s1, s6); // 0x16b42e0
                if (s1 == s6) goto loc_16b4300;
            }
            s2 = (float)(simd_scvtf(s2)); // 0x16b42e8
            s3 = (float)(simd_scvtf(s3)); // 0x16b42ec
            s4 = (float)(simd_scvtf(s4)); // 0x16b42f0
            s5 = (float)(simd_scvtf(s5)); // 0x16b42f4
            sub_16b613c(x22, s0, s1, s2, s3);
        }
        loc_16b4300:
        auto call_9_1 = sub_16b6be0(x22, arg1, 0, -1);
        x0 = (int64_t)(call_9_1);
        if (x22 != 0) {
            sub_16b5c2c(x22);
            auto call_10_2 = operator_delete@plt(x22);
            x0 = (int64_t)(call_10_2);
        }
        return x0;
        // 0x16b41f4..0x16b437c: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (92 slots of 0x23c0718) ---
    //   [0] 0x14cbab4  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [1] 0x14cbc84  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [2] 0xa16af8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xa16b60  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0x14cc4f8  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0xa16b84  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
};
