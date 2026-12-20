// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: TimeMachine | VTable: 0x23b4db8 (2 virtual slots) | type_info 0x23b4de0
// C++ name: TimeMachine
// Inheritance (RTTI primary bases): TimeMachine -> N4Sexy13LazySingletonI11TimeMachineEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class TimeMachine : public Sexy_LazySingleton_TimeMachine {
public:
    // Member Fields (6 RtClass / accessed offsets):
    uint8_t u8_10; // +0x10
    int64_t ptr_20; // +0x20
    uint8_t u8_38; // +0x38
    int64_t ptr_48; // +0x48
    uint8_t u8_60; // +0x60
    int64_t ptr_70; // +0x70

    // vtable[0] @ 0x939c04 (136 bytes, 34 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_TimeMachine;
        x0 = (int64_t)(this);
        if (((x0->u8_60) & 1) == 0) {
            if (((this->u8_38) & 1) != 0) goto loc_939c78;
            loc_939c34: // loop header
            if (((this->u8_10) & 1) != 0) {
                loc_939c3c: // loop header
                auto call_3_1 = operator_delete@plt(this->ptr_20);
                x0 = (int64_t)(call_3_1);
            }
            loc_939c44: // loop header
            this->vtable = &vtable_Sexy_LazySingleton_TimeMachine;
            *(int64_t*)(&g_data_0x25742f8) = 0;
            return x0;
        }
        auto call_5_1 = operator_delete@plt(this->ptr_70);
        x0 = (int64_t)(call_5_1);
        if (((this->u8_38) & 1) == 0) goto loc_939c34;
        loc_939c78:
        auto call_6_1 = operator_delete@plt(this->ptr_48);
        x0 = (int64_t)(call_6_1);
        if (((this->u8_10) & 1) != 0) goto loc_939c3c;
        goto loc_939c44;
        // 0x939c04..0x939c8c: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x939c8c (140 bytes, 35 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_TimeMachine;
        if (((this->u8_60) & 1) == 0) {
            if (((this->u8_38) & 1) != 0) goto loc_939d04;
            loc_939cbc: // loop header
            if (((this->u8_10) & 1) != 0) {
                loc_939cc4: // loop header
                operator_delete@plt(this->ptr_20);
            }
            loc_939ccc: // loop header
            this->vtable = &vtable_Sexy_LazySingleton_TimeMachine;
            *(int64_t*)(&g_data_0x25742f8) = 0;
            return operator_delete@plt(this);
        }
        operator_delete@plt(this->ptr_70);
        if (((this->u8_38) & 1) == 0) goto loc_939cbc;
        loc_939d04:
        operator_delete@plt(this->ptr_48);
        if (((this->u8_10) & 1) != 0) goto loc_939cc4;
        goto loc_939ccc;
        // 0x939c8c..0x939d18: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x23b4db8) ---
    //   [0] 0x939c04  own implementation (rendered above); introduced by N4Sexy13LazySingletonI11TimeMachineEE; deleting destructor (calls operator delete)
    //   [1] 0x939c8c  own implementation (rendered above); introduced by N4Sexy13LazySingletonI11TimeMachineEE; deleting destructor (calls operator delete)
};
