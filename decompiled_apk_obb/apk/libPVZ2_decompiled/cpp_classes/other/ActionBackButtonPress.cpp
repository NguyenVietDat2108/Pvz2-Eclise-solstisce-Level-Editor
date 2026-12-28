// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ActionBackButtonPress | VTable: 0x23788c8 (11 virtual slots) | type_info 0x2378920 | sizeof: 0x10 (16 bytes)
// C++ name: ActionBackButtonPress
// Inheritance (RTTI primary bases): ActionBackButtonPress -> WorldMapAction -> CustomAction -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ActionBackButtonPress : public WorldMapAction {
public:
    // vtable[0] @ 0x5d351c (168 bytes, 42 instructions)
    // strings: ["WorldMapAction","ActionBackButtonPress"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a260));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256a260) = call_1_1;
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
            ((auto(*)(...))(x22))(x19, "ActionBackButtonPress", x2, &ActionBackButtonPress_construct_0x5d35c4);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256a260));
        }
        return x0;
        // 0x5d351c..0x5d35c4: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x5d3618 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x5d3618..0x5d3620: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x5d51f0 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_CustomAction;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x5d51f0..0x5d5250: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[7] @ 0x5d3620 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xac8)))->vfunc_41();
        // 0x5d3620..0x5d363c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5d3474 (168 bytes, 42 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto ActionBackButtonPress_getRtClass_0x5d3474(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a260));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256a260) = call_1_1;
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
            ((auto(*)(...))(x22))(x19, "ActionBackButtonPress", x2, &ActionBackButtonPress_construct_0x5d35c4);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256a260));
        }
        return x0;
        // 0x5d3474..0x5d351c: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x5d35c4 (84 bytes, 21 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    auto ActionBackButtonPress_construct_0x5d35c4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(uint16_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)(call_0_1) = &vtable_ActionBackButtonPress;
        return call_0_1;
        // 0x5d35c4..0x5d3618: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (11 slots of 0x23788c8) ---
    //   [0] 0x5d351c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x5d3618  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5d50d8  inherited, implemented by CustomAction; introduced by Sexy::RtObject
    //   [3] 0x5d51f0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5d3620  own implementation (rendered above); introduced by CustomAction
    //   [8] 0x5d4c3c  inherited, implemented by CustomAction; introduced by CustomAction
    //   [9] 0x5d4c40  inherited, implemented by CustomAction; introduced by CustomAction
    //   [10] 0x5d4c44  inherited, implemented by WorldMapAction; introduced by WorldMapAction
};
