// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PVZ2UIRewardObjectDisplayer | VTable: 0x24893b0 (92 virtual slots) | type_info 0x2489690
// C++ name: PVZ2UIRewardObjectDisplayer
// Inheritance (RTTI primary bases): PVZ2UIRewardObjectDisplayer -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
#pragma once
#include "../../arm64_intrinsics.h"

class PVZ2UIRewardObjectDisplayer : public Sexy_Widget {
public:
    // Member Fields (20 RtClass / accessed offsets):
    int64_t ptr_4c; // +0x4c
    int32_t i32_50; // +0x50
    uint8_t u8_b8; // +0xb8
    int64_t ptr_c0; // +0xc0
    int64_t ptr_c8; // +0xc8
    uint8_t u8_d0; // +0xd0
    int64_t ptr_d8; // +0xd8
    int64_t ptr_e0; // +0xe0
    uint8_t u8_e8; // +0xe8
    int64_t ptr_f0; // +0xf0
    int64_t ptr_f8; // +0xf8
    uint8_t u8_100; // +0x100
    int64_t ptr_110; // +0x110
    uint8_t u8_118; // +0x118
    int64_t ptr_128; // +0x128
    int64_t ptr_130; // +0x130
    int64_t ptr_138; // +0x138
    int64_t ptr_140; // +0x140
    int64_t ptr_148; // +0x148
    int64_t ptr_150; // +0x150

    // vtable[2] @ 0x10546dc (236 bytes, 59 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PVZ2UIRewardObjectDisplayer;
        Sexy_WidgetContainer_vfunc_16_0x163e40c(this, 1, 1);
        if (((this->u8_118) & 1) == 0) {
            if (((this->u8_100) & 1) != 0) goto loc_1054758;
            loc_1054718: // loop header
            if (((this->u8_e8) & 1) != 0) goto loc_1054768;
            loc_1054720: // loop header
            if (((this->u8_d0) & 1) != 0) goto loc_1054778;
            loc_1054728: // loop header
            if (((this->u8_b8) & 1) != 0) {
                loc_1054730: // loop header
                operator_delete@plt(this->ptr_c8);
            }
            loc_1054738: // loop header
            return Sexy_Widget_vfunc_2_0x14cbea0(this);
        }
        operator_delete@plt(this->ptr_128);
        if (((this->u8_100) & 1) == 0) goto loc_1054718;
        loc_1054758:
        operator_delete@plt(this->ptr_110);
        if (((this->u8_e8) & 1) == 0) goto loc_1054720;
        loc_1054768:
        operator_delete@plt(this->ptr_f8);
        if (((this->u8_d0) & 1) == 0) goto loc_1054728;
        loc_1054778:
        operator_delete@plt(this->ptr_e0);
        if (((this->u8_b8) & 1) != 0) goto loc_1054730;
        goto loc_1054738;
        // 0x10546dc..0x10547c8: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x10547c8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PVZ2UIRewardObjectDisplayer_vfunc_2_0x10546dc(this);
        return operator_delete@plt(this);
        // 0x10547c8..0x10547ec: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[37] @ 0x1054ce8 (180 bytes, 45 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        if (this->ptr_138 == 0) {
            sub_10548bc(this);
        }
        local_8 = 0;
        sub_155e748(arg1, &local_8, this->ptr_150);
        ((RtObject*)(this->ptr_138))->vfunc_37(arg1);
        ((RtObject*)(this->ptr_140))->vfunc_37(arg1);
        auto vcall_2_4 = ((RtObject*)(this->ptr_148))->vfunc_37(arg1);
        x0 = (int64_t)(vcall_2_4);
        return x0;
        // 0x1054ce8..0x1054d9c: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[52] @ 0x10547ec (208 bytes, 52 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_52(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        Sexy_Widget_vfunc_52_0x14cc354(this);
        auto call_0_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 86);
        auto call_0_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 14);
        auto call_0_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 154);
        auto call_0_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 14);
        local_8 = (int64_t)(((int32_t)(((int32_t)(call_0_3)))));
        x0 = (int64_t)(this->ptr_130);
        if (x0 != 0) {
            auto vcall_1_1 = x0->vfunc_53(&local_8);
            x0 = (int64_t)(vcall_1_1);
        }
        return x0;
        // 0x10547ec..0x10548bc: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x10548bc (1028 bytes, 257 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    auto sub_10548bc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_90 = 0;
        auto call_0_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 14);
        auto call_0_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
        auto call_0_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 28);
        auto call_0_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 72);
        auto call_0_5 = operator_new@plt(208);
        auto call_0_6 = sub_78dc64(*(int64_t*)(0x2575978));
        local_90 = 0;
        local_80 = 0;
        x8 = (int64_t)((this + 0xb8));
        x20 = (int64_t)(call_0_5);
        x21 = (int64_t)(((int32_t)(call_0_1)));
        x22 = (int64_t)(((int32_t)(call_0_2)));
        x23 = (int64_t)(((int32_t)(call_0_3)));
        x24 = (int64_t)(((int32_t)(call_0_4)));
        x25 = (int64_t)(call_0_6);
        x27 = 0x25a4618;
        x28 = (int64_t)(this->i32_4c);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_90 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_80) = *(__int128*)(x8);
        } else {
            sub_5b5b84(&local_80, this->ptr_c8, this->ptr_c0);
        }
        sub_153bc90(&local_70, 1);
        auto call_3_2 = sub_16b8cc4(x25, &local_80, 1, 1, &local_70, ((float)((int32_t)x21)), ((float)((int32_t)x22)), ((float)((int32_t)(((int32_t)((((int32_t)x28) - ((int32_t)x23))))))), ((float)((int32_t)x24)));
        sub_1650ea0(x20, call_3_2);
        this->ptr_138 = x20;
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        auto call_5_1 = sub_6d0e74(*(int64_t*)(x27), 14);
        x8 = (int64_t)(this->ptr_130);
        x22 = (int64_t)(((int32_t)(call_5_1)));
        if (x8 != 0) {
            auto v6_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + 0x44))) + ((int32_t)x22)))) + ((int32_t)(*(int32_t*)((char*)(x8) + 0x4c))));
            x20 = 0;
            x22 = (int64_t)(v6_1);
        } else {
            x20 = 1;
        }
        auto call_8_1 = sub_6d0e88(*(int64_t*)(x27), 93.0f);
        auto call_8_2 = sub_6d0e74(*(int64_t*)(x27), 14);
        auto call_8_3 = sub_6d0e74(*(int64_t*)(x27), 14);
        auto call_8_4 = operator_new@plt(208);
        auto call_8_5 = sub_78dc64(*(int64_t*)(0x25759e8));
        local_60 = 0;
        local_50 = 0;
        x8 = (int64_t)((this + 0xd0));
        x21 = (int64_t)(call_8_4);
        x23 = (int64_t)(((int32_t)(call_8_2)));
        x24 = (int64_t)(((int32_t)(call_8_3)));
        x25 = (int64_t)(call_8_5);
        x26 = (int64_t)(this->i32_50);
        x28 = (int64_t)(this->i32_4c);
        d8 = (double)(call_8_1);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_60 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_50) = *(__int128*)(x8);
        } else {
            sub_5b5b84(&local_50, this->ptr_e0, this->ptr_d8);
        }
        sub_153bb9c(&local_40, 0x25758c8);
        float fv11_2 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x26) - ((int32_t)(((int32_t)(s8))))))) - ((int32_t)x24)))))));
        auto call_11_3 = sub_16b8cc4(x25, &local_50, ((int32_t)x20), ((int32_t)x20), &local_40, ((float)((int32_t)x22)), ((float)((int32_t)(((int32_t)(((int32_t)(s8))))))), ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x28) - ((int32_t)x22)))) - ((int32_t)x23))))))), fv11_2);
        sub_1650ea0(x21, call_11_3);
        this->ptr_140 = x21;
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto call_13_1 = sub_6d0e74(*(int64_t*)(x27), 60);
        auto call_13_2 = sub_6d0e74(*(int64_t*)(x27), 25);
        auto call_13_3 = operator_new@plt(208);
        auto call_13_4 = sub_78dc64(*(int64_t*)(0x2575968));
        local_30 = 0;
        local_20 = 0;
        x8 = (int64_t)((this + 0xe8));
        x20 = (int64_t)(call_13_3);
        x21 = (int64_t)(((int32_t)(call_13_1)));
        x22 = (int64_t)(call_13_4);
        x23 = (int64_t)(((int32_t)(call_13_2)));
        x24 = (int64_t)(this->i32_4c);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x8);
        } else {
            sub_5b5b84(&local_20, this->ptr_f8, this->ptr_f0);
        }
        sub_153bc90(&local_10, 1);
        auto call_16_2 = sub_16b8cc4(x22, &local_20, 1, 1, &local_10, 0.0f, ((float)((int32_t)(((int32_t)((-((int32_t)((((int32_t)x23) + ((int32_t)x21)))))))))), ((float)((int32_t)x24)), ((float)((int32_t)x21)));
        auto call_16_3 = sub_1650ea0(x20, call_16_2);
        this->ptr_148 = x20;
        x0 = (int64_t)(call_16_3);
        if (((local_20) & 1) != 0) {
            auto call_17_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        // 0x10548bc..0x1054cc0: 257 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 33 basic blocks (5 unwind)
    }

    // --- Complete Virtual Slot Table (92 slots of 0x24893b0) ---
    //   [0] 0x14cbab4  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [1] 0x14cbc84  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [2] 0x10546dc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x10547c8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [37] 0x1054ce8  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [52] 0x10547ec  own implementation (rendered above); introduced by Sexy::Widget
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
