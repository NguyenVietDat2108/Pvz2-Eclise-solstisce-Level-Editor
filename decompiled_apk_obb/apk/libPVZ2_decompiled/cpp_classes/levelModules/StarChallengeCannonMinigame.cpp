// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: StarChallengeCannonMinigame | VTable: 0x23b3650 (32 virtual slots) | type_info 0x23b3810 | sizeof: 0x28 (40 bytes)
// C++ name: StarChallengeCannonMinigame
// Inheritance (RTTI primary bases): StarChallengeCannonMinigame -> Challenge -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class StarChallengeCannonMinigame : public Challenge {
public:
    // Member Fields (5 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x10 (LevelModule :: RtWeakPtr<RtObject>)
    float m_failTime; // +0x18 (Challenge :: float, default=3.4028235e+38)
    int32_t m_state; // +0x1c (Challenge :: long, default=1)
    float m_currentScore; // +0x20 (StarChallengeCannonMinigame :: float, default=0)

    // vtable[0] @ 0x923868 (104 bytes, 26 instructions)
    // strings: ["StarChallengeCannonMinigame"]
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25740c8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25740c8) = call_1_1;
            auto call_1_2 = Challenge_getRtClass_0x788e2c();
            call_1_1->vfunc_8("StarChallengeCannonMinigame", call_1_2, &StarChallengeCannonMinigame_construct_0x9238d0);
            StarChallengeCannonMinigame_registerClass_0x92395c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25740c8));
        }
        return x0;
        // 0x923868..0x9238d0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x923a3c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x923a3c..0x923a44: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x9246dc (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x9246dc..0x924718: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x923cac (336 bytes, 84 instructions)
    // strings: [" "]
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        Challenge_vfunc_7_0x7892bc(this);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x923dfc);
        local_30 = (int64_t)(g_data_0x924718);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe6ec, &local_8);
        local_8 = (int64_t)(&vtable_Sexy_Delegate2_unsigned_long_float);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x923e30);
        local_30 = (int64_t)(g_data_0x924734);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x6dec2c, &local_8);
        local_28 = 1;
        local_8 = (int64_t)(&vtable_Sexy_Delegate3_unsigned_long_std_string_const_float);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x923ec0);
        local_30 = (int64_t)(g_data_0x924794);
        auto call_0_4 = sub_96c4d8(*(int64_t*)(0x2513070), 0x6dec28, &local_8);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0x923cac..0x923dfc: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[22] @ 0x923ecc (820 bytes, 205 instructions)
    // strings: [" ","/"]
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0;
        auto call_0_1 = sub_5f5ebc(this);
        sub_14cfd1c((call_0_1 + 152), /* sret_x8= */ &local_78);
        sub_14a2e4c(&local_78, /* sret_x8= */ &local_90);
        if (((local_78) & 1) != 0) {
            operator_delete@plt(local_88);
        }
        auto call_2_1 = sub_ce4d8c();
        auto call_2_2 = CannonMinigameModule_getRtClass_0x8e93d4();
        auto call_2_3 = sub_a84a1c(*(int64_t*)((char*)(call_2_1) + 0x3e0), call_2_2);
        sub_14d2960(((int32_t)(this->m_currentScore)), this->m_currentScore, /* sret_x8= */ &local_78);
        sub_8eea54(call_2_3);
        sub_14d2960(/* sret_x8= */ &local_60);
        local_8 = 0;
        local_18 = 0;
        sub_8b6794(&local_8, ((((local_90) & 1) == 0) ? (&local_90 | 4) : local_a0), ((((local_90) & 1) == 0) ? ((uint64_t)(local_90) >> 1) : local_98), (((((local_90) & 1) == 0) ? ((uint64_t)(local_90) >> 1) : local_98) + 1));
        sub_5b7308(&local_8, " ", 1);
        auto call_2_9 = sub_5b7308(&local_8, ((((local_78) & 1) == 0) ? (&local_78 | 4) : local_88), ((((local_78) & 1) == 0) ? ((uint64_t)(local_78) >> 1) : local_80));
        local_30 = (int64_t)(*(int64_t*)((char*)(call_2_9) + 0x10));
        *(__int128*)(&local_20) = *(__int128*)(call_2_9);
        *(int64_t*)(call_2_9) = 0;
        *(int64_t*)((char*)(call_2_9) + 0x8) = 0;
        *(int64_t*)((char*)(call_2_9) + 0x10) = 0;
        auto call_2_10 = sub_5b7308(&local_20, "/", 1);
        local_50 = (int64_t)(*(int64_t*)((char*)(call_2_10) + 0x10));
        *(__int128*)(&local_40) = *(__int128*)(call_2_10);
        *(int64_t*)((char*)(call_2_10) + 0x8) = 0;
        *(int64_t*)((char*)(call_2_10) + 0x10) = 0;
        *(int64_t*)(call_2_10) = 0;
        auto call_2_11 = sub_5b7308(&local_40, ((((local_60) & 1) == 0) ? (&local_60 | 4) : local_70), ((((local_60) & 1) == 0) ? ((uint64_t)(local_60) >> 1) : local_68));
        *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(call_2_11) + 0x10);
        *(__int128*)(sret_x8) = *(__int128*)(call_2_11);
        *(int64_t*)((char*)(call_2_11) + 0x8) = 0;
        *(int64_t*)((char*)(call_2_11) + 0x10) = 0;
        *(int64_t*)(call_2_11) = 0;
        x0 = (int64_t)(call_2_11);
        if (((local_40) & 1) == 0) {
            if (((local_20) & 1) != 0) goto loc_9240bc;
            loc_924060: // loop header
            if (((local_8) & 1) != 0) goto loc_9240cc;
            loc_924068: // loop header
            if (((local_60) & 1) != 0) goto loc_9240dc;
            loc_924070: // loop header
            if (((local_78) & 1) != 0) goto loc_9240ec;
            loc_924078: // loop header
            if (((local_90) & 1) != 0) {
                loc_924080: // loop header
                auto call_8_1 = operator_delete@plt(local_a0);
                x0 = (int64_t)(call_8_1);
            }
            loc_924088: // loop header
            return x0;
        }
        auto call_11_1 = operator_delete@plt(local_50);
        x0 = (int64_t)(call_11_1);
        if (((local_20) & 1) == 0) goto loc_924060;
        loc_9240bc:
        auto call_12_1 = operator_delete@plt(local_30);
        x0 = (int64_t)(call_12_1);
        if (((local_8) & 1) == 0) goto loc_924068;
        loc_9240cc:
        auto call_13_1 = operator_delete@plt(local_18);
        x0 = (int64_t)(call_13_1);
        if (((local_60) & 1) == 0) goto loc_924070;
        loc_9240dc:
        auto call_14_1 = operator_delete@plt(local_70);
        x0 = (int64_t)(call_14_1);
        if (((local_78) & 1) == 0) goto loc_924078;
        loc_9240ec:
        auto call_15_1 = operator_delete@plt(local_88);
        x0 = (int64_t)(call_15_1);
        if (((local_90) & 1) != 0) goto loc_924080;
        goto loc_924088;
        // 0x923ecc..0x924200: 205 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 46 basic blocks (8 unwind)
    }

    // vtable[23] @ 0x924200 (756 bytes, 189 instructions)
    // strings: ["{","[","{","\n"]
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_23(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_8 = 0;
        auto call_0_1 = sub_5f5ebc(this);
        auto call_0_2 = sub_ce4d8c();
        auto call_0_3 = CannonMinigameModule_getRtClass_0x8e93d4();
        sub_a84a1c(*(int64_t*)((char*)(call_0_2) + 0x3e0), call_0_3);
        sub_8eea54();
        sub_14d2960(/* sret_x8= */ &local_60);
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
        nzcv = arm64_fcmp_nzcv(this->m_currentScore, 0.0f); // 0x9242ec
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
            if (((local_18) & 1) != 0) goto loc_9243f4;
            loc_92439c: // loop header
            if (((local_30) & 1) != 0) goto loc_924404;
            loc_9243a4: // loop header
            if (((local_48) & 1) != 0) goto loc_924414;
            loc_9243ac: // loop header
            if (((local_60) & 1) != 0) {
                loc_9243b4: // loop header
                auto call_12_1 = operator_delete@plt(local_70);
                x0 = (int64_t)(call_12_1);
            }
            loc_9243bc: // loop header
            return x0;
        }
        auto call_15_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_15_1);
        if (((local_18) & 1) == 0) goto loc_92439c;
        loc_9243f4:
        auto call_16_1 = operator_delete@plt(local_28);
        x0 = (int64_t)(call_16_1);
        if (((local_30) & 1) == 0) goto loc_9243a4;
        loc_924404:
        auto call_17_1 = operator_delete@plt(local_40);
        x0 = (int64_t)(call_17_1);
        if (((local_48) & 1) == 0) goto loc_9243ac;
        loc_924414:
        auto call_18_1 = operator_delete@plt(local_58);
        x0 = (int64_t)(call_18_1);
        if (((local_60) & 1) != 0) goto loc_9243b4;
        goto loc_9243bc;
        // 0x924200..0x9244f4: 189 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 46 basic blocks (7 unwind)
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

    // helper @ 0x8eea54 (24 bytes, 6 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8eea54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_5f5ebc();
        return *(int32_t*)((char*)(call_0_1) + 0xe4);
        // 0x8eea54..0x8eea6c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9232c0 (4 bytes, 1 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_9232c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x9232c0..0x9232c4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x923800 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto StarChallengeCannonMinigame_getRtClass_0x923800(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25740c8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25740c8) = call_1_1;
            auto call_1_2 = Challenge_getRtClass_0x788e2c();
            call_1_1->vfunc_8("StarChallengeCannonMinigame", call_1_2, &StarChallengeCannonMinigame_construct_0x9238d0);
            StarChallengeCannonMinigame_registerClass_0x92395c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25740c8));
        }
        return x0;
        // 0x923800..0x923868: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9238d0 (140 bytes, 35 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    auto StarChallengeCannonMinigame_construct_0x9238d0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(40);
        sub_8ae3a8();
        *(int64_t*)(call_0_1) = &vtable_LevelModule;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x10));
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0x17f7fffff;
        *(int64_t*)(call_0_1) = &vtable_StarChallengeCannonMinigame;
        *(int32_t*)((char*)(call_0_1) + 0x20) = 0;
        return call_0_1;
        // 0x9238d0..0x92395c: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x92395c (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto StarChallengeCannonMinigame_registerClass_0x92395c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xb) = *(__int128*)((char*)("StarChallengeCannonMinigame") + 0xb);
                *(__int128*)(call_2_1) = *(__int128*)("StarChallengeCannonMinigame");
                *(uint8_t*)((char*)(call_2_1) + 0x1b) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &StarChallengeCannonMinigame_buildSymbols_0x923a44, 40, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x92395c..0x923a3c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x923a44 (504 bytes, 126 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto StarChallengeCannonMinigame_buildSymbols_0x923a44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25740c8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25740c8) = call_1_1;
            auto call_1_2 = Challenge_getRtClass_0x788e2c();
            call_1_1->vfunc_8("StarChallengeCannonMinigame", call_1_2, &StarChallengeCannonMinigame_construct_0x9238d0);
            StarChallengeCannonMinigame_registerClass_0x92395c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25740c8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25740c8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25740c8) = call_3_1;
            auto call_3_2 = Challenge_getRtClass_0x788e2c();
            call_3_1->vfunc_8("StarChallengeCannonMinigame", call_3_2, &StarChallengeCannonMinigame_construct_0x9238d0);
            StarChallengeCannonMinigame_registerClass_0x92395c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25740c8));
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
        // 0x923a44..0x923c3c: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x923dfc (52 bytes, 13 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_923dfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c))) == 1) {
            sub_7894ac(arg0);
        }
        return sub_78937c(arg0);
        // 0x923dfc..0x923e30: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x923e30 (144 bytes, 36 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_923e30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        *(float*)((char*)(arg0) + 0x20) = ((float)((uint64_t)(arg1)));
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x1c))) == 1) {
            auto call_1_1 = sub_ce4d8c();
            auto call_1_2 = CannonMinigameModule_getRtClass_0x8e93d4();
            sub_a84a1c(*(int64_t*)((char*)(call_1_1) + 0x3e0), call_1_2);
            auto call_1_4 = sub_8eea54();
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x20), ((float)((int32_t)(((int32_t)(call_1_4)))))); // 0x923e7c
            x0 = (int64_t)(call_1_4);
            if (*(float*)((char*)(arg0) + 0x20) >= ((float)((int32_t)(((int32_t)(x0)))))) goto loc_923e94;
        }
        return x0;
        loc_923e94:
        sub_789668(arg0);
        return sub_96c79c(*(int64_t*)(0x2513070), g_data_0x9232c0);
        // 0x923e30..0x923ec0: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x923ec0 (12 bytes, 3 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_923ec0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0x20) = ((float)((uint64_t)(arg1)));
        return;
        // 0x923ec0..0x923ecc: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x924718 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_924718(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x924718..0x924734: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x924734 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_924734(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x924734..0x924750: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x924794 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_924794(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x3));
        }
        return ((auto(*)(...))(x3))(x0);
        // 0x924794..0x9247b0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (32 slots of 0x23b3650) ---
    //   [0] 0x923868  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x923a3c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x640cb8  inherited, implemented by LevelModule; introduced by Sexy::RtObject
    //   [3] 0x9246dc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x923cac  own implementation (rendered above); introduced by GameObject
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
    //   [22] 0x923ecc  own implementation (rendered above); introduced by Challenge
    //   [23] 0x924200  own implementation (rendered above); introduced by Challenge
    //   [24] 0x60a174  inherited, implemented by Challenge; introduced by Challenge
    //   [25] 0x60a1a0  inherited, implemented by Challenge; introduced by Challenge
    //   [26] 0x60a1a8  inherited, implemented by Challenge; introduced by Challenge
    //   [27] 0x60a200  inherited, implemented by Challenge; introduced by Challenge
    //   [28] 0x789350  inherited, implemented by Challenge; introduced by Challenge
    //   [29] 0x60a208  inherited, implemented by Challenge; introduced by Challenge
    //   [30] 0x60a20c  inherited, implemented by Challenge; introduced by Challenge
    //   [31] 0x78968c  inherited, implemented by Challenge; introduced by Challenge
};
