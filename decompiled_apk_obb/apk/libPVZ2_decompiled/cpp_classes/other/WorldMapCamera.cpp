// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: WorldMapCamera | VTable: 0x239b548 (2 virtual slots) | type_info 0x239b558
// C++ name: WorldMapCamera
// Inheritance (RTTI primary bases): WorldMapCamera
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class WorldMapCamera {
public:
    // vtable[0] @ 0x7bbf2c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x7bbf2c..0x7bbf30: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x7bbf30 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x7bbf30..0x7bbf34: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x239b548) ---
    //   [0] 0x7bbf2c  own implementation (rendered above); introduced by WorldMapCamera
    //   [1] 0x7bbf30  own implementation (rendered above); introduced by WorldMapCamera; deleting destructor (calls operator delete)
};
