// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SnapHandler | VTable: 0x239aae8 (3 virtual slots) | type_info 0x239aac8
// C++ name: SnapHandler
// Inheritance (RTTI primary bases): SnapHandler
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class SnapHandler {
public:
    // vtable[0] @ 0x79eea0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x79eea0..0x79eea4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x79eea4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        __builtin_trap();
        return;
        // 0x79eea4..0x79eea8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] -> __cxa_pure_virtual (imported function, no body in this module)

    // --- Complete Virtual Slot Table (3 slots of 0x239aae8) ---
    //   [0] 0x79eea0  own implementation (rendered above); introduced by SnapHandler
    //   [1] 0x79eea4  own implementation (rendered above); introduced by SnapHandler
    //   [2] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by SnapHandler
};
