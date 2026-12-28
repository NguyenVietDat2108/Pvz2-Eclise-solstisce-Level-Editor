// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: VaseBreakerFlowAction | VTable: 0x242ba88 (17 virtual slots) | type_info 0x242bb50 | sizeof: 0x30 (48 bytes)
// C++ name: VaseBreakerFlowAction
// Inheritance (RTTI primary bases): VaseBreakerFlowAction -> GameObject -> Sexy::RtObject
// Output group: other
// All direct bases: GameObject@+0x0, RunnableAction@+0x10
// Secondary vtable 0x242bb20 (offset_to_top -16, 5 slots): 0xd4a680, 0xd4a6c8, 0xd4a718, 0xd4a71c, 0xd4a720
#pragma once
#include "../../arm64_intrinsics.h"

class VaseBreakerFlowAction : public GameObject {
public:
    // Member Fields (5 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ptr_10; // +0x10
    int32_t m_runnableActionState; // +0x18 (VaseBreakerFlowAction :: long, default=0)
    uint64_t m_flow; // +0x20 (VaseBreakerFlowAction :: RtWeakPtr<RtObject>)
    uint64_t m_vb; // +0x28 (VaseBreakerFlowAction :: RtWeakPtr<RtObject>)

    // vtable[0] @ 0xd47e60 (104 bytes, 26 instructions)
    // strings: ["VaseBreakerFlowAction"]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25844e0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25844e0) = call_1_1;
            auto call_1_2 = GameObject_getRtClass_0x8add74();
            call_1_1->vfunc_8("VaseBreakerFlowAction", call_1_2, &VaseBreakerFlowAction_construct_0xd47ec8);
            VaseBreakerFlowAction_registerClass_0xd47f5c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25844e0));
        }
        return x0;
        // 0xd47e60..0xd47ec8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd48024 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xd48024..0xd4802c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xd4a5d8 (72 bytes, 18 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_VaseBreakerFlowAction;
        this->ptr_10 = (&vtable_VaseBreakerFlowAction + 168);
        RtWeakPtr_Reset_0x14d9154(&this->m_vb);
        RtWeakPtr_Reset_0x14d9154(&this->m_flow);
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0xd4a5d8..0xd4a620: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xd4a620 (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_VaseBreakerFlowAction;
        this->ptr_10 = (&vtable_VaseBreakerFlowAction + 168);
        RtWeakPtr_Reset_0x14d9154(&this->m_vb);
        RtWeakPtr_Reset_0x14d9154(&this->m_flow);
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0xd4a620..0xd4a670: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0xd4a670 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xd4a670..0xd4a674: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0xd4a674 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xd4a674..0xd4a678: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[15] @ 0xd4a678 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xd4a678..0xd4a67c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0xd4a67c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xd4a67c..0xd4a680: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xd47df8 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto VaseBreakerFlowAction_getRtClass_0xd47df8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25844e0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25844e0) = call_1_1;
            auto call_1_2 = GameObject_getRtClass_0x8add74();
            call_1_1->vfunc_8("VaseBreakerFlowAction", call_1_2, &VaseBreakerFlowAction_construct_0xd47ec8);
            VaseBreakerFlowAction_registerClass_0xd47f5c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25844e0));
        }
        return x0;
        // 0xd47df8..0xd47e60: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd47ec8 (148 bytes, 37 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    auto VaseBreakerFlowAction_construct_0xd47ec8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(48);
        sub_8ae3a8();
        *(int32_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)(call_0_1) = &vtable_VaseBreakerFlowAction;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_VaseBreakerFlowAction + 168);
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 32));
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 40));
        return call_0_1;
        // 0xd47ec8..0xd47f5c: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (3 unwind)
    }

    // helper @ 0xd47f5c (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto VaseBreakerFlowAction_registerClass_0xd47f5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "VaseBreakerFlowAction";
                auto vcall_2_1 = x0->vfunc_5(sp, &VaseBreakerFlowAction_buildSymbols_0xd4802c, 48, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xd47f5c..0xd48024: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xd4802c (1024 bytes, 256 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto VaseBreakerFlowAction_buildSymbols_0xd4802c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_11 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_29 = 0, local_2d = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25844e0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x4e0) = call_1_1;
            auto call_1_2 = GameObject_getRtClass_0x8add74();
            call_1_1->vfunc_8("VaseBreakerFlowAction", call_1_2, &VaseBreakerFlowAction_construct_0xd47ec8);
            VaseBreakerFlowAction_registerClass_0xd47f5c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x4e0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x4e0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x4e0) = call_3_1;
            auto call_3_2 = GameObject_getRtClass_0x8add74();
            call_3_1->vfunc_8("VaseBreakerFlowAction", call_3_2, &VaseBreakerFlowAction_construct_0xd47ec8);
            VaseBreakerFlowAction_registerClass_0xd47f5c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x4e0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_40 = "GameObject";
        auto vcall_4_1 = arg0->vfunc_11(&sso_40);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_28 = 12;
        local_2d = 30575;
        local_29 = 0x6c665f6d;
        local_10 = 0;
        local_18 = 0;
        local_10 = 38;
        local_30 = 0;
        local_38 = 0;
        std::string sso_10 = "RtWeakPtr<RtObject>";
        *(__int128*)(&local_0) = *(__int128*)("RtWeakPtr<RtObject>");
        sub_161b388(&sso_10, /* sret_x8= */ &local_40);
        auto call_6_3 = sub_161b22c(arg0, &local_40);
        auto vcall_6_4 = arg0->vfunc_10(3, call_6_3, 0);
        x21 = (int64_t)(vcall_6_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &local_28, 32, x21);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        local_28 = 0;
        local_30 = 0;
        local_28 = 8;
        local_29 = 0x62765f6d;
        local_10 = 0;
        local_18 = 0;
        local_10 = 38;
        local_38 = 0;
        local_2d = 0;
        local_20 = 0;
        *(__int128*)(&local_11) = *(__int128*)(&local_0);
        sub_161b388(&local_10, /* sret_x8= */ &local_40);
        auto call_12_2 = sub_161b22c(arg0, &local_40);
        auto vcall_12_3 = arg0->vfunc_10(3, call_12_2, 0);
        x21 = (int64_t)(vcall_12_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &local_28, 40, x21);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        sso_40 = "m_runnableActionState";
        auto vcall_18_1 = arg0->vfunc_7(6, 4);
        auto vcall_18_2 = arg0->vfunc_13(arg1, &sso_40, 24, vcall_18_1);
        x0 = (int64_t)(vcall_18_2);
        return x0;
        // 0xd4802c..0xd4842c: 256 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 38 basic blocks (3 unwind)
    }

    // helper @ 0xd4a680 (72 bytes, 18 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    auto VaseBreakerFlowAction_0x10_vfunc_0_0xd4a680(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x10)) = &vtable_VaseBreakerFlowAction;
        this->vtable = (&vtable_VaseBreakerFlowAction + 168);
        RtWeakPtr_Reset_0x14d9154((this + 0x18));
        RtWeakPtr_Reset_0x14d9154((this + 16));
        return GameObject_vfunc_2_0x8ae3f4((this - 0x10));
        // 0xd4a680..0xd4a6c8: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd4a6c8 (80 bytes, 20 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    auto VaseBreakerFlowAction_0x10_vfunc_1_0xd4a6c8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x10)) = &vtable_VaseBreakerFlowAction;
        this->vtable = (&vtable_VaseBreakerFlowAction + 168);
        RtWeakPtr_Reset_0x14d9154((this + 0x18));
        RtWeakPtr_Reset_0x14d9154((this + 16));
        GameObject_vfunc_2_0x8ae3f4((this - 0x10));
        return operator_delete@plt((this - 0x10));
        // 0xd4a6c8..0xd4a718: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd4a718 (4 bytes, 1 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    auto VaseBreakerFlowAction_0x10_vfunc_2_0xd4a718(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xd4a718..0xd4a71c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd4a71c (4 bytes, 1 instructions, role=secondary_vtable, classCallers=8)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    auto VaseBreakerFlowAction_0x10_vfunc_3_0xd4a71c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xd4a71c..0xd4a720: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd4a720 (4 bytes, 1 instructions, role=secondary_vtable, classCallers=13)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    auto VaseBreakerFlowAction_0x10_vfunc_4_0xd4a720(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xd4a720..0xd4a724: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (17 slots of 0x242ba88) ---
    //   [0] 0xd47e60  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xd48024  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xd4a5d8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0xd4a620  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0xd4a670  own implementation (rendered above); introduced by VaseBreakerFlowAction
    //   [14] 0xd4a674  own implementation (rendered above); introduced by VaseBreakerFlowAction
    //   [15] 0xd4a678  own implementation (rendered above); introduced by VaseBreakerFlowAction
    //   [16] 0xd4a67c  own implementation (rendered above); introduced by VaseBreakerFlowAction
};
