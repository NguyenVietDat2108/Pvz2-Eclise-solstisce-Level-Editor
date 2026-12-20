// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk116__owns_one_stateIcEE | VTable: 0x24f6718 (4 virtual slots) | type_info 0x24f66d0
// C++ name: std::__ndk1::__owns_one_state<char>
// Inheritance (RTTI primary bases): NSt6__ndk116__owns_one_stateIcEE -> NSt6__ndk115__has_one_stateIcEE -> NSt6__ndk16__nodeIcEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_owns_one_state_char : public std_has_one_state_char {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8

    // vtable[0] @ 0x19310b8 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_std_owns_one_state_char;
        x0 = (int64_t)(this->ptr_8);
        if (x0 != 0) {
            return x0->vfunc_1();
        }
        return x0;
        // 0x19310b8..0x19310e0: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x19291f0 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_std_owns_one_state_char;
        x0 = (int64_t)(this->ptr_8);
        if (x0 != 0) {
            x0->vfunc_1();
        }
        return operator_delete@plt(this);
        // 0x19291f0..0x1929230: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x192913c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x192913c..0x1929140: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1929138 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1929138..0x192913c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24f6718) ---
    //   [0] 0x19310b8  own implementation (rendered above); introduced by NSt6__ndk116__owns_one_stateIcEE
    //   [1] 0x19291f0  own implementation (rendered above); introduced by NSt6__ndk116__owns_one_stateIcEE; deleting destructor (calls operator delete)
    //   [2] 0x192913c  own implementation (rendered above); introduced by NSt6__ndk116__owns_one_stateIcEE
    //   [3] 0x1929138  own implementation (rendered above); introduced by NSt6__ndk116__owns_one_stateIcEE
};
