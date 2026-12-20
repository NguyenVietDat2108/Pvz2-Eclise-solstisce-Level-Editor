// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N4Sexy13LazySingletonI12CheatManagerEE | VTable: 0x2377a48 (2 virtual slots) | type_info 0x2377a08
// C++ name: Sexy::LazySingleton<CheatManager>
// Inheritance (RTTI primary bases): N4Sexy13LazySingletonI12CheatManagerEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_LazySingleton_CheatManager {
public:
    // vtable[0] @ 0x5c3728 (28 bytes, 7 instructions)
    // strings: ["(7\\"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_CheatManager;
        *(int64_t*)(&g_data_0x256a0d0) = 0;
        return;
        // 0x5c3728..0x5c3744: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x5c3744 (28 bytes, 7 instructions) - deleting destructor (calls operator delete)
    // strings: ["(7\\"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_CheatManager;
        *(int64_t*)(&g_data_0x256a0d0) = 0;
        return operator_delete@plt(this);
        // 0x5c3744..0x5c3760: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x2377a48) ---
    //   [0] 0x5c3728  own implementation (rendered above); introduced by N4Sexy13LazySingletonI12CheatManagerEE
    //   [1] 0x5c3744  own implementation (rendered above); introduced by N4Sexy13LazySingletonI12CheatManagerEE; deleting destructor (calls operator delete)
};
