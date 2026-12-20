// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Json::Writer | VTable: 0x24dc3f8 (3 virtual slots) | type_info 0x24dc3a0
// C++ name: Json::Writer
// Inheritance (RTTI primary bases): Json::Writer
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Json_Writer {
public:
    // vtable[0] @ 0x14c35dc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14c35dc..0x14c35e0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x14c35e0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        __builtin_trap();
        return;
        // 0x14c35e0..0x14c35e4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] -> __cxa_pure_virtual (imported function, no body in this module)

    // --- Complete Virtual Slot Table (3 slots of 0x24dc3f8) ---
    //   [0] 0x14c35dc  own implementation (rendered above); introduced by Json::Writer
    //   [1] 0x14c35e0  own implementation (rendered above); introduced by Json::Writer
    //   [2] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Json::Writer
};
