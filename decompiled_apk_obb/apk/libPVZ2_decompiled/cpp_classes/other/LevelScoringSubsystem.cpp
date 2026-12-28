// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: LevelScoringSubsystem | VTable: 0x238dde0 (15 virtual slots) | type_info 0x238df80 | sizeof: 0x48 (72 bytes)
// C++ name: LevelScoringSubsystem
// Inheritance (RTTI primary bases): LevelScoringSubsystem -> GameSubSystem -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class LevelScoringSubsystem : public GameSubSystem {
public:
    // Member Fields (12 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    float m_nextMultiplierDecrease; // +0x10 (LevelScoringSubsystem :: float, default=3.4028235e+38)
    uint64_t m_currentScore; // +0x18 (LevelScoringSubsystem :: unsigned __int64, default=0)
    int32_t m_currentMultiplier; // +0x20 (LevelScoringSubsystem :: long, default=1)
    float m_levelBonusMultiplier; // +0x24 (LevelScoringSubsystem :: float, default=1)
    float m_progressToNextMultiplier; // +0x28 (LevelScoringSubsystem :: float)
    bool m_levelEnded; // +0x2c (LevelScoringSubsystem :: bool, default=false)
    bool m_waitingForLastStand; // +0x2d (LevelScoringSubsystem :: bool, default=false)
    float m_stateStartTime; // +0x30 (LevelScoringSubsystem :: float)
    int32_t m_state; // +0x34 (LevelScoringSubsystem :: ScoringState, default="STATE_SCORING_NORMAL")
    uint64_t m_comboMeter; // +0x38 (LevelScoringSubsystem :: RtWeakPtr<ChallengeScoringUI>)
    uint64_t m_rules; // +0x40 (LevelScoringSubsystem :: RtWeakPtr<LevelScoringRules>)

    // vtable[0] @ 0x6dec98 (104 bytes, 26 instructions)
    // strings: ["LevelScoringSubsystem"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256db30));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256db30) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("LevelScoringSubsystem", call_1_2, &LevelScoringSubsystem_construct_0x6ded00);
            LevelScoringSubsystem_registerClass_0x6ded40();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256db30));
        }
        return x0;
        // 0x6dec98..0x6ded00: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x6df0c0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x6df0c0..0x6df0c8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x6e7bc0 (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_LevelScoringSubsystem;
        RtWeakPtr_Reset_0x14d9154(&this->m_rules);
        RtWeakPtr_Reset_0x14d9154((this + 0x38));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x6e7bc0..0x6e7c04: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x6e7c04 (76 bytes, 19 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_LevelScoringSubsystem;
        RtWeakPtr_Reset_0x14d9154(&this->m_rules);
        RtWeakPtr_Reset_0x14d9154((this + 0x38));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x6e7c04..0x6e7c50: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x6e6144 (188 bytes, 47 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x20 = 0;
        x8 = (int64_t)(this->m_state);
        if (((int32_t)(x8)) != 2) {
            if (((int32_t)x8) != 1) goto loc_6e6184;
            sub_6e6200(this);
            goto loc_6e61ec;
        }
        sub_6e635c(this);
        loc_6e61ec:
        return sub_6e3150(this);
        loc_6e6184:
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->m_nextMultiplierDecrease); // 0x6e61c4
        if (((TimeMgr*)(x20))->m_curTime >= this->m_nextMultiplierDecrease) {
            x8 = (int64_t)(this->m_currentMultiplier);
            if (((int32_t)(x8)) >= 2) {
                this->m_currentMultiplier = ((int32_t)((((int32_t)x8) - 1)));
                sub_6e5a6c(this);
            }
            this->m_progressToNextMultiplier = std::bit_cast<float>((int32_t)(0));
        }
        goto loc_6e61ec;
        // 0x6e6144..0x6e6200: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5fe6fc (4 bytes, 1 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe6fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe6fc..0x5fe700: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x679958 (60 bytes, 15 instructions, role=helper_d5, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_679958(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        float s0 = 0.0f;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x0) + 0x8)) + 0x14))) != 0) {
            return 1.25f;
        }
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x15))) != 0) {
            return 1.5f;
        }
        s0 = (float)(((((int32_t)(*(uint8_t*)((char*)(x8) + 0x16))) == 0) ? 1.0f : 2.0f)); // 0x67998c
        return s0;
        // 0x679958..0x679994: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x6dec28 (4 bytes, 1 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6dec28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x6dec28..0x6dec2c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6dec2c (4 bytes, 1 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6dec2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x6dec2c..0x6dec30: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6dec30 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto LevelScoringSubsystem_getRtClass_0x6dec30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256db30));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256db30) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("LevelScoringSubsystem", call_1_2, &LevelScoringSubsystem_construct_0x6ded00);
            LevelScoringSubsystem_registerClass_0x6ded40();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256db30));
        }
        return x0;
        // 0x6dec30..0x6dec98: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6ded00 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    auto LevelScoringSubsystem_construct_0x6ded00(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(72);
        sub_6e163c();
        return call_0_1;
        // 0x6ded00..0x6ded40: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x6ded40 (896 bytes, 224 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto LevelScoringSubsystem_registerClass_0x6ded40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        local_18 = 0;
        local_20 = 0;
        local_20 = 40;
        local_8 = 0;
        local_10 = 0;
        std::string sso_20 = "STATE_SCORING_NORMAL";
        local_38 = 0;
        sub_5baa34(&local_8, &sso_20);
        sso_20 = "STATE_SCORING_FRENZY";
        local_38 = 1;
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
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_6_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_6_1);
        *(uint8_t*)((char*)(call_6_1) + 0x1d) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_6_1) + 0xd) = *(__int128*)((char*)("STATE_SCORING_FRENZY_COOLDOWN") + 0xd);
        *(__int128*)(call_6_1) = *(__int128*)("STATE_SCORING_FRENZY_COOLDOWN");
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
        auto call_10_1 = sub_1624024();
        if (call_10_1 != 0) {
            auto call_11_1 = sub_162413c();
            x0 = (int64_t)(call_11_1);
            if (x0 != 0) {
                sso_20 = "ScoringState";
                x0->vfunc_6(&sso_20, &local_8, 0);
            }
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_10);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_8);
                goto loc_6def8c;
            }
            x0 = (int64_t)(x20);
            loc_6def8c:
            operator_delete@plt(x0);
        }
        auto call_23_1 = sub_1624024();
        x0 = (int64_t)(call_23_1);
        if (x0 != 0) {
            auto call_24_1 = sub_162413c();
            x0 = (int64_t)(call_24_1);
            if (x0 != 0) {
                sso_20 = "LevelScoringSubsystem";
                auto vcall_25_1 = x0->vfunc_5(&sso_20, &LevelScoringSubsystem_buildSymbols_0x6df0c8, 72, 0);
                x0 = (int64_t)(vcall_25_1);
            }
        }
        return x0;
        // 0x6ded40..0x6df0c0: 224 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 50 basic blocks (5 unwind)
    }

    // helper @ 0x6df0c8 (2100 bytes, 525 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto LevelScoringSubsystem_buildSymbols_0x6df0c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256db30));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xb30) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("LevelScoringSubsystem", call_1_2, &LevelScoringSubsystem_construct_0x6ded00);
            LevelScoringSubsystem_registerClass_0x6ded40();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xb30));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xb30));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xb30) = call_3_1;
            auto call_3_2 = GameSubSystem_getRtClass_0xd84eec();
            call_3_1->vfunc_8("LevelScoringSubsystem", call_3_2, &LevelScoringSubsystem_construct_0x6ded00);
            LevelScoringSubsystem_registerClass_0x6ded40();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xb30));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "GameSubSystem";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        auto call_6_2 = operator_new@plt(32);
        local_40 = (int64_t)(call_6_2);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_6_2) + 0x10) = *(int64_t*)((char*)("m_nextMultiplierDecrease") + 0x10);
        *(__int128*)(call_6_2) = *(__int128*)("m_nextMultiplierDecrease");
        *(uint8_t*)((char*)(call_6_2) + 0x18) = 0;
        auto vcall_6_3 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_30, 16, vcall_6_3);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "m_currentScore";
        auto vcall_8_1 = arg0->vfunc_7(7, 8);
        arg0->vfunc_13(arg1, &sso_30, 24, vcall_8_1);
        sso_30 = "m_currentMultiplier";
        auto vcall_10_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_30, 32, vcall_10_1);
        sso_30 = "m_levelBonusMultiplier";
        auto vcall_12_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 36, vcall_12_1);
        sso_30 = "m_levelEnded";
        auto vcall_14_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_30, 44, vcall_14_1);
        sso_30 = "m_waitingForLastStand";
        auto vcall_16_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_30, 45, vcall_16_1);
        sso_30 = "m_stateStartTime";
        auto vcall_18_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 48, vcall_18_1);
        local_30 = 0;
        local_30 = 14;
        local_18 = 0;
        local_20 = 0;
        local_18 = 24;
        local_40 = 0;
        std::string sso_18 = "ScoringState";
        auto call_20_1 = sub_161b22c(arg0, &sso_18);
        arg0->vfunc_13(arg1, &local_30, 52, call_20_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_24_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_24_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_24_1) + 0xa) = *(__int128*)((char*)("m_progressToNextMultiplier") + 0xa);
        *(__int128*)(call_24_1) = *(__int128*)("m_progressToNextMultiplier");
        *(uint8_t*)((char*)(call_24_1) + 0x1a) = 0;
        auto vcall_24_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_30, 40, vcall_24_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_18 = "m_comboMeter";
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_26_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_26_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_26_1) + 0xd) = *(__int128*)((char*)("RtWeakPtr<ChallengeScoringUI>") + 0xd);
        *(__int128*)(call_26_1) = *(__int128*)("RtWeakPtr<ChallengeScoringUI>");
        *(uint8_t*)((char*)(call_26_1) + 0x1d) = 0;
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_26_3 = sub_161b22c(arg0, &local_30);
        auto vcall_26_4 = arg0->vfunc_10(3, call_26_3, 0);
        x21 = (int64_t)(vcall_26_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_18, 56, x21);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 14;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_32_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_32_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_32_1) + 0xc) = *(__int128*)((char*)("RtWeakPtr<LevelScoringRules>") + 0xc);
        *(__int128*)(call_32_1) = *(__int128*)("RtWeakPtr<LevelScoringRules>");
        *(uint8_t*)((char*)(call_32_1) + 0x1c) = 0;
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_32_3 = sub_161b22c(arg0, &local_30);
        auto vcall_32_4 = arg0->vfunc_10(3, call_32_3, 0);
        x21 = (int64_t)(vcall_32_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto vcall_34_1 = ((auto(*)(...))(x23))(arg0, arg1, &local_18, 64, x21);
        x0 = (int64_t)(vcall_34_1);
        if (((local_0) & 1) != 0) {
            auto call_35_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_35_1);
        }
        if (((local_18) & 1) != 0) {
            auto call_37_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_37_1);
        }
        return x0;
        // 0x6df0c8..0x6df8fc: 525 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 70 basic blocks (12 unwind)
    }

    // helper @ 0x6e163c (1328 bytes, 332 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6e163c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        sub_8ae3a8(arg0);
        *(int64_t*)(arg0) = &vtable_LevelScoringSubsystem;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 0x38));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 64));
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x6e1b6c);
        sub_96c4d8(*(int64_t*)(0x2513070), 0xc3573c, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x6e1bfc);
        sub_96c4d8(*(int64_t*)(0x2513070), 0xc35740, &local_8);
        local_8 = (int64_t)(&vtable_Sexy_Delegate2_Zombie_long);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x6e1c18);
        local_30 = (int64_t)(g_data_0x6e8804);
        sub_96c4d8(*(int64_t*)(0x2513070), 0xc35758, &local_8);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_Plant);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x6e1fec);
        local_30 = (int64_t)(g_data_0x6e8864);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x126b948, &local_8);
        local_8 = (int64_t)(&vtable_Sexy_Delegate2_Plant_DamageInfo);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x6e2170);
        local_30 = (int64_t)(g_data_0x6e88c0);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x126b944, &local_8);
        local_8 = (int64_t)(&vtable_Sexy_Delegate2_GridItemGravestone_DamageInfo_const);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x6e2314);
        local_30 = (int64_t)(g_data_0x6e8920);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x1266af4, &local_8);
        local_8 = (int64_t)(&vtable_Sexy_Delegate2_Zombie_int);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x6e257c);
        local_30 = (int64_t)(g_data_0x6e8980);
        sub_96c4d8(*(int64_t*)(0x2513070), 0xb57904, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x6e26b0);
        sub_96c4d8(*(int64_t*)(0x2513070), 0xc35770, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x6e26bc);
        sub_96c4d8(*(int64_t*)(0x2513070), 0xc35774, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x6e26c8);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x125fb58, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x6e26d4);
        sub_96c4d8(*(int64_t*)(0x2513070), 0xc3576c, &local_8);
        *(uint16_t*)((char*)(arg0) + 0x2c) = 0;
        *(int32_t*)((char*)(arg0) + 0x34) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0x3f80000000000001;
        *(int32_t*)((char*)(arg0) + 0x10) = 0x7f7fffff;
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x6e26e0);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe62c, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x6e2718);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe634, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x6e28e0);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe6fc, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x6e28ec);
        auto call_0_18 = sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe700, &local_8);
        x0 = (int64_t)(call_0_18);
        return x0;
        // 0x6e163c..0x6e1b6c: 332 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 50 stack-frame save/restore/adjust; 20 basic blocks (14 unwind)
    }

    // helper @ 0x6e1b6c (144 bytes, 36 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6e1b6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto vcall_0_1 = arg1->vfunc_76();
        x0 = (int64_t)(vcall_0_1);
        if (((x0) & 1) == 0) {
            auto call_1_1 = sub_c3e44c(arg1, 12);
            x0 = (int64_t)(call_1_1);
            if (((x0) & 1) == 0) {
                if (arg2 == 0) goto loc_6e1bd4;
                x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
                if ((x8 & 0xc8000000000) == 0) goto loc_6e1bd0;
            }
        }
        return x0;
        loc_6e1bd0:
        if ((x8 & (1ULL << 44)) == 0) {
            loc_6e1bd4:
        } else {
        }
        return sub_6e4d08(arg0, arg1, arg2);
        // 0x6e1b6c..0x6e1bfc: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x6e1bfc (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6e1bfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (x2 != 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x2) + 0x15))) & (1ULL << 4)) != 0) goto loc_6e1c10;
        }
        return sub_6e4d08(x0, x1, x2, 0);
        loc_6e1c10:
        return sub_6e4d08(x0, x1, x2, 2);
        // 0x6e1bfc..0x6e1c18: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x6e1c18 (980 bytes, 245 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6e1c18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s1 = 0.0f, s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg2);
        if ((x21 & 0x800100000) == 0) {
            if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x24))) != 1) {
                local_18 = 0;
                local_28 = 0;
                auto call_2_1 = sub_6e5640(arg0, arg1, &local_18);
                sub_c401f0(arg1);
                s1 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x20))); // 0x6e1c90
                s8 = (float)(((*(float*)((char*)(arg0) + 0x24) * s1) * ((float)((int32_t)(((int32_t)(((int32_t)(call_2_1)))))))));
                if ((((int32_t)(arg2)) & (1ULL << 13)) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 64));
                    nzcv = arm64_fcmp_nzcv((s8 * *(float*)((char*)(x21) + 0x70)), 0.0f); // 0x6e1d04
                    x0 = (int64_t)(call_7_1);
                    s8 = (float)((s8 * *(float*)((char*)(x21) + 0x70)));
                    if (s8 == 0.0f) goto loc_6e1f24;
                }
                auto call_8_1 = sub_c431b4(arg1);
                x21 = (int64_t)(((int32_t)(call_8_1)));
                if (((int32_t)(x21)) >= 2) {
                    auto call_9_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_9_1, (arg0 + 64), /* sret_x8= */ &local_30);
                    auto call_9_3 = RtWeakPtr_IsNull_0x14d926c(&local_30);
                    x22 = (int64_t)((arg0 + 64));
                    x23 = (int64_t)(call_9_1);
                    if (((call_9_3) & 1) != 0) goto loc_6e1dc0;
                    auto call_10_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
                    auto call_10_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_10_1)));
                    x0 = (int64_t)(call_10_2);
                    if (x0 == 0) goto loc_6e1dc0;
                    auto call_11_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                    x23 = (int64_t)(call_11_1);
                    goto loc_6e1dc4;
                }
                sub_14d5764("-> (%.0f)", ((double)(s8)), /* sret_x8= */ sp);
                sub_60fb50(&local_18, ((((local_0) & 1) == 0) ? (sp | 1) : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                loc_6e1ea4:
                sub_6e512c(arg0, arg1, &local_18, d8, 15.0f);
                x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 64));
                auto call_26_2 = sub_6e4430(arg0, 0, *(float*)((char*)(x20) + 0x44));
                x0 = (int64_t)(call_26_2);
                loc_6e1f24:
                if (((local_18) & 1) != 0) {
                    auto call_28_1 = operator_delete@plt(local_28);
                    x0 = (int64_t)(call_28_1);
                }
            }
        }
        return x0;
        loc_6e1dc0:
        x23 = 0;
        loc_6e1dc4:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        sub_14d5764("-> (%.0f x lv%d x %d%%)", ((int32_t)((((int32_t)x21) - 1))), ((int32_t)((*(float*)((char*)(x23) + 0x50) * 100.0f))), ((double)(s8)), (*(float*)((char*)(x23) + 0x50) * 100.0f), 100.0f, /* sret_x8= */ sp);
        sub_60fb50(&local_18, ((((local_0) & 1) == 0) ? (sp | 1) : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
        x21 = (int64_t)((((int32_t)x21) - 1));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x23 = (int64_t)RtWeakPtr_Resolve(x22);
        s8 = (float)((s8 * ((*(float*)((char*)(x22) + 0x50) * ((float)((int32_t)x21))) + 1.0f)));
        goto loc_6e1ea4;
        // 0x6e1c18..0x6e1fec: 245 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 52 basic blocks (9 unwind)
    }

    // helper @ 0x6e1fec (388 bytes, 97 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6e1fec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        float s8 = 0.0f;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xa0))) & 1) == 0) {
            x21 = (int64_t)(call_1_1);
            x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 64));
            auto call_5_2 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_5_2, x20, /* sret_x8= */ sp);
            auto call_5_4 = RtWeakPtr_IsNull_0x14d926c(sp);
            int64_t prev_x21_5 = x21;
            x21 = (int64_t)(call_5_2);
            s8 = (float)(*(float*)((char*)(prev_x21_5) + 0xa8));
            if (((call_5_4) & 1) == 0) {
                auto call_6_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                auto call_6_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_6_1)));
                x0 = (int64_t)(call_6_2);
                if (x0 != 0) {
                    auto call_7_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                    x20 = (int64_t)(call_7_1);
                    goto loc_6e20c4;
                }
            }
            x20 = 0;
            loc_6e20c4:
            auto call_9_1 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_9_1);
            if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) - 1)))) >= (uint64_t)(2)) {
                nzcv = arm64_fcmp_nzcv(s8, 0.0f); // 0x6e20e0
                x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0xac));
                if (s8 == 0.0f) {
                    if (((int32_t)x8) == 0) goto loc_6e2124;
                }
                x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x20));
                if (((int32_t)(x9)) >= 2) {
                    auto v13_1 = ((((int32_t)x8) > ((int32_t)(((int32_t)((s8 * ((float)((int32_t)x9)))))))) ? ((int32_t)x8) : ((int32_t)(((int32_t)((s8 * ((float)((int32_t)x9))))))));
                    auto v13_2 = ((((int32_t)((((int32_t)x9) - ((int32_t)(v13_1))))) > 1) ? ((int32_t)((((int32_t)x9) - ((int32_t)(v13_1))))) : (0 + 1));
                    *(int32_t*)((char*)(arg0) + 0x20) = ((int32_t)(v13_2));
                    auto call_13_3 = sub_6e5a6c(arg0, (s8 * ((float)((int32_t)x9))));
                    x0 = (int64_t)(call_13_3);
                }
            }
        }
        loc_6e2124:
        return x0;
        // 0x6e1fec..0x6e2170: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0x6e2170 (420 bytes, 105 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6e2170(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        float s8 = 0.0f;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg1) + 0xa4), *(float*)((char*)(arg2) + 0x8)); // 0x6e21a4
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (*(float*)((char*)(x20) + 0xa4) <= *(float*)((char*)(arg2) + 0x8)) {
            auto call_1_1 = sub_5d8abc((arg1 + 8));
            x0 = (int64_t)(call_1_1);
            if (((x0) & 1) != 0) {
                if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xa0))) & 1) == 0) {
                    x21 = (int64_t)(call_3_1);
                    x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 64));
                    auto call_7_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_7_2, x20, /* sret_x8= */ sp);
                    auto call_7_4 = RtWeakPtr_IsNull_0x14d926c(sp);
                    int64_t prev_x21_7 = x21;
                    x21 = (int64_t)(call_7_2);
                    s8 = (float)(*(float*)((char*)(prev_x21_7) + 0xa8));
                    if (((call_7_4) & 1) == 0) {
                        auto call_8_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                        auto call_8_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_8_1)));
                        x0 = (int64_t)(call_8_2);
                        if (x0 != 0) {
                            auto call_9_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                            x20 = (int64_t)(call_9_1);
                            goto loc_6e2268;
                        }
                    }
                    x20 = 0;
                    loc_6e2268:
                    auto call_11_1 = RtWeakPtr_Reset_0x14d9154(sp);
                    x0 = (int64_t)(call_11_1);
                    if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) - 1)))) >= (uint64_t)(2)) {
                        nzcv = arm64_fcmp_nzcv(s8, 0.0f); // 0x6e2284
                        x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0xac));
                        if (s8 == 0.0f) {
                            if (((int32_t)x8) == 0) goto loc_6e22c8;
                        }
                        x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x20));
                        if (((int32_t)(x9)) >= 2) {
                            auto v15_1 = ((((int32_t)x8) > ((int32_t)(((int32_t)((s8 * ((float)((int32_t)x9)))))))) ? ((int32_t)x8) : ((int32_t)(((int32_t)((s8 * ((float)((int32_t)x9))))))));
                            auto v15_2 = ((((int32_t)((((int32_t)x9) - ((int32_t)(v15_1))))) > 1) ? ((int32_t)((((int32_t)x9) - ((int32_t)(v15_1))))) : (0 + 1));
                            *(int32_t*)((char*)(arg0) + 0x20) = ((int32_t)(v15_2));
                            auto call_15_3 = sub_6e5a6c(arg0, (s8 * ((float)((int32_t)x9))));
                            x0 = (int64_t)(call_15_3);
                        }
                    }
                }
            }
        }
        loc_6e22c8:
        return x0;
        // 0x6e2170..0x6e2314: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (2 unwind)
    }

    // helper @ 0x6e2314 (616 bytes, 154 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6e2314(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s1 = 0.0f, s3 = 0.0f, s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_18 = 0, local_28 = 0, local_4 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        if (x2 != 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x2) + 0x11))) & (1ULL << 5)) != 0) goto loc_6e24f4;
        }
        x22 = (int64_t)(call_2_1);
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 64));
        *(__int128*)(&local_0) = *(double*)((char*)(arg1) + 0x18);
        sub_14d5764("Grave (base %d)", ((int32_t)(((int32_t)(*(float*)((char*)(x22) + 0x58))))), *(float*)((char*)(x22) + 0x58), /* sret_x8= */ &local_18);
        x22 = (int64_t)(call_6_3);
        s8 = (float)(*(float*)((char*)(arg1) + 0x20));
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        sub_6e3d94(arg0, ((int32_t)(x21)), x2, (((int32_t)(*(uint8_t*)((char*)(x22) + 0xda))) == 0));
        s3 = (float)(((float)((int32_t)x21)));
        if (((int32_t)(*(uint8_t*)((char*)(x22) + 0xda))) != 0) {
            s1 = (float)(1.0f);
        } else {
            s1 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x20))); // 0x6e2454
            s1 = (float)((*(float*)((char*)(arg0) + 0x24) * s1));
        }
        sub_6e40dc(arg0, ((int32_t)((s1 * s3))), *(__int128*)(&local_0), *(float*)(&local_4), d8, 1.0f);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        auto call_17_2 = sub_6e4430(arg0, 1, *(float*)((char*)(x20) + 0x54));
        x0 = (int64_t)(call_17_2);
        if (((local_18) & 1) != 0) {
            auto call_18_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_18_1);
        }
        loc_6e24f4:
        return x0;
        // 0x6e2314..0x6e257c: 154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 30 basic blocks (3 unwind)
    }

    // helper @ 0x6e257c (308 bytes, 77 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6e257c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)(arg1);
        if (((int32_t)(x2)) != 0) {
            sub_14d5764("Zomboss Stage (base %.0f)", ((double)(((float)((int32_t)x2)))), /* sret_x8= */ sp);
            sub_6e512c(arg0, arg1, sp, ((float)((int32_t)x2)), 0.0f);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 64));
            auto call_7_2 = sub_6e4430(arg0, 1, *(float*)((char*)(x20) + 0x60));
            x0 = (int64_t)(call_7_2);
        }
        return x0;
        // 0x6e257c..0x6e26b0: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x6e26b0 (12 bytes, 3 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6e26b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_6e4d08(arg0, arg1, 0, 1);
        // 0x6e26b0..0x6e26bc: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6e26bc (12 bytes, 3 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6e26bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_6e4d08(arg0, arg1, 0, 0);
        // 0x6e26bc..0x6e26c8: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6e26c8 (12 bytes, 3 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6e26c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_6e4d08(arg0, arg1, 0, 3);
        // 0x6e26c8..0x6e26d4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6e26d4 (12 bytes, 3 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6e26d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_6e4d08(arg0, arg1, 0, 3);
        // 0x6e26d4..0x6e26e0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6e26e0 (56 bytes, 14 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6e26e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_6e2b9c(arg0);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x2d))) != 0) {
            return x0;
        }
        return sub_6e28f4(arg0);
        // 0x6e26e0..0x6e2718: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6e2718 (456 bytes, 114 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6e2718(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 64), /* sret_x8= */ &local_20);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x22 = (int64_t)(call_0_1);
        x27 = 0x2513070;
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x23 = (int64_t)(call_2_1);
                goto loc_6e27a4;
            }
        }
        x23 = 0;
        loc_6e27a4:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)((x23 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_6e28a4;
            x23 = (int64_t)(*(int64_t*)((char*)(x23) + 0x18));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_6e2824;
                goto loc_6e2834;
            }
            auto call_10_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_10_1);
            loc_6e2824:
            memcpy@plt(x24, x23, x22);
            loc_6e2834:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        sub_6e3750(x20, g_data_0x6dec28, x21, sp, *(float*)((char*)(arg0) + 0x24));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_15_1 = sub_96cad4(*(int64_t*)(x27), arg0);
        x0 = (int64_t)(call_15_1);
        return x0;
        loc_6e28a4:
        throw_length_error_0x5ac64c(sp);
        // 0x6e2718..0x6e28e0: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // helper @ 0x6e28e0 (12 bytes, 3 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6e28e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x2d) = 1;
        return;
        // 0x6e28e0..0x6e28ec: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6e28ec (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6e28ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x2d) = 0;
        return sub_6e28f4(arg0);
        // 0x6e28ec..0x6e28f4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6e28f4 (680 bytes, 170 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6e28f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 56), /* sret_x8= */ &local_20);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)((arg0 + 56));
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x20 = (int64_t)(call_2_1);
                goto loc_6e296c;
            }
        }
        x20 = 0;
        loc_6e296c:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        sub_5bfbbc(x20, 1);
        x22 = (int64_t)(call_4_3);
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 64));
        if (((int32_t)(*(int32_t*)((char*)(x22) + 0x20))) == 1) {
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            local_8 = 0;
            local_10 = 0;
            local_18 = 0;
            sub_5b5b84(&local_8, "{", 7);
            x0 = (int64_t)((x21 + 512));
            x22 = (int64_t)(&local_8);
            if (x22 != x0) {
                sub_5ba964(x0, ((((local_8) & 1) == 0) ? (x22 | 4) : local_18), ((((local_8) & 1) == 0) ? ((uint64_t)(local_8) >> 1) : local_10));
            }
            sub_713410(x21);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
        }
        sub_6e3150(arg0);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        *(int32_t*)((char*)(arg0) + 0x20) = ((int32_t)(((int32_t)(*(float*)((char*)(x21) + 0x40)))));
        if (((int32_t)(((int32_t)(*(float*)((char*)(x21) + 0x40))))) >= 2) {
            sub_6e3444(arg0);
        }
        sub_6e3694(arg0);
        auto call_23_2 = sub_5d8abc(x20);
        x0 = (int64_t)(call_23_2);
        return x0;
        // 0x6e28f4..0x6e2b9c: 170 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 35 basic blocks (6 unwind)
    }

    // helper @ 0x6e2b9c (1460 bytes, 365 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6e2b9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 64), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)((arg0 + 64));
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_2_1);
                goto loc_6e2c14;
            }
        }
        x21 = 0;
        loc_6e2c14:
        RtWeakPtr_Reset_0x14d9154(sp);
        x8 = (int64_t)(*(uint8_t*)((char*)(x21) + 0xc0));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) == 0) goto loc_6e2c7c;
            loc_6e2c2c: // loop header
            auto call_6_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_6_1, x19, /* sret_x8= */ &local_40);
            auto call_6_3 = RtWeakPtr_IsNull_0x14d926c(&local_40);
            x21 = (int64_t)(call_6_1);
            if (((call_6_3) & 1) != 0) goto loc_6e2d18;
            auto call_7_1 = RtWeakPtr_GetTableId_0x14d9178(&local_40);
            auto call_7_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_7_1)));
            x0 = (int64_t)(call_7_2);
            if (x0 == 0) goto loc_6e2d18;
            auto call_8_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_40);
            x21 = (int64_t)(call_8_1);
            goto loc_6e2d1c;
        }
        if (*(int64_t*)((char*)(x21) + 0xc8) != 0) goto loc_6e2c2c;
        loc_6e2c7c:
        auto call_10_1 = sub_14d8788();
        auto call_10_2 = sub_14d8934(call_10_1, "U");
        local_30 = (int64_t)(((int32_t)(call_10_2)));
        auto call_10_3 = sub_14d8788();
        sub_14d89c4(call_10_3, local_30);
        auto call_10_5 = sub_14d8788();
        auto call_10_6 = sub_14d896c(call_10_5, local_30);
        local_38 = (int64_t)(call_10_6);
        auto call_10_7 = sub_5beed8(&local_30, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_40);
        RtWeakPtr_CopyAssign_0x14d920c(&local_40, (call_10_7 + 8));
        sub_14d90fc(sp, &local_40);
        sub_14d91c8((arg0 + 56), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        auto call_10_14 = sub_14d8788();
        sub_14d89ec(call_10_14, local_30);
        local_38 = (int64_t)(g_data_0x1c48058);
        x20 = (int64_t)((arg0 + 56));
        loc_6e2de8:
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        x22 = (int64_t)RtWeakPtr_Resolve(x19);
        auto call_22_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_22_2, x19, /* sret_x8= */ sp);
        auto call_22_4 = RtWeakPtr_IsNull_0x14d926c(sp);
        int64_t prev_x22_22 = x22;
        x22 = (int64_t)(call_22_2);
        x24 = (int64_t)(*(uint8_t*)((char*)(prev_x22_22) + 0xd8));
        if (((call_22_4) & 1) == 0) {
            auto call_23_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_23_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_23_1)));
            x0 = (int64_t)(call_23_2);
            if (x0 != 0) {
                auto call_24_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x22 = (int64_t)(call_24_1);
                goto loc_6e2ee0;
            }
        }
        x22 = 0;
        loc_6e2ee0:
        RtWeakPtr_Reset_0x14d9154(sp);
        *(uint8_t*)((char*)(x21) + 0x1f5) = ((int32_t)x24);
        *(uint8_t*)((char*)(x21) + 0x1f6) = ((int32_t)(*(uint8_t*)((char*)(x22) + 0xd8)));
        sub_713410(x21);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        x22 = (int64_t)RtWeakPtr_Resolve(x19);
        *(uint8_t*)((char*)(x21) + 0x1f8) = ((int32_t)(*(uint8_t*)((char*)(x19) + 0xd9)));
        x19 = (int64_t)RtWeakPtr_Resolve(x20);
        auto call_38_2 = sub_5bfbbc(x19, 0);
        x0 = (int64_t)(call_38_2);
        return x0;
        loc_6e2d18:
        x21 = 0;
        loc_6e2d1c:
        RtWeakPtr_Reset_0x14d9154(&local_40);
        sub_14cfd1c((x21 + 192), /* sret_x8= */ sp);
        auto call_12_3 = sub_14d8788();
        auto call_12_4 = sub_14d8934(call_12_3, ((((local_0) & 1) == 0) ? (sp | 4) : x24));
        local_18 = (int64_t)(((int32_t)(call_12_4)));
        auto call_12_5 = sub_14d8788();
        sub_14d89c4(call_12_5, local_18);
        auto call_12_7 = sub_14d8788();
        auto call_12_8 = sub_14d896c(call_12_7, local_18);
        local_20 = (int64_t)(call_12_8);
        auto call_12_9 = sub_5beed8(&local_18, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, (call_12_9 + 8));
        sub_14d90fc(&local_40, &local_28);
        sub_14d91c8((arg0 + 56), &local_40);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_12_16 = sub_14d8788();
        sub_14d89ec(call_12_16, local_18);
        local_20 = (int64_t)(g_data_0x1c48058);
        x20 = (int64_t)((arg0 + 56));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        goto loc_6e2de8;
        // 0x6e2b9c..0x6e3150: 365 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 72 basic blocks (19 unwind)
    }

    // helper @ 0x6e3150 (756 bytes, 189 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    auto sub_6e3150(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        auto call_0_1 = sub_5d8abc(&this->m_comboMeter);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(this);
        x21 = (int64_t)(&this->m_comboMeter);
        if (((x0) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(x21);
            *(int64_t*)((char*)(x19) + 0x1e8) = this->m_currentScore;
            *(int32_t*)((char*)(x19) + 0x1e4) = ((int32_t)(this->m_progressToNextMultiplier));
            *(int32_t*)((char*)(x19) + 0x1f0) = ((int32_t)(this->m_currentMultiplier));
            *(uint8_t*)((char*)(x19) + 0x1f4) = ((int32_t)(((uint64_t)(((int32_t)((((int32_t)(this->m_state)) - 1)))) < (uint64_t)(2))));
            x0 = (int64_t)(call_5_1);
            x8 = (int64_t)(this->m_state);
            if (((int32_t)(this->m_levelEnded)) == 0) {
                s8 = (float)(1.0f);
                if (((int32_t)x8) != 1) {
                    if (((int32_t)x8) == 2) {
                        x21 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                        if (x21 == 0) {
                            auto call_9_1 = operator_new@plt(104);
                            memset@plt(call_9_1, 0, 104);
                            *(int64_t*)((char*)(x23) + 0x10) = call_9_1;
                            *(int64_t*)(call_9_1) = &vtable_TimeMgr;
                            x21 = (int64_t)(call_9_1);
                        }
                        auto call_10_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                        RtObjectIdMgr_LookupHandle_0x14f39cc(call_10_1, &this->m_rules, /* sret_x8= */ sp);
                        auto call_10_3 = RtWeakPtr_IsNull_0x14d926c(sp);
                        int64_t prev_x21_10 = x21;
                        x21 = (int64_t)(call_10_1);
                        s8 = (float)(*(float*)((char*)(prev_x21_10) + 0x24));
                        s9 = (float)(this->m_stateStartTime);
                        if (((call_10_3) & 1) != 0) goto loc_6e333c;
                        auto call_11_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                        auto call_11_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_11_1)));
                        x0 = (int64_t)(call_11_2);
                        if (x0 == 0) goto loc_6e333c;
                        auto call_12_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                        x20 = (int64_t)(call_12_1);
                        goto loc_6e3340;
                    }
                    x21 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                    s9 = (float)(this->m_nextMultiplierDecrease);
                    if (x21 == 0) {
                        auto call_14_1 = operator_new@plt(104);
                        memset@plt(call_14_1, 0, 104);
                        *(int64_t*)((char*)(x23) + 0x10) = call_14_1;
                        *(int64_t*)(call_14_1) = &vtable_TimeMgr;
                        x21 = (int64_t)(call_14_1);
                    }
                    int64_t prev_x21_15 = x21;
                    x21 = (int64_t)(call_15_1);
                    s10 = (float)(*(float*)((char*)(prev_x21_15) + 0x24));
                    x20 = (int64_t)RtWeakPtr_Resolve(&this->m_rules);
                    nzcv = arm64_fcmp_nzcv((s9 - s10), *(float*)((char*)(x21) + 0x34)); // 0x6e3378
                    x0 = (int64_t)(call_21_1);
                    s9 = (float)((s9 - s10));
                    if (s9 < *(float*)((char*)(x21) + 0x34)) {
                        x21 = (int64_t)RtWeakPtr_Resolve(x20);
                        x0 = (int64_t)(call_26_1);
                        s8 = (float)((s9 / *(float*)((char*)(x20) + 0x34)));
                    }
                }
                loc_6e33dc:
                *(float*)((char*)(x19) + 0x1e0) = s8;
            }
        }
        return x0;
        loc_6e333c:
        x20 = 0;
        loc_6e3340:
        auto call_19_1 = RtWeakPtr_Reset_0x14d9154(sp);
        *(float*)((char*)(x19) + 0x1e4) = (1.0f - ((s8 - s9) / *(float*)((char*)(x20) + 0xbc)));
        x0 = (int64_t)(call_19_1);
        s8 = (float)(1.0f);
        goto loc_6e33dc;
        // 0x6e3150..0x6e3444: 189 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 38 basic blocks (6 unwind)
    }

    // helper @ 0x6e3444 (592 bytes, 148 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6e3444(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 64), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)((arg0 + 64));
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_2_1);
                goto loc_6e34c0;
            }
        }
        x21 = 0;
        loc_6e34c0:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_4_2, x20, /* sret_x8= */ sp);
        auto call_4_4 = RtWeakPtr_IsNull_0x14d926c(sp);
        int64_t prev_x21_4 = x21;
        x21 = (int64_t)(call_4_2);
        s8 = (float)(*(float*)((char*)(prev_x21_4) + 0x24));
        if (((call_4_4) & 1) == 0) {
            auto call_5_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_5_1)));
            x0 = (int64_t)(call_5_2);
            if (x0 != 0) {
                auto call_6_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_6_1);
                goto loc_6e3518;
            }
        }
        x21 = 0;
        loc_6e3518:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_8_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_2, x20, /* sret_x8= */ sp);
        auto call_8_4 = RtWeakPtr_IsNull_0x14d926c(sp);
        int64_t prev_x21_8 = x21;
        x21 = (int64_t)(call_8_2);
        x23 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x20));
        s9 = (float)(*(float*)((char*)(prev_x21_8) + 0x28));
        if (((call_8_4) & 1) == 0) {
            auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_9_1)));
            x0 = (int64_t)(call_9_2);
            if (x0 != 0) {
                auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_10_1);
                goto loc_6e3574;
            }
        }
        x21 = 0;
        loc_6e3574:
        auto call_12_1 = RtWeakPtr_Reset_0x14d9154(sp, (s9 * ((float)((int32_t)(((int32_t)((((int32_t)x23) - 1))))))));
        nzcv = arm64_fcmp_nzcv((s8 - (s9 * ((float)((int32_t)(((int32_t)((((int32_t)x23) - 1)))))))), *(float*)((char*)(x21) + 0x38)); // 0x6e3590
        x0 = (int64_t)(call_12_1);
        s8 = (float)((s8 - (s9 * ((float)((int32_t)(((int32_t)((((int32_t)x23) - 1)))))))));
        if (s8 < *(float*)((char*)(x21) + 0x38)) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            x0 = (int64_t)(call_17_1);
            s8 = (float)(*(float*)((char*)(x20) + 0x38));
        }
        x20 = (int64_t)TimeMgr::GetInstance();
        *(float*)((char*)(arg0) + 0x10) = (s8 + ((TimeMgr*)(x20))->m_curTime);
        return x0;
        // 0x6e3444..0x6e3694: 148 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 30 basic blocks (6 unwind)
    }

    // helper @ 0x6e3694 (188 bytes, 47 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6e3694(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x3e0));
        if (*(int64_t*)(&g_data_0x256db48) == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256db48) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("LevelScoringModule", call_1_2, &LevelScoringModule_construct_0x6e6eb8);
            LevelScoringModule_registerClass_0x6e6f30();
        }
        auto call_2_1 = sub_a84a1c(x20);
        auto call_2_2 = sub_6e3918();
        auto call_2_3 = sub_5f5ebc(call_2_1);
        float fv2_4 = ((*(float*)((char*)(call_2_3) + 0x98) * ((float)((int32_t)(((int32_t)(((int32_t)(call_2_2)))))))) + 1.0f);
        *(float*)((char*)(arg0) + 0x24) = fv2_4;
        return call_2_3;
        // 0x6e3694..0x6e3750: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6e3750 (404 bytes, 101 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6e3750(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto vcall_0_1 = arg0->vfunc_3();
        local_10 = 0;
        local_0 = 0;
        x0 = (int64_t)(vcall_0_1);
        x21 = (int64_t)(vcall_0_1);
        x23 = (int64_t)(arg3);
        if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg3);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_6e38bc;
            x23 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_6e3810;
                goto loc_6e3820;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_6_1);
            loc_6e3810:
            auto call_7_1 = memcpy@plt(x24, x23, x22);
            x0 = (int64_t)(call_7_1);
            loc_6e3820:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1)));
        bool cond_9 = (*(int64_t*)(x21) == *(int64_t*)((char*)(x21) + 0x8));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1));
        int64_t prev_x21_9 = x21;
        x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
        x22 = (int64_t)(*(int64_t*)(prev_x21_9));
        if (!cond_9) {
            do {
                auto vcall_10_1 = x22->vfunc_5(arg2, sp, farg0);
                x0 = (int64_t)(vcall_10_1);
                x22 = (int64_t)((x22 + 48));
            } while (x21 != x22);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x50));
        }
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_13_1 = sub_96c98c(arg0);
            x0 = (int64_t)(call_13_1);
        }
        if (((local_0) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_15_1);
        }
        return x0;
        loc_6e38bc:
        throw_length_error_0x5ac64c(sp);
        // 0x6e3750..0x6e38e4: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x6e3918 (1064 bytes, 266 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6e3918(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_5f5ebc(arg0);
        if (*(int64_t*)((char*)(call_0_1) + 0x88) == *(int64_t*)((char*)(call_0_1) + 0x80)) {
            x20 = 0;
            loc_6e3958: // loop header
            return ((int32_t)x20);
        }
        auto call_4_1 = sub_aa1d10(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x0 = (int64_t)(call_4_1);
        x24 = 0x2593760;
        if (x0 != 0) {
            local_18 = 0;
            sub_987368(x0, &local_18);
            if (x21 == x25) goto loc_6e3a6c;
            x20 = 0;
            do {
                x22 = (int64_t)RtWeakPtr_Resolve(x21);
                auto call_11_2 = sub_6e7258(arg0, (x22 + 8));
                RtWeakPtr_Reset_0x14d9154(&local_10, (call_11_2 + ((float)((int32_t)x20))), ((float)((int32_t)x20)));
                x20 = (int64_t)(((int32_t)((call_11_2 + ((float)((int32_t)x20))))));
                x21 = (int64_t)((x21 + 8));
            } while (x25 != x21);
            if (x21 != 0) goto loc_6e3a74;
            goto loc_6e3aa8;
        }
        x20 = 0;
        loc_6e3aa8:
        auto call_21_1 = sub_aa1be8(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8));
        x21 = (int64_t)(call_21_1);
        if (x21 == 0) goto loc_6e3958;
        local_10 = 0;
        x24 = (int64_t)(*(int8_t*)((char*)(x21) + 0x1f8));
        if (((int32_t)(x24)) < 1) goto loc_6e3958;
        do {
            sub_12d2374(x21, &local_10, /* sret_x8= */ &local_30);
            auto call_23_2 = sub_5d8abc(&local_30);
            if (((call_23_2) & 1) != 0) {
                x22 = (int64_t)RtWeakPtr_Resolve(&local_30);
                sub_1225590(x22, /* sret_x8= */ &local_8);
                auto call_28_3 = sub_5d8abc(&local_8);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                if ((((int32_t)(((int32_t)(call_28_3)))) & 1) != 0) {
                    x22 = (int64_t)RtWeakPtr_Resolve(&local_30);
                    sub_1225590(x22, /* sret_x8= */ sp);
                    x22 = (int64_t)RtWeakPtr_Resolve(sp);
                    auto call_37_2 = sub_6e7258(arg0, (x22 + 8));
                    RtWeakPtr_Reset_0x14d9154(sp, (call_37_2 + ((float)((int32_t)x20))), ((float)((int32_t)x20)));
                    x20 = (int64_t)(((int32_t)((call_37_2 + ((float)((int32_t)x20))))));
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_30);
            local_10 = (int64_t)(((int32_t)((((int32_t)(local_10)) + 1))));
        } while (((int32_t)((((int32_t)(local_10)) + 1))) < ((int32_t)x24));
        goto loc_6e3958;
        loc_6e3a6c:
        x20 = 0;
        if (x21 != 0) {
            loc_6e3a74:
            if (x22 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x22 - 8));
                    x22 = (int64_t)((x22 - 8));
                } while (x21 != x22);
                x0 = (int64_t)(local_18);
                goto loc_6e3aa0;
            }
            x0 = (int64_t)(x21);
            loc_6e3aa0:
            operator_delete@plt(x0);
        }
        goto loc_6e3aa8;
        // 0x6e3918..0x6e3d40: 266 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 65 basic blocks (10 unwind)
    }

    // helper @ 0x6e3d94 (840 bytes, 210 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6e3d94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(arg0);
        if (((arg3) & 1) != 0) {
            s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x20))); // 0x6e3dcc
            x23 = (int64_t)(((int32_t)((*(float*)((char*)(arg0) + 0x24) * s0))));
        } else {
            x23 = 1;
        }
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        x21 = (int64_t)((((int32_t)(x23)) * x1));
        if (x20 == 0) {
            auto call_4_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x24) + 0xd8) = call_4_1;
            *(int32_t*)((char*)(call_4_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_4_1) + 0x88) = 0;
            *(int64_t*)(call_4_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_4_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_4_1 + 0x80)) = 0;
            memset@plt((call_4_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_4_1) + 0x78) = (call_4_1 + 0x80);
            *(int64_t*)((call_4_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_4_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_4_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_4_1) + 0x90) = (call_4_1 + 0x98);
            *(int32_t*)((char*)(call_4_1) + 0xa8) = 141;
            x20 = (int64_t)(call_4_1);
        }
        sub_11beef0(x20, 118, /* sret_x8= */ &local_18);
        x24 = 0;
        s8 = (float)(((float)((uint64_t)(x21))));
        loc_6e3e80: // loop header
        auto call_6_1 = sub_14ea3cc(&local_18);
        if (((call_6_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            auto call_11_2 = PennyPerkMoreScore_getRtClass_0x1376200();
            auto vcall_11_3 = x20->vfunc_4(call_11_2);
            if (((vcall_11_3) & 1) != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
                sub_1376684(x20);
                auto call_16_3 = sub_1376684(x20);
                x24 = (int64_t)(((uint64_t)((call_16_3 * s8))));
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_6e3e80;
        }
        sub_14ea1fc(&local_18);
        *(int64_t*)((char*)(arg0) + 0x18) = ((x24 + x21) + *(int64_t*)((char*)(arg0) + 0x18));
        auto vcall_18_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x6dec2c);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_18_2);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x20 = (int64_t)(((x24 + x21) + *(int64_t*)((char*)(arg0) + 0x18)));
        x21 = (int64_t)(*(int64_t*)(vcall_18_2));
        x24 = (int64_t)(*(int64_t*)((char*)(vcall_18_2) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            s8 = (float)(((float)((int32_t)x23)));
            do {
                auto vcall_20_1 = x21->vfunc_5(x20, d8);
                x0 = (int64_t)(vcall_20_1);
                x21 = (int64_t)((x21 + 48));
            } while (x24 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_23_1 = sub_96c98c(x19);
            x0 = (int64_t)(call_23_1);
        }
        return x0;
        // 0x6e3d94..0x6e40dc: 210 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 39 basic blocks (7 unwind)
    }

    // helper @ 0x6e40dc (852 bytes, 213 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6e40dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s0 = 0.0f, s9 = 0.0f;
        double d0 = 0.0, d9 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_4c = 0, local_50 = 0, local_5c = 0, local_70 = 0, local_74 = 0, local_78 = 0, local_7c = 0, local_80 = 0, local_84 = 0, local_88 = 0, local_8c = 0, local_a0 = 0, local_b0 = 0, local_b8 = 0, local_bc = 0, local_c0 = 0;
        *(float*)(&local_b8) = farg0;
        *(float*)(&local_bc) = farg1;
        *(float*)(&local_c0) = farg2;
        sub_14d5980("%", /* sret_x8= */ &local_a0);
        *(__int128*)(&local_70) = *(__int128*)(&g_data_0x1b9d6f0) /* rodata 0x1b9d6f0: f32x4={1.0f, 2.0f, 0.5f, 1.0f} */;
        local_80 = (int64_t)(0x3f99999a /* 1.2f */);
        local_88 = 0;
        sub_153bc90(((char*)(&local_70) + 28), 1);
        x21 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 64));
        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x90));
        x21 = (int64_t)(&local_40);
        x23 = (int64_t)(*(int64_t*)((char*)(x20) + 0x98));
        if (x8 != x23) {
            x20 = (int64_t)((x21 + 28));
            s9 = (float)(0.0f);
            do {
                *(__int128*)(&local_4c) = *(__int128*)((char*)(x8) + 0xc);
                *(__int128*)(&local_40) = *(__int128*)(x8);
                sub_153bb9c(x20, (x8 + 28));
                nzcv = arm64_fcmp_nzcv(*(float*)(&local_40), farg3); // 0x6e41e8
                x21 = (int64_t)((x8 + 28));
                s0 = (float)(*(float*)(&local_40));
                if (s0 <= farg3) {
                    nzcv = arm64_fcmp_nzcv(s9, s0); // 0x6e41f0
                    if (s9 < s0) {
                        *(__int128*)(&local_8c) = *(__int128*)(&local_5c);
                        *(__int128*)(&local_70) = *(__int128*)(&local_40);
                        *(__int128*)(&local_80) = *(__int128*)(&local_50);
                        d9 = (double)(d0);
                    }
                }
                x8 = (int64_t)((x21 + 16));
            } while (x8 != x23);
        }
        *(float*)(&local_c0) = (*(float*)(&local_84) + *(float*)(&local_c0));
        auto call_10_1 = Effect_FloatingText_getRtClass_0x9b66e8((*(float*)(&local_84) + *(float*)(&local_c0)), *(float*)(&local_c0));
        auto call_10_2 = sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_10_1);
        *(int32_t*)((char*)(call_10_2) + 0x1c) = 503000;
        sub_ac46dc(call_10_2, &local_b8, -1);
        sub_9b76d0(call_10_2, &local_a0);
        sub_9b7718(call_10_2, 9);
        sub_ac4cb8(call_10_2, 0);
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        local_30 = (int64_t)(((int32_t)(local_7c)));
        local_20 = (int64_t)(((int32_t)(local_80)));
        x20 = (int64_t)(call_10_2);
        x21 = (int64_t)TimeMgr::GetInstance();
        sub_6e5d88(&local_40, &local_30, ((TimeMgr*)(x21))->m_curTime);
        sub_6e5f04(&local_40, &local_30, &local_20, 1, *(float*)(&local_74));
        sub_9b7850(x20, &local_40);
        x20->vfunc_13(x19);
        sub_9b7724(x20, *(float*)(&local_74));
        sub_9b7774(x20, *(float*)(&local_78));
        local_10 = 0;
        sub_9b7784(x20, &local_10, sp);
        x0 = (int64_t)(local_40);
        if (x0 != 0) {
            local_48 = (int64_t)(x0);
            auto call_13_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_13_1);
        }
        if (((local_a0) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_b0);
            x0 = (int64_t)(call_15_1);
        }
        return x0;
        // 0x6e40dc..0x6e4430: 213 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 32 basic blocks (5 unwind)
    }

    // helper @ 0x6e4430 (776 bytes, 194 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6e4430(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f;
        nzcv = arm64_fcmp_nzcv(farg0, 0.0f); // 0x6e445c
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        s0 = (float)(farg0);
        if (fx0 != 0.0f) {
            if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) - 1)))) >= (uint64_t)(2)) {
                nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x6e447c
                s1 = (float)(1.0f);
                if (s0 > s1) {
                    *(int32_t*)((char*)(arg0) + 0x28) = 0;
                    s1 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x20))); // 0x6e448c
                    x8 = (int64_t)(((int32_t)((s1 + s0))));
                } else {
                    nzcv = arm64_fcmp_nzcv((*(float*)((char*)(arg0) + 0x28) + s0), s1); // 0x6e44a4
                    *(float*)((char*)(arg0) + 0x28) = (*(float*)((char*)(arg0) + 0x28) + s0);
                    if ((*(float*)((char*)(arg0) + 0x28) + s0) < s1) goto loc_6e44c4;
                    *(int32_t*)((char*)(arg0) + 0x28) = 0;
                    x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x20))) + 1));
                }
                *(int32_t*)((char*)(arg0) + 0x20) = ((int32_t)x8);
                x20 = 1;
                loc_6e44c4:
                x22 = (int64_t)(call_7_1);
                x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 64));
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x22) + 0x3c), 0.0f); // 0x6e4520
                if (*(float*)((char*)(x22) + 0x3c) > 0.0f) {
                    s8 = (float)(*(float*)((char*)(arg0) + 0x20));
                    x22 = (int64_t)RtWeakPtr_Resolve(x21);
                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x22) + 0x3c), s8); // 0x6e4588
                    if (*(float*)((char*)(x22) + 0x3c) < s8) {
                        x22 = (int64_t)RtWeakPtr_Resolve(x21);
                        *(int32_t*)((char*)(arg0) + 0x20) = ((int32_t)(((int32_t)(*(float*)((char*)(x22) + 0x3c)))));
                    }
                }
                x22 = (int64_t)RtWeakPtr_Resolve(x21);
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x22) + 0xb0), 0.0f); // 0x6e4648
                x0 = (int64_t)(call_26_1);
                if (*(float*)((char*)(x22) + 0xb0) > 0.0f) {
                    s8 = (float)(*(float*)((char*)(arg0) + 0x20));
                    x22 = (int64_t)RtWeakPtr_Resolve(x21);
                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0xb0), s8); // 0x6e46b0
                    x0 = (int64_t)(call_31_1);
                    if (*(float*)((char*)(x21) + 0xb0) <= s8) goto loc_6e46c8;
                }
                if ((((int32_t)x20) & 1) != 0) {
                    auto call_33_1 = sub_6e3444(arg0);
                    x0 = (int64_t)(call_33_1);
                }
            }
        }
        loc_6e46d0:
        return x0;
        loc_6e46c8:
        auto call_34_1 = sub_6e58f8(arg0);
        x0 = (int64_t)(call_34_1);
        goto loc_6e46d0;
        // 0x6e4430..0x6e4738: 194 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 47 basic blocks (8 unwind)
    }

    // helper @ 0x6e4738 (1488 bytes, 372 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6e4738(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0;
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(call_0_3);
        x20 = (int64_t)RtWeakPtr_Resolve((arg1 + 1088));
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x23) + 0xc4), 0.0f); // 0x6e47ec
        s8 = (float)(*(float*)((char*)(x23) + 0xc4));
        if (s8 <= 0.0f) {
            local_18 = 0;
            local_28 = 0;
            if (((int32_t)x22) != 1) {
                if (((int32_t)x22) != 2) {
                    if (((int32_t)x22) != 3) goto loc_6e4904;
                    auto call_8_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_1, (arg0 + 64), /* sret_x8= */ sp);
                    auto call_8_3 = RtWeakPtr_IsNull_0x14d926c(sp);
                    x21 = (int64_t)((arg0 + 64));
                    x22 = (int64_t)(call_8_1);
                    if (((call_8_3) & 1) != 0) goto loc_6e49b0;
                    auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                    auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_9_1)));
                    x0 = (int64_t)(call_9_2);
                    if (x0 == 0) goto loc_6e49b0;
                    auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                    x22 = (int64_t)(call_10_1);
                    goto loc_6e49b4;
                }
                auto call_11_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_11_1, (arg0 + 64), /* sret_x8= */ sp);
                auto call_11_3 = RtWeakPtr_IsNull_0x14d926c(sp);
                x21 = (int64_t)((arg0 + 64));
                x22 = (int64_t)(call_11_1);
                if (((call_11_3) & 1) != 0) goto loc_6e4954;
                auto call_12_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                auto call_12_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_12_1)));
                x0 = (int64_t)(call_12_2);
                if (x0 == 0) goto loc_6e4954;
                auto call_13_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x22 = (int64_t)(call_13_1);
                goto loc_6e4958;
            }
            x22 = (int64_t)(call_14_1);
            x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 64));
            auto call_29_2 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_29_2, x21, /* sret_x8= */ sp);
            auto call_29_4 = RtWeakPtr_IsNull_0x14d926c(sp);
            int64_t prev_x22_29 = x22;
            x22 = (int64_t)(call_29_2);
            s9 = (float)(*(float*)((char*)(prev_x22_29) + 0x84));
            if (((call_29_4) & 1) == 0) {
                auto call_30_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                auto call_30_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_30_1)));
                x0 = (int64_t)(call_30_2);
                if (x0 != 0) {
                    auto call_31_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                    x21 = (int64_t)(call_31_1);
                    goto loc_6e4b18;
                }
            }
            x21 = 0;
            loc_6e4b18:
            RtWeakPtr_Reset_0x14d9154(sp);
            sub_5afa28(&local_18, "Hypnotized", 10);
            s10 = (float)(*(float*)((char*)(x21) + 0x88));
            loc_6e4b60:
            sub_c40cb8(arg1);
            auto call_44_2 = sub_679958();
            auto v44_3 = ((int64_t)(int32_t)(((int32_t)(((int32_t)(*(float*)((char*)(arg1) + 0x17c)))))) * (int64_t)(int32_t)(0x1b4e81b5));
            sub_14d5764("Zombie [base %d + (%d/300=%d) x %d] [reason %s]", ((int32_t)(((int32_t)(s9)))), ((int32_t)(*(float*)((char*)(arg1) + 0x17c))), ((int32_t)((((int32_t)(((int64_t)(v44_3) >> 37))) + ((int32_t)(((uint64_t)(v44_3) >> 63)))))), ((int32_t)(((int32_t)(s10)))), ((((local_18) & 1) == 0) ? (&local_18 | 1) : local_28), /* sret_x8= */ sp);
            x20 = (int64_t)(((int32_t)(s10)));
            x21 = (int64_t)(((int32_t)(s9)));
            x22 = (int64_t)((((int32_t)(((int64_t)(v44_3) >> 37))) + ((int32_t)(((uint64_t)(v44_3) >> 63)))));
            d8 = (double)(call_44_2);
            if ((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) {
                *(uint16_t*)(arg2) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(arg2) + 0x10)) = 0;
                *(int64_t*)((char*)(arg2) + 0x8) = 0;
            }
            sub_5c4644(arg2, 0);
            *(int64_t*)((char*)(arg2) + 0x10) = local_10;
            *(__int128*)(arg2) = *(__int128*)(&local_0);
            s9 = (float)(((float)((int32_t)(((int32_t)((((int32_t)x21) + (((int32_t)x22) * ((int32_t)x20)))))))));
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            s8 = (float)((s8 * s9));
        }
        return ((int32_t)(s8));
        loc_6e4904:
        x22 = (int64_t)(call_17_1);
        x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 64));
        auto call_33_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_33_2, x21, /* sret_x8= */ sp);
        auto call_33_4 = RtWeakPtr_IsNull_0x14d926c(sp);
        int64_t prev_x22_33 = x22;
        x22 = (int64_t)(call_33_2);
        s9 = (float)(*(float*)((char*)(prev_x22_33) + 0x64));
        if (((call_33_4) & 1) == 0) {
            auto call_34_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_34_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_34_1)));
            x0 = (int64_t)(call_34_2);
            if (x0 != 0) {
                auto call_35_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_35_1);
                goto loc_6e4b40;
            }
        }
        x21 = 0;
        loc_6e4b40:
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_5afa28(&local_18, "Normal", 6);
        s10 = (float)(*(float*)((char*)(x21) + 0x68));
        goto loc_6e4b60;
        loc_6e4954:
        x22 = 0;
        loc_6e4958:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_21_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_21_2, x21, /* sret_x8= */ sp);
        auto call_21_4 = RtWeakPtr_IsNull_0x14d926c(sp);
        int64_t prev_x22_21 = x22;
        x22 = (int64_t)(call_21_2);
        s9 = (float)(*(float*)((char*)(prev_x22_21) + 0x7c));
        if (((call_21_4) & 1) == 0) {
            auto call_22_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_22_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_22_1)));
            x0 = (int64_t)(call_22_2);
            if (x0 != 0) {
                auto call_23_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_23_1);
                goto loc_6e4ac8;
            }
        }
        x21 = 0;
        loc_6e4ac8:
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_5afa28(&local_18, "Shrunk", 6);
        s10 = (float)(*(float*)((char*)(x21) + 0x80));
        goto loc_6e4b60;
        loc_6e49b0:
        x22 = 0;
        loc_6e49b4:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_25_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_25_2, x21, /* sret_x8= */ sp);
        auto call_25_4 = RtWeakPtr_IsNull_0x14d926c(sp);
        int64_t prev_x22_25 = x22;
        x22 = (int64_t)(call_25_2);
        s9 = (float)(*(float*)((char*)(prev_x22_25) + 0x74));
        if (((call_25_4) & 1) == 0) {
            auto call_26_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_26_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_26_1)));
            x0 = (int64_t)(call_26_2);
            if (x0 != 0) {
                auto call_27_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_27_1);
                goto loc_6e4af0;
            }
        }
        x21 = 0;
        loc_6e4af0:
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_5afa28(&local_18, "BlownOff", 8);
        s10 = (float)(*(float*)((char*)(x21) + 0x78));
        goto loc_6e4b60;
        // 0x6e4738..0x6e4d08: 372 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 79 basic blocks (18 unwind)
    }

    // helper @ 0x6e4d08 (1032 bytes, 258 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6e4d08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(arg2);
        x22 = (int64_t)(((int32_t)(arg3)));
        if (x21 != 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x12))) & (1ULL << 4)) != 0) goto loc_6e5058;
        }
        if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x24))) != 1) {
            auto call_3_1 = sub_c3e44c(arg1, 51);
            x0 = (int64_t)(call_3_1);
            if (((x0) & 1) == 0) {
                local_18 = 0;
                local_28 = 0;
                auto call_4_1 = sub_6e4738(arg0, arg1, &local_18, ((int32_t)x22));
                s8 = (float)(((float)((int32_t)(((int32_t)(call_4_1))))));
                if (arg2 != 0) {
                    if ((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x11))) & (1ULL << 5)) != 0) {
                        x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 64));
                        nzcv = arm64_fcmp_nzcv((*(float*)((char*)(x21) + 0x70) * s8), 0.0f); // 0x6e4df4
                        x0 = (int64_t)(call_10_1);
                        s8 = (float)((*(float*)((char*)(x21) + 0x70) * s8));
                        if (s8 == 0.0f) goto loc_6e5048;
                    }
                }
                auto call_11_1 = sub_c431b4(arg1);
                x21 = (int64_t)(((int32_t)(call_11_1)));
                if (((int32_t)(x21)) >= 2) {
                    auto call_12_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_12_1, (arg0 + 64), /* sret_x8= */ &local_30);
                    auto call_12_3 = RtWeakPtr_IsNull_0x14d926c(&local_30);
                    x22 = (int64_t)((arg0 + 64));
                    x23 = (int64_t)(call_12_1);
                    if (((call_12_3) & 1) != 0) goto loc_6e4eb8;
                    auto call_13_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
                    auto call_13_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_13_1)));
                    x0 = (int64_t)(call_13_2);
                    if (x0 == 0) goto loc_6e4eb8;
                    auto call_14_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                    x23 = (int64_t)(call_14_1);
                    goto loc_6e4ebc;
                }
                sub_14d5764("-> (%.0f)", ((double)(s8)), /* sret_x8= */ sp);
                sub_60fb50(&local_18, ((((local_0) & 1) == 0) ? (sp | 1) : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                nzcv = arm64_fcmp_nzcv(s8, 0.0f); // 0x6e4eac
                if (s8 <= 0.0f) {
                } else {
                    loc_6e4fa4:
                    sub_6e512c(arg0, arg1, &local_18, d8, 0.0f);
                    x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 64));
                    sub_6e4430(arg0, 1, *(float*)((char*)(x21) + 0x5c));
                }
                loc_6e5024:
                auto call_32_1 = ZombieZombossMech_getRtClass_0xadcdfc();
                auto vcall_32_2 = arg1->vfunc_4(call_32_1);
                x0 = (int64_t)(vcall_32_2);
                if (((x0) & 1) != 0) {
                    *(uint8_t*)((char*)(arg0) + 0x2c) = 1;
                }
                loc_6e5048:
                if (((local_18) & 1) != 0) {
                    auto call_35_1 = operator_delete@plt(local_28);
                    x0 = (int64_t)(call_35_1);
                }
            }
        }
        loc_6e5058:
        return x0;
        loc_6e4eb8:
        x23 = 0;
        loc_6e4ebc:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        sub_14d5764("-> (%.0f x lv%d x%d%%)", ((int32_t)((((int32_t)x21) - 1))), ((int32_t)((*(float*)((char*)(x23) + 0x6c) * 100.0f))), ((double)(s8)), (*(float*)((char*)(x23) + 0x6c) * 100.0f), 100.0f, /* sret_x8= */ sp);
        sub_60fb50(&local_18, ((((local_0) & 1) == 0) ? (sp | 1) : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
        x21 = (int64_t)((((int32_t)x21) - 1));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x23 = (int64_t)RtWeakPtr_Resolve(x22);
        nzcv = arm64_fcmp_nzcv((s8 * ((*(float*)((char*)(x22) + 0x6c) * ((float)((int32_t)x21))) + 1.0f)), 0.0f); // 0x6e4f9c
        s8 = (float)((s8 * ((*(float*)((char*)(x22) + 0x6c) * ((float)((int32_t)x21))) + 1.0f)));
        if (s8 <= 0.0f) goto loc_6e5024;
        goto loc_6e4fa4;
        // 0x6e4d08..0x6e5110: 258 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 59 basic blocks (9 unwind)
    }

    // helper @ 0x6e512c (596 bytes, 149 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6e512c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f, s2 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d9 = 0.0, d10 = 0.0;
        int64_t local_0 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_4 = 0;
        auto vcall_0_1 = arg1->vfunc_24(/* sret_x8= */ &local_30);
        auto v0_2 = ((int32_t)floorf(((float)((((double)(((*(float*)((char*)(arg1) + 0x18) + -200.0f) * 0.015625f))) + -0.3)))));
        local_18 = (int64_t)(((int32_t)(v0_2)));
        auto v0_3 = ((int32_t)floorf(((float)((((double)(((*(float*)((char*)(arg1) + 0x18) + -200.0f) * 0.015625f))) + 0.3)))));
        auto call_0_4 = sub_6e54e0(vcall_0_1, &local_18, ((float)((((double)(((*(float*)((char*)(arg1) + 0x18) + -200.0f) * 0.015625f))) + 0.3))), ((float)((((double)(((*(float*)((char*)(arg1) + 0x18) + -200.0f) * 0.015625f))) + -0.3))), (((double)(((*(float*)((char*)(arg1) + 0x18) + -200.0f) * 0.015625f))) + -0.3));
        *(__int128*)(&local_0) = *(double*)((char*)(arg1) + 0x18);
        x22 = (int64_t)(call_0_5);
        d9 = (double)(call_0_4);
        d10 = (double)(farg0);
        s11 = (float)(*(float*)((char*)(arg1) + 0x20));
        x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 64));
        s10 = (float)((s9 * s10));
        if (((int32_t)(*(uint8_t*)((char*)(x22) + 0xda))) != 0) {
            auto call_5_1 = ZombieZombossMech_getRtClass_0xadcdfc();
            auto vcall_5_2 = arg1->vfunc_4(call_5_1);
            x21 = (int64_t)(((int32_t)(vcall_5_2)));
        } else {
            x21 = 1;
        }
        sub_14d5764("%s (tile x%.1f)", (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), ((double)(s9)), /* sret_x8= */ &local_18);
        sub_6e3d94(arg0, ((uint64_t)(s10)), x2, (((int32_t)x21) & 1));
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        s2 = (float)((s11 + farg1));
        if ((((int32_t)x21) & 1) != 0) {
            s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x20))); // 0x6e52ec
            s0 = (float)((*(float*)((char*)(arg0) + 0x24) * s0));
        } else {
            s0 = (float)(1.0f);
        }
        auto call_12_1 = sub_6e40dc(arg0, ((int32_t)((s10 * s0))), *(__int128*)(&local_0), *(float*)(&local_4), s2, d9);
        x0 = (int64_t)(call_12_1);
        return x0;
        // 0x6e512c..0x6e5380: 149 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0x6e54e0 (352 bytes, 88 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6e54e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s8 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        auto call_0_1 = sub_86f180(sp, 4, arg1);
        x0 = (int64_t)(call_0_1);
        if (x19 != x23) {
            x20 = 0;
            s8 = (float)(1.0f);
            do {
                x21 = (int64_t)(*(int64_t*)(x19));
                if (x21 != 0) {
                    auto call_3_1 = GridItemScoreTile_getRtClass_0xa0e1f4();
                    auto vcall_3_2 = x21->vfunc_4(call_3_1);
                    x0 = (int64_t)(vcall_3_2);
                    if (((x0) & 1) != 0) {
                        auto call_4_1 = GridItemScoreTile_getRtClass_0xa0e1f4();
                        auto vcall_4_2 = x21->vfunc_4(call_4_1);
                        auto call_4_3 = sub_a0e570(((((vcall_4_2) & 1) != 0) ? x21 : 0));
                        nzcv = arm64_fcmp_nzcv(call_4_3, s8); // 0x6e5584
                        x0 = (int64_t)(call_4_3);
                        d9 = (double)(call_4_3);
                        if (x0 > s8) {
                            auto call_5_1 = GridItemScoreTile_getRtClass_0xa0e1f4();
                            auto vcall_5_2 = x21->vfunc_4(call_5_1);
                            x0 = (int64_t)(vcall_5_2);
                            x20 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x21 : 0));
                            d8 = (double)(d9);
                        }
                    }
                }
                x19 = (int64_t)((x19 + 8));
            } while (x23 != x19);
            if (x20 != 0) {
                auto call_8_1 = sub_a0e81c(x20);
                x0 = (int64_t)(call_8_1);
            }
            if (x19 != 0) goto loc_6e55dc;
            goto loc_6e55e8;
        }
        s8 = (float)(1.0f);
        if (x19 != 0) {
            loc_6e55dc:
            auto call_12_1 = operator_delete@plt(x19);
            x0 = (int64_t)(call_12_1);
        }
        loc_6e55e8:
        return d8;
        // 0x6e54e0..0x6e5640: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x6e5640 (676 bytes, 169 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6e5640(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 64), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)((arg0 + 64));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x22 = (int64_t)(call_2_1);
                goto loc_6e56c8;
            }
        }
        x22 = 0;
        loc_6e56c8:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = sub_c40304(arg1, 1);
        d8 = (double)(call_4_2);
        s9 = (float)(*(float*)((char*)(x22) + 0x48));
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        auto call_8_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_2, x20, /* sret_x8= */ sp);
        auto call_8_4 = RtWeakPtr_IsNull_0x14d926c(sp);
        int64_t prev_x21_8 = x21;
        x21 = (int64_t)(call_8_2);
        s10 = (float)(*(float*)((char*)(prev_x21_8) + 0x4c));
        if (((call_8_4) & 1) == 0) {
            auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_9_1)));
            x0 = (int64_t)(call_9_2);
            if (x0 != 0) {
                auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_10_1);
                goto loc_6e5788;
            }
        }
        x21 = 0;
        loc_6e5788:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_12_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_12_2, x20, /* sret_x8= */ sp);
        auto call_12_4 = RtWeakPtr_IsNull_0x14d926c(sp);
        int64_t prev_x21_12 = x21;
        x21 = (int64_t)(call_12_2);
        s11 = (float)(*(float*)((char*)(prev_x21_12) + 0x48));
        if (((call_12_4) & 1) == 0) {
            auto call_13_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_13_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_13_1)));
            x0 = (int64_t)(call_13_2);
            if (x0 != 0) {
                auto call_14_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_14_1);
                goto loc_6e57e0;
            }
        }
        x21 = 0;
        loc_6e57e0:
        auto v16_1 = (((int32_t)(((int64_t)(((int64_t)(int32_t)(((int32_t)(((int32_t)(s8))))) * (int64_t)(int32_t)(0x1b4e81b5))) >> 37))) + ((int32_t)(((uint64_t)(((int64_t)(int32_t)(((int32_t)(((int32_t)(s8))))) * (int64_t)(int32_t)(0x1b4e81b5))) >> 63))));
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_14d5764("Armor [base %d + (%d/300=%d) x %d]", ((int32_t)(((int32_t)(s11)))), ((int32_t)(((int32_t)(s8)))), ((int32_t)(v16_1)), ((int32_t)(*(float*)((char*)(x21) + 0x4c))), *(float*)((char*)(x21) + 0x4c), /* sret_x8= */ sp);
        x20 = (int64_t)(v16_1);
        if ((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) {
            *(uint16_t*)(arg2) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg2) + 0x10)) = 0;
            *(int64_t*)((char*)(arg2) + 0x8) = 0;
        }
        sub_5c4644(arg2, 0);
        *(int64_t*)((char*)(arg2) + 0x10) = local_10;
        *(__int128*)(arg2) = *(__int128*)(&local_0);
        auto v20_1 = ((int32_t)(((s10 * ((float)((int32_t)x20))) + ((float)((int32_t)(((int32_t)(((int32_t)(s9))))))))));
        return v20_1;
        // 0x6e5640..0x6e58e4: 169 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 29 basic blocks (6 unwind)
    }

    // helper @ 0x6e58f8 (372 bytes, 93 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6e58f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 64), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)((arg0 + 64));
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_2_1);
                goto loc_6e596c;
            }
        }
        x21 = 0;
        loc_6e596c:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(sp);
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0xb4), 0.0f); // 0x6e5978
        x0 = (int64_t)(call_4_1);
        if (*(float*)((char*)(x21) + 0xb4) > 0.0f) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            *(int32_t*)((char*)(arg0) + 0x20) = ((int32_t)(((int32_t)(*(float*)((char*)(x20) + 0xb4)))));
            x0 = (int64_t)(call_9_1);
        }
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        *(int32_t*)((char*)(arg0) + 0x34) = 1;
        return x0;
        // 0x6e58f8..0x6e5a6c: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0x6e5a6c (592 bytes, 148 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    auto sub_6e5a6c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &this->m_rules, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(&this->m_rules);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_2_1);
                goto loc_6e5ae8;
            }
        }
        x21 = 0;
        loc_6e5ae8:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_4_2, x20, /* sret_x8= */ sp);
        auto call_4_4 = RtWeakPtr_IsNull_0x14d926c(sp);
        int64_t prev_x21_4 = x21;
        x21 = (int64_t)(call_4_2);
        s8 = (float)(*(float*)((char*)(prev_x21_4) + 0x2c));
        if (((call_4_4) & 1) == 0) {
            auto call_5_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_5_1)));
            x0 = (int64_t)(call_5_2);
            if (x0 != 0) {
                auto call_6_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_6_1);
                goto loc_6e5b40;
            }
        }
        x21 = 0;
        loc_6e5b40:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_8_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_2, x20, /* sret_x8= */ sp);
        auto call_8_4 = RtWeakPtr_IsNull_0x14d926c(sp);
        int64_t prev_x21_8 = x21;
        x21 = (int64_t)(call_8_2);
        x23 = (int64_t)(this->m_currentMultiplier);
        s9 = (float)(*(float*)((char*)(prev_x21_8) + 0x30));
        if (((call_8_4) & 1) == 0) {
            auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_9_1)));
            x0 = (int64_t)(call_9_2);
            if (x0 != 0) {
                auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_10_1);
                goto loc_6e5b9c;
            }
        }
        x21 = 0;
        loc_6e5b9c:
        auto call_12_1 = RtWeakPtr_Reset_0x14d9154(sp, (s9 * ((float)((int32_t)(((int32_t)((((int32_t)x23) - 1))))))));
        nzcv = arm64_fcmp_nzcv((s8 - (s9 * ((float)((int32_t)(((int32_t)((((int32_t)x23) - 1)))))))), *(float*)((char*)(x21) + 0x38)); // 0x6e5bb8
        x0 = (int64_t)(call_12_1);
        s8 = (float)((s8 - (s9 * ((float)((int32_t)(((int32_t)((((int32_t)x23) - 1)))))))));
        if (s8 < *(float*)((char*)(x21) + 0x38)) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            x0 = (int64_t)(call_17_1);
            s8 = (float)(*(float*)((char*)(x20) + 0x38));
        }
        x20 = (int64_t)TimeMgr::GetInstance();
        this->m_nextMultiplierDecrease = (s8 + ((TimeMgr*)(x20))->m_curTime);
        return x0;
        // 0x6e5a6c..0x6e5cbc: 148 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 30 basic blocks (6 unwind)
    }

    // helper @ 0x6e5d88 (380 bytes, 95 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6e5d88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)(arg0);
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)(arg0)));
        x22 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x8));
        x23 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x4));
        x24 = (int64_t)(*(int32_t*)(arg1));
        if ((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0)) != 0) {
            *(int32_t*)(x20) = ((int32_t)x24);
            *(int32_t*)((char*)(x20) + 0x4) = ((int32_t)x23);
            *(int32_t*)((char*)(x20) + 0x8) = ((int32_t)x22);
            *(int32_t*)((char*)(x20) + 0xc) = ((int32_t)x24);
            *(int32_t*)((char*)(x20) + 0x10) = ((int32_t)x23);
            *(int32_t*)((char*)(x20) + 0x14) = ((int32_t)x22);
            *(float*)((char*)(x20) + 0x18) = farg0;
            *(float*)((char*)(x20) + 0x1c) = farg0;
            *(int32_t*)((char*)(x20) + 0x20) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 36);
            loc_6e5de8: // loop header
            return x0;
        }
        x8 = (int64_t)(((((int64_t)(x21) >> 2) * 0x8e38e38e38e38e39) + 1));
        x25 = (int64_t)((((int64_t)(x21) >> 2) * 0x8e38e38e38e38e39));
        x26 = 0x71c71c71c71c71c;
        if ((uint64_t)(x8) <= (uint64_t)(x26)) {
            if ((uint64_t)(x25) <= (uint64_t)(0x38e38e38e38e38d)) {
                x26 = (int64_t)((((uint64_t)((x25 << 1)) < (uint64_t)(x8)) ? x8 : (x25 << 1)));
                if (x26 == 0) goto loc_6e5ef4;
            }
            auto call_6_1 = operator_new@plt(((x26 + (x26 << 3)) << 2));
            x0 = (int64_t)(call_6_1);
            loc_6e5e6c: // loop header
            auto v7_1 = ((int64_t)(((int64_t)(((__int128)(int64_t)(x21) * (__int128)0xf1c71c71c71c71c7) >> 64))) >> 1);
            auto v7_2 = (v7_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(x21) * (__int128)0xf1c71c71c71c71c7) >> 64))) >> 63));
            *(int32_t*)((x0 + (x25 * 36))) = ((int32_t)x24);
            *(int32_t*)((char*)((x0 + (x25 * 36))) + 0x4) = ((int32_t)x23);
            *(int32_t*)((char*)((x0 + (x25 * 36))) + 0x8) = ((int32_t)x22);
            *(int32_t*)((char*)((x0 + (x25 * 36))) + 0xc) = ((int32_t)x24);
            *(int32_t*)((char*)((x0 + (x25 * 36))) + 0x10) = ((int32_t)x23);
            *(int32_t*)((char*)((x0 + (x25 * 36))) + 0x14) = ((int32_t)x22);
            *(float*)((char*)((x0 + (x25 * 36))) + 0x18) = farg0;
            *(float*)((char*)((x0 + (x25 * 36))) + 0x1c) = farg0;
            *(int32_t*)((char*)((x0 + (x25 * 36))) + 0x20) = 0;
            x22 = (int64_t)(((x0 + (x25 * 36)) + (v7_2 * 36)));
            x23 = (int64_t)(((x0 + (x25 * 36)) + 36));
            x25 = (int64_t)((x0 + (x26 * 36)));
            if (x21 >= 1) {
                auto call_8_1 = memcpy@plt(x22, x20, x21);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x22;
            *(int64_t*)((char*)(arg0) + 0x8) = x23;
            *(int64_t*)((char*)(arg0) + 0x10) = x25;
            if (x20 == 0) goto loc_6e5de8;
            return operator_delete@plt(x20);
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_6e5ef4:
        x0 = 0;
        goto loc_6e5e6c;
        // 0x6e5d88..0x6e5f04: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x6e5f04 (436 bytes, 109 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6e5f04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        int64_t local_4 = 0;
        x0 = (int64_t)(arg0);
        x3 = (int64_t)(arg3);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x23 = (int64_t)(*(int32_t*)(arg2));
        x24 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x8));
        x25 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x4));
        x26 = (int64_t)(*(int32_t*)(arg1));
        x27 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x8));
        x28 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x4));
        s8 = (float)(*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) - 0x8));
        s9 = (float)((*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) - 0x8) + farg0));
        if (*(int64_t*)((char*)(x0) + 0x10) != *(int64_t*)((char*)(x0) + 0x8)) {
            *(int32_t*)(x8) = ((int32_t)x26);
            *(int32_t*)((char*)(x8) + 0x4) = ((int32_t)x25);
            *(int32_t*)((char*)(x8) + 0x8) = ((int32_t)x24);
            *(int32_t*)((char*)(x8) + 0xc) = ((int32_t)x23);
            *(int32_t*)((char*)(x8) + 0x10) = ((int32_t)x28);
            *(int32_t*)((char*)(x8) + 0x14) = ((int32_t)x27);
            *(float*)((char*)(x8) + 0x18) = s8;
            *(float*)((char*)(x8) + 0x1c) = s9;
            *(int32_t*)((char*)(x8) + 0x20) = ((int32_t)x3);
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 36);
            loc_6e5f70: // loop header
            return x0;
        }
        x2 = (int64_t)((x9 - *(int64_t*)(arg0)));
        x8 = (int64_t)(((((int64_t)((x9 - *(int64_t*)(arg0))) >> 2) * 0x8e38e38e38e38e39) + 1));
        x20 = 0x71c71c71c71c71c;
        x21 = (int64_t)((((int64_t)((x9 - *(int64_t*)(arg0))) >> 2) * 0x8e38e38e38e38e39));
        x22 = (int64_t)(*(int64_t*)(arg0));
        if ((uint64_t)(((((int64_t)(x2) >> 2) * 0x8e38e38e38e38e39) + 1)) <= (uint64_t)(x20)) {
            if ((uint64_t)(x21) <= (uint64_t)(0x38e38e38e38e38d)) {
                x20 = (int64_t)((((uint64_t)((x21 << 1)) < (uint64_t)(x8)) ? x8 : (x21 << 1)));
                if (x20 == 0) goto loc_6e60a8;
            }
            local_4 = (int64_t)(((int32_t)x3));
            auto call_6_1 = operator_new@plt(((x20 + (x20 << 3)) << 2));
            x0 = (int64_t)(call_6_1);
            x3 = (int64_t)(local_4);
            x22 = (int64_t)(x2);
            loc_6e601c: // loop header
            auto v7_1 = (((int64_t)(((int64_t)(((__int128)(int64_t)(x2) * (__int128)0xf1c71c71c71c71c7) >> 64))) >> 1) + ((uint64_t)(((int64_t)(((__int128)(int64_t)(x2) * (__int128)0xf1c71c71c71c71c7) >> 64))) >> 63));
            *(int32_t*)((char*)((x0 + (x21 * 36))) + 0x8) = ((int32_t)x24);
            *(int32_t*)((char*)((x0 + (x21 * 36))) + 0xc) = ((int32_t)x23);
            *(int32_t*)((x0 + (x21 * 36))) = ((int32_t)x26);
            *(int32_t*)((char*)((x0 + (x21 * 36))) + 0x4) = ((int32_t)x25);
            *(int32_t*)((char*)((x0 + (x21 * 36))) + 0x10) = ((int32_t)x28);
            *(int32_t*)((char*)((x0 + (x21 * 36))) + 0x14) = ((int32_t)x27);
            *(float*)((char*)((x0 + (x21 * 36))) + 0x18) = s8;
            *(float*)((char*)((x0 + (x21 * 36))) + 0x1c) = s9;
            *(int32_t*)((char*)((x0 + (x21 * 36))) + 0x20) = ((int32_t)x3);
            int64_t prev_x20_7 = x20;
            x20 = (int64_t)(((x0 + (x21 * 36)) + (v7_1 * 36)));
            int64_t prev_x21_7 = x21;
            x21 = (int64_t)((x0 + (prev_x20_7 * 36)));
            x23 = (int64_t)(((x0 + (prev_x21_7 * 36)) + 36));
            if (x2 >= 1) {
                auto call_8_1 = memcpy@plt(x20, x22);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x23;
            *(int64_t*)((char*)(arg0) + 0x10) = x21;
            if (x22 == 0) goto loc_6e5f70;
            return operator_delete@plt(x22);
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_6e60a8:
        x0 = 0;
        goto loc_6e601c;
        // 0x6e5f04..0x6e60b8: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 27 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x6e6200 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    auto sub_6e6200(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_2_1, &this->m_rules, /* sret_x8= */ sp);
        auto call_2_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        int64_t prev_x20_2 = x20;
        x20 = (int64_t)(call_2_1);
        s8 = (float)(*(float*)((char*)(prev_x20_2) + 0x24));
        s9 = (float)(this->m_stateStartTime);
        if (((call_2_3) & 1) == 0) {
            auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_3_1)));
            x0 = (int64_t)(call_3_2);
            if (x0 != 0) {
                auto call_4_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_4_1);
                goto loc_6e62b4;
            }
        }
        x20 = 0;
        loc_6e62b4:
        auto call_6_1 = RtWeakPtr_Reset_0x14d9154(sp);
        nzcv = arm64_fcmp_nzcv((s8 - s9), *(float*)((char*)(x20) + 0xb8)); // 0x6e62c4
        x0 = (int64_t)(call_6_1);
        if ((s8 - s9) > *(float*)((char*)(x20) + 0xb8)) {
            this->m_state = 2;
            x20 = (int64_t)TimeMgr::GetInstance();
            this->m_currentMultiplier = 1;
            this->m_stateStartTime = ((TimeMgr*)(x20))->m_curTime;
        }
        return x0;
        // 0x6e6200..0x6e635c: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x6e635c (292 bytes, 73 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    auto sub_6e635c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_2_1, &this->m_rules, /* sret_x8= */ sp);
        auto call_2_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        int64_t prev_x20_2 = x20;
        x20 = (int64_t)(call_2_1);
        s8 = (float)(*(float*)((char*)(prev_x20_2) + 0x24));
        s9 = (float)(this->m_stateStartTime);
        if (((call_2_3) & 1) == 0) {
            auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_3_1)));
            x0 = (int64_t)(call_3_2);
            if (x0 != 0) {
                auto call_4_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_4_1);
                goto loc_6e6410;
            }
        }
        x20 = 0;
        loc_6e6410:
        auto call_6_1 = RtWeakPtr_Reset_0x14d9154(sp);
        nzcv = arm64_fcmp_nzcv((s8 - s9), *(float*)((char*)(x20) + 0xbc)); // 0x6e6420
        x0 = (int64_t)(call_6_1);
        if ((s8 - s9) > *(float*)((char*)(x20) + 0xbc)) {
            this->m_state = 0;
            this->m_currentMultiplier = 1;
            this->m_nextMultiplierDecrease = std::bit_cast<float>((int32_t)(0x7f7fffff));
        }
        return x0;
        // 0x6e635c..0x6e6480: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x6e7258 (772 bytes, 193 instructions, role=helper_d6, classCallers=4)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6e7258(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0;
        auto call_0_1 = sub_5f5ebc();
        local_10 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x88));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(__tp_idr_el0());
        x26 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x80));
        s8 = (float)(0.0f);
        if (*(int64_t*)((char*)(x0) + 0x80) != *(int64_t*)((char*)(x0) + 0x88)) {
            local_18 = (int64_t)(((char*)(&local_38) + 8));
            x25 = (int64_t)((arg1 + 1));
            x28 = (int64_t)((&local_20 | 1));
            loc_6e72c0: // loop header
            local_38 = (int64_t)(((int32_t)(*(int32_t*)(x26))));
            auto call_2_1 = sub_603560(local_18, (x26 + 0x8));
            x0 = (int64_t)(call_2_1);
            if (x20 != x27) {
                do {
                    local_28 = 0;
                    local_30 = 0;
                    local_20 = 0;
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                        local_30 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                        *(__int128*)(&local_20) = *(__int128*)(x20);
                    } else {
                        x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                        if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_6e74f8;
                        x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                        if ((uint64_t)(x21) < (uint64_t)(23)) {
                            local_20 = (int64_t)(((int32_t)((x21 << 1))));
                            x23 = (int64_t)(x28);
                            if (x21 != 0) goto loc_6e7350;
                            goto loc_6e7360;
                        }
                        auto call_9_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                        local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                        x23 = (int64_t)(call_9_1);
                        loc_6e7350:
                        auto call_10_1 = memcpy@plt(x23, x22, x21);
                        x0 = (int64_t)(call_10_1);
                        loc_6e7360:
                        *(uint8_t*)((char*)(x23) + x21) = 0;
                    }
                    auto v12_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                    x2 = (int64_t)(((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
                    x8 = (int64_t)(local_20);
                    x9 = (int64_t)(((uint64_t)(local_20) >> 1));
                    x10 = (int64_t)(*(uint8_t*)(arg1));
                    if (x2 == v12_1) {
                        x0 = (int64_t)((((((int32_t)x8) & 1) == 0) ? x28 : x21));
                        x1 = (int64_t)((((((int32_t)x10) & 1) == 0) ? x25 : *(int64_t*)((char*)(arg1) + 0x10)));
                        if ((((int32_t)x8) & 1) != 0) goto loc_6e73ec;
                        if (x2 == 0) goto loc_6e740c;
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x28);
                        loc_6e73bc: // loop header
                        if (((int32_t)(*(uint8_t*)(x10))) == ((int32_t)(*(uint8_t*)(x1)))) {
                            x1 = (int64_t)((x1 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                            if (x9 != 0) goto loc_6e73bc;
                            goto loc_6e740c;
                        }
                    }
                    x22 = 0;
                    if ((((int32_t)x8) & 1) != 0) {
                        loc_6e741c:
                        loc_6e7420:
                        auto call_25_1 = operator_delete@plt(x21);
                        x0 = (int64_t)(call_25_1);
                    }
                    loc_6e7428:
                    if (((int32_t)x22) != 0) goto loc_6e7454;
                    x20 = (int64_t)((x20 + 24));
                } while (x20 != x27);
                x21 = 0;
                if (x20 != 0) goto loc_6e7460;
                goto loc_6e74a0;
            }
            x21 = 0;
            if (x20 == 0) {
            } else {
                loc_6e7460:
                x8 = (int64_t)(local_48);
                if (x8 != x20) {
                    x22 = (int64_t)(x8);
                    do {
                        x22 = (int64_t)((x22 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x22);
                    } while (x20 != x8);
                    x0 = (int64_t)(local_40);
                    goto loc_6e7498;
                }
                x0 = (int64_t)(x20);
                loc_6e7498:
                auto call_40_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_40_1);
            }
            loc_6e74a0:
            if (((int32_t)x21) == 0) {
                x26 = (int64_t)((x26 + 32));
                if (x26 != local_10) goto loc_6e72c0;
                goto loc_6e74bc;
            }
            d8 = (double)(d9);
            loc_6e74bc:
        }
        return d8;
        loc_6e73ec:
        if (x2 != 0) {
            auto call_22_1 = memcmp@plt();
            s0 = (float)(simd_scvtf(*(float*)(&local_38))); // 0x6e7400
            s9 = (float)(((((int32_t)(call_22_1)) == 0) ? s0 : s9)); // 0x6e7404
            x22 = (int64_t)((((int32_t)(call_22_1)) == 0));
        } else {
            loc_6e740c:
            s9 = (float)(simd_scvtf(*(float*)(&local_38))); // 0x6e7414
            x22 = 1;
            if ((((int32_t)x8) & 1) == 0) goto loc_6e7428;
            goto loc_6e741c;
        }
        goto loc_6e7420;
        loc_6e7454:
        x21 = 1;
        if (x20 == 0) goto loc_6e74a0;
        goto loc_6e7460;
        loc_6e74f8:
        throw_length_error_0x5ac64c(&local_20);
        // 0x6e7258..0x6e755c: 193 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 28 stack-frame save/restore/adjust; 60 basic blocks (1 unwind)
    }

    // helper @ 0x6e87e8 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6e87e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x3));
        }
        return ((auto(*)(...))(x3))(x0);
        // 0x6e87e8..0x6e8804: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6e8804 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6e8804(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x3));
        }
        return ((auto(*)(...))(x3))(x0);
        // 0x6e8804..0x6e8820: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6e8864 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6e8864(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x6e8864..0x6e8880: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6e88c0 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6e88c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x3));
        }
        return ((auto(*)(...))(x3))(x0);
        // 0x6e88c0..0x6e88dc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6e8920 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6e8920(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x3));
        }
        return ((auto(*)(...))(x3))(x0);
        // 0x6e8920..0x6e893c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6e8980 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6e8980(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x3));
        }
        return ((auto(*)(...))(x3))(x0);
        // 0x6e8980..0x6e899c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6e89e0 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6e89e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x6e89e0..0x6e89fc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6e89fc (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6e89fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x6e89fc..0x6e8a18: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x713410 (20 bytes, 5 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_713410(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x1f5));
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x1f5))) != 0) {
            x8 = (int64_t)(*(uint8_t*)((char*)(x0) + 0x1f6));
        }
        *(uint8_t*)((char*)(x0) + 0x1dc) = ((int32_t)x8);
        return x0;
        // 0x713410..0x713424: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9b76d0 (60 bytes, 15 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b76d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((arg0 + 192));
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            auto call_1_2 = sub_5ba964(x0, (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? (x1 + 4) : *(int64_t*)((char*)(x1) + 0x10)), v1_1);
            x0 = (int64_t)(call_1_2);
        }
        return x0;
        // 0x9b76d0..0x9b770c: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9b7718 (12 bytes, 3 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b7718(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x154) = ((int32_t)(arg1));
        *(int64_t*)((char*)(arg0) + 0x158) = 0;
        *(int64_t*)((char*)(arg0) + 0x160) = 0;
        return;
        // 0x9b7718..0x9b7724: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9b7724 (80 bytes, 20 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b7724(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        float s1 = 0.0f;
        nzcv = arm64_fcmp_nzcv(farg0, 3.4028235e+38f); // 0x9b7744
        x0 = (int64_t)(arg0);
        s1 = (float)(3.4028235e+38f);
        if (fx0 != s1) {
            auto vcall_1_1 = arg0->vfunc_20();
            x0 = (int64_t)(vcall_1_1);
            s1 = (float)((vcall_1_1 + farg0));
        }
        *(float*)((char*)(arg0) + 0xb0) = s1;
        return x0;
        // 0x9b7724..0x9b7774: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9b7774 (8 bytes, 2 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b7774(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0xb4) = farg0;
        return;
        // 0x9b7774..0x9b777c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9b7784 (144 bytes, 36 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b7784(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), *(float*)(arg1));
        auto call_0_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), (*(float*)((char*)(arg1) + 0x4) - *(float*)((char*)(arg1) + 0x8)), *(float*)((char*)(arg1) + 0x8));
        *(float*)((char*)(arg0) + 0x110) = call_0_1;
        *(float*)((char*)(arg0) + 0x114) = call_0_2;
        auto call_0_3 = sub_6d0dd4(*(int64_t*)(0x25a4618), *(float*)(arg2));
        auto call_0_4 = sub_6d0dd4(*(int64_t*)(0x25a4618), (*(float*)((char*)(arg2) + 0x4) - *(float*)((char*)(arg2) + 0x8)), *(float*)((char*)(arg2) + 0x8));
        *(float*)((char*)(arg0) + 0x118) = call_0_3;
        *(float*)((char*)(arg0) + 0x11c) = call_0_4;
        return call_0_4;
        // 0x9b7784..0x9b7814: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9b7850 (28 bytes, 7 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b7850(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((arg0 + 312));
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            return sub_9b817c(x0, *(int64_t*)(x1), *(int64_t*)((char*)(x1) + 0x8));
        }
        return x0;
        // 0x9b7850..0x9b786c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9b817c (480 bytes, 120 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b817c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0x8e38e38e38e38e39;
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((arg2 - arg1));
        x22 = (int64_t)((((int64_t)((arg2 - arg1)) >> 2) * 0x8e38e38e38e38e39));
        if ((uint64_t)((((int64_t)((x2 - x20)) >> 2) * x9)) > (uint64_t)((((int64_t)((x8 - x0)) >> 2) * x9))) {
            if (x0 != 0) {
                *(int64_t*)((char*)(arg0) + 0x8) = x0;
                operator_delete@plt(x0);
                *(int64_t*)(arg0) = 0;
                *(int64_t*)((char*)(arg0) + 0x8) = 0;
                *(int64_t*)((char*)(arg0) + 0x10) = 0;
                x8 = 0;
            }
            x9 = 0x71c71c71c71c71c;
            if ((uint64_t)(x22) > (uint64_t)(x9)) goto loc_9b8354;
            x8 = (int64_t)((((int64_t)(x8) >> 2) * 0x8e38e38e38e38e39));
            if ((uint64_t)(x8) <= (uint64_t)(0x38e38e38e38e38d)) {
                x9 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x22)) ? x22 : (x8 << 1)));
            }
            auto call_6_1 = operator_new@plt(((x9 + (x9 << 3)) << 2));
            *(int64_t*)(arg0) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_6_1 + ((x9 + (x9 << 3)) << 2));
            x0 = (int64_t)(call_6_1);
            x22 = (int64_t)(call_6_1);
            if (x21 < 1) {
                loc_9b8340:
                return x0;
            }
            auto v7_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(x21) * (unsigned __int128)(uint64_t)(0xe38e38e38e38e38f)) >> 64));
            auto call_7_2 = memcpy@plt(x22, arg1, x21);
            x0 = (int64_t)(call_7_2);
            x8 = (int64_t)((x22 + (((uint64_t)(v7_1) >> 5) * 36)));
            goto loc_9b8334;
        }
        auto v8_1 = (((uint64_t)(x22) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x0)) >> 2) * x9))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x0)) : x2);
        x1 = (int64_t)(v8_1);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x0)) >> 2) * x9));
        if (x1 != arg1) {
            do {
                *(int64_t*)(x0) = *(int64_t*)(x20);
                *(int64_t*)((char*)(x0) + 0x8) = *(int64_t*)((char*)(x20) + 0x8);
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x20) + 0x10);
                *(int32_t*)((char*)(x0) + 0x20) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x20)));
                *(int64_t*)((char*)(x0) + 0x18) = *(int64_t*)((char*)(x20) + 0x18);
                x0 = (int64_t)((x0 + 36));
                x20 = (int64_t)((x20 + 36));
            } while (x20 != x1);
        }
        if ((uint64_t)(x22) > (uint64_t)(x8)) {
            x2 = (int64_t)((x2 - x1));
            if (x2 < 1) goto loc_9b8340;
            auto v12_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(x2) * (unsigned __int128)(uint64_t)(0xe38e38e38e38e38f)) >> 64));
            auto call_12_2 = memcpy@plt(*(int64_t*)((char*)(arg0) + 0x8));
            x0 = (int64_t)(call_12_2);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + (((uint64_t)(v12_1) >> 5) * 36)));
            loc_9b8334:
            *(int64_t*)((char*)(arg0) + 0x8) = x8;
            goto loc_9b8340;
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x0;
        goto loc_9b8340;
        loc_9b8354:
        throw_length_error_0x5ac8b8(arg0);
        // 0x9b817c..0x9b835c: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0xa0e570 (24 bytes, 6 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a0e570(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        GridItemScoreTileProps* props_0_1 = Get_GridItemScoreTileProps_0xa0e588();
        return props_0_1;
        // 0xa0e570..0xa0e588: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa0e588 (348 bytes, 87 instructions, role=helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto Get_GridItemScoreTileProps_0xa0e588(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 296));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<GridItemScoreTileProps>((void*)(x19));
        }
        return x19;
        // 0xa0e588..0xa0e6e4: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xa0e81c (476 bytes, 119 instructions, role=helper_d5, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a0e81c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_14 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2574848));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x21) + 0x848) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_EffectObjectType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x20 = (int64_t)(call_1_1);
        }
        auto call_2_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_2_1);
        *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
        *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("SolarTomatoAOEExplosion") + 0xf);
        *(__int128*)(call_2_1) = *(__int128*)("SolarTomatoAOEExplosion");
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        auto call_2_2 = sub_a0eb5c((x20 + 8), &local_10);
        x21 = (int64_t)(call_2_2);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
            RtWeakPtr_CopyAssign_0x14d920c(&local_30, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sub_10b035c(arg0, /* sret_x8= */ &local_10);
        sub_10b035c(arg0, /* sret_x8= */ &local_10);
        auto call_7_3 = sub_ce4d8c();
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_30);
        sub_aa2bd0(call_7_3, &local_8, ((int32_t)(local_10)), ((int32_t)(local_14)), 0);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_7_8 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_7_8);
        return x0;
        // 0xa0e81c..0xa0e9f8: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (4 unwind)
    }

    // helper @ 0xa0eb5c (272 bytes, 68 instructions, role=helper_d6, classCallers=14)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a0eb5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x19) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(arg0);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = (int64_t)(v1_1);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x23 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x20))) >> 1) : *(int64_t*)((char*)((x23 + 0x20)) + 0x8));
                x8 = (int64_t)((x23 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x23 + 0x20)));
                x24 = (int64_t)(v2_1);
                if ((((uint64_t)(x22) < (uint64_t)(x24)) ? x22 : x24) != 0) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x30) : (x8 + 1)), x21);
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) != 0) goto loc_a0ebe4;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_a0ebe4:
                x20 = (int64_t)(((((int32_t)x0) < 0) ? x20 : x23));
                x23 = (int64_t)(*(int64_t*)(((((int32_t)x0) < 0) ? (x23 + 8) : x23)));
            } while (x23 != 0);
            if (x20 != arg0) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
                x8 = (int64_t)((x20 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
                x23 = (int64_t)(v7_1);
                if ((((uint64_t)(x23) < (uint64_t)(x22)) ? x23 : x22) != 0) {
                    auto call_8_1 = memcmp@plt(x21, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x8 + 1)));
                    x0 = (int64_t)(call_8_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_a0ec50;
                        goto loc_a0ec54;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_a0ec54:
                    return x20;
                }
            }
        }
        loc_a0ec50:
        x20 = (int64_t)(arg0);
        goto loc_a0ec54;
        // 0xa0eb5c..0xa0ec6c: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xaa2bd0 (320 bytes, 80 instructions, role=helper_d6, classCallers=13)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa2bd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        x20 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(call_0_1);
        x19 = (int64_t)RtWeakPtr_Resolve(arg1);
        x8 = (int64_t)((x23 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        auto call_7_1 = sub_163a83c();
        auto call_7_2 = sub_8ae4cc(call_7_1, 74, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
        sub_12f94a8(call_7_2, &local_8, ((int32_t)x21), ((int32_t)x20), ((int32_t)x19));
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x23 = (int64_t)(call_7_2);
        return x23;
        // 0xaa2bd0..0xaa2d10: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0xb57904 (4 bytes, 1 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b57904(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb57904..0xb57908: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc35740 (4 bytes, 1 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c35740(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc35740..0xc35744: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc3576c (4 bytes, 1 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3576c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc3576c..0xc35770: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc35770 (4 bytes, 1 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c35770(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc35770..0xc35774: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc35774 (4 bytes, 1 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c35774(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc35774..0xc35778: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc401f0 (276 bytes, 69 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c401f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x218));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x220));
        if (*(int64_t*)((char*)(x0) + 0x218) != *(int64_t*)((char*)(x0) + 0x220)) {
            x23 = 1;
            do {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                *(uint8_t*)((char*)(x20) + 0x35) = ((int32_t)x23);
                auto call_6_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_6_2);
                x19 = (int64_t)((x19 + 8));
            } while (x22 != x19);
        }
        return x0;
        // 0xc401f0..0xc40304: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0xc40304 (404 bytes, 101 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c40304(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x218));
        x20 = (int64_t)(((int32_t)(arg1)));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x220));
        s8 = (float)(0.0f);
        if (*(int64_t*)((char*)(x0) + 0x218) != *(int64_t*)((char*)(x0) + 0x220)) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, x19);
                if ((((int32_t)x20) & 1) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x35))) != 0) goto loc_c4041c;
                }
                x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                s8 = (float)((s8 + *(float*)((char*)(x21) + 0x2c)));
                loc_c4041c:
                auto call_12_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_12_1);
                x19 = (int64_t)((x19 + 8));
            } while (x23 != x19);
        }
        return d8;
        // 0xc40304..0xc40498: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 22 basic blocks (3 unwind)
    }

    // helper @ 0xc431b4 (8 bytes, 2 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c431b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x50);
        // 0xc431b4..0xc431bc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1231f5c (652 bytes, 163 instructions, role=helper_d8, classCallers=14)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1231f5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_105cef0(arg1, /* sret_x8= */ &local_8);
        x21 = (int64_t)(call_0_2);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        auto call_4_2 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 176));
        x21 = (int64_t)((arg0 + 176));
        if (((call_4_2) & 1) != 0) {
            x23 = (int64_t)RtWeakPtr_Resolve(x21);
            if (x23 != 0) {
                x23 = (int64_t)RtWeakPtr_Resolve(x21);
                sub_8aeb28(x23);
                sub_14d90e4(&local_10, 0);
                sub_14d91c8(x21, &local_10);
                RtWeakPtr_Reset_0x14d9154(&local_10);
            }
        }
        auto call_15_1 = sub_163a83c((((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)));
        auto call_15_2 = sub_9da144(x22, call_15_1);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (call_15_2 + 8));
        sub_14d90fc(&local_10, sp);
        sub_14d91c8(x21, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_12321e8(arg0);
        auto call_15_10 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_15_10);
        return x0;
        // 0x1231f5c..0x12321e8: 163 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 34 basic blocks (10 unwind)
    }

    // helper @ 0x125fb58 (4 bytes, 1 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_125fb58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x125fb58..0x125fb5c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1266af4 (4 bytes, 1 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1266af4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1266af4..0x1266af8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x126b944 (4 bytes, 1 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_126b944(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x126b944..0x126b948: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12f94a8 (720 bytes, 180 instructions, role=helper_d7, classCallers=13)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12f94a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x23 = 0, x24 = 0, x25 = 0;
        double d0 = 0.0;
        int64_t local_20 = 0, local_8 = 0;
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 280));
        Plant_GetAnimRig_0x66f0e4(arg0, /* sret_x8= */ &local_20);
        x20 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(((int32_t)(arg4)));
        x24 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x78))) != 0) {
            sub_12325f8(arg0, 1);
        }
        arg0->vfunc_22(*(float*)((char*)(x24) + 0x7c), *(float*)((char*)(x24) + 0x80));
        if (((int32_t)(*(int32_t*)((char*)(x24) + 0x8c))) != -1) {
            sub_ce4d8c();
            auto call_7_2 = sub_abb938(*(int32_t*)((char*)(x24) + 0x8c), ((int32_t)x19), 1);
            x25 = (int64_t)(((int32_t)(call_7_2)));
            if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x79))) == 0) goto loc_12f95e0;
            loc_12f95ac: // loop header
            sub_9b151c(((int32_t)x20), ((int32_t)x19), 1, 1, /* sret_x8= */ &local_8);
            d0 = (double)(simd_splat_imm(1));
            goto loc_12f9608;
        }
        x25 = -1;
        if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x79))) != 0) goto loc_12f95ac;
        loc_12f95e0:
        d0 = (double)(simd_add_2s(simd_insert_u32(simd_splat_gpr(232), 1, ((int32_t)((((int32_t)x19) * 76)))), simd_insert_u32(simd_splat_gpr(222), 0, ((int32_t)((((int32_t)x20) << 6)))))); // 0x12f9604
        loc_12f9608:
        d0 = (double)(simd_scvtf_2s(d0)); // 0x12f960c
        double fv11_1 = simd_pack_f32x2((simd_lane_f32(d0, 0) - *(float*)((char*)(x24) + 0x40)), (simd_lane_f32(d0, 1) - *(float*)((char*)(x24) + 0x44)));
        d0 = (double)(simd_fcvtzs_2s(fv11_1)); // 0x12f961c
        d0 = (double)(simd_scvtf_2s(d0)); // 0x12f9620
        *(double*)(&local_8) = d0;
        sub_ac46dc(arg0, &local_8, ((int32_t)x25), d0, *(double*)((char*)(x24) + 0x40));
        std::string sso_8 = "PopAnimRig";
        sub_1231f5c(arg0, (x24 + 40), &sso_8);
        arg0->vfunc_25(((int32_t)x23));
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        arg0->vfunc_24(sp, ((int32_t)x20), ((int32_t)x19));
        auto call_13_5 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_13_5);
        if (((int32_t)(*(int32_t*)((char*)(x24) + 0x84))) == 0) {
            if (((int32_t)(*(int32_t*)((char*)(x24) + 0x88))) == 0) goto loc_12f96ec;
        }
        auto call_15_1 = sub_ce4d8c();
        ShakeBoard* props_15_2 = Get_ShakeBoard_0xabb580(call_15_1, *(int32_t*)((char*)(x24) + 0x84), *(int32_t*)((char*)(x24) + 0x88), 0.0f);
        x0 = (int64_t)(props_15_2);
        loc_12f96ec:
        return x0;
        // 0x12f94a8..0x12f9778: 180 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 27 basic blocks (3 unwind)
    }

    // helper @ 0x1376684 (24 bytes, 6 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1376684(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x20))) != 0) {
            return *(float*)((char*)(x0) + 0x24);
        }
        return 0.0f;
        // 0x1376684..0x137669c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x238dde0) ---
    //   [0] 0x6dec98  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x6df0c0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x6e7bc0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x6e7c04  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x6e6144  own implementation (rendered above); introduced by GameSubSystem
    //   [14] 0x6802b0  inherited, implemented by GameSubSystem; introduced by GameSubSystem
};
