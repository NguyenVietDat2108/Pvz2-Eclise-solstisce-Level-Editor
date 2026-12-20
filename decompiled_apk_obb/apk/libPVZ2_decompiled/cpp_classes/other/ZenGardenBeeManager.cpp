// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZenGardenBeeManager | VTable: 0x24d9940 (2 virtual slots) | type_info 0x24d9950
// C++ name: ZenGardenBeeManager
// Inheritance (RTTI primary bases): ZenGardenBeeManager -> N4Sexy13LazySingletonI19ZenGardenBeeManagerEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ZenGardenBeeManager : public Sexy_LazySingleton_ZenGardenBeeManager {
public:
    // vtable[0] @ 0x1483a4c (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_ZenGardenBeeManager;
        *(int64_t*)(&g_data_0x256e518) = 0;
        return;
        // 0x1483a4c..0x1483a68: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1483a68 (28 bytes, 7 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_ZenGardenBeeManager;
        *(int64_t*)(&g_data_0x256e518) = 0;
        return operator_delete@plt(this);
        // 0x1483a68..0x1483a84: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x24d9940) ---
    //   [0] 0x1483a4c  own implementation (rendered above); introduced by N4Sexy13LazySingletonI19ZenGardenBeeManagerEE
    //   [1] 0x1483a68  own implementation (rendered above); introduced by N4Sexy13LazySingletonI19ZenGardenBeeManagerEE; deleting destructor (calls operator delete)
};
