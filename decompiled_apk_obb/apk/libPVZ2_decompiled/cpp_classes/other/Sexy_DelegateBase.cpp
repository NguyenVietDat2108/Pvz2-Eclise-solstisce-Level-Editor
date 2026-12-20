// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::DelegateBase | VTable: 0x2377868 (4 virtual slots) | type_info 0x2376630
// C++ name: Sexy::DelegateBase
// Inheritance (RTTI primary bases): Sexy::DelegateBase
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_DelegateBase {
public:
    // vtable[0] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[1] @ 0x5ac638 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_0(0) /* Sexy::DelegateBase::vfunc_0 */;
        // 0x5ac638..0x5ac648: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x5ac020 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5ac020..0x5ac024: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x5c265c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        __builtin_trap();
        return;
        // 0x5c265c..0x5c2660: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x2377868) ---
    //   [0] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::DelegateBase
    //   [1] 0x5ac638  own implementation (rendered above); introduced by Sexy::DelegateBase
    //   [2] 0x5ac020  own implementation (rendered above); introduced by Sexy::DelegateBase
    //   [3] 0x5c265c  own implementation (rendered above); introduced by Sexy::DelegateBase
};
