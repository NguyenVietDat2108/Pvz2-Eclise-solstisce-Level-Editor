// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: JoustAPIPostFinalizeMatch | VTable: 0x2394ef8 (7 virtual slots) | type_info 0x2394f30
// C++ name: JoustAPIPostFinalizeMatch
// Inheritance (RTTI primary bases): JoustAPIPostFinalizeMatch -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class JoustAPIPostFinalizeMatch : public Sexy_RtObject {
public:
    // Member Fields (8 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_18; // +0x18
    uint8_t u8_20; // +0x20
    int64_t ptr_30; // +0x30
    uint8_t u8_38; // +0x38
    int64_t ptr_48; // +0x48
    uint8_t u8_50; // +0x50
    int64_t ptr_60; // +0x60

    // vtable[2] @ 0x754c20 (140 bytes, 35 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_JoustAPIPostFinalizeMatch;
        if (((this->u8_50) & 1) == 0) {
            if (((this->u8_38) & 1) != 0) goto loc_754c88;
            loc_754c50: // loop header
            if (((this->u8_20) & 1) != 0) goto loc_754c98;
            loc_754c58: // loop header
            if (((this->u8_8) & 1) != 0) {
                loc_754c60: // loop header
                operator_delete@plt(this->ptr_18);
            }
            loc_754c68: // loop header
            return Sexy_RtObject_vfunc_2_0x163b344(this);
        }
        operator_delete@plt(this->ptr_60);
        if (((this->u8_38) & 1) == 0) goto loc_754c50;
        loc_754c88:
        operator_delete@plt(this->ptr_48);
        if (((this->u8_20) & 1) == 0) goto loc_754c58;
        loc_754c98:
        operator_delete@plt(this->ptr_30);
        if (((this->u8_8) & 1) != 0) goto loc_754c60;
        goto loc_754c68;
        // 0x754c20..0x754cac: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x757494 (148 bytes, 37 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_JoustAPIPostFinalizeMatch;
        if (((this->u8_50) & 1) == 0) {
            if (((this->u8_38) & 1) != 0) goto loc_757504;
            loc_7574c4: // loop header
            if (((this->u8_20) & 1) != 0) goto loc_757514;
            loc_7574cc: // loop header
            if (((this->u8_8) & 1) != 0) {
                loc_7574d4: // loop header
                operator_delete@plt(this->ptr_18);
            }
            loc_7574dc: // loop header
            Sexy_RtObject_vfunc_2_0x163b344(this);
            return operator_delete@plt(this);
        }
        operator_delete@plt(this->ptr_60);
        if (((this->u8_38) & 1) == 0) goto loc_7574c4;
        loc_757504:
        operator_delete@plt(this->ptr_48);
        if (((this->u8_20) & 1) == 0) goto loc_7574cc;
        loc_757514:
        operator_delete@plt(this->ptr_30);
        if (((this->u8_8) & 1) != 0) goto loc_7574d4;
        goto loc_7574dc;
        // 0x757494..0x757528: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x2394ef8) ---
    //   [0] 0x1639ff4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [1] 0x163a0b0  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [2] 0x754c20  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x757494  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
