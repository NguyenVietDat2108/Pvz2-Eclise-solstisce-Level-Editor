// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GameFeatureUsageNode | VTable: 0x248cb60 (7 virtual slots) | type_info 0x248cc00 | sizeof: 0x18 (24 bytes)
// C++ name: GameFeatureUsageNode
// Inheritance (RTTI primary bases): GameFeatureUsageNode -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class GameFeatureUsageNode : public Sexy_RtObject {
public:
    // Member Fields (3 RtClass / accessed offsets):
    int32_t gf; // +0x8 (GameFeatureUsageNode :: long, default=123)
    uint32_t tot; // +0xc (GameFeatureUsageNode :: unsigned long, default=0)
    uint32_t pay; // +0x10 (GameFeatureUsageNode :: unsigned long, default=0)

    // vtable[0] @ 0x107cf50 (104 bytes, 26 instructions)
    // strings: ["GameFeatureUsageNode"]
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2589ad8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2589ad8) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("GameFeatureUsageNode", call_1_2, &GameFeatureUsageNode_construct_0x107cfb8);
            GameFeatureUsageNode_registerClass_0x107d018();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2589ad8));
        }
        return x0;
        // 0x107cf50..0x107cfb8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x107d0e4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x107d0e4..0x107d0ec: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10819e8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x10819e8..0x1081a0c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x107cee8 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto GameFeatureUsageNode_getRtClass_0x107cee8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2589ad8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2589ad8) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("GameFeatureUsageNode", call_1_2, &GameFeatureUsageNode_construct_0x107cfb8);
            GameFeatureUsageNode_registerClass_0x107d018();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2589ad8));
        }
        return x0;
        // 0x107cee8..0x107cf50: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x107cfb8 (96 bytes, 24 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    auto GameFeatureUsageNode_construct_0x107cfb8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(24);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)(call_0_1) = &vtable_GameFeatureUsageNode;
        *(double*)((char*)(call_0_1) + 0x8) = 6.1e-322;
        *(int32_t*)((char*)(call_0_1) + 0x10) = 0;
        return call_0_1;
        // 0x107cfb8..0x107d018: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x107d018 (204 bytes, 51 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto GameFeatureUsageNode_registerClass_0x107d018(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GameFeatureUsageNode";
                auto vcall_2_1 = x0->vfunc_5(sp, &GameFeatureUsageNode_buildSymbols_0x107d0ec, 24, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x107d018..0x107d0e4: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x107d0ec (568 bytes, 142 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto GameFeatureUsageNode_buildSymbols_0x107d0ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2589ad8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2589ad8) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("GameFeatureUsageNode", call_1_2, &GameFeatureUsageNode_construct_0x107cfb8);
            GameFeatureUsageNode_registerClass_0x107d018();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2589ad8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2589ad8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2589ad8) = call_3_1;
            auto call_3_2 = RtObject_getRtClass_0x1639f80();
            call_3_1->vfunc_8("GameFeatureUsageNode", call_3_2, &GameFeatureUsageNode_construct_0x107cfb8);
            GameFeatureUsageNode_registerClass_0x107d018();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2589ad8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 4;
        local_1 = 26215;
        auto vcall_4_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 8, vcall_4_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 6;
        local_1 = 0x746f74;
        auto vcall_6_1 = arg0->vfunc_7(7, 4);
        arg0->vfunc_13(arg1, sp, 12, vcall_6_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 6;
        local_1 = 0x796170;
        auto vcall_8_1 = arg0->vfunc_7(7, 4);
        auto vcall_8_2 = arg0->vfunc_13(arg1, sp, 16, vcall_8_1);
        x0 = (int64_t)(vcall_8_2);
        if (((local_0) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0x107d0ec..0x107d324: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x248cb60) ---
    //   [0] 0x107cf50  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x107d0e4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x163b344  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [3] 0x10819e8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
