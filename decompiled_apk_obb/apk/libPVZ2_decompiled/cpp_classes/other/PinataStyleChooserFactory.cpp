// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PinataStyleChooserFactory | VTable: 0x24c48e8 (2 virtual slots) | type_info 0x24c4a28
// C++ name: PinataStyleChooserFactory
// Inheritance (RTTI primary bases): PinataStyleChooserFactory
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PinataStyleChooserFactory {
public:
    // vtable[0] @ 0x1330fcc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1330fcc..0x1330fd0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x13316e4 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x13316e4..0x13316e8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x24c48e8) ---
    //   [0] 0x1330fcc  own implementation (rendered above); introduced by PinataStyleChooserFactory
    //   [1] 0x13316e4  own implementation (rendered above); introduced by PinataStyleChooserFactory; deleting destructor (calls operator delete)
};
