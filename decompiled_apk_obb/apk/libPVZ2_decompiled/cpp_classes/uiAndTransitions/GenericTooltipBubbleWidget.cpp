// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GenericTooltipBubbleWidget | VTable: 0x24b45f0 (93 virtual slots) | type_info 0x24b48e0
// C++ name: GenericTooltipBubbleWidget
// Inheritance (RTTI primary bases): GenericTooltipBubbleWidget -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
#pragma once
#include "../../arm64_intrinsics.h"

class GenericTooltipBubbleWidget : public Sexy_Widget {
public:
    // Member Fields (3 RtClass / accessed offsets):
    int64_t ptr_b8; // +0xb8
    int64_t ptr_c0; // +0xc0
    int64_t ptr_c8; // +0xc8

    // vtable[2] @ 0x125b68c (176 bytes, 44 instructions) - deleting destructor (calls operator delete)
    // strings: [" ;\\"]
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_GenericTooltipBubbleWidget;
        Sexy_WidgetContainer_vfunc_16_0x163e40c(this, 1, 0);
        this->ptr_b8 = &vtable_Sexy_Event0;
        x21 = (int64_t)(this->ptr_c0);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_c8);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x30)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x30));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_c0);
                goto loc_125b704;
            }
            x0 = (int64_t)(x21);
            loc_125b704:
            this->ptr_c8 = x21;
            operator_delete@plt(x0);
        }
        return Sexy_Widget_vfunc_2_0x14cbea0(this);
        // 0x125b68c..0x125b73c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x125b73c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        GenericTooltipBubbleWidget_vfunc_2_0x125b68c(this);
        return operator_delete@plt(this);
        // 0x125b73c..0x125b760: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[37] @ 0x125b7f8 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_WidgetContainer_vfunc_37_0x163f758(this);
        sub_125b838(this, arg1);
        return this->vfunc_92(arg1) /* GenericTooltipBubbleWidget::vfunc_92 */;
        // 0x125b7f8..0x125b838: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[52] @ 0x125b988 (128 bytes, 32 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_52(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_5d7904(g_data_0x258e2f8);
        auto v0_2 = ((((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x4c))) > ((int32_t)(((int32_t)(arg4))))) ? ((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x4c))) : ((int32_t)(((int32_t)(arg4)))));
        auto call_0_3 = sub_5d7904(g_data_0x258e2f8);
        auto v0_4 = (((int32_t)(*(int32_t*)((char*)(call_0_3) + 0x48))) + (((int32_t)(*(int32_t*)((char*)(call_0_3) + 0x48))) << 1));
        auto v0_5 = ((((int32_t)(v0_4)) > ((int32_t)(((int32_t)(arg3))))) ? ((int32_t)(v0_4)) : ((int32_t)(((int32_t)(arg3)))));
        return Sexy_Widget_vfunc_52_0x14cc354(this, ((int32_t)(((int32_t)(arg1)))), ((int32_t)(((int32_t)(arg2)))), v0_5, ((int32_t)(v0_2)));
        // 0x125b988..0x125ba08: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[92] @ 0x125ba08 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_92(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x125ba08..0x125ba0c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x125b838 (336 bytes, 84 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    auto sub_125b838(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        float s0 = 0.0f;
        int64_t local_18 = 0, local_24 = 0, local_28 = 0, local_8 = 0;
        this->vfunc_8(/* sret_x8= */ &local_18) /* Sexy::WidgetContainer::vfunc_8 */;
        auto call_0_2 = sub_5d7904(g_data_0x258e2f8);
        s0 = (float)(simd_scvtf(*(float*)((char*)(call_0_2) + 0x48))); // 0x125b898
        this->vfunc_8((s0 * 0.85f), 0.85f, /* sret_x8= */ &local_28) /* Sexy::WidgetContainer::vfunc_8 */;
        local_8 = (int64_t)(((int32_t)(((int32_t)((s0 * 0.85f))))));
        auto call_0_4 = sub_5e7aa4(g_data_0x258e2d0);
        sub_155e748(arg1, &local_8, call_0_4);
        auto call_0_6 = sub_5d7904(g_data_0x258e2f8);
        auto v0_7 = ((((int32_t)((((int32_t)(local_24)) - ((int32_t)(*(int32_t*)((char*)(call_0_6) + 0x4c)))))) >= 0) ? ((int32_t)((((int32_t)(local_24)) - ((int32_t)(*(int32_t*)((char*)(call_0_6) + 0x4c)))))) : (((int32_t)((((int32_t)(local_24)) - ((int32_t)(*(int32_t*)((char*)(call_0_6) + 0x4c)))))) + 1));
        auto call_0_8 = sub_5e7aa4(g_data_0x258e2f8);
        auto call_0_9 = sub_5d7904(g_data_0x258e2f8);
        auto v0_10 = ((((int32_t)(*(int32_t*)((char*)(call_0_9) + 0x48))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(call_0_9) + 0x48))) : (((int32_t)(*(int32_t*)((char*)(call_0_9) + 0x48))) + 1));
        auto call_0_11 = sub_5d7904(g_data_0x258e2f8);
        auto v0_12 = ((((int32_t)(*(int32_t*)((char*)(call_0_11) + 0x4c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(call_0_11) + 0x4c))) : (((int32_t)(*(int32_t*)((char*)(call_0_11) + 0x4c))) + 1));
        auto call_0_13 = sub_1550d44(arg1, call_0_8, 0, ((int32_t)(((int32_t)(((int32_t)(v0_7))) >> 1))), ((int32_t)(((int32_t)(((int32_t)(v0_10))) >> 1))), ((int32_t)(((int32_t)(v0_12))) >> 1), 0, 1.5707963705062866);
        x0 = (int64_t)(call_0_13);
        return x0;
        // 0x125b838..0x125b988: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1550d44 (312 bytes, 78 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1550d44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        float s0 = 0.0f, s1 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d9 = 0.0, d11 = 0.0, d12 = 0.0;
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6((arg0 + 104), ((float)((int32_t)(((int32_t)(arg2))))), ((float)((int32_t)(((int32_t)(arg3))))), *(float*)((char*)(arg0) + 0x10), *(float*)((char*)(arg0) + 0x14));
        s9 = (float)(((float)((int32_t)(((int32_t)(arg4))))));
        s10 = (float)(((float)((int32_t)(((int32_t)(arg5))))));
        s11 = (float)((*(float*)((char*)(arg0) + 0x10) + ((float)((int32_t)(((int32_t)(arg2)))))));
        s12 = (float)((*(float*)((char*)(arg0) + 0x14) + ((float)((int32_t)(((int32_t)(arg3)))))));
        if (arg6 != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x60))) + 0x88));
            d0 = (double)(d11);
            d1 = (double)(d12);
        } else {
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x60))) + 0x88));
            d0 = (double)(d11);
            d1 = (double)(d12);
        }
        auto vcall_3_1 = ((auto(*)(...))(x8))(x0, s0, s1, farg0, d9);
        x0 = (int64_t)(vcall_3_1);
        return x0;
        // 0x1550d44..0x1550e7c: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (93 slots of 0x24b45f0) ---
    //   [0] 0x14cbab4  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [1] 0x14cbc84  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [2] 0x125b68c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x125b73c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [37] 0x125b7f8  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [52] 0x125b988  own implementation (rendered above); introduced by Sexy::Widget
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
    //   [92] 0x125ba08  own implementation (rendered above); introduced by GenericTooltipBubbleWidget
};
