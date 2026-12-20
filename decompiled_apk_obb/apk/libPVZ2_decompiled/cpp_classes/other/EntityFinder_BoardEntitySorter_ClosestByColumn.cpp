// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EntityFinder::BoardEntitySorter_ClosestByColumn | VTable: 0x23a5868 (3 virtual slots) | type_info 0x23a58d0
// C++ name: EntityFinder::BoardEntitySorter_ClosestByColumn
// Inheritance (RTTI primary bases): EntityFinder::BoardEntitySorter_ClosestByColumn -> EntityFinder::BoardEntitySorter
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EntityFinder_BoardEntitySorter_ClosestByColumn : public EntityFinder_BoardEntitySorter {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int32_t i32_8; // +0x8
    int32_t i32_c; // +0xc

    // vtable[0] @ 0x8719e8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x8719e8..0x8719ec: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x8719ec (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x8719ec..0x8719f0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x87133c (184 bytes, 46 instructions)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        int64_t local_10 = 0, local_14 = 0, local_8 = 0, local_c = 0;
        sub_10b035c(arg1, /* sret_x8= */ &local_10);
        sub_10b035c(arg2, /* sret_x8= */ &local_8);
        auto v0_3 = ((((int32_t)((((int32_t)(local_10)) - ((int32_t)(this->i32_8))))) >= 0) ? ((int32_t)((((int32_t)(local_10)) - ((int32_t)(this->i32_8))))) : (-((int32_t)((((int32_t)(local_10)) - ((int32_t)(this->i32_8)))))));
        auto v0_4 = ((((int32_t)((((int32_t)(local_8)) - ((int32_t)(this->i32_8))))) >= 0) ? ((int32_t)((((int32_t)(local_8)) - ((int32_t)(this->i32_8))))) : (-((int32_t)((((int32_t)(local_8)) - ((int32_t)(this->i32_8)))))));
        if (((int32_t)(v0_3)) == ((int32_t)(v0_4))) {
            auto v1_1 = (((((int32_t)(local_14)) - ((int32_t)(this->i32_c))) >= 0) ? ((int32_t)((((int32_t)(local_14)) - ((int32_t)(this->i32_c))))) : (-((int32_t)((((int32_t)(local_14)) - ((int32_t)(this->i32_c)))))));
            auto v1_2 = (((((int32_t)(local_c)) - ((int32_t)(this->i32_c))) >= 0) ? ((int32_t)((((int32_t)(local_c)) - ((int32_t)(this->i32_c))))) : (-((int32_t)((((int32_t)(local_c)) - ((int32_t)(this->i32_c)))))));
        }
        x0 = (int64_t)(((((nzcv >> 3) & 1u) != (nzcv & 1u))));
        return x0;
        // 0x87133c..0x8713f4: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x23a5868) ---
    //   [0] 0x8719e8  own implementation (rendered above); introduced by EntityFinder::BoardEntitySorter_ClosestByColumn
    //   [1] 0x8719ec  own implementation (rendered above); introduced by EntityFinder::BoardEntitySorter_ClosestByColumn; deleting destructor (calls operator delete)
    //   [2] 0x87133c  own implementation (rendered above); introduced by EntityFinder::BoardEntitySorter_ClosestByColumn
};
