// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: VaseBreakerFlowActionStartGame | VTable: 0x24c8438 (17 virtual slots) | type_info 0x24c8500 | sizeof: 0x30 (48 bytes)
// C++ name: VaseBreakerFlowActionStartGame
// Inheritance (RTTI primary bases): VaseBreakerFlowActionStartGame -> VaseBreakerFlowAction -> GameObject -> Sexy::RtObject
// Output group: other
// Secondary vtable 0x24c84d0 (offset_to_top -16, 5 slots): 0x13722cc, 0x1372314, 0x136a4c0, 0xd4a71c, 0xd4a720
#pragma once
#include "../../arm64_intrinsics.h"

class VaseBreakerFlowActionStartGame : public VaseBreakerFlowAction {
public:
    // Member Fields (5 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ptr_10; // +0x10
    int32_t m_runnableActionState; // +0x18 (VaseBreakerFlowAction :: long, default=0)
    uint64_t m_flow; // +0x20 (VaseBreakerFlowAction :: RtWeakPtr<RtObject>)
    uint64_t m_vb; // +0x28 (VaseBreakerFlowAction :: RtWeakPtr<RtObject>)

    // vtable[0] @ 0x136a36c (100 bytes, 25 instructions)
    // strings: ["VaseBreakerFlowActionStartGame"]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591ac8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2591ac8) = call_1_1;
            auto call_1_2 = VaseBreakerFlowAction_getRtClass_0xd47df8();
            call_1_1->vfunc_8("VaseBreakerFlowActionStartGame", call_1_2, &VaseBreakerFlowActionStartGame_construct_0x136a3d0);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591ac8));
        }
        return x0;
        // 0x136a36c..0x136a3d0: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x136a47c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x136a47c..0x136a484: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x137227c (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_VaseBreakerFlowAction;
        this->ptr_10 = (&vtable_VaseBreakerFlowAction + 168);
        RtWeakPtr_Reset_0x14d9154(&this->m_vb);
        RtWeakPtr_Reset_0x14d9154(&this->m_flow);
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x137227c..0x13722cc: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x136a484 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_d485e8(this);
        sub_11eed64();
        auto vcall_0_3 = ((RtObject*)((this + 0x10)))->vfunc_4();
        *(int32_t*)((char*)((this + 0x10)) + 0x8) = 2;
        return vcall_0_3;
        // 0x136a484..0x136a4c0: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xd485e8 (188 bytes, 47 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d485e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 40), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_d48658;
            }
        }
        x19 = 0;
        loc_d48658:
        RtWeakPtr_Reset_0x14d9154(sp);
        return x19;
        // 0xd485e8..0xd486a4: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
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

    // helper @ 0x11eed64 (228 bytes, 57 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11eed64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        *(uint8_t*)((char*)(arg0) + 0x61) = 1;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x60))) != 0) {
            *(uint8_t*)((char*)(x0) + 0x60) = 0;
        }
        if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0xe0))) != 5) {
            sub_aab0b8();
        }
        std::string sso_0 = "UISeedBank";
        auto call_4_1 = sub_5beb44(sp);
        x0 = (int64_t)(call_4_1);
        x19 = (int64_t)(call_4_1);
        if (x19 != 0) {
            auto call_7_1 = sub_12d27b8(x19);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x11eed64..0x11eee48: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x1227fe0 (16 bytes, 4 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_1227fe0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return arg0->vfunc_26(2);
        // 0x1227fe0..0x1227ff0: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12d27b8 (276 bytes, 69 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12d27b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_c = 0;
        local_c = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int8_t*)((char*)(x0) + 0x1f8))) >= 1) {
            x22 = 1;
            do {
                sub_12d2374(arg0, &local_c, /* sret_x8= */ sp);
                x20 = (int64_t)RtWeakPtr_Resolve(sp);
                sub_1227fe0(x20);
                auto call_6_3 = RtWeakPtr_Reset_0x14d9154(sp);
                local_c = (int64_t)(((int32_t)x22));
                bool cond_6 = (((int32_t)x22) < ((int32_t)(*(int8_t*)((char*)(arg0) + 0x1f8))));
                x0 = (int64_t)(call_6_3);
                x22 = (int64_t)((((int32_t)x22) + 1));
            } while (cond_6);
        }
        return x0;
        // 0x12d27b8..0x12d28cc: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x136a308 (100 bytes, 25 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto VaseBreakerFlowActionStartGame_getRtClass_0x136a308(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591ac8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2591ac8) = call_1_1;
            auto call_1_2 = VaseBreakerFlowAction_getRtClass_0xd47df8();
            call_1_1->vfunc_8("VaseBreakerFlowActionStartGame", call_1_2, &VaseBreakerFlowActionStartGame_construct_0x136a3d0);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591ac8));
        }
        return x0;
        // 0x136a308..0x136a36c: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x136a3d0 (172 bytes, 43 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    auto VaseBreakerFlowActionStartGame_construct_0x136a3d0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(48);
        sub_8ae3a8();
        *(int32_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)(call_0_1) = &vtable_VaseBreakerFlowAction;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_VaseBreakerFlowAction + 168);
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 32));
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 40));
        *(int64_t*)(call_0_1) = &vtable_VaseBreakerFlowActionStartGame;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_VaseBreakerFlowActionStartGame + 168);
        return call_0_1;
        // 0x136a3d0..0x136a47c: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (3 unwind)
    }

    // helper @ 0x136a4c0 (64 bytes, 16 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    auto VaseBreakerFlowActionStartGame_0x10_vfunc_2_0x136a4c0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_d485e8((this - 16));
        sub_11eed64();
        auto vcall_0_3 = this->vfunc_4();
        this->i32_8 = 2;
        return vcall_0_3;
        // 0x136a4c0..0x136a500: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13722cc (72 bytes, 18 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    auto VaseBreakerFlowActionStartGame_0x10_vfunc_0_0x13722cc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x10)) = &vtable_VaseBreakerFlowAction;
        this->vtable = (&vtable_VaseBreakerFlowAction + 168);
        RtWeakPtr_Reset_0x14d9154((this + 0x18));
        RtWeakPtr_Reset_0x14d9154((this + 16));
        return GameObject_vfunc_2_0x8ae3f4((this - 0x10));
        // 0x13722cc..0x1372314: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1372314 (80 bytes, 20 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    auto VaseBreakerFlowActionStartGame_0x10_vfunc_1_0x1372314(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x10)) = &vtable_VaseBreakerFlowAction;
        this->vtable = (&vtable_VaseBreakerFlowAction + 168);
        RtWeakPtr_Reset_0x14d9154((this + 0x18));
        RtWeakPtr_Reset_0x14d9154((this + 16));
        GameObject_vfunc_2_0x8ae3f4((this - 0x10));
        return operator_delete@plt((this - 0x10));
        // 0x1372314..0x1372364: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (17 slots of 0x24c8438) ---
    //   [0] 0x136a36c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x136a47c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xd4a5d8  inherited, implemented by VaseBreakerFlowAction; introduced by Sexy::RtObject
    //   [3] 0x137227c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x136a484  own implementation (rendered above); introduced by VaseBreakerFlowAction
    //   [14] 0xd4a674  inherited, implemented by VaseBreakerFlowAction; introduced by VaseBreakerFlowAction
    //   [15] 0xd4a678  inherited, implemented by VaseBreakerFlowAction; introduced by VaseBreakerFlowAction
    //   [16] 0xd4a67c  inherited, implemented by VaseBreakerFlowAction; introduced by VaseBreakerFlowAction
};
