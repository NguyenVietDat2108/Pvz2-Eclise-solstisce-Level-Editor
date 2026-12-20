// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: 7BatcherI9TextEntryE | VTable: 0x2425d90 (3 virtual slots) | type_info 0x2425d38
// C++ name: Batcher<TextEntry>
// Inheritance (RTTI primary bases): 7BatcherI9TextEntryE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Batcher_TextEntry {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10
    int32_t i32_14; // +0x14
    int64_t ptr_28; // +0x28

    // vtable[0] @ 0xcfca88 (92 bytes, 23 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        this->vtable = &vtable_Batcher_TextEntry;
        x0 = (int64_t)(this);
        x20 = (int64_t)((this + 0x8));
        if (*(int64_t*)((x0 + 0x8)) != 0) {
            sub_cfcc70(this);
            x0 = (int64_t)(this->vtable);
            if (x0 != 0) {
                auto call_2_1 = operator_delete_array@plt(x0);
                x0 = (int64_t)(call_2_1);
            }
            this->ptr_28 = 0;
            this->vtable = 0;
            this->ptr_8 = 0;
            this->ptr_10 = 0;
        }
        return x0;
        // 0xcfca88..0xcfcae4: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // vtable[1] @ 0xcfcc6c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        __builtin_trap();
        return;
        // 0xcfcc6c..0xcfcc70: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] -> __cxa_pure_virtual (imported function, no body in this module)

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xcfcc70 (196 bytes, 49 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    auto sub_cfcc70(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(this);
        x20 = 80;
        x21 = 0;
        if (0 == 0) {
        } else {
            loc_cfccb4:
            x8 = (int64_t)((x21 + 80));
            x9 = (int64_t)(this->vtable);
            goto loc_cfccc8;
        }
        do {
            x8 = (int64_t)(this->vtable);
            x9 = (int64_t)(this->vtable);
            loc_cfccc8:
            x9 = (int64_t)((x9 + (this->i32_8 * x20)));
            if ((uint64_t)(x8) < (uint64_t)(x9)) {
                x22 = (int64_t)((x8 + 72));
                loc_cfcce0: // loop header
                x8 = (int64_t)(*(int32_t*)(x22));
                if (((int32_t)(((uint32_t)(((int32_t)(x8))) >> 16))) == 0) {
                    bool cond_8 = ((uint64_t)((x22 + 8)) < (uint64_t)(x9));
                    x22 = (int64_t)((x22 + 80));
                    if (cond_8) goto loc_cfcce0;
                    goto loc_cfcd1c;
                }
                x21 = (int64_t)((x22 - 72));
                if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x40))) & 1) == 0) goto loc_cfcc94;
                auto call_11_1 = operator_delete@plt(*(int64_t*)((char*)(x22) - 0x30));
                x0 = (int64_t)(call_11_1);
                x8 = (int64_t)(*(uint16_t*)(x22));
                goto loc_cfcc94;
            }
            loc_cfcd1c:
            this->i32_8 = 0;
            this->i32_10 = 0;
            return x0;
            loc_cfcc94: // loop header
            this->i32_10 = ((int32_t)((((int32_t)x8) & 0xffff)));
            *(int32_t*)(x22) = ((int32_t)(this->i32_10));
            this->i32_14 = ((int32_t)((((int32_t)(this->i32_14)) - 1)));
        } while (x21 == 0);
        goto loc_cfccb4;
        // 0xcfcc70..0xcfcd34: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x2425d90) ---
    //   [0] 0xcfca88  own implementation (rendered above); introduced by 7BatcherI9TextEntryE
    //   [1] 0xcfcc6c  own implementation (rendered above); introduced by 7BatcherI9TextEntryE
    //   [2] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by 7BatcherI9TextEntryE
};
