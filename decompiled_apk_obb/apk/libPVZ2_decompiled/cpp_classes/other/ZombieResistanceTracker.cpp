// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieResistanceTracker | VTable: 0x24a09f0 (4 virtual slots) | type_info 0x24a0a10
// C++ name: ZombieResistanceTracker
// Inheritance (RTTI primary bases): ZombieResistanceTracker -> 22EntityConditionTrackerI6Zombie16ZombieResistanceE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieResistanceTracker : public EntityConditionTracker_Zombie_ZombieResistance {
public:
    // Member Fields (6 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_20; // +0x20
    int64_t ptr_28; // +0x28
    int64_t ptr_50; // +0x50
    int64_t ptr_58; // +0x58

    // vtable[1] @ 0x1170250 (104 bytes, 26 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_EntityConditionTracker_Zombie_ZombieResistance;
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
        // 0x1170250..0x11702b8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x11702b8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x11702b8..0x11702c0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x117024c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x117024c..0x1170250: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24a09f0) ---
    //   [0] 0xc5858c  inherited, implemented by 22EntityConditionTrackerI6Zombie16ZombieResistanceE; introduced by 22EntityConditionTrackerI6Zombie16ZombieResistanceE
    //   [1] 0x1170250  own implementation (rendered above); introduced by 22EntityConditionTrackerI6Zombie16ZombieResistanceE; deleting destructor (calls operator delete)
    //   [2] 0x11702b8  own implementation (rendered above); introduced by 22EntityConditionTrackerI6Zombie16ZombieResistanceE
    //   [3] 0x117024c  own implementation (rendered above); introduced by 22EntityConditionTrackerI6Zombie16ZombieResistanceE
};
