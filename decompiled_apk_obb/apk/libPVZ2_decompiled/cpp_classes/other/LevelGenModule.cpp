// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: LevelGenModule | VTable: 0x23c86d8 (3 virtual slots) | type_info 0x23c86f0
// C++ name: LevelGenModule
// Inheritance (RTTI primary bases): LevelGenModule
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class LevelGenModule {
public:
    // vtable[0] @ 0xa62474 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa62474..0xa62478: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa62478 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        __builtin_trap();
        return;
        // 0xa62478..0xa6247c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] -> __cxa_pure_virtual (imported function, no body in this module)

    // --- Complete Virtual Slot Table (3 slots of 0x23c86d8) ---
    //   [0] 0xa62474  own implementation (rendered above); introduced by LevelGenModule
    //   [1] 0xa62478  own implementation (rendered above); introduced by LevelGenModule
    //   [2] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by LevelGenModule
};
