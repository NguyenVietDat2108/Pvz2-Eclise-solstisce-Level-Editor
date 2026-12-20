// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: BigInt | VTable: 0x24e5928 (2 virtual slots) | type_info 0x24e5938
// C++ name: BigInt
// Inheritance (RTTI primary bases): BigInt
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class BigInt {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10

    // vtable[0] @ 0x16965c4 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_BigInt;
        x0 = (int64_t)(this->ptr_10);
        if (x0 != 0) {
            return operator_delete_array@plt(x0);
        }
        return x0;
        // 0x16965c4..0x16965e8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x16965e8 (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_BigInt;
        x0 = (int64_t)(this->ptr_10);
        if (x0 != 0) {
            operator_delete_array@plt(x0);
        }
        return operator_delete@plt(this);
        // 0x16965e8..0x1696624: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x24e5928) ---
    //   [0] 0x16965c4  own implementation (rendered above); introduced by BigInt
    //   [1] 0x16965e8  own implementation (rendered above); introduced by BigInt; deleting destructor (calls operator delete)
};
