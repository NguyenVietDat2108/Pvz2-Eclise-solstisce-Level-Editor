// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: JoustStatus | VTable: 0x23abef8 (2 virtual slots) | type_info 0x23abf20
// C++ name: JoustStatus
// Inheritance (RTTI primary bases): JoustStatus -> N4Sexy13LazySingletonI11JoustStatusEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class JoustStatus : public Sexy_LazySingleton_JoustStatus {
public:
    // Member Fields (26 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10
    uint8_t u8_60; // +0x60
    int64_t ptr_70; // +0x70
    int64_t ptr_80; // +0x80
    uint8_t u8_90; // +0x90
    int64_t ptr_a0; // +0xa0
    uint8_t u8_a8; // +0xa8
    int64_t ptr_b8; // +0xb8
    uint8_t u8_c0; // +0xc0
    int64_t ptr_d0; // +0xd0
    uint8_t u8_120; // +0x120
    int64_t ptr_130; // +0x130
    uint8_t u8_138; // +0x138
    int64_t ptr_148; // +0x148
    uint8_t u8_150; // +0x150
    int64_t ptr_160; // +0x160
    uint8_t u8_168; // +0x168
    int64_t ptr_178; // +0x178
    uint8_t u8_180; // +0x180
    int64_t ptr_190; // +0x190
    int64_t ptr_1b0; // +0x1b0
    int64_t ptr_1d0; // +0x1d0
    int64_t ptr_1d8; // +0x1d8
    int64_t ptr_200; // +0x200
    int64_t ptr_208; // +0x208

    // vtable[0] @ 0x8db8a0 (524 bytes, 131 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_JoustStatus;
        x21 = (int64_t)(this->ptr_200);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_208);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x78)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x78));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_200);
                goto loc_8db8fc;
            }
            x0 = (int64_t)(x21);
            loc_8db8fc:
            this->ptr_208 = x21;
            operator_delete@plt(x0);
        }
        this->ptr_1b0 = &vtable_JoustAPIResponseFinalizeMatch;
        x21 = (int64_t)(this->ptr_1d0);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_1d8);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x78)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x78));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_1d0);
                goto loc_8db94c;
            }
            x0 = (int64_t)(x21);
            loc_8db94c:
            this->ptr_1d8 = x21;
            operator_delete@plt(x0);
        }
        if (((this->u8_180) & 1) == 0) {
            if (((this->u8_168) & 1) != 0) goto loc_8db9d8;
            loc_8db964: // loop header
            if (((this->u8_150) & 1) != 0) goto loc_8db9e8;
            loc_8db96c: // loop header
            if (((this->u8_138) & 1) != 0) goto loc_8db9f8;
            loc_8db974: // loop header
            if (((this->u8_120) & 1) != 0) {
                loc_8db97c: // loop header
                operator_delete@plt(this->ptr_130);
            }
            loc_8db984: // loop header
            this->ptr_80 = &vtable_JoustAPIResponseMatch;
            auto call_18_1 = Sexy_Buffer_vfunc_0_0x153c1bc((this + 232));
            x0 = (int64_t)(call_18_1);
            if (((this->u8_c0) & 1) != 0) goto loc_8dba0c;
            if (((this->u8_a8) & 1) != 0) goto loc_8dba1c;
            loc_8db9ac: // loop header
            if (((this->u8_90) & 1) != 0) goto loc_8dba2c;
            loc_8db9b4: // loop header
            if (((this->u8_60) & 1) != 0) goto loc_8dba3c;
            loc_8db9bc: // loop header
            x21 = (int64_t)(this->ptr_8);
            if (x21 != 0) goto loc_8dba4c;
            goto loc_8dba84;
        }
        operator_delete@plt(this->ptr_190);
        if (((this->u8_168) & 1) == 0) goto loc_8db964;
        loc_8db9d8:
        operator_delete@plt(this->ptr_178);
        if (((this->u8_150) & 1) == 0) goto loc_8db96c;
        loc_8db9e8:
        operator_delete@plt(this->ptr_160);
        if (((this->u8_138) & 1) == 0) goto loc_8db974;
        loc_8db9f8:
        operator_delete@plt(this->ptr_148);
        if (((this->u8_120) & 1) != 0) goto loc_8db97c;
        goto loc_8db984;
        loc_8dba0c:
        auto call_29_1 = operator_delete@plt(this->ptr_d0);
        x0 = (int64_t)(call_29_1);
        if (((this->u8_a8) & 1) == 0) goto loc_8db9ac;
        loc_8dba1c:
        auto call_30_1 = operator_delete@plt(this->ptr_b8);
        x0 = (int64_t)(call_30_1);
        if (((this->u8_90) & 1) == 0) goto loc_8db9b4;
        loc_8dba2c:
        auto call_31_1 = operator_delete@plt(this->ptr_a0);
        x0 = (int64_t)(call_31_1);
        if (((this->u8_60) & 1) == 0) goto loc_8db9bc;
        loc_8dba3c:
        auto call_32_1 = operator_delete@plt(this->ptr_70);
        x0 = (int64_t)(call_32_1);
        x21 = (int64_t)(this->ptr_8);
        if (x21 != 0) {
            loc_8dba4c:
            x20 = (int64_t)(this->ptr_10);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x18)))->vfunc_0();
                    x20 = (int64_t)((x20 - 0x18));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_8);
                goto loc_8dba7c;
            }
            x0 = (int64_t)(x21);
            loc_8dba7c:
            this->ptr_10 = x21;
            auto call_37_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_37_1);
        }
        loc_8dba84:
        this->vtable = &vtable_Sexy_LazySingleton_JoustStatus;
        *(int64_t*)(&g_data_0x256f930) = 0;
        return x0;
        // 0x8db8a0..0x8dbaac: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 39 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x8dbaac (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        JoustStatus_vfunc_0_0x8db8a0(this);
        return operator_delete@plt(this);
        // 0x8dbaac..0x8dbad0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x23abef8) ---
    //   [0] 0x8db8a0  own implementation (rendered above); introduced by N4Sexy13LazySingletonI11JoustStatusEE; deleting destructor (calls operator delete)
    //   [1] 0x8dbaac  own implementation (rendered above); introduced by N4Sexy13LazySingletonI11JoustStatusEE; deleting destructor (calls operator delete)
};
