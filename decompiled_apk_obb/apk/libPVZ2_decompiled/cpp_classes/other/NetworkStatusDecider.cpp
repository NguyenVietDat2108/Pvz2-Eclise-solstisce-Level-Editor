// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NetworkStatusDecider | VTable: 0x24d1028 (5 virtual slots) | type_info 0x24d1050
// C++ name: NetworkStatusDecider
// Inheritance (RTTI primary bases): NetworkStatusDecider
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class NetworkStatusDecider {
public:
    // vtable[0] @ 0x13ee618 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x13ee618..0x13ee61c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x13ee61c (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x13ee61c..0x13ee620: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x13ee590 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto vcall_0_1 = this->vfunc_3() /* NetworkStatusDecider::vfunc_3 */;
        if (((vcall_0_1) & 1) != 0) {
            auto vcall_1_1 = this->vfunc_4() /* NetworkStatusDecider::vfunc_4 */;
            if (((vcall_1_1) & 1) != 0) {
                x0 = 1;
                goto loc_13ee5d0;
            }
        }
        x0 = 0;
        loc_13ee5d0:
        return x0;
        // 0x13ee590..0x13ee5dc: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x13ee5dc (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x38)))->vfunc_4();
        return (((int32_t)(vcall_0_1)) != 0);
        // 0x13ee5dc..0x13ee610: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x13ee610 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x13ee610..0x13ee618: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x24d1028) ---
    //   [0] 0x13ee618  own implementation (rendered above); introduced by NetworkStatusDecider
    //   [1] 0x13ee61c  own implementation (rendered above); introduced by NetworkStatusDecider; deleting destructor (calls operator delete)
    //   [2] 0x13ee590  own implementation (rendered above); introduced by NetworkStatusDecider
    //   [3] 0x13ee5dc  own implementation (rendered above); introduced by NetworkStatusDecider
    //   [4] 0x13ee610  own implementation (rendered above); introduced by NetworkStatusDecider
};
