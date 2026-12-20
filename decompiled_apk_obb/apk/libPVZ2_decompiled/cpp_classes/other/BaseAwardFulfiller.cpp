// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: BaseAwardFulfiller | VTable: 0x239e658 (3 virtual slots) | type_info 0x239e630
// C++ name: BaseAwardFulfiller
// Inheritance (RTTI primary bases): BaseAwardFulfiller -> AwardFulfiller
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class BaseAwardFulfiller : public AwardFulfiller {
public:
    // Member Fields (4 RtClass / accessed offsets):
    uint8_t u8_18; // +0x18
    int64_t ptr_28; // +0x28
    uint8_t u8_30; // +0x30
    int64_t ptr_40; // +0x40

    // vtable[0] @ 0x7eb304 (84 bytes, 21 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_BaseAwardFulfiller;
        x0 = (int64_t)(this);
        if (((x0->u8_30) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(this->ptr_40);
            x0 = (int64_t)(call_1_1);
        }
        if (((this->u8_18) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(this->ptr_28);
        // 0x7eb304..0x7eb358: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x7eb3a8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        __builtin_trap();
        return;
        // 0x7eb3a8..0x7eb3ac: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] -> __cxa_pure_virtual (imported function, no body in this module)

    // --- Complete Virtual Slot Table (3 slots of 0x239e658) ---
    //   [0] 0x7eb304  own implementation (rendered above); introduced by BaseAwardFulfiller; deleting destructor (calls operator delete)
    //   [1] 0x7eb3a8  own implementation (rendered above); introduced by BaseAwardFulfiller
    //   [2] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by BaseAwardFulfiller
};
