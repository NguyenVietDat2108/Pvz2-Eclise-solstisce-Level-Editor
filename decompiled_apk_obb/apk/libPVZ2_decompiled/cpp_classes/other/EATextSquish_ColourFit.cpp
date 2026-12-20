// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EATextSquish::ColourFit | VTable: 0x24ec0a8 (3 virtual slots) | type_info 0x24ec0c0
// C++ name: EATextSquish::ColourFit
// Inheritance (RTTI primary bases): EATextSquish::ColourFit
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EATextSquish_ColourFit {
public:
    // vtable[0] @ 0x17baea8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x17baea8..0x17baeac: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x17baeb4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        __builtin_trap();
        return;
        // 0x17baeb4..0x17baeb8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] -> __cxa_pure_virtual (imported function, no body in this module)

    // --- Complete Virtual Slot Table (3 slots of 0x24ec0a8) ---
    //   [0] 0x17baea8  own implementation (rendered above); introduced by EATextSquish::ColourFit
    //   [1] 0x17baeb4  own implementation (rendered above); introduced by EATextSquish::ColourFit
    //   [2] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by EATextSquish::ColourFit
};
