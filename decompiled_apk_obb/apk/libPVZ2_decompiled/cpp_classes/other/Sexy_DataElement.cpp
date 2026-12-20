// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::DataElement | VTable: 0x24e9700 (3 virtual slots) | type_info 0x24e97f0
// C++ name: Sexy::DataElement
// Inheritance (RTTI primary bases): Sexy::DataElement
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_DataElement {
public:
    // vtable[0] @ 0x174d1a4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x174d1a4..0x174d1a8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x174d1a8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        __builtin_trap();
        return;
        // 0x174d1a8..0x174d1ac: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] -> __cxa_pure_virtual (imported function, no body in this module)

    // --- Complete Virtual Slot Table (3 slots of 0x24e9700) ---
    //   [0] 0x174d1a4  own implementation (rendered above); introduced by Sexy::DataElement
    //   [1] 0x174d1a8  own implementation (rendered above); introduced by Sexy::DataElement
    //   [2] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::DataElement
};
