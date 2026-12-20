// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: StandaloneEffectFactory | VTable: 0x249d5a8 (2 virtual slots) | type_info 0x249d5b8
// C++ name: StandaloneEffectFactory
// Inheritance (RTTI primary bases): StandaloneEffectFactory
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class StandaloneEffectFactory {
public:
    // vtable[0] @ 0x115b66c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x115b66c..0x115b670: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x115b6d8 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x115b6d8..0x115b6dc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x249d5a8) ---
    //   [0] 0x115b66c  own implementation (rendered above); introduced by StandaloneEffectFactory
    //   [1] 0x115b6d8  own implementation (rendered above); introduced by StandaloneEffectFactory; deleting destructor (calls operator delete)
};
