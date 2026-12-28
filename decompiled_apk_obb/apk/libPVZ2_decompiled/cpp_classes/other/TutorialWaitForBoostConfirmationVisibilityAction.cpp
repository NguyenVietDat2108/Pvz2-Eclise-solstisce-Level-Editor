// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: TutorialWaitForBoostConfirmationVisibilityAction | VTable: 0x24ca3e0 (5 virtual slots) | type_info 0x24ca410
// C++ name: TutorialWaitForBoostConfirmationVisibilityAction
// Inheritance (RTTI primary bases): TutorialWaitForBoostConfirmationVisibilityAction -> TutorialMessageSubscriptionAction -> TutorialAction -> RunnableAction
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class TutorialWaitForBoostConfirmationVisibilityAction : public TutorialMessageSubscriptionAction {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int32_t i32_8; // +0x8
    uint8_t u8_18; // +0x18
    int32_t i32_1c; // +0x1c
    uint8_t u8_20; // +0x20

    // vtable[1] @ 0x1383a7c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        TutorialMessageSubscriptionAction_vfunc_0_0xd29728(this);
        return operator_delete@plt(this);
        // 0x1383a7c..0x1383aa0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1383948 (240 bytes, 60 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_70e0ec(this);
        auto call_0_2 = sub_711290(call_0_1, this->i32_1c);
        x0 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0x150));
        if (x0 != 0) {
            auto vcall_1_1 = x0->vfunc_97();
            if (((int32_t)((((int32_t)(vcall_1_1)) & 1))) == ((int32_t)(this->u8_20))) {
                auto vcall_2_1 = this->vfunc_4() /* TutorialMessageSubscriptionAction::vfunc_4 */;
                this->i32_8 = 2;
                x0 = (int64_t)(vcall_2_1);
                goto loc_1383a10;
            }
        }
        this->u8_18 = 1;
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_bool);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x1383a38);
        auto call_3_1 = sub_96c4d8(*(int64_t*)(0x2513070), 0x1412b04, &local_8);
        x0 = (int64_t)(call_3_1);
        loc_1383a10:
        return x0;
        // 0x1383948..0x1383a38: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x70e0ec (20 bytes, 5 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_70e0ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xae8);
        // 0x70e0ec..0x70e100: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x711290 (56 bytes, 14 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_711290(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1a8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b0));
        if (x8 != x9) {
            do {
                bool cond_1 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x8)) + 0xf0))) == ((int32_t)x1));
                x0 = (int64_t)(*(int64_t*)(x8));
                x8 = (int64_t)((x8 + 0x8));
                if (cond_1) {
                    return x0;
                }
            } while (x9 != x8);
            return 0;
        }
        return 0;
        // 0x711290..0x7112c8: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1383a38 (68 bytes, 17 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1383a38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)((((int32_t)(arg1)) & 1))) == ((int32_t)(*(uint8_t*)((char*)(x0) + 0x20)))) {
            auto vcall_1_1 = arg0->vfunc_4();
            *(int32_t*)((char*)(arg0) + 0x8) = 2;
            x0 = (int64_t)(vcall_1_1);
        }
        return x0;
        // 0x1383a38..0x1383a7c: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1383aa0 (32 bytes, 8 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1383aa0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0, (((int32_t)x1) & 1));
        // 0x1383aa0..0x1383ac0: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1412b04 (4 bytes, 1 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1412b04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1412b04..0x1412b08: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x24ca3e0) ---
    //   [0] 0xd29728  inherited, implemented by TutorialMessageSubscriptionAction; introduced by TutorialMessageSubscriptionAction
    //   [1] 0x1383a7c  own implementation (rendered above); introduced by TutorialMessageSubscriptionAction; deleting destructor (calls operator delete)
    //   [2] 0x1383948  own implementation (rendered above); introduced by TutorialMessageSubscriptionAction
    //   [3] 0x5e6b44  inherited, implemented by TutorialMessageSubscriptionAction; introduced by TutorialMessageSubscriptionAction
    //   [4] 0xd29804  inherited, implemented by TutorialMessageSubscriptionAction; introduced by TutorialMessageSubscriptionAction
};
