// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: 7BatcherI9RectEntryE | VTable: 0x2425db8 (3 virtual slots) | type_info 0x2425d48
// C++ name: Batcher<RectEntry>
// Inheritance (RTTI primary bases): 7BatcherI9RectEntryE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Batcher_RectEntry {
public:
    // Member Fields (5 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int32_t i32_10; // +0x10
    int32_t i32_18; // +0x18
    int32_t i32_1c; // +0x1c
    int64_t ptr_28; // +0x28

    // vtable[0] @ 0xcfcd34 (168 bytes, 42 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0;
        this->vtable = &vtable_Batcher_RectEntry;
        x0 = (int64_t)(*(int64_t*)((this + 0x8)));
        x20 = (int64_t)((this + 0x8));
        if (x0 != 0) {
            x8 = (int64_t)(this->i32_10);
            if (((int32_t)(x8)) != 0) {
                x8 = (int64_t)((x0 + (x8 * 44)));
                x9 = (int64_t)(x0);
                loc_cfcd74: // loop header
                x10 = (int64_t)(*(int32_t*)((char*)(x9) + 0x28));
                if (((int32_t)(((uint32_t)(((int32_t)(x10))) >> 16))) != 0) {
                    this->i32_18 = ((int32_t)((((int32_t)x10) & 0xffff)));
                    *(int32_t*)((char*)(x9) + 0x28) = ((int32_t)(this->i32_18));
                    this->i32_1c = ((int32_t)((((int32_t)(this->i32_1c)) - 1)));
                    x9 = (int64_t)((x9 + 44));
                    if ((uint64_t)(x8) > (uint64_t)(x9)) goto loc_cfcd74;
                    goto loc_cfcdb8;
                }
                x9 = (int64_t)((x9 + 44));
                if ((uint64_t)(x9) < (uint64_t)(x8)) goto loc_cfcd74;
            }
            loc_cfcdb8:
            this->i32_10 = 0;
            this->i32_18 = 0;
            auto call_7_1 = operator_delete_array@plt(x0);
            this->ptr_28 = 0;
            this->vtable = 0;
            this->ptr_8 = 0;
            this->ptr_10 = 0;
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0xcfcd34..0xcfcddc: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xcfcddc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        __builtin_trap();
        return;
        // 0xcfcddc..0xcfcde0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] -> __cxa_pure_virtual (imported function, no body in this module)

    // --- Complete Virtual Slot Table (3 slots of 0x2425db8) ---
    //   [0] 0xcfcd34  own implementation (rendered above); introduced by 7BatcherI9RectEntryE
    //   [1] 0xcfcddc  own implementation (rendered above); introduced by 7BatcherI9RectEntryE
    //   [2] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by 7BatcherI9RectEntryE
};
