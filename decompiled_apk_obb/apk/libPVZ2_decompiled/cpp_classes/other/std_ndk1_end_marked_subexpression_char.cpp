// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk126__end_marked_subexpressionIcEE | VTable: 0x24f6b58 (4 virtual slots) | type_info 0x24f6b80
// C++ name: std::__ndk1::__end_marked_subexpression<char>
// Inheritance (RTTI primary bases): NSt6__ndk126__end_marked_subexpressionIcEE -> NSt6__ndk116__owns_one_stateIcEE -> NSt6__ndk115__has_one_stateIcEE -> NSt6__ndk16__nodeIcEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_end_marked_subexpression_char : public std_owns_one_state_char {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int32_t i32_10; // +0x10

    // vtable[1] @ 0x1930344 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_std_owns_one_state_char;
        x0 = (int64_t)(this->ptr_8);
        if (x0 != 0) {
            x0->vfunc_1();
        }
        return operator_delete@plt(this);
        // 0x1930344..0x1930384: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1930384 (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)(arg1) = -994;
        auto v0_1 = (*(int64_t*)((char*)(arg1) + 0x20) + ((uint64_t)(uint32_t)(((int32_t)((((int32_t)(this->i32_10)) - 1)))) * (uint64_t)(uint32_t)(24)));
        *(int64_t*)((char*)(v0_1) + 0x8) = *(int64_t*)((char*)(arg1) + 0x10);
        *(uint8_t*)((char*)(v0_1) + 0x10) = 1;
        *(int64_t*)((char*)(arg1) + 0x50) = this->ptr_8;
        return;
        // 0x1930384..0x19303bc: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24f6b58) ---
    //   [0] 0x19310b8  inherited, implemented by NSt6__ndk116__owns_one_stateIcEE; introduced by NSt6__ndk116__owns_one_stateIcEE
    //   [1] 0x1930344  own implementation (rendered above); introduced by NSt6__ndk116__owns_one_stateIcEE; deleting destructor (calls operator delete)
    //   [2] 0x1930384  own implementation (rendered above); introduced by NSt6__ndk116__owns_one_stateIcEE
    //   [3] 0x1929138  inherited, implemented by NSt6__ndk116__owns_one_stateIcEE; introduced by NSt6__ndk116__owns_one_stateIcEE
};
