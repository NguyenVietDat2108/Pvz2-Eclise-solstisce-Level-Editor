// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk111__alternateIcEE | VTable: 0x24f6c98 (4 virtual slots) | type_info 0x24f6cc0
// C++ name: std::__ndk1::__alternate<char>
// Inheritance (RTTI primary bases): NSt6__ndk111__alternateIcEE -> NSt6__ndk117__owns_two_statesIcEE -> NSt6__ndk116__owns_one_stateIcEE -> NSt6__ndk115__has_one_stateIcEE -> NSt6__ndk16__nodeIcEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_alternate_char : public std_owns_two_states_char {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10

    // vtable[1] @ 0x1930a18 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_std_owns_two_states_char;
        x0 = (int64_t)(this->ptr_10);
        if (x0 != 0) {
            x0->vfunc_1();
        }
        this->vtable = &vtable_std_owns_one_state_char;
        x0 = (int64_t)(this->ptr_8);
        if (x0 != 0) {
            x0->vfunc_1();
        }
        return operator_delete@plt(this);
        // 0x1930a18..0x1930a78: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1930a78 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)(arg1) = -992;
        return;
        // 0x1930a78..0x1930a84: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1930a84 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        *(int32_t*)(arg2) = -994;
        x0 = (int64_t)(this);
        x2 = (int64_t)(arg2);
        if (((arg1) & 1) != 0) {
            *(int64_t*)((char*)(x2) + 0x50) = *(int64_t*)((char*)(x0) + 0x10);
            return x0;
        }
        *(int64_t*)((char*)(x2) + 0x50) = *(int64_t*)((char*)(x0) + 0x8);
        return x0;
        // 0x1930a84..0x1930aa8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24f6c98) ---
    //   [0] 0x19309b4  inherited, implemented by NSt6__ndk117__owns_two_statesIcEE; introduced by NSt6__ndk116__owns_one_stateIcEE
    //   [1] 0x1930a18  own implementation (rendered above); introduced by NSt6__ndk116__owns_one_stateIcEE; deleting destructor (calls operator delete)
    //   [2] 0x1930a78  own implementation (rendered above); introduced by NSt6__ndk116__owns_one_stateIcEE
    //   [3] 0x1930a84  own implementation (rendered above); introduced by NSt6__ndk116__owns_one_stateIcEE
};
