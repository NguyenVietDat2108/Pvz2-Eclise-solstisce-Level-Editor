// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantStatDistributorNode | VTable: 0x24a8388 (5 virtual slots) | type_info 0x24b1178
// C++ name: PlantStatDistributorNode
// Inheritance (RTTI primary bases): PlantStatDistributorNode
// Output group: plants (RTTI root PlantStatDistributorNode)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantStatDistributorNode {
public:
    // Member Fields (1 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8

    // vtable[0] @ 0x1219690 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_PlantStatDistributorNode;
        x0 = (int64_t)(this);
        if (((x0->u8_8) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x0) + 0x18));
        // 0x1219690..0x12196b4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x121d1f4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        __builtin_trap();
        return;
        // 0x121d1f4..0x121d1f8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[3] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[4] -> __cxa_pure_virtual (imported function, no body in this module)

    // --- Complete Virtual Slot Table (5 slots of 0x24a8388) ---
    //   [0] 0x1219690  own implementation (rendered above); introduced by PlantStatDistributorNode; deleting destructor (calls operator delete)
    //   [1] 0x121d1f4  own implementation (rendered above); introduced by PlantStatDistributorNode
    //   [2] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by PlantStatDistributorNode
    //   [3] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by PlantStatDistributorNode
    //   [4] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by PlantStatDistributorNode
};
