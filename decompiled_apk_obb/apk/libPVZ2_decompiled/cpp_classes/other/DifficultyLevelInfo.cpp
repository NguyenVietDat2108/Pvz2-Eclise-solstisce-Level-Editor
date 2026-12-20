// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DifficultyLevelInfo | VTable: 0x23bdc58 (2 virtual slots) | type_info 0x23bdc68
// C++ name: DifficultyLevelInfo
// Inheritance (RTTI primary bases): DifficultyLevelInfo
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class DifficultyLevelInfo {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18

    // vtable[0] @ 0x9f16b8 (40 bytes, 10 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        this->vtable = &vtable_DifficultyLevelInfo;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->ptr_10);
        if (x0->ptr_10 != 0) {
            *(int64_t*)((char*)(x0) + 0x18) = x8;
            return operator_delete@plt(x8);
        }
        return x0;
        // 0x9f16b8..0x9f16e0: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x9f1d00 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_DifficultyLevelInfo;
        x0 = (int64_t)(this->ptr_10);
        if (x0 != 0) {
            this->ptr_18 = x0;
            operator_delete@plt(x0);
        }
        return operator_delete@plt(this);
        // 0x9f1d00..0x9f1d40: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x23bdc58) ---
    //   [0] 0x9f16b8  own implementation (rendered above); introduced by DifficultyLevelInfo; deleting destructor (calls operator delete)
    //   [1] 0x9f1d00  own implementation (rendered above); introduced by DifficultyLevelInfo; deleting destructor (calls operator delete)
};
