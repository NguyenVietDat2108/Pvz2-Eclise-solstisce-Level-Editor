// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CurrentProfileTracker | VTable: 0x23bcdb8 (4 virtual slots) | type_info 0x23bcdd8
// C++ name: CurrentProfileTracker
// Inheritance (RTTI primary bases): CurrentProfileTracker
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class CurrentProfileTracker {
public:
    // vtable[0] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[1] @ 0x9d423c (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_CurrentProfileTracker;
        auto call_0_1 = sub_96cad4(*(int64_t*)(0x2513070), this);
        return call_0_1;
        // 0x9d423c..0x9d4278: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[2] @ 0x9d4278 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        __builtin_trap();
        return;
        // 0x9d4278..0x9d427c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] -> __cxa_pure_virtual (imported function, no body in this module)

    // --- Complete Virtual Slot Table (4 slots of 0x23bcdb8) ---
    //   [0] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by CurrentProfileTracker
    //   [1] 0x9d423c  own implementation (rendered above); introduced by CurrentProfileTracker
    //   [2] 0x9d4278  own implementation (rendered above); introduced by CurrentProfileTracker
    //   [3] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by CurrentProfileTracker
};
