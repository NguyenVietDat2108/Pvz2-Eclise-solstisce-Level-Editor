// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PVZ2UISeedChooserPreviewDisplay | VTable: 0x23afcf0 (92 virtual slots) | type_info 0x23b2410
// C++ name: PVZ2UISeedChooserPreviewDisplay
// Inheritance (RTTI primary bases): PVZ2UISeedChooserPreviewDisplay -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
#pragma once
#include "../../arm64_intrinsics.h"

class PVZ2UISeedChooserPreviewDisplay : public Sexy_Widget {
public:
    // Member Fields (18 RtClass / accessed offsets):
    int64_t ptr_4c; // +0x4c
    int32_t i32_50; // +0x50
    uint8_t u8_b8; // +0xb8
    int64_t ptr_c8; // +0xc8
    uint8_t u8_d0; // +0xd0
    int64_t ptr_e0; // +0xe0
    int64_t ptr_e8; // +0xe8
    int64_t ptr_f0; // +0xf0
    int64_t ptr_f8; // +0xf8
    int64_t ptr_100; // +0x100
    int32_t i32_10c; // +0x10c
    uint8_t u8_110; // +0x110
    uint8_t u8_118; // +0x118
    int64_t ptr_128; // +0x128
    uint8_t u8_130; // +0x130
    int64_t ptr_140; // +0x140
    int64_t ptr_148; // +0x148
    int64_t ptr_150; // +0x150

    // vtable[2] @ 0x910c78 (204 bytes, 51 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PVZ2UISeedChooserPreviewDisplay;
        Sexy_WidgetContainer_vfunc_16_0x163e40c(this, 1, 1);
        if (((this->u8_130) & 1) == 0) {
            if (((this->u8_118) & 1) != 0) goto loc_910cec;
            loc_910cb4: // loop header
            if (((this->u8_d0) & 1) != 0) goto loc_910cfc;
            loc_910cbc: // loop header
            if (((this->u8_b8) & 1) != 0) {
                loc_910cc4: // loop header
                operator_delete@plt(this->ptr_c8);
            }
            loc_910ccc: // loop header
            return Sexy_Widget_vfunc_2_0x14cbea0(this);
        }
        operator_delete@plt(this->ptr_140);
        if (((this->u8_118) & 1) == 0) goto loc_910cb4;
        loc_910cec:
        operator_delete@plt(this->ptr_128);
        if (((this->u8_d0) & 1) == 0) goto loc_910cbc;
        loc_910cfc:
        operator_delete@plt(this->ptr_e0);
        if (((this->u8_b8) & 1) != 0) goto loc_910cc4;
        goto loc_910ccc;
        // 0x910c78..0x910d44: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x910d44 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PVZ2UISeedChooserPreviewDisplay_vfunc_2_0x910c78(this);
        return operator_delete@plt(this);
        // 0x910d44..0x910d68: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[37] @ 0x9113a0 (152 bytes, 38 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        local_8 = 0;
        sub_155e748(arg1, &local_8, this->ptr_100);
        sub_16515d0(this->ptr_e8, (this + 184));
        auto call_0_3 = sub_16515d0(this->ptr_f0, (this + 208));
        x0 = (int64_t)(call_0_3);
        if (((int32_t)(this->u8_110)) != 0) {
            sub_16515d0(this->ptr_148, (this + 280));
            auto call_1_2 = sub_16515d0(this->ptr_150, (this + 304));
            x0 = (int64_t)(call_1_2);
        }
        return x0;
        // 0x9113a0..0x911438: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[52] @ 0x910d68 (668 bytes, 167 instructions)
    // floats: [52]
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_52(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_18 = 0, local_28 = 0, local_38 = 0, local_4 = 0, local_48 = 0, local_8 = 0;
        Sexy_Widget_vfunc_52_0x14cc354(this);
        auto call_0_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 57);
        auto call_0_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
        auto call_0_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 154);
        auto call_0_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
        local_48 = (int64_t)(((int32_t)(((int32_t)(call_0_3)))));
        ((RtObject*)(this->ptr_f8))->vfunc_53(&local_48);
        auto call_0_7 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
        auto call_0_8 = sub_6d0e74(*(int64_t*)(0x25a4618), 20);
        auto call_0_9 = sub_6d0e74(*(int64_t*)(0x25a4618), 47);
        auto v0_10 = (((int32_t)(*(int32_t*)((char*)(this->ptr_f8) + 0x4c))) + ((int32_t)(*(int32_t*)((char*)(this->ptr_f8) + 0x44))));
        auto call_0_11 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
        auto call_0_12 = sub_6d0e88(*(int64_t*)(0x25a4618), 52.0f);
        auto call_0_13 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
        auto v0_14 = (((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)((((int32_t)(v0_10)) + ((int32_t)(call_0_11)))))))) - ((int32_t)(call_0_13)));
        auto call_0_15 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
        auto v0_16 = (((int32_t)((((int32_t)(this->i32_50)) - ((int32_t)(((int32_t)(call_0_12))))))) - ((int32_t)(call_0_15)));
        local_38 = (int64_t)(((int32_t)(((int32_t)(call_0_7)))));
        sub_1651700(this->ptr_e8, &local_38);
        local_28 = (int64_t)(((int32_t)((((int32_t)(v0_10)) + ((int32_t)(call_0_11))))));
        auto call_0_18 = sub_1651700(this->ptr_f0, &local_28);
        x0 = (int64_t)(call_0_18);
        x20 = (int64_t)((((int32_t)(v0_16)) - ((int32_t)(this->i32_10c))));
        x22 = (int64_t)(((int32_t)(call_0_12)));
        x23 = (int64_t)(__tp_idr_el0());
        x24 = 0x25a4618;
        x25 = (int64_t)((((int32_t)(v0_10)) + ((int32_t)(call_0_11))));
        x26 = (int64_t)(v0_14);
        if (((int32_t)(this->u8_110)) != 0) {
            auto call_1_1 = sub_6d0e74(*(int64_t*)(x24), 27);
            local_4 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x20) + ((int32_t)x22)))) - ((int32_t)(call_1_1))))));
            auto call_1_2 = sub_6d0e74(*(int64_t*)(x24), 90);
            auto call_1_3 = sub_6d0e74(*(int64_t*)(x24), 27);
            auto call_1_4 = sub_6d0e74(*(int64_t*)(x24), 90);
            auto call_1_5 = sub_6d0e74(*(int64_t*)(x24), 3);
            float fv1_6 = (((float)((int32_t)x25)) + ((float)((int32_t)(((int32_t)((((int32_t)(call_1_5)) + ((int32_t)(((int32_t)(call_1_4)))))))))));
            auto call_1_7 = sub_6d0e74(*(int64_t*)(x24), 27, fv1_6);
            float fv1_8 = (((float)((int32_t)x26)) - ((float)((int32_t)(((int32_t)((((int32_t)(call_1_5)) + ((int32_t)(((int32_t)(call_1_4)))))))))));
            auto call_1_9 = sub_6d0e74(*(int64_t*)(x24), 27, fv1_8);
            local_18 = (int64_t)(((int32_t)x25));
            sub_1651700(this->ptr_148, &local_18);
            local_8 = (int64_t)(((int32_t)(((int32_t)(fv1_6)))));
            auto call_1_11 = sub_1651700(this->ptr_150, &local_8);
            x0 = (int64_t)(call_1_11);
        }
        return x0;
        // 0x910d68..0x911004: 167 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (92 slots of 0x23afcf0) ---
    //   [0] 0x14cbab4  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [1] 0x14cbc84  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [2] 0x910c78  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x910d44  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [37] 0x9113a0  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [52] 0x910d68  own implementation (rendered above); introduced by Sexy::Widget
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
