// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N4Sexy9Delegate3IRKNS_5PointEifEE | VTable: 0x238dd88 (4 virtual slots) | type_info 0x238ddb0
// C++ name: Sexy::Delegate3<Sexy::Point const&, int, float>
// Inheritance (RTTI primary bases): N4Sexy9Delegate3IRKNS_5PointEifEE -> Sexy::DelegateBase
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_Delegate3_Sexy_Point_const_int_float : public Sexy_DelegateBase {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_28; // +0x28

    // vtable[0] @ 0x6debdc (72 bytes, 18 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto vcall_0_1 = ((auto(*)(...))(this->ptr_28))(this, *(int64_t*)((char*)(arg2) + 0x8), ((int32_t)(*(int32_t*)((char*)(arg2) + 0x18))), *(float*)((char*)(arg2) + 0x28));
        x0 = (int64_t)(vcall_0_1);
        if (arg1 != 0) {
            *(int32_t*)(arg1) = 1;
            *(int32_t*)((char*)(arg1) + 0x8) = 0;
        }
        return x0;
        // 0x6debdc..0x6dec24: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x6dec24 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x6dec24..0x6dec28: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x238dd88) ---
    //   [0] 0x6debdc  own implementation (rendered above); introduced by Sexy::DelegateBase
    //   [1] 0x5ac638  inherited, implemented by Sexy::DelegateBase; introduced by Sexy::DelegateBase
    //   [2] 0x5ac020  inherited, implemented by Sexy::DelegateBase; introduced by Sexy::DelegateBase
    //   [3] 0x6dec24  own implementation (rendered above); introduced by Sexy::DelegateBase; deleting destructor (calls operator delete)
};
