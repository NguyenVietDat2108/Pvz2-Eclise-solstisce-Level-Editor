// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N4Sexy9Delegate1I13CrazyNPCStateEE | VTable: 0x2497b08 (4 virtual slots) | type_info 0x2497b30
// C++ name: Sexy::Delegate1<CrazyNPCState>
// Inheritance (RTTI primary bases): N4Sexy9Delegate1I13CrazyNPCStateEE -> Sexy::DelegateBase
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_Delegate1_CrazyNPCState : public Sexy_DelegateBase {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_28; // +0x28

    // vtable[0] @ 0x111aa38 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto vcall_0_1 = ((auto(*)(...))(this->ptr_28))(this, ((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))));
        x0 = (int64_t)(vcall_0_1);
        if (arg1 != 0) {
            *(int32_t*)(arg1) = 1;
            *(int32_t*)((char*)(arg1) + 0x8) = 0;
        }
        return x0;
        // 0x111aa38..0x111aa74: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x111aa74 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x111aa74..0x111aa78: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x2497b08) ---
    //   [0] 0x111aa38  own implementation (rendered above); introduced by Sexy::DelegateBase
    //   [1] 0x5ac638  inherited, implemented by Sexy::DelegateBase; introduced by Sexy::DelegateBase
    //   [2] 0x5ac020  inherited, implemented by Sexy::DelegateBase; introduced by Sexy::DelegateBase
    //   [3] 0x111aa74  own implementation (rendered above); introduced by Sexy::DelegateBase; deleting destructor (calls operator delete)
};
