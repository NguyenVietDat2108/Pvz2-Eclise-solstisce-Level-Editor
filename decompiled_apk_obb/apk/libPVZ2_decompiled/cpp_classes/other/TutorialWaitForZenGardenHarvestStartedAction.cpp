// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: TutorialWaitForZenGardenHarvestStartedAction | VTable: 0x24c2090 (5 virtual slots) | type_info 0x24c20c0
// C++ name: TutorialWaitForZenGardenHarvestStartedAction
// Inheritance (RTTI primary bases): TutorialWaitForZenGardenHarvestStartedAction -> TutorialWaitForSpotStateAction -> TutorialMessageSubscriptionAction -> TutorialAction -> RunnableAction
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class TutorialWaitForZenGardenHarvestStartedAction : public TutorialWaitForSpotStateAction {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int32_t i32_8; // +0x8
    uint8_t u8_18; // +0x18

    // vtable[1] @ 0x130d124 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        TutorialMessageSubscriptionAction_vfunc_0_0xd29728(this);
        return operator_delete@plt(this);
        // 0x130d124..0x130d148: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x130d030 (180 bytes, 45 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = TutorialWaitForSpotStateAction_vfunc_2_0x6cd848(this);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(this->i32_8)) != 2) {
            this->u8_18 = 1;
            local_8 = (int64_t)(&vtable_Sexy_Delegate1_int);
            *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x130d0e4);
            auto call_1_1 = sub_96c4d8(*(int64_t*)(0x2513070), 0x724d28, &local_8);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x130d030..0x130d0e4: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x24c2090) ---
    //   [0] 0xd29728  inherited, implemented by TutorialMessageSubscriptionAction; introduced by TutorialMessageSubscriptionAction
    //   [1] 0x130d124  own implementation (rendered above); introduced by TutorialMessageSubscriptionAction; deleting destructor (calls operator delete)
    //   [2] 0x130d030  own implementation (rendered above); introduced by TutorialMessageSubscriptionAction
    //   [3] 0x5e6b44  inherited, implemented by TutorialMessageSubscriptionAction; introduced by TutorialMessageSubscriptionAction
    //   [4] 0xd29804  inherited, implemented by TutorialMessageSubscriptionAction; introduced by TutorialMessageSubscriptionAction
};
