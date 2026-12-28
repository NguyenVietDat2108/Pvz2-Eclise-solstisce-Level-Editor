// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::ResourceClass | VTable: 0x24dfc88 (9 virtual slots) | type_info 0x24dfcd0 | sizeof: 0x50 (80 bytes)
// C++ name: Sexy::ResourceClass
// Inheritance (RTTI primary bases): Sexy::ResourceClass -> Sexy::RtClass -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_ResourceClass : public Sexy_RtClass {
public:
    // vtable[0] @ 0x1631a48 (100 bytes, 25 instructions)
    // strings: ["ResourceClass"]
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25a0418));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25a0418) = call_1_1;
            auto call_1_2 = RtClass_getRtClass_0x163a17c();
            call_1_1->vfunc_8("ResourceClass", call_1_2, &ResourceClass_construct_0x1631720);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25a0418));
        }
        return x0;
        // 0x1631a48..0x1631aac: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1631aac (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1631aac..0x1631ab4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1631d78 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtClass_vfunc_2_0x163b34c(this);
        return operator_delete@plt(this);
        // 0x1631d78..0x1631d9c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1631720 (84 bytes, 21 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    auto ResourceClass_construct_0x1631720(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(80);
        sub_163a40c();
        *(int64_t*)(call_0_1) = &vtable_Sexy_ResourceClass;
        *(int64_t*)((char*)(call_0_1) + 0x48) = 0;
        return call_0_1;
        // 0x1631720..0x1631774: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x16319e4 (100 bytes, 25 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto ResourceClass_getRtClass_0x16319e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25a0418));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25a0418) = call_1_1;
            auto call_1_2 = RtClass_getRtClass_0x163a17c();
            call_1_1->vfunc_8("ResourceClass", call_1_2, &ResourceClass_construct_0x1631720);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25a0418));
        }
        return x0;
        // 0x16319e4..0x1631a48: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24dfc88) ---
    //   [0] 0x1631a48  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1631aac  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x163b34c  inherited, implemented by Sexy::RtClass; introduced by Sexy::RtObject
    //   [3] 0x1631d78  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163af8c  inherited, implemented by Sexy::RtClass; introduced by Sexy::RtObject
    //   [7] 0x163ab54  inherited, implemented by Sexy::RtClass; introduced by Sexy::RtClass
    //   [8] 0x163ac20  inherited, implemented by Sexy::RtClass; introduced by Sexy::RtClass
};
