// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PFindData | VTable: 0x24e5c48 (2 virtual slots) | type_info 0x24e5c60
// C++ name: PFindData
// Inheritance (RTTI primary bases): PFindData -> Sexy::IFileSearch
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PFindData : public Sexy_IFileSearch {
public:
    // Member Fields (4 RtClass / accessed offsets):
    uint8_t u8_18; // +0x18
    int64_t ptr_28; // +0x28
    uint8_t u8_30; // +0x30
    int64_t ptr_40; // +0x40

    // vtable[0] @ 0x16b3174 (84 bytes, 21 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_PFindData;
        x0 = (int64_t)(this);
        if (((x0->u8_30) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(this->ptr_40);
            x0 = (int64_t)(call_1_1);
        }
        if (((this->u8_18) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(this->ptr_28);
        // 0x16b3174..0x16b31c8: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x16b31c8 (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PFindData;
        if (((this->u8_30) & 1) != 0) {
            operator_delete@plt(this->ptr_40);
        }
        if (((this->u8_18) & 1) != 0) {
            operator_delete@plt(this->ptr_28);
        }
        return operator_delete@plt(this);
        // 0x16b31c8..0x16b3218: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x24e5c48) ---
    //   [0] 0x16b3174  own implementation (rendered above); introduced by PFindData; deleting destructor (calls operator delete)
    //   [1] 0x16b31c8  own implementation (rendered above); introduced by PFindData; deleting destructor (calls operator delete)
};
