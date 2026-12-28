// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EA::Text::LineBreakIterator | VTable: 0x24e6148 (4 virtual slots) | type_info 0x24e6170
// C++ name: EA::Text::LineBreakIterator
// Inheritance (RTTI primary bases): EA::Text::LineBreakIterator -> EA::Text::CharacterBreakIterator -> EA::Text::BreakIteratorBase
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EA_Text_LineBreakIterator : public EA_Text_CharacterBreakIterator {
public:
    // Member Fields (8 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20
    int32_t i32_28; // +0x28
    int32_t i32_2c; // +0x2c
    int32_t i32_30; // +0x30
    int32_t i32_40; // +0x40

    // vtable[1] @ 0x16e3ea8 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x16e3ea8..0x16e3eac: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x16e3eac (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_16e72e4(this, this->i32_40);
        // 0x16e3eac..0x16e3eb4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x16e3eb4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_16e7460(this, this->i32_40);
        // 0x16e3eb4..0x16e3ebc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x16e72e4 (380 bytes, 95 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    auto sub_16e72e4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        this->ptr_18 = this->ptr_8;
        x8 = (int64_t)(this->i32_28);
        x9 = (int64_t)(this->ptr_10);
        x10 = (int64_t)(this->ptr_8);
        x20 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(this->i32_30);
        if ((uint64_t)(x9) > (uint64_t)(x10)) {
            x12 = (int64_t)(((int32_t)x8));
            loc_16e731c: // loop header
            x11 = (int64_t)((((int32_t)x12) - ((int32_t)(*(int32_t*)((char*)(x10) + 0x8)))));
            if true {
                this->ptr_18 = (x10 + 16);
                x10 = (int64_t)((x10 + 16));
                x12 = (int64_t)(((int32_t)x11));
                if ((uint64_t)(x10) < (uint64_t)(x9)) goto loc_16e731c;
                goto loc_16e7368;
            }
            x0 = (int64_t)(*(int32_t*)((this + 0x2c)));
            x11 = (int64_t)((((int32_t)x12) - ((int32_t)x8)));
            x21 = (int64_t)((this + 0x2c));
            if ((uint64_t)(((int32_t)(x11))) < (uint64_t)(((int32_t)((((int32_t)(x0)) - ((int32_t)x8)))))) {
                this->ptr_20 = (*(int64_t*)(x10) + (((uint32_t)(((int32_t)x12))) << 1));
                goto loc_16e738c;
            }
        }
        loc_16e7368:
        *(int64_t*)((char*)((this + 0x2c)) - 0x14) = (x9 - 16);
        *(int64_t*)((char*)((this + 0x2c)) - 0xc) = (*(int64_t*)((char*)(x9) - 0x10) + (*(int32_t*)((char*)(x9) - 0x8) << 1));
        x0 = (int64_t)(*(int32_t*)((this + 0x2c)));
        x11 = (int64_t)((((int32_t)(*(int32_t*)((this + 0x2c)))) - ((int32_t)x8)));
        x21 = (int64_t)((this + 0x2c));
        loc_16e738c:
        this->i32_30 = ((int32_t)x11);
        if (((int32_t)x11) != ((int32_t)x0)) {
            x23 = 0;
            loc_16e739c: // loop header
            auto call_10_1 = sub_16e7460(this, ((int32_t)x20));
            x8 = (int64_t)(((int32_t)(call_10_1)));
            if ((uint64_t)(((int32_t)(x8))) < (uint64_t)(((int32_t)x22))) {
                x0 = (int64_t)(this->i32_30);
                x23 = (int64_t)(((int32_t)x8));
                if (((int32_t)(x0)) != ((int32_t)(this->i32_2c))) goto loc_16e739c;
                goto loc_16e744c;
            }
            this->ptr_18 = this->ptr_8;
            x8 = (int64_t)(this->i32_28);
            x9 = (int64_t)(this->ptr_10);
            x10 = (int64_t)(this->ptr_8);
            if ((uint64_t)(x9) > (uint64_t)(x10)) {
                x11 = (int64_t)((((int32_t)x8) + ((int32_t)x23)));
                loc_16e73e0: // loop header
                x12 = (int64_t)((((int32_t)x11) - ((int32_t)(*(int32_t*)((char*)(x10) + 0x8)))));
                if true {
                    this->ptr_18 = (x10 + 16);
                    x10 = (int64_t)((x10 + 16));
                    x11 = (int64_t)(((int32_t)x12));
                    if ((uint64_t)(x10) < (uint64_t)(x9)) goto loc_16e73e0;
                    goto loc_16e7428;
                }
                x0 = (int64_t)((((int32_t)x11) - ((int32_t)x8)));
                if ((uint64_t)(((int32_t)(x0))) < (uint64_t)(((int32_t)((((int32_t)(*(int32_t*)(x21))) - ((int32_t)x8)))))) {
                    this->ptr_20 = (*(int64_t*)(x10) + (((uint32_t)(((int32_t)x11))) << 1));
                    goto loc_16e7448;
                }
            }
            loc_16e7428:
            this->ptr_18 = (x9 - 16);
            this->ptr_20 = (*(int64_t*)((char*)(x9) - 0x10) + (*(int32_t*)((char*)(x9) - 0x8) << 1));
            x0 = (int64_t)((((int32_t)(this->i32_2c)) - ((int32_t)x8)));
            loc_16e7448:
            this->i32_30 = ((int32_t)x0);
        }
        loc_16e744c:
        return x0;
        // 0x16e72e4..0x16e7460: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24e6148) ---
    //   [0] 0x16e2a7c  inherited, implemented by EA::Text::BreakIteratorBase; introduced by EA::Text::BreakIteratorBase
    //   [1] 0x16e3ea8  own implementation (rendered above); introduced by EA::Text::BreakIteratorBase; deleting destructor (calls operator delete)
    //   [2] 0x16e3eac  own implementation (rendered above); introduced by EA::Text::BreakIteratorBase
    //   [3] 0x16e3eb4  own implementation (rendered above); introduced by EA::Text::BreakIteratorBase
};
