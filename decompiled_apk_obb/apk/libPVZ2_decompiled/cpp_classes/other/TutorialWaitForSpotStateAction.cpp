// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: TutorialWaitForSpotStateAction | VTable: 0x238c3c0 (5 virtual slots) | type_info 0x238c3f0
// C++ name: TutorialWaitForSpotStateAction
// Inheritance (RTTI primary bases): TutorialWaitForSpotStateAction -> TutorialMessageSubscriptionAction -> TutorialAction -> RunnableAction
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class TutorialWaitForSpotStateAction : public TutorialMessageSubscriptionAction {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int32_t i32_8; // +0x8
    uint8_t u8_18; // +0x18
    int32_t i32_1c; // +0x1c
    int32_t i32_20; // +0x20

    // vtable[1] @ 0x6cd9a8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        TutorialMessageSubscriptionAction_vfunc_0_0xd29728(this);
        return operator_delete@plt(this);
        // 0x6cd9a8..0x6cd9cc: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x6cd848 (276 bytes, 69 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569d98));
        if (x8 == 0) {
            operator_new@plt(88);
            sub_119fd68();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569d98));
        }
        auto call_2_1 = sub_11a2444(x8, this->i32_1c);
        if (((int32_t)(call_2_1)) == ((int32_t)(this->i32_20))) {
            auto vcall_3_1 = this->vfunc_4() /* TutorialMessageSubscriptionAction::vfunc_4 */;
            this->i32_8 = 2;
            x0 = (int64_t)(vcall_3_1);
        } else {
            this->u8_18 = 1;
            local_8 = (int64_t)(&vtable_Sexy_Delegate2_int_GrowthState);
            *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x6cd95c);
            auto call_4_1 = sub_96c4d8(*(int64_t*)(0x2513070), 0x119fd60, &local_8);
            x0 = (int64_t)(call_4_1);
        }
        return x0;
        // 0x6cd848..0x6cd95c: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6cd95c (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6cd95c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x1c))) == ((int32_t)(arg1))) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x20))) == ((int32_t)x2)) {
                auto vcall_2_1 = arg0->vfunc_4();
                *(int32_t*)((char*)(arg0) + 0x8) = 2;
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x6cd95c..0x6cd9a8: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x6cd9cc (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6cd9cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x3));
        }
        return ((auto(*)(...))(x3))(x0);
        // 0x6cd9cc..0x6cd9e8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x119fd60 (4 bytes, 1 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119fd60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x119fd60..0x119fd64: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11a2444 (88 bytes, 22 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_11a2444(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0;
        x1 = (int64_t)(arg1);
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x9 != 0) {
            bool cond_1 = (*(int64_t*)(x9) == *(int64_t*)((char*)(x9) + 0x8));
            x8 = (int64_t)(*(int64_t*)(x9));
            x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x8));
            if (cond_1) {
                return 0;
            }
            do {
                if (((int32_t)(*(int32_t*)((char*)(x8) + 0x10))) == ((int32_t)x1)) goto loc_11a2488;
                x8 = (int64_t)((x8 + 40));
            } while (x9 != x8);
            return 0;
        }
        return 0;
        loc_11a2488:
        if (x8 != 0) {
            return *(int32_t*)((char*)(x8) + 0x14);
        }
        return 0;
        // 0x11a2444..0x11a249c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x238c3c0) ---
    //   [0] 0xd29728  inherited, implemented by TutorialMessageSubscriptionAction; introduced by TutorialMessageSubscriptionAction
    //   [1] 0x6cd9a8  own implementation (rendered above); introduced by TutorialMessageSubscriptionAction; deleting destructor (calls operator delete)
    //   [2] 0x6cd848  own implementation (rendered above); introduced by TutorialMessageSubscriptionAction; deleting destructor (calls operator delete)
    //   [3] 0x5e6b44  inherited, implemented by TutorialMessageSubscriptionAction; introduced by TutorialMessageSubscriptionAction
    //   [4] 0xd29804  inherited, implemented by TutorialMessageSubscriptionAction; introduced by TutorialMessageSubscriptionAction
};
