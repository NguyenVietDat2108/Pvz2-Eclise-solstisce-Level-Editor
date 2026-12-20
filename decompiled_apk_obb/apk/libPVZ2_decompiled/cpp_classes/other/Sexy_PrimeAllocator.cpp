// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::PrimeAllocator | VTable: 0x24e5d80 (7 virtual slots) | type_info 0x24e5dc0
// C++ name: Sexy::PrimeAllocator
// Inheritance (RTTI primary bases): Sexy::PrimeAllocator -> EA::Allocator::ICoreAllocator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_PrimeAllocator : public EA_Allocator_ICoreAllocator {
public:
    // vtable[0] @ 0x16ba690 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x16ba690..0x16ba694: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x16ba694 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x16ba694..0x16ba698: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x16ba610 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new_array@plt(arg1);
        return call_0_1;
        // 0x16ba610..0x16ba628: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x16ba628 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new_array@plt(arg1);
        return call_0_1;
        // 0x16ba628..0x16ba640: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x16ba640 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            return operator_delete_array@plt(x1);
        }
        return x0;
        // 0x16ba640..0x16ba650: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x16ba698 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_2(arg1, *(int64_t*)(arg2)) /* Sexy::PrimeAllocator::vfunc_2 */;
        // 0x16ba698..0x16ba6a8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x16ba6a8 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_3(arg1, *(int64_t*)(arg2)) /* Sexy::PrimeAllocator::vfunc_3 */;
        // 0x16ba6a8..0x16ba6b8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x24e5d80) ---
    //   [0] 0x16ba690  own implementation (rendered above); introduced by Sexy::PrimeAllocator
    //   [1] 0x16ba694  own implementation (rendered above); introduced by Sexy::PrimeAllocator; deleting destructor (calls operator delete)
    //   [2] 0x16ba610  own implementation (rendered above); introduced by Sexy::PrimeAllocator
    //   [3] 0x16ba628  own implementation (rendered above); introduced by Sexy::PrimeAllocator
    //   [4] 0x16ba640  own implementation (rendered above); introduced by Sexy::PrimeAllocator
    //   [5] 0x16ba698  own implementation (rendered above); introduced by Sexy::PrimeAllocator
    //   [6] 0x16ba6a8  own implementation (rendered above); introduced by Sexy::PrimeAllocator
};
