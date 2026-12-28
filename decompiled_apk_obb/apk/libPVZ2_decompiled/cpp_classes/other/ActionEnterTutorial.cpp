// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ActionEnterTutorial | VTable: 0x23789c8 (11 virtual slots) | type_info 0x2378a20 | sizeof: 0x30 (48 bytes)
// C++ name: ActionEnterTutorial
// Inheritance (RTTI primary bases): ActionEnterTutorial -> WorldMapAction -> CustomAction -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ActionEnterTutorial : public WorldMapAction {
public:
    // Member Fields (5 RtClass / accessed offsets):
    uint8_t u8_9; // +0x9
    uint8_t u8_a; // +0xa
    uint8_t u8_10; // +0x10
    int64_t ptr_20; // +0x20
    int32_t i32_28; // +0x28

    // vtable[0] @ 0x5d3afc (168 bytes, 42 instructions)
    // strings: ["WorldMapAction","ActionEnterTutorial"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a270));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256a270) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x256a200));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0x200) = call_2_1;
                auto call_2_2 = CustomAction_getRtClass_0x12ce8b4();
                call_2_1->vfunc_8("WorldMapAction", call_2_2, &WorldMapAction_construct_0x5d0ac4);
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x200));
            }
            ((auto(*)(...))(x22))(x19, "ActionEnterTutorial", x2, &ActionEnterTutorial_construct_0x5d3ba4);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256a270));
        }
        return x0;
        // 0x5d3afc..0x5d3ba4: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x5d3c04 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x5d3c04..0x5d3c0c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x5d52b0 (120 bytes, 30 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ActionEnterTutorial;
        if (((this->u8_10) & 1) != 0) {
            operator_delete@plt(this->ptr_20);
        }
        this->vtable = &vtable_CustomAction;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x5d52b0..0x5d5328: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x5d5328 (128 bytes, 32 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ActionEnterTutorial;
        if (((this->u8_10) & 1) != 0) {
            operator_delete@plt(this->ptr_20);
        }
        this->vtable = &vtable_CustomAction;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x5d5328..0x5d53a8: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[7] @ 0x5d3c0c (296 bytes, 74 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_7a8b8c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xac8));
        this->u8_a = ((int32_t)((((int32_t)(call_0_1)) & 1)));
        *(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xac8)) + 0x337) = 1;
        x22 = 0x2593760;
        if (((int32_t)(this->i32_28)) != 0) {
            auto vcall_1_1 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0xac8)))->vfunc_96();
            x0 = (int64_t)(vcall_1_1);
            if (((x0) & 1) == 0) goto loc_5d3d00;
            loc_5d3c78: // loop header
            local_8 = (int64_t)(&vtable_Sexy_Delegate0);
            *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x5d3d34);
            auto call_2_1 = sub_96c3ec(*(int64_t*)(0x2513070), 0xc2cff8, &local_8);
            x0 = (int64_t)(call_2_1);
            goto loc_5d3d08;
        }
        auto call_3_1 = sub_1429ba8();
        auto call_3_2 = sub_d95908(call_3_1, (this + 16));
        auto vcall_3_3 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0xac8)))->vfunc_97(call_3_2);
        x0 = (int64_t)(vcall_3_3);
        if (((x0) & 1) != 0) goto loc_5d3c78;
        loc_5d3d00:
        this->u8_9 = 1;
        loc_5d3d08:
        return x0;
        // 0x5d3c0c..0x5d3d34: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x5d3d40 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xac8)) + 0x337) = ((int32_t)(this->u8_a));
        return;
        // 0x5d3d40..0x5d3d5c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5d3a54 (168 bytes, 42 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto ActionEnterTutorial_getRtClass_0x5d3a54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a270));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256a270) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x256a200));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0x200) = call_2_1;
                auto call_2_2 = CustomAction_getRtClass_0x12ce8b4();
                call_2_1->vfunc_8("WorldMapAction", call_2_2, &WorldMapAction_construct_0x5d0ac4);
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x200));
            }
            ((auto(*)(...))(x22))(x19, "ActionEnterTutorial", x2, &ActionEnterTutorial_construct_0x5d3ba4);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256a270));
        }
        return x0;
        // 0x5d3a54..0x5d3afc: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x5d3ba4 (96 bytes, 24 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    auto ActionEnterTutorial_construct_0x5d3ba4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(48);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(uint16_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)(call_0_1) = &vtable_ActionEnterTutorial;
        *(int32_t*)((char*)(call_0_1) + 0x28) = 0;
        return call_0_1;
        // 0x5d3ba4..0x5d3c04: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x5d3d34 (12 bytes, 3 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5d3d34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x9) = 1;
        return;
        // 0x5d3d34..0x5d3d40: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5d5610 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5d5610(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x5d5610..0x5d562c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7a8b8c (44 bytes, 11 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7a8b8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x438), 3.4028235e+38f); // 0x7a8b98
        x0 = (int64_t)(arg0);
        if (*(float*)((char*)(x0) + 0x438) != 3.4028235e+38f) {
            return 0;
        }
        return (((int32_t)(*(uint8_t*)((char*)(x0) + 0x337))) != 0);
        // 0x7a8b8c..0x7a8bb8: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc2cff8 (4 bytes, 1 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c2cff8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc2cff8..0xc2cffc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (11 slots of 0x23789c8) ---
    //   [0] 0x5d3afc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x5d3c04  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5d52b0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x5d5328  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5d3c0c  own implementation (rendered above); introduced by CustomAction
    //   [8] 0x5d4c3c  inherited, implemented by CustomAction; introduced by CustomAction
    //   [9] 0x5d3d40  own implementation (rendered above); introduced by CustomAction
    //   [10] 0x5d4c44  inherited, implemented by WorldMapAction; introduced by WorldMapAction
};
