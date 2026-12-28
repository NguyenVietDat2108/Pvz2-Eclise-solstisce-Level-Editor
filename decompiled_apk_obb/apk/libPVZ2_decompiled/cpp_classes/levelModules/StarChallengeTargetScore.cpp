// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: StarChallengeTargetScore | VTable: 0x23be020 (32 virtual slots) | type_info 0x23be1e0 | sizeof: 0x28 (40 bytes)
// C++ name: StarChallengeTargetScore
// Inheritance (RTTI primary bases): StarChallengeTargetScore -> Challenge -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class StarChallengeTargetScore : public Challenge {
public:
    // Member Fields (5 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x10 (LevelModule :: RtWeakPtr<RtObject>)
    float m_failTime; // +0x18 (Challenge :: float, default=3.4028235e+38)
    int32_t m_state; // +0x1c (Challenge :: long, default=1)
    float m_currentScore; // +0x20 (StarChallengeTargetScore :: float, default=0)

    // vtable[0] @ 0x9f74f0 (104 bytes, 26 instructions)
    // strings: ["StarChallengeTargetScore"]
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2576788));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2576788) = call_1_1;
            auto call_1_2 = Challenge_getRtClass_0x788e2c();
            call_1_1->vfunc_8("StarChallengeTargetScore", call_1_2, &StarChallengeTargetScore_construct_0x9f7558);
            StarChallengeTargetScore_registerClass_0x9f75e0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2576788));
        }
        return x0;
        // 0x9f74f0..0x9f7558: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x9f76c0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x9f76c0..0x9f76c8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x9f83fc (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x9f83fc..0x9f8438: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x9f792c (336 bytes, 84 instructions)
    // strings: ["!"]
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        Challenge_vfunc_7_0x7892bc(this);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x9f7a7c);
        local_30 = (int64_t)(g_data_0x9f8438);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe6ec, &local_8);
        local_8 = (int64_t)(&vtable_Sexy_Delegate2_unsigned_long_float);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x9f7ab0);
        local_30 = (int64_t)(g_data_0x9f8454);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x6dec2c, &local_8);
        local_28 = 1;
        local_8 = (int64_t)(&vtable_Sexy_Delegate3_unsigned_long_std_string_const_float);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x9f7b28);
        local_30 = (int64_t)(g_data_0x9f8470);
        auto call_0_4 = sub_96c4d8(*(int64_t*)(0x2513070), 0x6dec28, &local_8);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0x9f792c..0x9f7a7c: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[22] @ 0x9f7b34 (792 bytes, 198 instructions)
    // strings: [" ","/"]
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0;
        auto call_0_1 = sub_5f5ebc(this);
        sub_14cfd1c((call_0_1 + 152), /* sret_x8= */ &local_78);
        sub_14a2e4c(&local_78, /* sret_x8= */ &local_90);
        x20 = (int64_t)(call_0_1);
        if (((local_78) & 1) != 0) {
            operator_delete@plt(local_88);
        }
        sub_14d2960(((int32_t)(this->m_currentScore)), this->m_currentScore, /* sret_x8= */ &local_78);
        sub_14d2960(((int32_t)(*(float*)((char*)(x20) + 0x7c))), *(float*)((char*)(x20) + 0x7c), /* sret_x8= */ &local_60);
        local_8 = 0;
        local_18 = 0;
        sub_8b6794(&local_8, ((((local_90) & 1) == 0) ? (&local_90 | 4) : local_a0), ((((local_90) & 1) == 0) ? ((uint64_t)(local_90) >> 1) : local_98), (((((local_90) & 1) == 0) ? ((uint64_t)(local_90) >> 1) : local_98) + 1));
        sub_5b7308(&local_8, " ", 1);
        auto call_2_5 = sub_5b7308(&local_8, ((((local_78) & 1) == 0) ? (&local_78 | 4) : local_88), ((((local_78) & 1) == 0) ? ((uint64_t)(local_78) >> 1) : local_80));
        local_30 = (int64_t)(*(int64_t*)((char*)(call_2_5) + 0x10));
        *(__int128*)(&local_20) = *(__int128*)(call_2_5);
        *(int64_t*)(call_2_5) = 0;
        *(int64_t*)((char*)(call_2_5) + 0x8) = 0;
        *(int64_t*)((char*)(call_2_5) + 0x10) = 0;
        auto call_2_6 = sub_5b7308(&local_20, "/", 1);
        local_50 = (int64_t)(*(int64_t*)((char*)(call_2_6) + 0x10));
        *(__int128*)(&local_40) = *(__int128*)(call_2_6);
        *(int64_t*)((char*)(call_2_6) + 0x8) = 0;
        *(int64_t*)((char*)(call_2_6) + 0x10) = 0;
        *(int64_t*)(call_2_6) = 0;
        auto call_2_7 = sub_5b7308(&local_40, ((((local_60) & 1) == 0) ? (&local_60 | 4) : local_70), ((((local_60) & 1) == 0) ? ((uint64_t)(local_60) >> 1) : local_68));
        *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(call_2_7) + 0x10);
        *(__int128*)(sret_x8) = *(__int128*)(call_2_7);
        *(int64_t*)((char*)(call_2_7) + 0x8) = 0;
        *(int64_t*)((char*)(call_2_7) + 0x10) = 0;
        *(int64_t*)(call_2_7) = 0;
        x0 = (int64_t)(call_2_7);
        if (((local_40) & 1) == 0) {
            if (((local_20) & 1) != 0) goto loc_9f7d0c;
            loc_9f7cb0: // loop header
            if (((local_8) & 1) != 0) goto loc_9f7d1c;
            loc_9f7cb8: // loop header
            if (((local_60) & 1) != 0) goto loc_9f7d2c;
            loc_9f7cc0: // loop header
            if (((local_78) & 1) != 0) goto loc_9f7d3c;
            loc_9f7cc8: // loop header
            if (((local_90) & 1) != 0) {
                loc_9f7cd0: // loop header
                auto call_8_1 = operator_delete@plt(local_a0);
                x0 = (int64_t)(call_8_1);
            }
            loc_9f7cd8: // loop header
            return x0;
        }
        auto call_11_1 = operator_delete@plt(local_50);
        x0 = (int64_t)(call_11_1);
        if (((local_20) & 1) == 0) goto loc_9f7cb0;
        loc_9f7d0c:
        auto call_12_1 = operator_delete@plt(local_30);
        x0 = (int64_t)(call_12_1);
        if (((local_8) & 1) == 0) goto loc_9f7cb8;
        loc_9f7d1c:
        auto call_13_1 = operator_delete@plt(local_18);
        x0 = (int64_t)(call_13_1);
        if (((local_60) & 1) == 0) goto loc_9f7cc0;
        loc_9f7d2c:
        auto call_14_1 = operator_delete@plt(local_70);
        x0 = (int64_t)(call_14_1);
        if (((local_78) & 1) == 0) goto loc_9f7cc8;
        loc_9f7d3c:
        auto call_15_1 = operator_delete@plt(local_88);
        x0 = (int64_t)(call_15_1);
        if (((local_90) & 1) != 0) goto loc_9f7cd0;
        goto loc_9f7cd8;
        // 0x9f7b34..0x9f7e4c: 198 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 44 basic blocks (7 unwind)
    }

    // vtable[23] @ 0x9f7e4c (728 bytes, 182 instructions)
    // strings: ["{","[","{","\n"]
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_23(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_8 = 0;
        auto call_0_1 = sub_5f5ebc(this);
        sub_14d2960(((int32_t)(*(float*)((char*)(call_0_1) + 0x7c))), *(float*)((char*)(call_0_1) + 0x7c), /* sret_x8= */ &local_60);
        sub_14cfd1c((call_0_1 + 128), /* sret_x8= */ &local_30);
        sub_14a4c04(&local_30, "{", &local_60, /* sret_x8= */ &local_48);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sub_14d2960(((int32_t)(this->m_currentScore)), this->m_currentScore, /* sret_x8= */ &local_30);
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 41);
        sub_14a4c04(sp, "{", &local_30, /* sret_x8= */ &local_18);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        nzcv = arm64_fcmp_nzcv(this->m_currentScore, 0.0f); // 0x9f7f20
        if (this->m_currentScore > 0.0f) {
            sub_8b6794(sp, ((((local_18) & 1) == 0) ? (&local_18 | 4) : local_28), ((((local_18) & 1) == 0) ? ((uint64_t)(local_18) >> 1) : local_20), (((((local_18) & 1) == 0) ? ((uint64_t)(local_18) >> 1) : local_20) + 1));
            sub_5b7308(sp, "\n", 1);
        } else {
            sub_5b5b84(sp, g_data_0x1c48058, 0);
        }
        auto call_7_1 = sub_5b7308(sp, ((((local_48) & 1) == 0) ? (&local_48 | 4) : local_58), ((((local_48) & 1) == 0) ? ((uint64_t)(local_48) >> 1) : local_50));
        *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(call_7_1) + 0x10);
        *(__int128*)(sret_x8) = *(__int128*)(call_7_1);
        *(int64_t*)((char*)(call_7_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_7_1) + 0x10) = 0;
        *(int64_t*)(call_7_1) = 0;
        x0 = (int64_t)(call_7_1);
        if (((local_0) & 1) == 0) {
            if (((local_18) & 1) != 0) goto loc_9f8024;
            loc_9f7fd0: // loop header
            if (((local_30) & 1) != 0) goto loc_9f8034;
            loc_9f7fd8: // loop header
            if (((local_48) & 1) != 0) goto loc_9f8044;
            loc_9f7fe0: // loop header
            if (((local_60) & 1) != 0) {
                loc_9f7fe8: // loop header
                auto call_12_1 = operator_delete@plt(local_70);
                x0 = (int64_t)(call_12_1);
            }
            loc_9f7ff0: // loop header
            return x0;
        }
        auto call_15_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_15_1);
        if (((local_18) & 1) == 0) goto loc_9f7fd0;
        loc_9f8024:
        auto call_16_1 = operator_delete@plt(local_28);
        x0 = (int64_t)(call_16_1);
        if (((local_30) & 1) == 0) goto loc_9f7fd8;
        loc_9f8034:
        auto call_17_1 = operator_delete@plt(local_40);
        x0 = (int64_t)(call_17_1);
        if (((local_48) & 1) == 0) goto loc_9f7fe0;
        loc_9f8044:
        auto call_18_1 = operator_delete@plt(local_58);
        x0 = (int64_t)(call_18_1);
        if (((local_60) & 1) != 0) goto loc_9f7fe8;
        goto loc_9f7ff0;
        // 0x9f7e4c..0x9f8124: 182 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 46 basic blocks (7 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5fe6ec (4 bytes, 1 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe6ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe6ec..0x5fe6f0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6dec28 (4 bytes, 1 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6dec28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x6dec28..0x6dec2c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6dec2c (4 bytes, 1 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6dec2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x6dec2c..0x6dec30: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x78937c (304 bytes, 76 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_78937c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg0 + 8));
        auto call_0_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
        if (((call_0_3) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        auto call_6_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_6_2);
        if (x20 != 0) {
            auto vcall_7_1 = arg0->vfunc_31();
            x0 = (int64_t)(vcall_7_1);
            if (x0 != 0) {
                arg0->vfunc_31();
                auto call_8_2 = sub_811750();
                x0 = (int64_t)(call_8_2);
            }
        }
        goto loc_789458;
        // 0x78937c..0x7894ac: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x811750 (120 bytes, 30 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_811750(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x1d8), 3.4028235e+38f); // 0x811770
        x0 = (int64_t)(arg0);
        if (*(float*)((char*)(x0) + 0x1d8) == 3.4028235e+38f) {
            x20 = (int64_t)TimeMgr::GetInstance();
            *(int32_t*)((char*)(arg0) + 0x1d8) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        }
        return x0;
        // 0x811750..0x8117c8: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x9f6ecc (4 bytes, 1 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f6ecc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x9f6ecc..0x9f6ed0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9f7488 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto StarChallengeTargetScore_getRtClass_0x9f7488(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2576788));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2576788) = call_1_1;
            auto call_1_2 = Challenge_getRtClass_0x788e2c();
            call_1_1->vfunc_8("StarChallengeTargetScore", call_1_2, &StarChallengeTargetScore_construct_0x9f7558);
            StarChallengeTargetScore_registerClass_0x9f75e0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2576788));
        }
        return x0;
        // 0x9f7488..0x9f74f0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9f7558 (136 bytes, 34 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    auto StarChallengeTargetScore_construct_0x9f7558(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(40);
        sub_8ae3a8();
        *(int64_t*)(call_0_1) = &vtable_LevelModule;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x10));
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0x17f7fffff;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)(call_0_1) = &vtable_StarChallengeTargetScore;
        return call_0_1;
        // 0x9f7558..0x9f75e0: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x9f75e0 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto StarChallengeTargetScore_registerClass_0x9f75e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("StarChallengeTargetScore") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("StarChallengeTargetScore");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &StarChallengeTargetScore_buildSymbols_0x9f76c8, 40, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x9f75e0..0x9f76c0: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x9f76c8 (504 bytes, 126 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto StarChallengeTargetScore_buildSymbols_0x9f76c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2576788));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2576788) = call_1_1;
            auto call_1_2 = Challenge_getRtClass_0x788e2c();
            call_1_1->vfunc_8("StarChallengeTargetScore", call_1_2, &StarChallengeTargetScore_construct_0x9f7558);
            StarChallengeTargetScore_registerClass_0x9f75e0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2576788));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2576788));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2576788) = call_3_1;
            auto call_3_2 = Challenge_getRtClass_0x788e2c();
            call_3_1->vfunc_8("StarChallengeTargetScore", call_3_2, &StarChallengeTargetScore_construct_0x9f7558);
            StarChallengeTargetScore_registerClass_0x9f75e0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2576788));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "Challenge";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "m_currentScore";
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        auto vcall_6_3 = arg0->vfunc_13(arg1, sp, 32, vcall_6_2);
        x0 = (int64_t)(vcall_6_3);
        return x0;
        // 0x9f76c8..0x9f78c0: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x9f7a7c (52 bytes, 13 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f7a7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c))) == 1) {
            sub_7894ac(arg0);
        }
        return sub_78937c(arg0);
        // 0x9f7a7c..0x9f7ab0: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9f7ab0 (120 bytes, 30 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f7ab0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        float s8 = 0.0f;
        *(float*)((char*)(arg0) + 0x20) = ((float)((uint64_t)(arg1)));
        *(float*)((char*)(arg0) + 0x24) = farg0;
        x0 = (int64_t)(arg0);
        s8 = (float)(((float)((uint64_t)(arg1))));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x1c))) == 1) {
            auto call_1_1 = sub_5f5ebc(arg0);
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(call_1_1) + 0x7c), s8); // 0x9f7ae4
            x0 = (int64_t)(call_1_1);
            if (*(float*)((char*)(x0) + 0x7c) <= s8) goto loc_9f7afc;
        }
        return x0;
        loc_9f7afc:
        sub_789668(arg0);
        return sub_96c79c(*(int64_t*)(0x2513070), g_data_0x9f6ecc);
        // 0x9f7ab0..0x9f7b28: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x9f7b28 (12 bytes, 3 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f7b28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0x20) = ((float)((uint64_t)(arg1)));
        *(float*)((char*)(arg0) + 0x24) = farg0;
        return;
        // 0x9f7b28..0x9f7b34: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9f8438 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f8438(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x9f8438..0x9f8454: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9f8454 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f8454(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x9f8454..0x9f8470: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9f8470 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f8470(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x3));
        }
        return ((auto(*)(...))(x3))(x0);
        // 0x9f8470..0x9f848c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (32 slots of 0x23be020) ---
    //   [0] 0x9f74f0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x9f76c0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x640cb8  inherited, implemented by LevelModule; introduced by Sexy::RtObject
    //   [3] 0x9f83fc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x9f792c  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x5f58c0  inherited, implemented by LevelModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0x63c4fc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [18] 0x5f59bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [19] 0x60a124  inherited, implemented by Challenge; introduced by Challenge
    //   [20] 0x60a12c  inherited, implemented by Challenge; introduced by Challenge
    //   [21] 0x60a134  inherited, implemented by Challenge; introduced by Challenge
    //   [22] 0x9f7b34  own implementation (rendered above); introduced by Challenge
    //   [23] 0x9f7e4c  own implementation (rendered above); introduced by Challenge
    //   [24] 0x60a174  inherited, implemented by Challenge; introduced by Challenge
    //   [25] 0x60a1a0  inherited, implemented by Challenge; introduced by Challenge
    //   [26] 0x60a1a8  inherited, implemented by Challenge; introduced by Challenge
    //   [27] 0x60a200  inherited, implemented by Challenge; introduced by Challenge
    //   [28] 0x789350  inherited, implemented by Challenge; introduced by Challenge
    //   [29] 0x60a208  inherited, implemented by Challenge; introduced by Challenge
    //   [30] 0x60a20c  inherited, implemented by Challenge; introduced by Challenge
    //   [31] 0x78968c  inherited, implemented by Challenge; introduced by Challenge
};
