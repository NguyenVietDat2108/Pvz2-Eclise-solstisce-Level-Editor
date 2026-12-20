// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: BoardEntityScalingManager | VTable: 0x248eb70 (4 virtual slots) | type_info 0x248ebe0
// C++ name: BoardEntityScalingManager
// Inheritance (RTTI primary bases): BoardEntityScalingManager -> N4Sexy13LazySingletonI25BoardEntityScalingManagerEE
// Output group: other
// All direct bases: N4Sexy13LazySingletonI25BoardEntityScalingManagerEE@+0x0, Sexy::RtObject@+0x8
// Secondary vtable 0x248eba0 (offset_to_top -8, 7 slots): 0x10948c4, 0x1094e40, 0x1094fb0, 0x1095028, 0x163a0b8, 0x163a0ec, 0x163a0f4
#pragma once
#include "../../arm64_intrinsics.h"

class BoardEntityScalingManager : public Sexy_LazySingleton_BoardEntityScalingManager {
public:
    // vtable[0] @ 0x1094f74 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = Sexy_RtObject_vfunc_2_0x163b344((this + 8));
        this->vtable = &vtable_Sexy_LazySingleton_BoardEntityScalingManager;
        *(int64_t*)(&g_data_0x2569d00) = 0;
        return call_0_1;
        // 0x1094f74..0x1094fb0: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1094fe8 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_vfunc_2_0x163b344((this + 8));
        this->vtable = &vtable_Sexy_LazySingleton_BoardEntityScalingManager;
        *(int64_t*)(&g_data_0x2569d00) = 0;
        return operator_delete@plt(this);
        // 0x1094fe8..0x1095028: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1094e38 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1094e38..0x1094e40: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x109485c (104 bytes, 26 instructions)
    // strings: ["BoardEntityScalingManager"]
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2589d68));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2589d68) = call_1_1;
            auto call_1_2 = sub_1639f80();
            call_1_1->vfunc_8("BoardEntityScalingManager", call_1_2, g_data_0x109492c);
            sub_10949b0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2589d68));
        }
        return x0;
        // 0x109485c..0x10948c4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x10949b0 (1160 bytes, 290 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10949b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_21 = 0, local_25 = 0, local_28 = 0, local_29 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 16;
        local_21 = 0x647261646e617473;
        local_29 = 0;
        local_38 = 0;
        sub_5baa34(&local_8, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 8;
        local_30 = 0;
        local_21 = 0x74616c66;
        local_25 = 0;
        local_38 = 1;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 16;
        local_30 = 0;
        local_21 = 0x746e6174736e6f63;
        local_29 = 0;
        local_38 = 2;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 8;
        local_30 = 0;
        local_21 = 0x70657473;
        local_25 = 0;
        local_38 = 3;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        std::string sso_20 = "boost_mastery";
        local_38 = 4;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&sso_20);
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        auto call_18_1 = sub_1624024();
        if (call_18_1 != 0) {
            auto call_19_1 = sub_162413c();
            x19 = (int64_t)(call_19_1);
            if (x19 != 0) {
                local_20 = 0;
                local_28 = 0;
                local_30 = 0;
                auto call_20_1 = operator_new@plt(32);
                local_30 = (int64_t)(call_20_1);
                *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
                *(__int128*)((char*)(call_20_1) + 0xb) = *(__int128*)((char*)("BoardEntityScaling::Formula") + 0xb);
                *(__int128*)(call_20_1) = *(__int128*)("BoardEntityScaling::Formula");
                *(uint8_t*)((char*)(call_20_1) + 0x1b) = 0;
                x19->vfunc_6(&local_20, &local_8, 0);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
            }
        }
        if (x19 != 0) {
            x8 = (int64_t)(local_10);
            if (x8 != x19) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x19 != x8);
                x0 = (int64_t)(local_8);
                goto loc_1094cec;
            }
            x0 = (int64_t)(x19);
            loc_1094cec:
            operator_delete@plt(x0);
        }
        auto call_31_1 = sub_1624024();
        x0 = (int64_t)(call_31_1);
        if (x0 != 0) {
            auto call_32_1 = sub_162413c();
            x0 = (int64_t)(call_32_1);
            x19 = (int64_t)(call_32_1);
            if (x0 != 0) {
                auto call_33_1 = operator_new@plt(32);
                local_30 = (int64_t)(call_33_1);
                *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
                *(__int128*)((char*)(call_33_1) + 0x9) = *(__int128*)((char*)("BoardEntityScalingManager") + 0x9);
                *(__int128*)(call_33_1) = *(__int128*)("BoardEntityScalingManager");
                *(uint8_t*)((char*)(call_33_1) + 0x19) = 0;
                auto vcall_33_2 = x19->vfunc_5(&local_20, g_data_0x1094e48, 40, 0);
                x0 = (int64_t)(vcall_33_2);
                if (((local_20) & 1) != 0) {
                    auto call_34_1 = operator_delete@plt(local_30);
                    x0 = (int64_t)(call_34_1);
                }
            }
        }
        return x0;
        // 0x10949b0..0x1094e38: 290 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 60 basic blocks (6 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x248eb70) ---
    //   [0] 0x1094f74  own implementation (rendered above); introduced by N4Sexy13LazySingletonI25BoardEntityScalingManagerEE
    //   [1] 0x1094fe8  own implementation (rendered above); introduced by N4Sexy13LazySingletonI25BoardEntityScalingManagerEE; deleting destructor (calls operator delete)
    //   [2] 0x1094e38  own implementation (rendered above); introduced by BoardEntityScalingManager
    //   [3] 0x109485c  own implementation (rendered above); introduced by BoardEntityScalingManager
};
