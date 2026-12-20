// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: 22EntityConditionTrackerI8GridItem18GridItemConditionsE | VTable: 0x23a0288 (4 virtual slots) | type_info 0x23a0268
// C++ name: EntityConditionTracker<GridItem, GridItemConditions>
// Inheritance (RTTI primary bases): 22EntityConditionTrackerI8GridItem18GridItemConditionsE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EntityConditionTracker_GridItem_GridItemConditions {
public:
    // Member Fields (6 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_20; // +0x20
    int64_t ptr_28; // +0x28
    int64_t ptr_50; // +0x50
    int64_t ptr_58; // +0x58

    // vtable[0] @ 0x8005d0 (108 bytes, 27 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_EntityConditionTracker_GridItem_GridItemConditions;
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
        // 0x8005d0..0x80063c: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x80063c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        __builtin_trap();
        return;
        // 0x80063c..0x800640: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[3] -> __cxa_pure_virtual (imported function, no body in this module)

    // --- Complete Virtual Slot Table (4 slots of 0x23a0288) ---
    //   [0] 0x8005d0  own implementation (rendered above); introduced by 22EntityConditionTrackerI8GridItem18GridItemConditionsE; deleting destructor (calls operator delete)
    //   [1] 0x80063c  own implementation (rendered above); introduced by 22EntityConditionTrackerI8GridItem18GridItemConditionsE
    //   [2] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by 22EntityConditionTrackerI8GridItem18GridItemConditionsE
    //   [3] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by 22EntityConditionTrackerI8GridItem18GridItemConditionsE
};
