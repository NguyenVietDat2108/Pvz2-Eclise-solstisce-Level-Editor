// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: 19ConstWeightedOptionIfE | VTable: 0x24a5548 (3 virtual slots) | type_info 0x24a5560
// C++ name: ConstWeightedOption<float>
// Inheritance (RTTI primary bases): 19ConstWeightedOptionIfE -> IWeightedOption
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ConstWeightedOption_float : public IWeightedOption {
public:
    // Member Fields (1 RtClass / accessed offsets):
    float f32_c; // +0xc

    // vtable[0] @ 0xd2e138 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xd2e138..0xd2e13c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x11d76c4 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x11d76c4..0x11d76c8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x11d76c8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x11d76c8..0x11d76d0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x24a5548) ---
    //   [0] 0xd2e138  own implementation (rendered above); introduced by 19ConstWeightedOptionIfE
    //   [1] 0x11d76c4  own implementation (rendered above); introduced by 19ConstWeightedOptionIfE; deleting destructor (calls operator delete)
    //   [2] 0x11d76c8  own implementation (rendered above); introduced by 19ConstWeightedOptionIfE
};
