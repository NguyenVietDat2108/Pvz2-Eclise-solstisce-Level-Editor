// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieTypeWeightedOption | VTable: 0x24299f0 (3 virtual slots) | type_info 0x2429a30
// C++ name: ZombieTypeWeightedOption
// Inheritance (RTTI primary bases): ZombieTypeWeightedOption -> IWeightedOption
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieTypeWeightedOption : public IWeightedOption {
public:
    // Member Fields (1 RtClass / accessed offsets):
    float f32_10; // +0x10

    // vtable[0] @ 0xd2e138 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xd2e138..0xd2e13c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd2e044 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xd2e044..0xd2e048: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xd2b5f4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xd2b5f4..0xd2b5fc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x24299f0) ---
    //   [0] 0xd2e138  own implementation (rendered above); introduced by ZombieTypeWeightedOption
    //   [1] 0xd2e044  own implementation (rendered above); introduced by ZombieTypeWeightedOption; deleting destructor (calls operator delete)
    //   [2] 0xd2b5f4  own implementation (rendered above); introduced by ZombieTypeWeightedOption
};
