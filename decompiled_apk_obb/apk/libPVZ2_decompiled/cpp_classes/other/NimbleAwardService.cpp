// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NimbleAwardService | VTable: 0x241f2d8 (2 virtual slots) | type_info 0x241f300
// C++ name: NimbleAwardService
// Inheritance (RTTI primary bases): NimbleAwardService -> N4Sexy13LazySingletonI18NimbleAwardServiceEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class NimbleAwardService : public Sexy_LazySingleton_NimbleAwardService {
public:
    // Member Fields (8 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    uint8_t u8_48; // +0x48
    int64_t ptr_58; // +0x58
    uint8_t u8_60; // +0x60
    int64_t ptr_70; // +0x70
    uint8_t u8_78; // +0x78
    int64_t ptr_88; // +0x88
    int64_t ptr_98; // +0x98

    // vtable[0] @ 0xc7170c (164 bytes, 41 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_NimbleAwardService;
        auto call_0_1 = sub_8c8044((this + 144), this->ptr_98);
        this->ptr_8 = &vtable_AwardSetGenericScreenFlowDriver;
        x0 = (int64_t)(call_0_1);
        if (((this->u8_78) & 1) == 0) {
            if (((this->u8_60) & 1) != 0) goto loc_c7179c;
            loc_c71758: // loop header
            if (((this->u8_48) & 1) != 0) {
                loc_c71760: // loop header
                auto call_3_1 = operator_delete@plt(this->ptr_58);
                x0 = (int64_t)(call_3_1);
            }
            loc_c71768: // loop header
            this->vtable = &vtable_Sexy_LazySingleton_NimbleAwardService;
            *(int64_t*)(&g_data_0x25773e8) = 0;
            return x0;
        }
        auto call_5_1 = operator_delete@plt(this->ptr_88);
        x0 = (int64_t)(call_5_1);
        if (((this->u8_60) & 1) == 0) goto loc_c71758;
        loc_c7179c:
        auto call_6_1 = operator_delete@plt(this->ptr_70);
        x0 = (int64_t)(call_6_1);
        if (((this->u8_48) & 1) != 0) goto loc_c71760;
        goto loc_c71768;
        // 0xc7170c..0xc717b0: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xc717b0 (168 bytes, 42 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_NimbleAwardService;
        sub_8c8044((this + 144), this->ptr_98);
        this->ptr_8 = &vtable_AwardSetGenericScreenFlowDriver;
        if (((this->u8_78) & 1) == 0) {
            if (((this->u8_60) & 1) != 0) goto loc_c71844;
            loc_c717fc: // loop header
            if (((this->u8_48) & 1) != 0) {
                loc_c71804: // loop header
                operator_delete@plt(this->ptr_58);
            }
            loc_c7180c: // loop header
            this->vtable = &vtable_Sexy_LazySingleton_NimbleAwardService;
            *(int64_t*)(&g_data_0x25773e8) = 0;
            return operator_delete@plt(this);
        }
        operator_delete@plt(this->ptr_88);
        if (((this->u8_60) & 1) == 0) goto loc_c717fc;
        loc_c71844:
        operator_delete@plt(this->ptr_70);
        if (((this->u8_48) & 1) != 0) goto loc_c71804;
        goto loc_c7180c;
        // 0xc717b0..0xc71858: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x8c8044 (76 bytes, 19 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c8044(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_8c8044(arg0, *(int64_t*)(arg1));
            sub_8c8044(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x8c8044..0x8c8090: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x241f2d8) ---
    //   [0] 0xc7170c  own implementation (rendered above); introduced by N4Sexy13LazySingletonI18NimbleAwardServiceEE; deleting destructor (calls operator delete)
    //   [1] 0xc717b0  own implementation (rendered above); introduced by N4Sexy13LazySingletonI18NimbleAwardServiceEE; deleting destructor (calls operator delete)
};
