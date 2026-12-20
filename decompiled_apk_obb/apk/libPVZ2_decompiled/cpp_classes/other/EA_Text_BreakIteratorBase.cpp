// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EA::Text::BreakIteratorBase | VTable: 0x24e6118 (4 virtual slots) | type_info 0x24e60d8
// C++ name: EA::Text::BreakIteratorBase
// Inheritance (RTTI primary bases): EA::Text::BreakIteratorBase
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EA_Text_BreakIteratorBase {
public:
    // vtable[0] @ 0x16e2a7c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x16e2a7c..0x16e2a80: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x16e3ea4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        __builtin_trap();
        return;
        // 0x16e3ea4..0x16e3ea8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[3] -> __cxa_pure_virtual (imported function, no body in this module)

    // --- Complete Virtual Slot Table (4 slots of 0x24e6118) ---
    //   [0] 0x16e2a7c  own implementation (rendered above); introduced by EA::Text::BreakIteratorBase
    //   [1] 0x16e3ea4  own implementation (rendered above); introduced by EA::Text::BreakIteratorBase
    //   [2] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by EA::Text::BreakIteratorBase
    //   [3] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by EA::Text::BreakIteratorBase
};
