// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk111__end_stateIcEE | VTable: 0x24f65d8 (4 virtual slots) | type_info 0x24f6610
// C++ name: std::__ndk1::__end_state<char>
// Inheritance (RTTI primary bases): NSt6__ndk111__end_stateIcEE -> NSt6__ndk16__nodeIcEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_end_state_char : public std_node_char {
public:
    // vtable[0] @ 0x1930998 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1930998..0x193099c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1929128 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x1929128..0x192912c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x192912c (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)(arg1) = -1000;
        return;
        // 0x192912c..0x1929138: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1929138 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1929138..0x192913c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24f65d8) ---
    //   [0] 0x1930998  own implementation (rendered above); introduced by NSt6__ndk111__end_stateIcEE
    //   [1] 0x1929128  own implementation (rendered above); introduced by NSt6__ndk111__end_stateIcEE; deleting destructor (calls operator delete)
    //   [2] 0x192912c  own implementation (rendered above); introduced by NSt6__ndk111__end_stateIcEE
    //   [3] 0x1929138  own implementation (rendered above); introduced by NSt6__ndk111__end_stateIcEE
};
