// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: JoustLocalPlayerData | VTable: 0x24c4708 (3 virtual slots) | type_info 0x24c4720
// C++ name: JoustLocalPlayerData
// Inheritance (RTTI primary bases): JoustLocalPlayerData -> JoustPlayerData
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class JoustLocalPlayerData : public JoustPlayerData {
public:
    // Member Fields (9 RtClass / accessed offsets):
    int32_t i32_8; // +0x8
    int32_t i32_c; // +0xc
    int32_t i32_10; // +0x10
    int32_t i32_14; // +0x14
    int32_t i32_18; // +0x18
    int32_t i32_1c; // +0x1c
    int32_t i32_20; // +0x20
    int32_t i32_24; // +0x24
    int32_t i32_28; // +0x28

    // vtable[1] @ 0x132d288 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x132d288..0x132d28c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x132be60 (64 bytes, 16 instructions)
    // strings: ["P"]
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_14d5980("P", this->i32_c, this->i32_8, this->i32_10, this->i32_14, this->i32_18, this->i32_1c);
        return call_0_1;
        // 0x132be60..0x132bea0: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x24c4708) ---
    //   [0] 0x132d280  inherited, implemented by JoustPlayerData; introduced by JoustPlayerData
    //   [1] 0x132d288  own implementation (rendered above); introduced by JoustPlayerData; deleting destructor (calls operator delete)
    //   [2] 0x132be60  own implementation (rendered above); introduced by JoustPlayerData
};
