// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: LevelGenEventDataEntry | VTable: 0x237c578 (3 virtual slots) | type_info 0x237c5a0
// C++ name: LevelGenEventDataEntry
// Inheritance (RTTI primary bases): LevelGenEventDataEntry -> IWeightedOption
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class LevelGenEventDataEntry : public IWeightedOption {
public:
    // Member Fields (7 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_18; // +0x18
    uint8_t u8_20; // +0x20
    int64_t ptr_30; // +0x30
    uint8_t u8_40; // +0x40
    int64_t ptr_50; // +0x50
    float f32_58; // +0x58

    // vtable[0] @ 0x605240 (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // strings: ["@R`"]
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_LevelGenEventDataEntry;
        x0 = (int64_t)(this);
        if (((x0->u8_40) & 1) == 0) {
            if (((this->u8_20) & 1) != 0) goto loc_605294;
            loc_605270: // loop header
            if (((this->u8_8) & 1) != 0) goto loc_6052a4;
            loc_605278: // loop header
            return x0;
        }
        auto call_4_1 = operator_delete@plt(this->ptr_50);
        x0 = (int64_t)(call_4_1);
        if (((this->u8_20) & 1) == 0) goto loc_605270;
        loc_605294:
        auto call_5_1 = operator_delete@plt(this->ptr_30);
        x0 = (int64_t)(call_5_1);
        if (((this->u8_8) & 1) == 0) goto loc_605278;
        loc_6052a4:
        return operator_delete@plt(this->ptr_18);
        // 0x605240..0x6052b4: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x6052b4 (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // strings: ["@R`"]
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_LevelGenEventDataEntry;
        if (((this->u8_40) & 1) == 0) {
            if (((this->u8_20) & 1) != 0) goto loc_605314;
            loc_6052e4: // loop header
            if (((this->u8_8) & 1) != 0) {
                loc_6052ec: // loop header
                operator_delete@plt(this->ptr_18);
            }
            loc_6052f4: // loop header
            return operator_delete@plt(this);
        }
        operator_delete@plt(this->ptr_50);
        if (((this->u8_20) & 1) == 0) goto loc_6052e4;
        loc_605314:
        operator_delete@plt(this->ptr_30);
        if (((this->u8_8) & 1) != 0) goto loc_6052ec;
        goto loc_6052f4;
        // 0x6052b4..0x605328: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x605328 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x605328..0x605330: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x237c578) ---
    //   [0] 0x605240  own implementation (rendered above); introduced by LevelGenEventDataEntry; deleting destructor (calls operator delete)
    //   [1] 0x6052b4  own implementation (rendered above); introduced by LevelGenEventDataEntry; deleting destructor (calls operator delete)
    //   [2] 0x605328  own implementation (rendered above); introduced by LevelGenEventDataEntry
};
