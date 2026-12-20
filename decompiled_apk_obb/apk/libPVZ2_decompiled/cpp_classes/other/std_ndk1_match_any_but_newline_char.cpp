// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk123__match_any_but_newlineIcEE | VTable: 0x24f6888 (4 virtual slots) | type_info 0x24f68b0
// C++ name: std::__ndk1::__match_any_but_newline<char>
// Inheritance (RTTI primary bases): NSt6__ndk123__match_any_but_newlineIcEE -> NSt6__ndk116__owns_one_stateIcEE -> NSt6__ndk115__has_one_stateIcEE -> NSt6__ndk16__nodeIcEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_match_any_but_newline_char : public std_owns_one_state_char {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8

    // vtable[1] @ 0x192b688 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_std_owns_one_state_char;
        x0 = (int64_t)(this->ptr_8);
        if (x0 != 0) {
            x0->vfunc_1();
        }
        return operator_delete@plt(this);
        // 0x192b688..0x192b6c8: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[2] -> _ZNKSt6__ndk123__match_any_but_newlineIcE6__execERNS_7__stateIcEE (imported function, no body in this module)

    // --- Complete Virtual Slot Table (4 slots of 0x24f6888) ---
    //   [0] 0x19310b8  inherited, implemented by NSt6__ndk116__owns_one_stateIcEE; introduced by NSt6__ndk116__owns_one_stateIcEE
    //   [1] 0x192b688  own implementation (rendered above); introduced by NSt6__ndk116__owns_one_stateIcEE; deleting destructor (calls operator delete)
    //   [2] _ZNKSt6__ndk123__match_any_but_newlineIcE6__execERNS_7__stateIcEE (imported)  own implementation (rendered above); introduced by NSt6__ndk116__owns_one_stateIcEE
    //   [3] 0x1929138  inherited, implemented by NSt6__ndk116__owns_one_stateIcEE; introduced by NSt6__ndk116__owns_one_stateIcEE
};
