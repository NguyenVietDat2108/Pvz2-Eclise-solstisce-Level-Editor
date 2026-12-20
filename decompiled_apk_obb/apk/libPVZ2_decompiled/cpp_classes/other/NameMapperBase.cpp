// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NameMapperBase | VTable: 0x23bdc28 (2 virtual slots) | type_info 0x23bdc38
// C++ name: NameMapperBase
// Inheritance (RTTI primary bases): NameMapperBase
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class NameMapperBase {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10

    // vtable[0] @ 0x9f17b4 (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_NameMapperBase;
        return sub_5ac5a0((this + 8), this->ptr_10);
        // 0x9f17b4..0x9f17d4: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x9f1bd0 (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_NameMapperBase;
        sub_5ac5a0((this + 8), this->ptr_10);
        return operator_delete@plt(this);
        // 0x9f1bd0..0x9f1c0c: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x23bdc28) ---
    //   [0] 0x9f17b4  own implementation (rendered above); introduced by NameMapperBase
    //   [1] 0x9f1bd0  own implementation (rendered above); introduced by NameMapperBase; deleting destructor (calls operator delete)
};
