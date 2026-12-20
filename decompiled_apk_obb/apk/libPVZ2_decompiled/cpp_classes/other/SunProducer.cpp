// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SunProducer | VTable: 0x23c5198 (2 virtual slots) | type_info 0x23c51a8
// C++ name: SunProducer
// Inheritance (RTTI primary bases): SunProducer
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class SunProducer {
public:
    // vtable[0] @ 0xa4384c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa4384c..0xa43850: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa43850 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xa43850..0xa43854: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x23c5198) ---
    //   [0] 0xa4384c  own implementation (rendered above); introduced by SunProducer
    //   [1] 0xa43850  own implementation (rendered above); introduced by SunProducer; deleting destructor (calls operator delete)
};
