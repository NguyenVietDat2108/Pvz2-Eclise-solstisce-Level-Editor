// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: LastStandSavedLoadout | VTable: 0x23b71d8 (7 virtual slots) | type_info 0x23b7210
// C++ name: LastStandSavedLoadout
// Inheritance (RTTI primary bases): LastStandSavedLoadout -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class LastStandSavedLoadout : public Sexy_RtObject {
public:
    // Member Fields (6 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_18; // +0x18
    uint8_t u8_20; // +0x20
    int64_t ptr_30; // +0x30
    int64_t ptr_38; // +0x38
    int64_t ptr_40; // +0x40

    // vtable[2] @ 0x96ad64 (152 bytes, 38 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_LastStandSavedLoadout;
        x21 = (int64_t)(this->ptr_38);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_40);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x30)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x30));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_38);
                goto loc_96adc0;
            }
            x0 = (int64_t)(x21);
            loc_96adc0:
            this->ptr_40 = x21;
            operator_delete@plt(x0);
        }
        if (((this->u8_20) & 1) != 0) {
            operator_delete@plt(this->ptr_30);
        }
        if (((this->u8_8) & 1) != 0) {
            operator_delete@plt(this->ptr_18);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x96ad64..0x96adfc: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x96b0fc (160 bytes, 40 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_LastStandSavedLoadout;
        x21 = (int64_t)(this->ptr_38);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_40);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x30)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x30));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_38);
                goto loc_96b158;
            }
            x0 = (int64_t)(x21);
            loc_96b158:
            this->ptr_40 = x21;
            operator_delete@plt(x0);
        }
        if (((this->u8_20) & 1) != 0) {
            operator_delete@plt(this->ptr_30);
        }
        if (((this->u8_8) & 1) != 0) {
            operator_delete@plt(this->ptr_18);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x96b0fc..0x96b19c: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x23b71d8) ---
    //   [0] 0x1639ff4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [1] 0x163a0b0  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [2] 0x96ad64  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x96b0fc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
