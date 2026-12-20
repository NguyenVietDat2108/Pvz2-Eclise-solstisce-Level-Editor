// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CreatureConditionTracker | VTable: 0x249d660 (4 virtual slots) | type_info 0x249d680
// C++ name: CreatureConditionTracker
// Inheritance (RTTI primary bases): CreatureConditionTracker -> 22EntityConditionTrackerI8Creature18CreatureConditionsE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class CreatureConditionTracker : public EntityConditionTracker_Creature_CreatureConditions {
public:
    // Member Fields (10 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_20; // +0x20
    int64_t ptr_28; // +0x28
    float f32_38; // +0x38
    int64_t ptr_50; // +0x50
    int64_t ptr_58; // +0x58
    __int128 u8_68; // +0x68
    __int128 u8_78; // +0x78
    int32_t i32_90; // +0x90

    // vtable[1] @ 0x115c7d4 (104 bytes, 26 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_EntityConditionTracker_Creature_CreatureConditions;
        RtWeakPtr_Reset_0x14d9154((this + 136));
        x0 = (int64_t)(this->ptr_50);
        if (x0 != 0) {
            this->ptr_58 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_20);
        if (x0 != 0) {
            this->ptr_28 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_8);
        if (x0 != 0) {
            this->ptr_10 = x0;
            operator_delete@plt(x0);
        }
        return operator_delete@plt(this);
        // 0x115c7d4..0x115c83c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x115c83c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 4;
        // 0x115c83c..0x115c844: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x115c5ec (204 bytes, 51 instructions)
    // floats: [1]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_8 = 0;
        x8 = (int64_t)(this->ptr_8);
        s0 = (float)(1.0f);
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x3))) != 0) {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(this->ptr_20) + 0x3c), 0.0f); // 0x115c624
            s1 = (float)(*(float*)((char*)(this->ptr_20) + 0x3c));
            if (s1 > 0.0f) {
                d0 = (double)(d1);
            }
        }
        float prev_s0_3_1 = s0;
        s0 = (float)(((((int32_t)(*(uint8_t*)(x8))) == 0) ? s0 : (s0 + s0))); // 0x115c644
        this->f32_38 = s0;
        *(uint8_t*)((char*)(this->ptr_50) + 0x1) = 0;
        *(uint8_t*)((char*)(this->ptr_50) + 0x2) = 0;
        this->i32_90 = 0x3f800000;
        sub_153bc90(&local_8, 1, s0, (prev_s0_3_1 + prev_s0_3_1));
        this->u8_68 = *(__int128*)(&local_8);
        auto call_3_3 = sub_153bc90(&local_8, 1);
        this->u8_78 = *(__int128*)(&local_8);
        *(uint8_t*)((char*)(this->ptr_50) + 0x4) = 0;
        *(uint8_t*)((char*)(this->ptr_50) + 0x3) = 0;
        x0 = (int64_t)(call_3_3);
        return x0;
        // 0x115c5ec..0x115c6b8: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x249d660) ---
    //   [0] 0xd42c88  inherited, implemented by 22EntityConditionTrackerI8Creature18CreatureConditionsE; introduced by 22EntityConditionTrackerI8Creature18CreatureConditionsE
    //   [1] 0x115c7d4  own implementation (rendered above); introduced by 22EntityConditionTrackerI8Creature18CreatureConditionsE; deleting destructor (calls operator delete)
    //   [2] 0x115c83c  own implementation (rendered above); introduced by 22EntityConditionTrackerI8Creature18CreatureConditionsE
    //   [3] 0x115c5ec  own implementation (rendered above); introduced by 22EntityConditionTrackerI8Creature18CreatureConditionsE
};
