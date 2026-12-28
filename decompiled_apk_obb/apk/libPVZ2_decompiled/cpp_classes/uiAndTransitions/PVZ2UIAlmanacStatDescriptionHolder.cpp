// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PVZ2UIAlmanacStatDescriptionHolder | VTable: 0x23b14f8 (94 virtual slots) | type_info 0x23b2530
// C++ name: PVZ2UIAlmanacStatDescriptionHolder
// Inheritance (RTTI primary bases): PVZ2UIAlmanacStatDescriptionHolder -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// All direct bases: Sexy::Widget@+0x0, Sexy::ScrollWidgetListener@+0xb8
// Secondary vtable 0x23b17f8 (offset_to_top -184, 5 slots): 0x916810, 0x9168cc, 0x5f8998, 0x919dbc, 0x919dc0
#pragma once
#include "../../arm64_intrinsics.h"

class PVZ2UIAlmanacStatDescriptionHolder : public Sexy_Widget {
public:
    // Member Fields (5 RtClass / accessed offsets):
    int32_t i32_4c; // +0x4c
    int32_t i32_50; // +0x50
    int64_t ptr_b8; // +0xb8
    int64_t ptr_c0; // +0xc0
    int64_t ptr_c8; // +0xc8

    // vtable[2] @ 0x9167b8 (88 bytes, 22 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PVZ2UIAlmanacStatDescriptionHolder;
        this->ptr_b8 = (&vtable_PVZ2UIAlmanacStatDescriptionHolder + 784);
        Sexy_WidgetContainer_vfunc_16_0x163e40c(this, 1, 1);
        return Sexy_Widget_vfunc_2_0x14cbea0(this);
        // 0x9167b8..0x916810: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x91686c (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PVZ2UIAlmanacStatDescriptionHolder;
        this->ptr_b8 = (&vtable_PVZ2UIAlmanacStatDescriptionHolder + 784);
        Sexy_WidgetContainer_vfunc_16_0x163e40c(this, 1, 1);
        Sexy_Widget_vfunc_2_0x14cbea0(this);
        return operator_delete@plt(this);
        // 0x91686c..0x9168cc: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[38] @ 0x9169bc (632 bytes, 158 instructions)
    // floats: [10,1,255,5e-324,10,1,255,5e-324]
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_34 = 0, local_8 = 0, local_c = 0;
        Sexy_WidgetContainer_vfunc_38_0x163f75c(this);
        sub_1693080(this->ptr_c8, /* sret_x8= */ &local_30);
        sub_1692f08(this->ptr_c8, /* sret_x8= */ &local_28);
        auto call_0_4 = sub_1692f18(this->ptr_c8, /* sret_x8= */ &local_20);
        nzcv = arm64_fcmp_nzcv(*(float*)(&local_34), *(float*)(&local_24)); // 0x916a24
        x0 = (int64_t)(call_0_4);
        x20 = (int64_t)(this);
        s0 = (float)(*(float*)(&local_24));
        s8 = (float)(*(float*)(&local_34));
        s9 = (float)(*(float*)(&local_2c));
        if (s8 < s0) {
            auto call_1_1 = sub_6d0e88(*(int64_t*)(0x25a4618), 10.0f);
            auto call_1_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 15, (fabsf((s0 - s8)) / call_1_1), 1.0f);
            auto call_1_3 = sub_5d7904(g_data_0x2573b10);
            local_10 = 0;
            local_18 = (int64_t)(((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(call_1_2))))));
            local_1c = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_1_3) + 0x4c))));
            sub_153bc20(sp, 255, 255, 255, ((int32_t)((fminf((fabsf((s0 - s8)) / call_1_1), 1.0f) * 255.0f))), (fminf((fabsf((s0 - s8)) / call_1_1), 1.0f) * 255.0f));
            *(uint8_t*)((char*)(arg2) + 0x54) = 1;
            *(__int128*)((char*)(arg2) + 0x38) = *(__int128*)(&local_0);
            auto call_1_5 = sub_5e7aa4(g_data_0x2573b10);
            auto call_1_6 = sub_5d7904(g_data_0x2573b10);
            auto call_1_7 = sub_5d7904(g_data_0x2573b10);
            *(double*)(&local_0) = 5e-324;
            local_8 = (int64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(call_1_6) + 0x48))) - 1))));
            local_c = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_1_7) + 0x4c))));
            auto call_1_8 = sub_1550598(arg2, call_1_5, &local_10, sp);
            *(uint8_t*)((char*)(arg2) + 0x54) = 0;
            x0 = (int64_t)(call_1_8);
        }
        nzcv = arm64_fcmp_nzcv(s8, s9); // 0x916b08
        if (s8 > s9) {
            auto call_3_1 = sub_6d0e88(*(int64_t*)(0x25a4618), 10.0f);
            auto call_3_2 = sub_5d7904(g_data_0x2573ae8, (fabsf((s8 - s9)) / call_3_1), 1.0f);
            auto call_3_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 15);
            auto call_3_4 = sub_5d7904(g_data_0x2573ae8);
            local_10 = 0;
            local_18 = (int64_t)(((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(call_3_3))))));
            local_1c = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_3_4) + 0x4c))));
            sub_153bc20(sp, 255, 255, 255, ((int32_t)((fminf((fabsf((s8 - s9)) / call_3_1), 1.0f) * 255.0f))), (fminf((fabsf((s8 - s9)) / call_3_1), 1.0f) * 255.0f));
            *(uint8_t*)((char*)(arg2) + 0x54) = 1;
            *(__int128*)((char*)(arg2) + 0x38) = *(__int128*)(&local_0);
            auto call_3_6 = sub_5e7aa4(g_data_0x2573ae8);
            auto call_3_7 = sub_5d7904(g_data_0x2573ae8);
            auto call_3_8 = sub_5d7904(g_data_0x2573ae8);
            *(double*)(&local_0) = 5e-324;
            local_8 = (int64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(call_3_7) + 0x48))) - 1))));
            local_c = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_3_8) + 0x4c))));
            auto call_3_9 = sub_1550598(arg2, call_3_6, &local_10, sp);
            *(uint8_t*)((char*)(arg2) + 0x54) = 0;
            x0 = (int64_t)(call_3_9);
        }
        return x0;
        // 0x9169bc..0x916c34: 158 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[52] @ 0x916930 (140 bytes, 35 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_52(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_Widget_vfunc_52_0x14cc354(this);
        auto call_0_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 25);
        ((RtObject*)(this->ptr_c0))->vfunc_52(0, 0, (((int32_t)(((int32_t)(arg3)))) - ((int32_t)(call_0_2))), ((int32_t)(((int32_t)(arg4)))));
        return ((RtObject*)(this->ptr_c8))->vfunc_52(0, 0, ((int32_t)(((int32_t)(arg3)))), ((int32_t)(((int32_t)(arg4)))));
        // 0x916930..0x9169bc: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[92] @ 0x919db4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_92(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x919db4..0x919db8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[93] @ 0x919db8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_93(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x919db8..0x919dbc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5f8998 (4 bytes, 1 instructions, role=secondary_vtable, classCallers=14)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    auto ProfilesDialog_0xb8_vfunc_2_0x5f8998(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5f8998..0x5f899c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x916810 (92 bytes, 23 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    auto PVZ2UIAlmanacStatDescriptionHolder_0xb8_vfunc_0_0x916810(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0xb8)) = &vtable_PVZ2UIAlmanacStatDescriptionHolder;
        this->vtable = (&vtable_PVZ2UIAlmanacStatDescriptionHolder + 784);
        Sexy_WidgetContainer_vfunc_16_0x163e40c((this - 0xb8), 1, 1);
        return Sexy_Widget_vfunc_2_0x14cbea0((this - 0xb8));
        // 0x916810..0x91686c: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x9168cc (100 bytes, 25 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    auto PVZ2UIAlmanacStatDescriptionHolder_0xb8_vfunc_1_0x9168cc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0xb8)) = &vtable_PVZ2UIAlmanacStatDescriptionHolder;
        this->vtable = (&vtable_PVZ2UIAlmanacStatDescriptionHolder + 784);
        Sexy_WidgetContainer_vfunc_16_0x163e40c((this - 0xb8), 1, 1);
        Sexy_Widget_vfunc_2_0x14cbea0((this - 0xb8));
        return operator_delete@plt((this - 0xb8));
        // 0x9168cc..0x916930: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x919dbc (4 bytes, 1 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    auto PVZ2UIAlmanacStatDescriptionHolder_0xb8_vfunc_3_0x919dbc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x919dbc..0x919dc0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x919dc0 (4 bytes, 1 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    auto PVZ2UIAlmanacStatDescriptionHolder_0xb8_vfunc_4_0x919dc0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x919dc0..0x919dc4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1692f18 (16 bytes, 4 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1692f18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = *(int64_t*)((arg0 + 460));
        return;
        // 0x1692f18..0x1692f28: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1693080 (12 bytes, 3 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1693080(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = *(int64_t*)((char*)(arg0) + 0x150);
        return;
        // 0x1693080..0x169308c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (94 slots of 0x23b14f8) ---
    //   [0] 0x14cbab4  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [1] 0x14cbc84  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [2] 0x9167b8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x91686c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [37] 0x14cc070  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [38] 0x9169bc  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [52] 0x916930  own implementation (rendered above); introduced by Sexy::Widget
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
    //   [92] 0x919db4  own implementation (rendered above); introduced by PVZ2UIAlmanacStatDescriptionHolder
    //   [93] 0x919db8  own implementation (rendered above); introduced by PVZ2UIAlmanacStatDescriptionHolder
};
