// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N4Sexy9Delegate1IN25EASquaredAdFinishedReason25EASquaredAdFinishedReasonEEE | VTable: 0x2379198 (4 virtual slots) | type_info 0x23791c0
// C++ name: Sexy::Delegate1<EASquaredAdFinishedReason::EASquaredAdFinishedReason>
// Inheritance (RTTI primary bases): N4Sexy9Delegate1IN25EASquaredAdFinishedReason25EASquaredAdFinishedReasonEEE -> Sexy::DelegateBase
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_Delegate1_EASquaredAdFinishedReason_EASquaredAdFinishedReason : public Sexy_DelegateBase {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_28; // +0x28

    // vtable[0] @ 0x5dafb8 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto vcall_0_1 = ((auto(*)(...))(this->ptr_28))(this, ((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))));
        x0 = (int64_t)(vcall_0_1);
        if (arg1 != 0) {
            *(int32_t*)(arg1) = 1;
            *(int32_t*)((char*)(arg1) + 0x8) = 0;
        }
        return x0;
        // 0x5dafb8..0x5daff4: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x5daff4 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x5daff4..0x5daff8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x2379198) ---
    //   [0] 0x5dafb8  own implementation (rendered above); introduced by Sexy::DelegateBase
    //   [1] 0x5ac638  inherited, implemented by Sexy::DelegateBase; introduced by Sexy::DelegateBase
    //   [2] 0x5ac020  inherited, implemented by Sexy::DelegateBase; introduced by Sexy::DelegateBase
    //   [3] 0x5daff4  own implementation (rendered above); introduced by Sexy::DelegateBase; deleting destructor (calls operator delete)
};
