// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NarrationEventNameMapper | VTable: 0x24a0e78 (2 virtual slots) | type_info 0x24a0eb0
// C++ name: NarrationEventNameMapper
// Inheritance (RTTI primary bases): NarrationEventNameMapper -> NameMapperBase
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class NarrationEventNameMapper : public NameMapperBase {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10

    // vtable[1] @ 0x1182ecc (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_NameMapperBase;
        sub_5ac5a0((this + 8), this->ptr_10);
        return operator_delete@plt(this);
        // 0x1182ecc..0x1182f08: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x24a0e78) ---
    //   [0] 0x9f17b4  inherited, implemented by NameMapperBase; introduced by NameMapperBase
    //   [1] 0x1182ecc  own implementation (rendered above); introduced by NameMapperBase; deleting destructor (calls operator delete)
};
