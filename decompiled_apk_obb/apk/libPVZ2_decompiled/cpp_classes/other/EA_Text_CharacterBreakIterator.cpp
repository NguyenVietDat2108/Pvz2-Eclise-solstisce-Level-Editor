// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EA::Text::CharacterBreakIterator | VTable: 0x24e60b8 (4 virtual slots) | type_info 0x24e60f0
// C++ name: EA::Text::CharacterBreakIterator
// Inheritance (RTTI primary bases): EA::Text::CharacterBreakIterator -> EA::Text::BreakIteratorBase
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EA_Text_CharacterBreakIterator : public EA_Text_BreakIteratorBase {
public:
    // Member Fields (7 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20
    int32_t i32_28; // +0x28
    int32_t i32_2c; // +0x2c
    int32_t i32_30; // +0x30

    // vtable[1] @ 0x16e3e98 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x16e3e98..0x16e3e9c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x16e3e9c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_16e5ab8(this);
        // 0x16e3e9c..0x16e3ea0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x16e3ea0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_16e5c24(this);
        // 0x16e3ea0..0x16e3ea4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x16e5ab8 (364 bytes, 91 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    auto sub_16e5ab8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->ptr_18 = this->ptr_8;
        x8 = (int64_t)(this->i32_28);
        x9 = (int64_t)(this->ptr_10);
        x10 = (int64_t)(this->ptr_8);
        x21 = (int64_t)(this->i32_30);
        if ((uint64_t)(x9) > (uint64_t)(x10)) {
            x12 = (int64_t)(((int32_t)x8));
            loc_16e5ae8: // loop header
            x11 = (int64_t)((((int32_t)x12) - ((int32_t)(*(int32_t*)((char*)(x10) + 0x8)))));
            if true {
                this->ptr_18 = (x10 + 16);
                x10 = (int64_t)((x10 + 16));
                x12 = (int64_t)(((int32_t)x11));
                if ((uint64_t)(x10) < (uint64_t)(x9)) goto loc_16e5ae8;
                goto loc_16e5b34;
            }
            x0 = (int64_t)(*(int32_t*)((this + 0x2c)));
            x11 = (int64_t)((((int32_t)x12) - ((int32_t)x8)));
            x20 = (int64_t)((this + 0x2c));
            if ((uint64_t)(((int32_t)(x11))) < (uint64_t)(((int32_t)((((int32_t)(x0)) - ((int32_t)x8)))))) {
                this->ptr_20 = (*(int64_t*)(x10) + (((uint32_t)(((int32_t)x12))) << 1));
                goto loc_16e5b58;
            }
        }
        loc_16e5b34:
        *(int64_t*)((char*)((this + 0x2c)) - 0x14) = (x9 - 16);
        *(int64_t*)((char*)((this + 0x2c)) - 0xc) = (*(int64_t*)((char*)(x9) - 0x10) + (*(int32_t*)((char*)(x9) - 0x8) << 1));
        x0 = (int64_t)(*(int32_t*)((this + 0x2c)));
        x11 = (int64_t)((((int32_t)(*(int32_t*)((this + 0x2c)))) - ((int32_t)x8)));
        x20 = (int64_t)((this + 0x2c));
        loc_16e5b58:
        this->i32_30 = ((int32_t)x11);
        if (((int32_t)x11) != ((int32_t)x0)) {
            x22 = 0;
            loc_16e5b68: // loop header
            auto call_10_1 = sub_16e5c24(this);
            x8 = (int64_t)(((int32_t)(call_10_1)));
            if ((uint64_t)(((int32_t)(x8))) < (uint64_t)(((int32_t)x21))) {
                x0 = (int64_t)(this->i32_30);
                x22 = (int64_t)(((int32_t)x8));
                if (((int32_t)(x0)) != ((int32_t)(this->i32_2c))) goto loc_16e5b68;
                goto loc_16e5c14;
            }
            this->ptr_18 = this->ptr_8;
            x8 = (int64_t)(this->i32_28);
            x9 = (int64_t)(this->ptr_10);
            x10 = (int64_t)(this->ptr_8);
            if ((uint64_t)(x9) > (uint64_t)(x10)) {
                x11 = (int64_t)((((int32_t)x8) + ((int32_t)x22)));
                loc_16e5ba8: // loop header
                x12 = (int64_t)((((int32_t)x11) - ((int32_t)(*(int32_t*)((char*)(x10) + 0x8)))));
                if true {
                    this->ptr_18 = (x10 + 16);
                    x10 = (int64_t)((x10 + 16));
                    x11 = (int64_t)(((int32_t)x12));
                    if ((uint64_t)(x10) < (uint64_t)(x9)) goto loc_16e5ba8;
                    goto loc_16e5bf0;
                }
                x0 = (int64_t)((((int32_t)x11) - ((int32_t)x8)));
                if ((uint64_t)(((int32_t)(x0))) < (uint64_t)(((int32_t)((((int32_t)(*(int32_t*)(x20))) - ((int32_t)x8)))))) {
                    this->ptr_20 = (*(int64_t*)(x10) + (((uint32_t)(((int32_t)x11))) << 1));
                    goto loc_16e5c10;
                }
            }
            loc_16e5bf0:
            this->ptr_18 = (x9 - 16);
            this->ptr_20 = (*(int64_t*)((char*)(x9) - 0x10) + (*(int32_t*)((char*)(x9) - 0x8) << 1));
            x0 = (int64_t)((((int32_t)(this->i32_2c)) - ((int32_t)x8)));
            loc_16e5c10:
            this->i32_30 = ((int32_t)x0);
        }
        loc_16e5c14:
        return x0;
        // 0x16e5ab8..0x16e5c24: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24e60b8) ---
    //   [0] 0x16e2a7c  inherited, implemented by EA::Text::BreakIteratorBase; introduced by EA::Text::BreakIteratorBase
    //   [1] 0x16e3e98  own implementation (rendered above); introduced by EA::Text::BreakIteratorBase; deleting destructor (calls operator delete)
    //   [2] 0x16e3e9c  own implementation (rendered above); introduced by EA::Text::BreakIteratorBase
    //   [3] 0x16e3ea0  own implementation (rendered above); introduced by EA::Text::BreakIteratorBase
};
