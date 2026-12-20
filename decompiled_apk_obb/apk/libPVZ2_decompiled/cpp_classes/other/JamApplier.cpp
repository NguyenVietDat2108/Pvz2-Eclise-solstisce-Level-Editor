// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: JamApplier | VTable: 0x2495758 (2 virtual slots) | type_info 0x2495768
// C++ name: JamApplier
// Inheritance (RTTI primary bases): JamApplier
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class JamApplier {
public:
    // vtable[0] @ 0x10f3954 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x10f3954..0x10f3958: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x10f3fac (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x10f3fac..0x10f3fb0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x2495758) ---
    //   [0] 0x10f3954  own implementation (rendered above); introduced by JamApplier
    //   [1] 0x10f3fac  own implementation (rendered above); introduced by JamApplier; deleting destructor (calls operator delete)
};
