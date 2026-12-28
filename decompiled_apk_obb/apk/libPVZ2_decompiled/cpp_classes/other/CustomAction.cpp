// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CustomAction | VTable: 0x24bc958 (10 virtual slots) | type_info 0x24bc9b0 | sizeof: 0x10 (16 bytes)
// C++ name: CustomAction
// Inheritance (RTTI primary bases): CustomAction -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class CustomAction : public Sexy_RtObject {
public:
    // vtable[0] @ 0x12ce918 (100 bytes, 25 instructions)
    // strings: ["CustomAction"]
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258fd78));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258fd78) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("CustomAction", call_1_2, &CustomAction_construct_0x12ce97c);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258fd78));
        }
        return x0;
        // 0x12ce918..0x12ce97c: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x12ce9d0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x12ce9d0..0x12ce9d8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x5d50d8 (88 bytes, 22 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_CustomAction;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x5d50d8..0x5d5130: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x12cedec (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_CustomAction;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x12cedec..0x12cee4c: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[7] @ 0x5d4c38 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5d4c38..0x5d4c3c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x5d4c3c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5d4c3c..0x5d4c40: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x5d4c40 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5d4c40..0x5d4c44: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x12ce8b4 (100 bytes, 25 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto CustomAction_getRtClass_0x12ce8b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258fd78));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258fd78) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("CustomAction", call_1_2, &CustomAction_construct_0x12ce97c);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258fd78));
        }
        return x0;
        // 0x12ce8b4..0x12ce918: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12ce97c (84 bytes, 21 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto CustomAction_construct_0x12ce97c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)(call_0_1) = &vtable_CustomAction;
        *(uint16_t*)((char*)(call_0_1) + 0x8) = 0;
        return call_0_1;
        // 0x12ce97c..0x12ce9d0: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (10 slots of 0x24bc958) ---
    //   [0] 0x12ce918  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x12ce9d0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5d50d8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x12cedec  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5d4c38  own implementation (rendered above); introduced by CustomAction
    //   [8] 0x5d4c3c  own implementation (rendered above); introduced by CustomAction
    //   [9] 0x5d4c40  own implementation (rendered above); introduced by CustomAction
};
