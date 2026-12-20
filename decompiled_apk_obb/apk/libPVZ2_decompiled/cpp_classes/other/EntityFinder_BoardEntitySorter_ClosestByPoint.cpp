// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EntityFinder::BoardEntitySorter_ClosestByPoint | VTable: 0x23a5918 (3 virtual slots) | type_info 0x23a5940
// C++ name: EntityFinder::BoardEntitySorter_ClosestByPoint
// Inheritance (RTTI primary bases): EntityFinder::BoardEntitySorter_ClosestByPoint -> EntityFinder::BoardEntitySorter
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EntityFinder_BoardEntitySorter_ClosestByPoint : public EntityFinder_BoardEntitySorter {
public:
    // vtable[0] @ 0x8719e8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x8719e8..0x8719ec: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x8719f4 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x8719f4..0x8719f8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x8719f8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x8719f8..0x871a00: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x23a5918) ---
    //   [0] 0x8719e8  own implementation (rendered above); introduced by EntityFinder::BoardEntitySorter_ClosestByPoint
    //   [1] 0x8719f4  own implementation (rendered above); introduced by EntityFinder::BoardEntitySorter_ClosestByPoint; deleting destructor (calls operator delete)
    //   [2] 0x8719f8  own implementation (rendered above); introduced by EntityFinder::BoardEntitySorter_ClosestByPoint
};
