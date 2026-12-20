// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: TutorialMessageSubscriptionAction | VTable: 0x2429740 (5 virtual slots) | type_info 0x2429770
// C++ name: TutorialMessageSubscriptionAction
// Inheritance (RTTI primary bases): TutorialMessageSubscriptionAction -> TutorialAction -> RunnableAction
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class TutorialMessageSubscriptionAction : public TutorialAction {
public:
    // Member Fields (1 RtClass / accessed offsets):
    uint8_t u8_18; // +0x18

    // vtable[0] @ 0xd29728 (80 bytes, 20 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_TutorialMessageSubscriptionAction;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_18)) != 0) {
            auto call_1_1 = sub_96cad4(*(int64_t*)(0x2513070), this);
            this->u8_18 = 0;
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0xd29728..0xd29778: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[1] @ 0xd297b4 (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_TutorialMessageSubscriptionAction;
        if (((int32_t)(this->u8_18)) != 0) {
            sub_96cad4(*(int64_t*)(0x2513070), this);
        }
        return operator_delete@plt(this);
        // 0xd297b4..0xd29804: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[2] @ 0xd29840 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xd29840..0xd29844: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x5e6b44 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5e6b44..0x5e6b48: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0xd29804 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_18)) != 0) {
            auto call_1_1 = sub_96cad4(*(int64_t*)(0x2513070), this);
            this->u8_18 = 0;
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0xd29804..0xd29840: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x2429740) ---
    //   [0] 0xd29728  own implementation (rendered above); introduced by TutorialMessageSubscriptionAction
    //   [1] 0xd297b4  own implementation (rendered above); introduced by TutorialMessageSubscriptionAction; deleting destructor (calls operator delete)
    //   [2] 0xd29840  own implementation (rendered above); introduced by TutorialMessageSubscriptionAction
    //   [3] 0x5e6b44  own implementation (rendered above); introduced by TutorialMessageSubscriptionAction
    //   [4] 0xd29804  own implementation (rendered above); introduced by TutorialMessageSubscriptionAction
};
