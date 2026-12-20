// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: TutorialWaitForBeeTargetAction | VTable: 0x242d7b0 (5 virtual slots) | type_info 0x242d7e0
// C++ name: TutorialWaitForBeeTargetAction
// Inheritance (RTTI primary bases): TutorialWaitForBeeTargetAction -> TutorialMessageSubscriptionAction -> TutorialAction -> RunnableAction
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class TutorialWaitForBeeTargetAction : public TutorialMessageSubscriptionAction {
public:
    // Member Fields (6 RtClass / accessed offsets):
    int32_t i32_8; // +0x8
    uint8_t u8_18; // +0x18
    int32_t i32_1c; // +0x1c
    float f32_20; // +0x20
    float f32_24; // +0x24
    uint8_t u8_28; // +0x28

    // vtable[1] @ 0xd5bc64 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        TutorialMessageSubscriptionAction_vfunc_0_0xd29728(this);
        return operator_delete@plt(this);
        // 0xd5bc64..0xd5bc88: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xd5b9ac (380 bytes, 95 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        sub_70e0ec(this);
        auto call_0_2 = sub_711270();
        x0 = (int64_t)(call_0_2);
        if (x0 != 0) {
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0xf0))) == ((int32_t)(this->i32_1c))) {
                auto vcall_2_1 = this->vfunc_4() /* TutorialMessageSubscriptionAction::vfunc_4 */;
                this->i32_8 = 2;
                x0 = (int64_t)(vcall_2_1);
                goto loc_d5baf8;
            }
        }
        this->u8_18 = 1;
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_GrowingPlantSlot);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xd5bb28);
        local_30 = (int64_t)(g_data_0xd5bc88);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x70d494, &local_8);
        local_8 = (int64_t)(&vtable_Sexy_Delegate2_int_GrowthState);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xd5bb58);
        local_30 = (int64_t)(g_data_0xd5bce4);
        auto call_3_2 = sub_96c4d8(*(int64_t*)(0x2513070), 0x119fd60, &local_8);
        x0 = (int64_t)(call_3_2);
        x20 = (int64_t)TimeMgr::GetInstance();
        this->f32_24 = (((TimeMgr*)(x20))->m_curTime + this->f32_20);
        loc_d5baf8:
        return x0;
        // 0xd5b9ac..0xd5bb28: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xd5bbd8 (140 bytes, 35 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->f32_24); // 0xd5bc2c
        if (((TimeMgr*)(x20))->m_curTime > this->f32_24) {
            if (((int32_t)(this->u8_28)) != 0) {
                auto call_4_1 = sub_70e0ec();
                return sub_13abe30((call_4_1 + 600));
            }
        }
        return x0;
        // 0xd5bbd8..0xd5bc64: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x70e0ec (20 bytes, 5 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_70e0ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xae8);
        // 0x70e0ec..0x70e100: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x711270 (16 bytes, 4 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_711270(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x190));
        if (x0 != 0) {
            return sub_10d8260();
        }
        return x0;
        // 0x711270..0x711280: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10d8260 (8 bytes, 2 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10d8260(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(arg0) + 0x120);
        // 0x10d8260..0x10d8268: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13abe30 (64 bytes, 16 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13abe30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (*(int64_t*)((char*)(x0) + 0x28) != 0) {
            auto vcall_1_1 = ((RtObject*)((x20 + 0x8)))->vfunc_4();
            *(int32_t*)((char*)((x20 + 0x8)) + 0x8) = 2;
            *(int64_t*)((char*)(arg0) + 0x28) = 0;
            x0 = (int64_t)(vcall_1_1);
        }
        return x0;
        // 0x13abe30..0x13abe70: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x242d7b0) ---
    //   [0] 0xd29728  inherited, implemented by TutorialMessageSubscriptionAction; introduced by TutorialMessageSubscriptionAction
    //   [1] 0xd5bc64  own implementation (rendered above); introduced by TutorialMessageSubscriptionAction; deleting destructor (calls operator delete)
    //   [2] 0xd5b9ac  own implementation (rendered above); introduced by TutorialMessageSubscriptionAction
    //   [3] 0xd5bbd8  own implementation (rendered above); introduced by TutorialMessageSubscriptionAction
    //   [4] 0xd29804  inherited, implemented by TutorialMessageSubscriptionAction; introduced by TutorialMessageSubscriptionAction
};
