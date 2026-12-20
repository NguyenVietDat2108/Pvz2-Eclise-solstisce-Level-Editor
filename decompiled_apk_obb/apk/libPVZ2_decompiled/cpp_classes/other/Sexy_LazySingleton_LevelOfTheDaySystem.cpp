// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N4Sexy13LazySingletonI19LevelOfTheDaySystemEE | VTable: 0x2437778 (2 virtual slots) | type_info 0x24376e8
// C++ name: Sexy::LazySingleton<LevelOfTheDaySystem>
// Inheritance (RTTI primary bases): N4Sexy13LazySingletonI19LevelOfTheDaySystemEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_LazySingleton_LevelOfTheDaySystem {
public:
    // vtable[0] @ 0xddcf38 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_LevelOfTheDaySystem;
        *(int64_t*)(&g_data_0x2575d38) = 0;
        return;
        // 0xddcf38..0xddcf54: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xde0ca4 (28 bytes, 7 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_LevelOfTheDaySystem;
        *(int64_t*)(&g_data_0x2575d38) = 0;
        return operator_delete@plt(this);
        // 0xde0ca4..0xde0cc0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x2437778) ---
    //   [0] 0xddcf38  own implementation (rendered above); introduced by N4Sexy13LazySingletonI19LevelOfTheDaySystemEE
    //   [1] 0xde0ca4  own implementation (rendered above); introduced by N4Sexy13LazySingletonI19LevelOfTheDaySystemEE; deleting destructor (calls operator delete)
};
