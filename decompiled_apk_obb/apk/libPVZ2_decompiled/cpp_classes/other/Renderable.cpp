// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Renderable | VTable: 0x23919a8 (4 virtual slots) | type_info 0x23777e8
// C++ name: Renderable
// Inheritance (RTTI primary bases): Renderable
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Renderable {
public:
    // vtable[0] @ 0x711fbc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x711fbc..0x711fc0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x711fc0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        __builtin_trap();
        return;
        // 0x711fc0..0x711fc4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[3] @ 0x5c2384 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x5c2384..0x5c238c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x23919a8) ---
    //   [0] 0x711fbc  own implementation (rendered above); introduced by Renderable
    //   [1] 0x711fc0  own implementation (rendered above); introduced by Renderable
    //   [2] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Renderable
    //   [3] 0x5c2384  own implementation (rendered above); introduced by Renderable
};
