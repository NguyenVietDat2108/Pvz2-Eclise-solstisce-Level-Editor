// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::SexyAppMainThreadCommandQueue | VTable: 0x24ddde0 (2 virtual slots) | type_info 0x24dddf0
// C++ name: Sexy::SexyAppMainThreadCommandQueue
// Inheritance (RTTI primary bases): Sexy::SexyAppMainThreadCommandQueue -> Sexy::LockingCommandQueue
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_SexyAppMainThreadCommandQueue : public Sexy_LockingCommandQueue {
public:
    // vtable[1] @ 0x1531de4 (72 bytes, 18 instructions)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(*(int64_t*)(0x2599998));
        if (x8 != 0) {
            auto call_1_1 = sub_14e86a0(x8);
            x0 = (int64_t)(call_1_1);
            if (((x0) & 1) != 0) {
                return Sexy_LockingCommandQueue_vfunc_1_0x1531a48(this);
            }
        }
        return x0;
        // 0x1531de4..0x1531e2c: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x14e86a0 (40 bytes, 10 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e86a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_16185d4(arg0);
        return (*(int64_t*)((char*)(arg0) + 0x860) == call_0_1);
        // 0x14e86a0..0x14e86c8: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16185d4 (4 bytes, 1 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_15def44-16198e4.asm | functions_cpp/libPVZ2_15def44-16198e4.cpp
    static auto sub_16185d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return pthread_self@plt(arg0);
        // 0x16185d4..0x16185d8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x24ddde0) ---
    //   [0] 0x153190c  inherited, implemented by Sexy::LockingCommandQueue; introduced by Sexy::LockingCommandQueue
    //   [1] 0x1531de4  own implementation (rendered above); introduced by Sexy::LockingCommandQueue
};
