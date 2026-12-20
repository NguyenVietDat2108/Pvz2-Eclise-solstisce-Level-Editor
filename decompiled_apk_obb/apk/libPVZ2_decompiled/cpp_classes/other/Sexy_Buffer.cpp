// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::Buffer | VTable: 0x24de448 (2 virtual slots) | type_info 0x24de458
// C++ name: Sexy::Buffer
// Inheritance (RTTI primary bases): Sexy::Buffer
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_Buffer {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10

    // vtable[0] @ 0x153c1bc (40 bytes, 10 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        this->vtable = &vtable_Sexy_Buffer;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->ptr_8);
        if (x0->ptr_8 != 0) {
            *(int64_t*)((char*)(x0) + 0x10) = x8;
            return operator_delete@plt(x8);
        }
        return x0;
        // 0x153c1bc..0x153c1e4: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x153c1e4 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_Sexy_Buffer;
        x0 = (int64_t)(this->ptr_8);
        if (x0 != 0) {
            this->ptr_10 = x0;
            operator_delete@plt(x0);
        }
        return operator_delete@plt(this);
        // 0x153c1e4..0x153c224: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x24de448) ---
    //   [0] 0x153c1bc  own implementation (rendered above); introduced by Sexy::Buffer; deleting destructor (calls operator delete)
    //   [1] 0x153c1e4  own implementation (rendered above); introduced by Sexy::Buffer; deleting destructor (calls operator delete)
};
