// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: JoustAPIPostCompleteMatch | VTable: 0x2394e98 (7 virtual slots) | type_info 0x2394ed0
// C++ name: JoustAPIPostCompleteMatch
// Inheritance (RTTI primary bases): JoustAPIPostCompleteMatch -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class JoustAPIPostCompleteMatch : public Sexy_RtObject {
public:
    // Member Fields (6 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_18; // +0x18
    uint8_t u8_20; // +0x20
    int64_t ptr_30; // +0x30
    uint8_t u8_40; // +0x40
    int64_t ptr_50; // +0x50

    // vtable[2] @ 0x7543ac (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_JoustAPIPostCompleteMatch;
        Sexy_Buffer_vfunc_0_0x153c1bc((this + 112));
        if (((this->u8_40) & 1) == 0) {
            if (((this->u8_20) & 1) != 0) goto loc_754414;
            loc_7543e4: // loop header
            if (((this->u8_8) & 1) != 0) {
                loc_7543ec: // loop header
                operator_delete@plt(this->ptr_18);
            }
            loc_7543f4: // loop header
            return Sexy_RtObject_vfunc_2_0x163b344(this);
        }
        operator_delete@plt(this->ptr_50);
        if (((this->u8_20) & 1) == 0) goto loc_7543e4;
        loc_754414:
        operator_delete@plt(this->ptr_30);
        if (((this->u8_8) & 1) != 0) goto loc_7543ec;
        goto loc_7543f4;
        // 0x7543ac..0x754428: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x757410 (132 bytes, 33 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_JoustAPIPostCompleteMatch;
        Sexy_Buffer_vfunc_0_0x153c1bc((this + 112));
        if (((this->u8_40) & 1) == 0) {
            if (((this->u8_20) & 1) != 0) goto loc_757480;
            loc_757448: // loop header
            if (((this->u8_8) & 1) != 0) {
                loc_757450: // loop header
                operator_delete@plt(this->ptr_18);
            }
            loc_757458: // loop header
            Sexy_RtObject_vfunc_2_0x163b344(this);
            return operator_delete@plt(this);
        }
        operator_delete@plt(this->ptr_50);
        if (((this->u8_20) & 1) == 0) goto loc_757448;
        loc_757480:
        operator_delete@plt(this->ptr_30);
        if (((this->u8_8) & 1) != 0) goto loc_757450;
        goto loc_757458;
        // 0x757410..0x757494: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x2394e98) ---
    //   [0] 0x1639ff4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [1] 0x163a0b0  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [2] 0x7543ac  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x757410  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
