// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdProviderFactory | VTable: 0x24e1b48 (6 virtual slots) | type_info 0x24e1b78
// C++ name: AdProviderFactory
// Inheritance (RTTI primary bases): AdProviderFactory
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class AdProviderFactory {
public:
    // vtable[0] @ 0x1663680 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1663680..0x1663684: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1663684 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        __builtin_trap();
        return;
        // 0x1663684..0x1663688: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[3] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[4] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[5] -> __cxa_pure_virtual (imported function, no body in this module)

    // --- Complete Virtual Slot Table (6 slots of 0x24e1b48) ---
    //   [0] 0x1663680  own implementation (rendered above); introduced by AdProviderFactory
    //   [1] 0x1663684  own implementation (rendered above); introduced by AdProviderFactory
    //   [2] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by AdProviderFactory
    //   [3] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by AdProviderFactory
    //   [4] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by AdProviderFactory
    //   [5] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by AdProviderFactory
};
