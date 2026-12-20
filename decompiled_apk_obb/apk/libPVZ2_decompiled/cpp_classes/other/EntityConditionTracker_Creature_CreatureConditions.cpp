// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: 22EntityConditionTrackerI8Creature18CreatureConditionsE | VTable: 0x242b948 (4 virtual slots) | type_info 0x242b968
// C++ name: EntityConditionTracker<Creature, CreatureConditions>
// Inheritance (RTTI primary bases): 22EntityConditionTrackerI8Creature18CreatureConditionsE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EntityConditionTracker_Creature_CreatureConditions {
public:
    // Member Fields (6 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_20; // +0x20
    int64_t ptr_28; // +0x28
    int64_t ptr_50; // +0x50
    int64_t ptr_58; // +0x58

    // vtable[0] @ 0xd42c88 (108 bytes, 27 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            return operator_delete@plt(x0);
        }
        return x0;
        // 0xd42c88..0xd42cf4: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd47a3c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        __builtin_trap();
        return;
        // 0xd47a3c..0xd47a40: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[3] -> __cxa_pure_virtual (imported function, no body in this module)

    // --- Complete Virtual Slot Table (4 slots of 0x242b948) ---
    //   [0] 0xd42c88  own implementation (rendered above); introduced by 22EntityConditionTrackerI8Creature18CreatureConditionsE; deleting destructor (calls operator delete)
    //   [1] 0xd47a3c  own implementation (rendered above); introduced by 22EntityConditionTrackerI8Creature18CreatureConditionsE
    //   [2] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by 22EntityConditionTrackerI8Creature18CreatureConditionsE
    //   [3] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by 22EntityConditionTrackerI8Creature18CreatureConditionsE
};
