// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: JoustPlayerData | VTable: 0x24c46d0 (3 virtual slots) | type_info 0x24c46e8
// C++ name: JoustPlayerData
// Inheritance (RTTI primary bases): JoustPlayerData
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class JoustPlayerData {
public:
    // Member Fields (3 RtClass / accessed offsets):
    int32_t i32_8; // +0x8
    int32_t i32_c; // +0xc
    int32_t i32_10; // +0x10

    // vtable[0] @ 0x132d280 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x132d280..0x132d284: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x132d284 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x132d284..0x132d288: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x132be4c (20 bytes, 5 instructions)
    // strings: ["P"]
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_14d5980("P", this->i32_c, this->i32_8, this->i32_10);
        // 0x132be4c..0x132be60: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x24c46d0) ---
    //   [0] 0x132d280  own implementation (rendered above); introduced by JoustPlayerData
    //   [1] 0x132d284  own implementation (rendered above); introduced by JoustPlayerData; deleting destructor (calls operator delete)
    //   [2] 0x132be4c  own implementation (rendered above); introduced by JoustPlayerData
};
