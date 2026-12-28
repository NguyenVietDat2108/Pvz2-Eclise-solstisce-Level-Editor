// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PowerupTutorialIntro | VTable: 0x2437b68 (30 virtual slots) | type_info 0x2437c60 | sizeof: 0x128 (296 bytes)
// C++ name: PowerupTutorialIntro
// Inheritance (RTTI primary bases): PowerupTutorialIntro -> StandardLevelIntro -> IntroModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class PowerupTutorialIntro : public StandardLevelIntro {
public:
    // Member Fields (30 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x10 (LevelModule :: RtWeakPtr<RtObject>)
    uint64_t m_bouncingArrowEffect; // +0x50 (StandardLevelIntro :: RtWeakPtr<RtObject>)
    bool m_fastForwardTutorialActive; // +0x58 (StandardLevelIntro :: bool, default=false)
    bool m_gameplayEnded; // +0x59 (StandardLevelIntro :: bool, default=false)
    int32_t m_tutorialState; // +0x5c (PowerupTutorialIntro :: long)
    int32_t m_nextTutorialPortionState; // +0x60 (PowerupTutorialIntro :: long)
    float m_stateEntryTime; // +0x64 (PowerupTutorialIntro :: float)
    int32_t m_tutorialAttemptCount; // +0x68 (PowerupTutorialIntro :: long)
    bool m_firstTimeThroughDemo; // +0x6c (PowerupTutorialIntro :: bool)
    bool m_throwSnowballs; // +0x6d (PowerupTutorialIntro :: bool)
    bool m_waitingForIdleToFinish; // +0x6e (PowerupTutorialIntro :: bool)
    bool m_shortenPowerupTutorial; // +0x6f (PowerupTutorialIntro :: bool)
    float m_nextSnowballLaunchTime; // +0x70 (PowerupTutorialIntro :: float)
    void* m_currentPowerupName; // +0x78 (PowerupTutorialIntro :: std::string, default="")
    char* m_currentPowerupName_data; // +0x88 (PowerupTutorialIntro::m_currentPowerupName.__data_ :: char*)
    void* m_demoBarText; // +0x90 (PowerupTutorialIntro :: std::wstring, default="")
    char* m_demoBarText_data; // +0xa0 (PowerupTutorialIntro::m_demoBarText.__data_ :: char*)
    int64_t m_currentZombieOffsets; // +0xa8 (PowerupTutorialIntro :: std::vector<float>, default=[])
    int64_t m_currentZombieOffsets_end; // +0xb0 (PowerupTutorialIntro::m_currentZombieOffsets.__end_ :: int64_t)
    int64_t m_currentHandActions; // +0xc0 (PowerupTutorialIntro :: std::vector<PowerupHandAction>, default=[])
    int64_t m_currentHandActions_end; // +0xc8 (PowerupTutorialIntro::m_currentHandActions.__end_ :: int64_t)
    void* m_currentPowerupUseAdvice; // +0xd8 (PowerupTutorialIntro :: std::wstring, default="")
    char* m_currentPowerupUseAdvice_data; // +0xe8 (PowerupTutorialIntro::m_currentPowerupUseAdvice.__data_ :: char*)
    uint64_t m_bouncingArrow; // +0xf0 (PowerupTutorialIntro :: RtWeakPtr<Effect_BouncingArrow>)
    uint64_t m_handAnimation; // +0xf8 (PowerupTutorialIntro :: RtWeakPtr<PopAnimRig>)
    int64_t m_tutorialZombies; // +0x100 (PowerupTutorialIntro :: std::vector<RtWeakPtr<Zombie>>, default=[])
    int64_t m_tutorialZombies_end; // +0x108 (PowerupTutorialIntro::m_tutorialZombies.__end_ :: int64_t)
    int32_t m_currentHandAction; // +0x118 (PowerupTutorialIntro :: long)
    uint64_t m_WFGameObject; // +0x120 (PowerupTutorialIntro :: RtWeakPtr<WizardFingerGameObject>)

    // vtable[0] @ 0xde2e84 (104 bytes, 26 instructions)
    // strings: ["PowerupTutorialIntro"]
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2585ef8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2585ef8) = call_1_1;
            auto call_1_2 = StandardLevelIntro_getRtClass_0x9e4680();
            call_1_1->vfunc_8("PowerupTutorialIntro", call_1_2, &PowerupTutorialIntro_construct_0xde2eec);
            PowerupTutorialIntro_registerClass_0xde2f2c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2585ef8));
        }
        return x0;
        // 0xde2e84..0xde2eec: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xde326c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xde326c..0xde3274: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xdeb980 (324 bytes, 81 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PowerupTutorialIntro;
        RtWeakPtr_Reset_0x14d9154(&this->m_WFGameObject);
        x21 = (int64_t)(this->m_tutorialZombies);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_tutorialZombies_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_tutorialZombies);
                goto loc_deb9e0;
            }
            x0 = (int64_t)(x21);
            loc_deb9e0:
            this->m_tutorialZombies_end = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_handAnimation);
        RtWeakPtr_Reset_0x14d9154(&this->m_bouncingArrow);
        if (((this->m_currentPowerupUseAdvice) & 1) != 0) {
            operator_delete@plt(this->m_currentPowerupUseAdvice_data);
        }
        x20 = (int64_t)(this->m_currentHandActions);
        if (x20 != 0) {
            x8 = (int64_t)(this->m_currentHandActions_end);
            if (x8 != x20) {
                do {
                    x21 = (int64_t)((x8 - 56));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->m_currentHandActions);
                goto loc_deba48;
            }
            x0 = (int64_t)(x20);
            loc_deba48:
            this->m_currentHandActions_end = x20;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->m_currentZombieOffsets);
        if (x0 != 0) {
            this->m_currentZombieOffsets_end = x0;
            operator_delete@plt(x0);
        }
        if (((this->m_demoBarText) & 1) != 0) {
            operator_delete@plt(this->m_demoBarText_data);
        }
        if (((this->m_currentPowerupName) & 1) != 0) {
            operator_delete@plt(this->m_currentPowerupName_data);
        }
        this->vtable = &vtable_StandardLevelIntro;
        RtWeakPtr_Reset_0x14d9154((this + 0x50));
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0xdeb980..0xdebac4: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xdebac4 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PowerupTutorialIntro_vfunc_2_0xdeb980(this);
        return operator_delete@plt(this);
        // 0xdebac4..0xdebae8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xde6458 (788 bytes, 197 instructions)
    // strings: ["ܭk","ܭk"]
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0;
        int64_t local_10 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_90 = 0, local_98 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0;
        StandardLevelIntro_vfunc_7_0x9e55e0(this);
        auto call_0_2 = sub_10b921c(this);
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0xde676c);
        local_68 = (int64_t)(&vtable_Sexy_Delegate0);
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0x1e8));
        x9 = (int64_t)(&vtable_Sexy_Delegate0);
        x21 = (int64_t)(&vtable_Sexy_Delegate0);
        if (*(int64_t*)((char*)(x0) + 0x1e8) != *(int64_t*)((char*)(x0) + 0x1f0)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_68) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_68) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_90;
            *(int64_t*)((char*)(x0) + 0x1e8) = (*(int64_t*)((char*)(x0) + 0x1e8) + 48);
        } else {
            sub_5c433c((x0 + 480), &local_68);
        }
        auto call_3_1 = sub_10b921c(this);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0xde75e8);
        local_38 = (int64_t)((x21 + 16));
        x0 = (int64_t)(call_3_1);
        x8 = (int64_t)((x21 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_3_1) + 0x1c8));
        if (*(int64_t*)((char*)(x0) + 0x1c8) != *(int64_t*)((char*)(x0) + 0x1d0)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_38) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_38) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_60;
            *(int64_t*)((char*)(x0) + 0x1c8) = (*(int64_t*)((char*)(x0) + 0x1c8) + 48);
        } else {
            sub_5c433c((x0 + 448), &local_38);
        }
        auto call_6_1 = sub_10b921c(this);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xde7bec);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_RenderQueue);
        local_30 = (int64_t)(g_data_0xdec0e4);
        x0 = (int64_t)(call_6_1);
        x8 = (int64_t)(*(int64_t*)((char*)(call_6_1) + 0x288));
        x9 = (int64_t)(&vtable_Sexy_Delegate1_RenderQueue);
        x21 = (int64_t)(&local_98);
        if (*(int64_t*)((char*)(x0) + 0x288) != *(int64_t*)((char*)(x0) + 0x290)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_8) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_8) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_30;
            *(int64_t*)((char*)(x0) + 0x288) = (*(int64_t*)((char*)(x0) + 0x288) + 48);
        } else {
            sub_681de8((x0 + 640), &local_8);
        }
        local_b0 = (int64_t)(this);
        local_b8 = 1;
        *(__int128*)((char*)(x21) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xde7f38);
        local_98 = (int64_t)(&vtable_Sexy_Delegate1_BasePowerup);
        local_c0 = (int64_t)(g_data_0xdec100);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x8e14dc, &local_98);
        local_b8 = 1;
        local_b0 = (int64_t)(this);
        *(__int128*)((char*)(x21) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xde7f98);
        local_98 = (int64_t)(&vtable_Sexy_Delegate1_BasePowerup);
        local_c0 = (int64_t)(g_data_0xdec100);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x8e14e8, &local_98);
        local_b0 = (int64_t)(this);
        local_b8 = 1;
        *(__int128*)((char*)(x21) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xde7f98);
        local_98 = (int64_t)(&vtable_Sexy_Delegate1_BasePowerup);
        local_c0 = (int64_t)(g_data_0xdec100);
        auto call_9_3 = sub_96c4d8(*(int64_t*)(0x2513070), 0x8e14e4, &local_98);
        x0 = (int64_t)(call_9_3);
        return x0;
        // 0xde6458..0xde676c: 197 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[11] @ 0xde4768 (272 bytes, 68 instructions)
    // strings: ["̥|"]
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_5d8abc(&this->m_handAnimation);
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)(&this->m_handAnimation);
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xde4878);
            local_8 = (int64_t)(&vtable_Sexy_Delegate4_std_string_const_float_std_string_const_std_string_const);
            auto call_5_2 = sub_9dbc20(x20, &local_8);
            x0 = (int64_t)(call_5_2);
        }
        return x0;
        // 0xde4768..0xde4878: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[17] @ 0xde469c (204 bytes, 51 instructions)
    // strings: ["ShortenPowerupTutorial"]
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        StandardLevelIntro_vfunc_17_0x9e5170(this);
        this->m_tutorialAttemptCount = 0;
        this->m_tutorialState = simd_splat_imm(0xffffffffffffffff);
        this->m_currentHandAction = -1;
        this->m_firstTimeThroughDemo = 1;
        this->m_waitingForIdleToFinish = 0;
        auto call_0_2 = sub_75c2b8();
        std::string sso_0 = "ShortenPowerupTutorial";
        auto call_0_3 = sub_75c7c0(call_0_2, sp);
        this->m_shortenPowerupTutorial = ((int32_t)((((int32_t)(call_0_3)) & 1)));
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0xde469c..0xde4768: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[29] @ 0xdeaac4 (504 bytes, 126 instructions)
    // strings: ["PowerupSnowball","powerupsnowball","poweruppinchzombie","powerupwizardfinger","powerupflickzombie"]
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_8bf6fc(this);
        auto call_0_2 = sub_75c2b8();
        std::string sso_0 = "PowerupSnowball";
        auto call_0_3 = sub_75c7c0(call_0_2, sp);
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(((int32_t)(call_0_3)));
        if ((((int32_t)x21) & 1) != 0) {
            sso_0 = "powerupsnowball";
            sub_12437fc(x20, sp, 1);
        } else {
            sso_0 = "poweruppinchzombie";
            sub_12437fc(x20, sp, 1);
        }
        sso_0 = "powerupwizardfinger";
        sub_12437fc(x20, sp, 1);
        sso_0 = "powerupflickzombie";
        sub_12437fc(x20, sp, 1);
        auto call_11_1 = sub_de83e0(this, 0);
        x0 = (int64_t)(call_11_1);
        return x0;
        // 0xdeaac4..0xdeacbc: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x647104 (600 bytes, 150 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_647104(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d8 = 0.0, d9 = 0.0, d10 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_34 = 0;
        local_10 = 0;
        local_18 = 0;
        sub_86fae0(&local_10, 6, arg0, -1, -1, 112.0f);
        x0 = (int64_t)(local_10);
        x19 = (int64_t)(arg0);
        if (local_18 == x0) {
            x22 = 0;
            x23 = 0;
            loc_64717c: // loop header
            x19 = (int64_t)(((x23 == 0) ? x22 : x23));
            if (x0 != 0) {
                local_18 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            return x19;
        }
        x22 = 0;
        x23 = 0;
        x24 = 0;
        s8 = (float)(3.4028235e+38f);
        d9 = (double)(3.4028235e+38f);
        do {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + (x24 << 3)));
            if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x68))) & (1ULL << 2)) == 0) {
                x20->vfunc_20(/* sret_x8= */ &local_28);
                *(int32_t*)((char*)(x20) + 0x58) = ((int32_t)(local_28));
                *(int32_t*)((char*)(x20) + 0x5c) = ((int32_t)(local_2c));
                *(int32_t*)((char*)(x20) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x68))) | 4)));
                *(int32_t*)((char*)(x20) + 0x60) = ((int32_t)(local_30));
                *(int32_t*)((char*)(x20) + 0x64) = ((int32_t)(local_34));
                x8 = (int64_t)(local_30);
                x9 = (int64_t)(local_34);
                x25 = (int64_t)(local_28);
                x26 = (int64_t)(local_2c);
            } else {
                x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x60));
                x9 = (int64_t)(*(int32_t*)((char*)(x20) + 0x64));
                x25 = (int64_t)(*(int32_t*)((char*)(x20) + 0x58));
                x26 = (int64_t)(*(int32_t*)((char*)(x20) + 0x5c));
            }
            auto call_10_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_10_2 = x20->vfunc_4(call_10_1);
            auto v10_3 = (((int32_t)x25) + ((int32_t)(((int32_t)(((((int32_t)x8) >= 0) ? ((int32_t)x8) : (((int32_t)x8) + 1))))) >> 1));
            auto v10_4 = (((int32_t)x26) + ((int32_t)(((int32_t)(((((int32_t)x9) >= 0) ? ((int32_t)x9) : (((int32_t)x9) + 1))))) >> 1));
            float fv10_5 = ((*(float*)(arg0) - ((float)((int32_t)(((int32_t)(v10_3)))))) * (*(float*)(arg0) - ((float)((int32_t)(((int32_t)(v10_3)))))));
            float fv10_6 = ((*(float*)((char*)(arg0) + 0x4) - ((float)((int32_t)(((int32_t)(v10_4)))))) * (*(float*)((char*)(arg0) + 0x4) - ((float)((int32_t)(((int32_t)(v10_4)))))));
            s10 = (float)((fv10_5 + fv10_6));
            if (((vcall_10_2) & 1) != 0) {
                if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x24))) & (1ULL << 1)) == 0) goto loc_647314;
                auto call_12_1 = sub_c3e204(x20);
                nzcv = arm64_fcmp_nzcv(s10, s9); // 0x647294
                x0 = (int64_t)(call_12_1);
                if (s10 >= s9) goto loc_647314;
                if ((((int32_t)((((int32_t)x0) ^ 1))) & 1) == 0) goto loc_647314;
                auto call_14_1 = sub_c3e44c(x20, 31);
                if (((call_14_1) & 1) != 0) goto loc_647314;
                auto call_15_1 = sub_c3e44c(x20, 34);
                if (((call_15_1) & 1) != 0) goto loc_647314;
                auto call_16_1 = sub_c3e44c(x20, 60);
                if (((call_16_1) & 1) != 0) goto loc_647314;
                x23 = (int64_t)(*(int64_t*)((char*)(local_10) + (x24 << 3)));
                d9 = (double)(d10);
                goto loc_647314;
            }
            auto vcall_18_1 = x20->vfunc_52();
            nzcv = arm64_fcmp_nzcv(s10, s8); // 0x6472f4
            if (((int32_t)((((int32_t)((s10 < s8))) & ((int32_t)(vcall_18_1))))) == 1) {
                x22 = (int64_t)(*(int64_t*)((char*)(local_10) + (x24 << 3)));
                d8 = (double)(d10);
            }
            loc_647314:
            x0 = (int64_t)(local_10);
            x24 = (int64_t)((x24 + 1));
        } while ((uint64_t)(((int64_t)((local_18 - x0)) >> 3)) > (uint64_t)(x24));
        goto loc_64717c;
        // 0x647104..0x64735c: 150 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 28 basic blocks (2 unwind)
    }

    // helper @ 0x64735c (580 bytes, 145 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64735c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        *(int64_t*)((char*)(arg0) + 0x14) = *(int64_t*)(arg1);
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 32), /* sret_x8= */ &local_8);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
        x20 = (int64_t)((arg0 + 32));
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                x21 = (int64_t)(call_2_1);
                goto loc_6473d8;
            }
        }
        x21 = 0;
        loc_6473d8:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        sub_ac4638(x21, 1);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        local_8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x14));
        local_10 = 0;
        sub_ac46dc(x20, &local_8, 800000);
        x21 = 800000;
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 40));
        local_8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x14));
        local_10 = 0;
        sub_ac46dc(x20, &local_8, (((int32_t)x21) + 1));
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 48));
        local_8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x14));
        local_10 = 0;
        auto call_16_2 = sub_ac46dc(x20, &local_8, (((int32_t)x21) + 2));
        x0 = (int64_t)(call_16_2);
        return x0;
        // 0x64735c..0x6475a0: 145 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 26 basic blocks (6 unwind)
    }

    // helper @ 0x6475a0 (2344 bytes, 586 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_6475a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s0 = 0.0f, s2 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d2 = 0.0, d8 = 0.0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_3c = 0, local_40 = 0, local_48 = 0, local_60 = 0, local_78 = 0, local_90 = 0, local_98 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x10))) != 0) {
            auto call_1_1 = sub_647104((arg0 + 20));
            x0 = (int64_t)(call_1_1);
            x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x38));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)((arg0 + 20));
            if (x0 != 0) {
                if (((int32_t)x8) == 0) goto loc_64764c;
                x21 = (int64_t)((arg0 + 40));
                goto loc_647820;
            }
            if (((int32_t)x8) != 0) {
                x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 40));
                sub_ac4638(x19, 0);
                x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 48));
                auto call_22_2 = sub_ac4638(x19, 0);
                *(uint8_t*)((char*)(arg0) + 0x38) = 0;
                x0 = (int64_t)(call_22_2);
            }
        }
        loc_647d38:
        return x0;
        loc_64764c:
        x23 = (int64_t)(call_8_1);
        x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 40));
        local_38 = 0;
        local_40 = 0;
        local_30 = 12;
        sub_12328b8(x23, &local_30, 0, 3.4028235e+38f);
        s8 = (float)(3.4028235e+38f);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        x23 = (int64_t)RtWeakPtr_Resolve((arg0 + 48));
        std::string sso_30 = "attack_top";
        sub_12328b8(x23, &sso_30, 0, d8);
        *(uint8_t*)((char*)(arg0) + 0x38) = 1;
        loc_647820:
        x23 = (int64_t)RtWeakPtr_Resolve(x21);
        sub_ac4638(x23, 1);
        x23 = (int64_t)RtWeakPtr_Resolve((arg0 + 48));
        sub_ac4638(x23, 1);
        x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x68));
        if ((((int32_t)(x8)) & (1ULL << 2)) == 0) {
            x19->vfunc_20(/* sret_x8= */ &local_30);
            *(__int128*)((char*)(x19) + 0x58) = *(__int128*)(&local_30);
            *(int32_t*)((char*)(x19) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x68))) | 4)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x68))) | 4));
            x9 = (int64_t)(std::bit_cast<uint32_t>(*(__int128*)(&local_30)));
            x10 = (int64_t)(std::bit_cast<uint32_t>(*(float*)(&local_38)));
        } else {
            x9 = (int64_t)(*(int32_t*)((char*)(x19) + 0x58));
            x10 = (int64_t)(*(int32_t*)((char*)(x19) + 0x60));
        }
        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x10)), (uint32_t)0U); // 0x647924
        auto v38_1 = (((int32_t)x9) + ((int32_t)(((int32_t)((((((nzcv >> 3) & 1u) == (nzcv & 1u))) ? ((int32_t)x10) : (((int32_t)x10) + 1))))) >> 1));
        s2 = (float)(((float)((int32_t)(((int32_t)(v38_1))))));
        if ((((int32_t)x8) & (1ULL << 2)) == 0) {
            *(__int128*)(&local_0) = d2;
            x19->vfunc_20(/* sret_x8= */ &local_30);
            *(int32_t*)((char*)(x19) + 0x58) = ((int32_t)(local_30));
            *(double*)((char*)(x19) + 0x5c) = *(double*)(&local_34);
            *(int32_t*)((char*)(x19) + 0x64) = ((int32_t)(local_3c));
            *(int32_t*)((char*)(x19) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x68))) | 4)));
            x8 = (int64_t)(std::bit_cast<uint32_t>(*(double*)(&local_34)));
            x9 = (int64_t)(local_3c);
            d2 = (double)(*(__int128*)(&local_0));
        } else {
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x5c));
            x9 = (int64_t)(*(int32_t*)((char*)(x19) + 0x64));
        }
        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x9)), (uint32_t)0U); // 0x647984
        auto v41_1 = (((int32_t)x8) + ((int32_t)(((int32_t)((((((nzcv >> 3) & 1u) == (nzcv & 1u))) ? ((int32_t)x9) : (((int32_t)x9) + 1))))) >> 1));
        float vl41_2_y = (((float)((int32_t)(((int32_t)(v41_1))))) - *(float*)((char*)(x22) + 0x4));
        *(float*)(&local_28) = (s2 - *(float*)(x22));
        *(float*)(&local_2c) = vl41_2_y;
        auto call_41_3 = RtObjectIdMgr_GetInstance_0x14ead90(simd_pack_f32x2((s2 - *(float*)(x22)), vl41_2_y), ((float)((int32_t)(((int32_t)(v41_1))))), simd_pack_f32x2(s2, ((float)((int32_t)(((int32_t)(v41_1)))))));
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_41_3, x21, /* sret_x8= */ &local_30);
        auto call_41_5 = RtWeakPtr_IsNull_0x14d926c(&local_30);
        x22 = (int64_t)(call_41_3);
        if (((call_41_5) & 1) == 0) {
            auto call_42_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_42_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_42_1)));
            x0 = (int64_t)(call_42_2);
            if (x0 != 0) {
                auto call_43_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                x22 = (int64_t)(call_43_1);
                goto loc_6479f0;
            }
        }
        x22 = 0;
        loc_6479f0:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        sub_123264c(x22, &local_28);
        float fv45_3 = sqrtf(((*(float*)(&local_28) * *(float*)(&local_28)) + (*(float*)(&local_2c) * *(float*)(&local_2c))));
        nzcv = arm64_fcmp_nzcv(fv45_3, fv45_3); // 0x647a18
        s8 = (float)(fv45_3);
        if __overflow(s8, s8) {
            auto call_46_1 = sqrtf@plt();
            d8 = (double)(call_46_1);
        }
        auto call_47_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_47_1, x21, /* sret_x8= */ &local_30);
        auto call_47_3 = RtWeakPtr_IsNull_0x14d926c(&local_30);
        x22 = (int64_t)(call_47_1);
        if (((call_47_3) & 1) == 0) {
            auto call_48_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_48_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_48_1)));
            x0 = (int64_t)(call_48_2);
            if (x0 != 0) {
                auto call_49_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                x21 = (int64_t)(call_49_1);
                goto loc_647a74;
            }
        }
        x21 = 0;
        loc_647a74:
        RtWeakPtr_Reset_0x14d9154(&local_30, (s8 / 60.0f), 0.25f);
        x21->vfunc_22(fmaxf((s8 / 60.0f), 0.25f), 1.0f);
        auto call_51_3 = Zombie_getRtClass_0xc36fe4();
        auto vcall_51_4 = x19->vfunc_4(call_51_3);
        s8 = (float)(1.0f);
        s9 = (float)(*(float*)((char*)(arg0) + 0x3c));
        if (((vcall_51_4) & 1) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x19 + 1088));
            auto call_52_3 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_52_3, &local_20, /* sret_x8= */ &local_30);
            auto call_52_5 = RtWeakPtr_IsNull_0x14d926c(&local_30);
            x21 = (int64_t)((x19 + 1088));
            x22 = (int64_t)(call_52_3);
            if (((call_52_5) & 1) != 0) goto loc_647b38;
            auto call_53_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_53_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_53_1)));
            x0 = (int64_t)(call_53_2);
            if (x0 == 0) goto loc_647b38;
            auto call_54_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
            x22 = (int64_t)(call_54_1);
            goto loc_647b3c;
        }
        x20 = 1;
        loc_647c44:
        x21 = (int64_t)TimeMgr::GetInstance();
        local_30 = 0;
        *(float*)(&local_38) = (s9 * ((TimeMgr*)(x21))->m_deltaTime);
        local_40 = 64;
        memset@plt(((char*)(&local_30) + 24), 0, 100);
        if ((((int32_t)x20) & 1) != 0) {
            x19->vfunc_35(&local_30);
            if (x19 != 0) {
                nzcv = arm64_sub_nzcv64((uint64_t)(local_98), (uint64_t)(x19)); // 0x647ccc
                x8 = (int64_t)(local_98);
                if ((nzcv & 4u) == 0u) {
                    x20 = (int64_t)(x8);
                    do {
                        x20 = (int64_t)((x20 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        nzcv = arm64_sub_nzcv64((uint64_t)(x19), (uint64_t)(x20)); // 0x647ce8
                        x8 = (int64_t)(x20);
                    } while ((nzcv & 4u) == 0u);
                    x0 = (int64_t)(local_90);
                    goto loc_647d00;
                }
                x0 = (int64_t)(x19);
                loc_647d00:
                operator_delete@plt(x0);
            }
        }
        x0 = (int64_t)(local_78);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_60);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_48);
        if (x0 != 0) {
            auto call_84_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_84_1);
        }
        goto loc_647d38;
        loc_647b38:
        x22 = 0;
        loc_647b3c:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x22) + 0x54), s8); // 0x647b50
        if (*(float*)((char*)(x22) + 0x54) != s8) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            RtWeakPtr_Reset_0x14d9154(&local_18, *(float*)((char*)(x20) + 0x54));
            s9 = (float)((s9 * *(float*)((char*)(x20) + 0x54)));
            goto loc_647c38;
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x40), 0.0f); // 0x647bdc
        if (*(float*)((char*)(arg0) + 0x40) > 0.0f) {
            auto call_64_1 = ZombieGeneralBase_getRtClass_0xb6eac8();
            auto vcall_64_2 = x19->vfunc_4(call_64_1);
            if (((vcall_64_2) & 1) == 0) {
                auto call_65_1 = sub_c40304(x19, 0);
                nzcv = arm64_fcmp_nzcv((*(float*)((char*)(arg0) + 0x40) * (*(float*)((char*)(x19) + 0x17c) + call_65_1)), *(float*)((char*)(arg0) + 0x44)); // 0x647c24
                nzcv = (((*(float*)((char*)(arg0) + 0x40) * (*(float*)((char*)(x19) + 0x17c) + call_65_1)) > *(float*)((char*)(arg0) + 0x44))) ? arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x44), 0.0f) : 0x4u; // 0x647c28
                s0 = (float)(((((nzcv & 4u) == 0u) && ((((nzcv >> 3) & 1u) == (nzcv & 1u)))) ? *(float*)((char*)(arg0) + 0x44) : (*(float*)((char*)(arg0) + 0x40) * (*(float*)((char*)(x19) + 0x17c) + call_65_1)))); // 0x647c2c
                nzcv = arm64_fcmp_nzcv(s0, s9); // 0x647c30
                float prev_s9_65_2 = s9;
                s9 = (float)(((s0 > s9) ? s0 : s9)); // 0x647c34
            }
        }
        loc_647c38:
        auto call_66_1 = sub_c4cdf4(x19);
        x20 = (int64_t)(((int32_t)(call_66_1)));
        goto loc_647c44;
        // 0x6475a0..0x647ec8: 586 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 131 basic blocks (20 unwind)
    }

    // helper @ 0x647ec8 (412 bytes, 103 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_647ec8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        *(uint8_t*)((char*)(arg0) + 0x10) = ((int32_t)((((int32_t)(arg1)) & 1)));
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 32), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_647f40;
            }
        }
        x20 = 0;
        loc_647f40:
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_ac4638(x20, *(uint8_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 40));
        sub_ac4638(x20, *(uint8_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 48));
        auto call_12_2 = sub_ac4638(x20, *(uint8_t*)((char*)(arg0) + 0x10));
        x0 = (int64_t)(call_12_2);
        return x0;
        // 0x647ec8..0x648064: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // helper @ 0x66a180 (476 bytes, 119 instructions, role=helper_d5, classCallers=22)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66a180(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        auto call_0_1 = operator_new@plt(24);
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)(call_0_1) = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(x20) + 0x18))) {
            *(int64_t*)(x8) = x19;
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 8);
        } else {
            sub_5c31cc((arg0 + 8), sp);
        }
        x24 = (int64_t)((arg0 + 0x28));
        x25 = (int64_t)(*(int64_t*)((arg0 + 0x28)));
        if (*(int64_t*)(x24) != 0) {
            x24 = (int64_t)((arg0 + 40));
            loc_66a210: // loop header
            if ((uint64_t)(*(int64_t*)((char*)(x25) + 0x20)) > (uint64_t)(x21)) {
                x8 = (int64_t)(*(int64_t*)(x25));
                if (x8 != 0) goto loc_66a208;
                goto loc_66a280;
            }
            if ((nzcv & 2u) != 0u) goto loc_66a244;
            x8 = (int64_t)(*(int64_t*)((x25 + 0x8)));
            x24 = (int64_t)((x25 + 0x8));
            if (x8 == 0) goto loc_66a244;
            x25 = (int64_t)(x8);
            goto loc_66a210;
        }
        x25 = (int64_t)(x24);
        loc_66a244:
        x22 = (int64_t)(*(int64_t*)(x24));
        if (x22 == 0) {
            loc_66a24c: // loop header
            auto call_14_1 = operator_new@plt(48);
            *(int64_t*)((char*)(call_14_1) + 0x20) = x21;
            *(int64_t*)((char*)(call_14_1) + 0x28) = 0;
            *(int64_t*)(call_14_1) = 0;
            *(int64_t*)((char*)(call_14_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_14_1) + 0x10) = x25;
            *(int64_t*)(x24) = call_14_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x20) + 0x20)));
            x22 = (int64_t)(call_14_1);
            if (x8 != 0) {
                *(int64_t*)((char*)(x20) + 0x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(x20) + 0x28));
            *(int64_t*)((char*)(x20) + 0x30) = (*(int64_t*)((char*)(x20) + 0x30) + 1);
        }
        loc_66a2a8:
        *(int64_t*)((char*)(x22) + 0x28) = x19;
        x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
        if (x22 != 0) {
            loc_66a2b4: // loop header
            auto call_21_1 = sub_66abc0(x20, x22);
            x21 = (int64_t)(call_21_1);
            if (x21 == 0) {
                x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                if (x22 != 0) goto loc_66a2b4;
                goto loc_66a328;
            }
            x8 = (int64_t)(*(int64_t*)(x21));
            if (*(int64_t*)((char*)(x21) + 0x8) != x8) {
                x20 = 0;
                x22 = 0;
                x24 = 0x2e8ba2e8ba2e8ba3;
                do {
                    sub_66a35c(x19, ((int32_t)x20), (x8 + x22));
                    x8 = (int64_t)(*(int64_t*)(x21));
                    x20 = (int64_t)((x20 + 1));
                    x22 = (int64_t)((x22 + 176));
                } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x21) + 0x8) - x8)) >> 4) * x24)) > (uint64_t)(x20));
            }
        }
        loc_66a328:
        return x19;
        loc_66a208: // loop header
        x24 = (int64_t)(x25);
        x25 = (int64_t)(x8);
        goto loc_66a210;
        loc_66a280:
        x22 = (int64_t)(*(int64_t*)(x25));
        x24 = (int64_t)(x25);
        if (x22 == 0) {
            goto loc_66a24c;
        }
        goto loc_66a2a8;
        // 0x66a180..0x66a35c: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 30 basic blocks (0 unwind)
    }

    // helper @ 0x66a35c (372 bytes, 93 instructions, role=helper_d6, classCallers=22)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66a35c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)((char*)(x0) + 0x10)) {
            *(int64_t*)((char*)(x24) + 0x8) = &vtable_Sexy_DelegateBase;
            *(int32_t*)(x24) = ((int32_t)(*(int32_t*)(x2)));
            *(__int128*)((char*)(x24) + 0x1c) = *(__int128*)((char*)(x2) + 0x1c);
            *(int64_t*)((char*)(x24) + 0x8) = &vtable_Sexy_Delegate1_PowerupState;
            *(__int128*)((char*)(x24) + 0x10) = *(__int128*)((char*)(x2) + 0x10);
            *(int64_t*)((char*)(x24) + 0x30) = *(int64_t*)((char*)(x2) + 0x30);
            *(int64_t*)((char*)(x24) + 0x38) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x24) + 0x4c) = *(__int128*)((char*)(x2) + 0x4c);
            *(int64_t*)((char*)(x24) + 0x38) = &vtable_Sexy_Delegate0;
            *(__int128*)((char*)(x24) + 0x40) = *(__int128*)((char*)(x2) + 0x40);
            *(int64_t*)((char*)(x24) + 0x60) = *(int64_t*)((char*)(x2) + 0x60);
            *(int64_t*)((char*)(x24) + 0x68) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x24) + 0x7c) = *(__int128*)((char*)(x2) + 0x7c);
            *(int64_t*)((char*)(x24) + 0x68) = &vtable_Sexy_Delegate1_PowerupState;
            *(__int128*)((char*)(x24) + 0x70) = *(__int128*)((char*)(x2) + 0x70);
            *(int64_t*)((x24 + 0x98)) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) + 0x8) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) + 0x10) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) - 0x8) = *(int64_t*)((char*)(x2) + 0x90);
            x8 = (int64_t)((x2 + 0x98));
            x20 = (int64_t)((x24 + 0x98));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_66a44c;
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x8);
            goto loc_66a4a8;
        }
        return sub_66bf7c(arg0, x2);
        loc_66a44c:
        x21 = (int64_t)(*(int64_t*)((char*)(x2) + 0xa0));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(x2) + 0xa8));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x21 != 0) goto loc_66a494;
                goto loc_66a4a4;
            }
            auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x24) + 0xa0) = x21;
            *(int64_t*)((char*)(x24) + 0xa8) = call_8_1;
            *(int64_t*)((char*)(x24) + 0x98) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_8_1);
            loc_66a494:
            auto call_9_1 = memcpy@plt(x20, x22, x21);
            x0 = (int64_t)(call_9_1);
            loc_66a4a4:
            *(uint8_t*)((char*)(x20) + x21) = 0;
            loc_66a4a8:
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 176);
            return x0;
        }
        throw_length_error_0x5ac64c(x20);
        // 0x66a35c..0x66a4d0: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x66a584 (532 bytes, 133 instructions, role=helper_d3, classCallers=22)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66a584(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_24 = 0, local_48 = 0, local_54 = 0, local_78 = 0, local_8 = 0, local_84 = 0, local_a0 = 0, local_b0 = 0;
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0e0));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(56);
            *(int64_t*)((char*)(x22) + 0xe0) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(int64_t*)(call_1_1) = &vtable_StateMachineTableBuilder;
            *(int64_t*)((char*)(call_1_1) + 0x8) = 0;
            *(int64_t*)((call_1_1 + 0x28)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = (call_1_1 + 0x28);
            x21 = (int64_t)(call_1_1);
        }
        auto vcall_2_1 = arg0->vfunc_0();
        auto call_2_2 = sub_66abc0(x21, vcall_2_1);
        local_8 = (int64_t)(((int32_t)(*(int32_t*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))))));
        double fv2_3 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x1c);
        *(__int128*)(&local_24) = fv2_3;
        double fv2_4 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x10);
        *(__int128*)(&local_18) = fv2_4;
        auto v2_5 = *(int64_t*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x30);
        double fv2_6 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x4c);
        *(__int128*)(&local_54) = fv2_6;
        double fv2_7 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x40);
        *(__int128*)(&local_48) = fv2_7;
        auto v2_8 = *(int64_t*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x60);
        double fv2_9 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x7c);
        *(__int128*)(&local_84) = fv2_9;
        double fv2_10 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x70);
        *(__int128*)(&local_78) = fv2_10;
        auto v2_11 = *(int64_t*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x90);
        local_b0 = 0;
        local_a0 = 0;
        auto v2_12 = *(uint8_t*)(((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176))) + 0x98));
        x0 = (int64_t)(((char*)(&local_8) + 152));
        x8 = (int64_t)(*(int64_t*)(call_2_2));
        x9 = (int64_t)(((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176))) + 0x98));
        if (((v2_12) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x9) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x9);
        } else {
            int64_t prev_x8_4 = x8;
            x8 = (int64_t)((x8 + (((int32_t)(x20)) * 176)));
            x20 = (int64_t)(*(int64_t*)((char*)((prev_x8_4 + (((int32_t)(x20)) * 176))) + 0xa0));
            if ((uint64_t)(*(int64_t*)((char*)(x8) + 0xa0)) >= (uint64_t)(-16)) goto loc_66a778;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0xa8));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_a0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((x0 + 1));
                if (x20 != 0) goto loc_66a70c;
                goto loc_66a71c;
            }
            auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_a0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_8_1);
            loc_66a70c:
            memcpy@plt(x22, x21, x20);
            loc_66a71c:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        auto call_11_1 = sub_66ac50((arg0 + 48), &local_8);
        x0 = (int64_t)(call_11_1);
        if (((local_a0) & 1) != 0) {
            auto call_12_1 = operator_delete@plt(local_b0);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        loc_66a778:
        throw_length_error_0x5ac64c();
        // 0x66a584..0x66a798: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x66a820 (12 bytes, 3 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66a820(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x28) = 0;
        return sub_66a584(arg0, 0);
        // 0x66a820..0x66a82c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x66a950 (44 bytes, 11 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66a950(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_66a584(arg0, 0);
        sub_aa1348(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        return sub_8e3444();
        // 0x66a950..0x66a97c: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x66abc0 (144 bytes, 36 instructions, role=helper_d4, classCallers=22)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66abc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        x9 = (int64_t)((arg0 + 0x28));
        x10 = (int64_t)(*(int64_t*)((arg0 + 0x28)));
        if (*(int64_t*)(x9) != 0) {
            x8 = (int64_t)(x9);
            do {
                x8 = (int64_t)((((uint64_t)(*(int64_t*)((char*)(x10) + 0x20)) < (uint64_t)(arg1)) ? x8 : x10));
                x10 = (int64_t)(*(int64_t*)((((uint64_t)(*(int64_t*)((char*)(x10) + 0x20)) < (uint64_t)(arg1)) ? (x10 + 8) : x10)));
            } while (x10 != 0);
            if (x8 != x9) {
                if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x20)) <= (uint64_t)(arg1)) goto loc_66ac40;
            }
        }
        if (*(int64_t*)((char*)(arg1) + 0x10) != 0) {
            auto call_6_1 = sub_66abc0(arg0);
            x0 = (int64_t)(call_6_1);
            if (x0 == 0) {
                loc_66ac44:
                return x0;
            }
            auto call_7_1 = sub_66a180(arg0, arg1);
            x0 = (int64_t)(call_7_1);
            goto loc_66ac44;
        }
        x0 = 0;
        goto loc_66ac44;
        loc_66ac40:
        x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
        goto loc_66ac44;
        // 0x66abc0..0x66ac50: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x66ac50 (256 bytes, 64 instructions, role=helper_d4, classCallers=22)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66ac50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0;
        x1 = (int64_t)(*(int32_t*)(arg1));
        x19 = (int64_t)(*(int32_t*)(arg0));
        if (((int32_t)(x19)) == ((int32_t)(x1))) {
            x0 = 0;
        } else {
            if ((((int32_t)x19) & (1ULL << 31)) == 0) {
                if (*(int64_t*)((char*)(arg0) + 0x80) == 0) {
                    if (*(int64_t*)((char*)(arg0) + 0x70) == 0) goto loc_66aca4;
                }
                ((RtObject*)((arg0 + 104)))->vfunc_18();
                x1 = (int64_t)(*(int32_t*)(arg1));
            }
            loc_66aca4:
            *(int32_t*)(arg0) = ((int32_t)x1);
            *(__int128*)((char*)(arg0) + 0x1c) = *(__int128*)((char*)(arg1) + 0x1c);
            *(__int128*)((char*)(arg0) + 0x10) = *(__int128*)((char*)(arg1) + 0x10);
            *(int64_t*)((char*)(arg0) + 0x30) = *(int64_t*)((char*)(arg1) + 0x30);
            *(__int128*)((char*)(arg0) + 0x4c) = *(__int128*)((char*)(arg1) + 0x4c);
            *(__int128*)((char*)(arg0) + 0x40) = *(__int128*)((char*)(arg1) + 0x40);
            *(int64_t*)((char*)(arg0) + 0x60) = *(int64_t*)((char*)(arg1) + 0x60);
            *(__int128*)((char*)(arg0) + 0x7c) = *(__int128*)((char*)(arg1) + 0x7c);
            *(__int128*)((char*)(arg0) + 0x70) = *(__int128*)((char*)(arg1) + 0x70);
            *(int64_t*)((char*)(arg0) + 0x90) = *(int64_t*)((char*)(arg1) + 0x90);
            if (arg0 != arg1) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x98))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0xa8) : ((arg1 + 152) + 1));
                auto v7_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x98))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x98)) >> 1) : *(int64_t*)((char*)(arg1) + 0xa0));
                sub_5afa28((arg0 + 152), v7_1, v7_2);
            }
            if (*(int64_t*)((char*)(arg0) + 0x20) == 0) {
                if (*(int64_t*)((char*)(arg0) + 0x10) == 0) goto loc_66ad3c;
            }
            ((RtObject*)((arg0 + 8)))->vfunc_6(((int32_t)x19));
            loc_66ad3c:
            x0 = 1;
        }
        return x0;
        // 0x66ac50..0x66ad50: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x66bf7c (804 bytes, 201 instructions, role=helper_d7, classCallers=22)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66bf7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0x2e8ba2e8ba2e8ba3) + 1));
        x9 = 0x2e8ba2e8ba2e8ba3;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x26 = 0x1745d1745d1745d;
        x27 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0x2e8ba2e8ba2e8ba3));
        if ((uint64_t)(((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 4) * x9) + 1)) <= (uint64_t)(x26)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20)) >> 4) * x9));
            if ((uint64_t)(x9) <= (uint64_t)(0xba2e8ba2e8ba2d)) {
                x26 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x26 == 0) goto loc_66c270;
            }
            auto call_3_1 = operator_new@plt((x26 * 176));
            x0 = (int64_t)(call_3_1);
            x21 = (int64_t)(call_3_1);
            loc_66c024: // loop header
            *(int32_t*)((x21 + (x27 * 176))) = ((int32_t)(*(int32_t*)(arg1)));
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x1c) = *(__int128*)((char*)(arg1) + 0x1c);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x8) = &vtable_Sexy_Delegate1_PowerupState;
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x10) = *(__int128*)((char*)(arg1) + 0x10);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x30) = *(int64_t*)((char*)(arg1) + 0x30);
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x4c) = *(__int128*)((char*)(arg1) + 0x4c);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x38) = &vtable_Sexy_Delegate0;
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x40) = *(__int128*)((char*)(arg1) + 0x40);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x60) = *(int64_t*)((char*)(arg1) + 0x60);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x68) = &vtable_Sexy_Delegate1_PowerupState;
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x7c) = *(__int128*)((char*)(arg1) + 0x7c);
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x70) = *(__int128*)((char*)(arg1) + 0x70);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x90) = *(int64_t*)((char*)(arg1) + 0x90);
            *(int64_t*)(((x21 + (x27 * 176)) + 0x98)) = 0;
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa0) = 0;
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa8) = 0;
            x8 = (int64_t)((arg1 + 0x98));
            x12 = (int64_t)(&vtable_Sexy_Delegate1_PowerupState);
            x14 = (int64_t)(&vtable_Sexy_Delegate0);
            x23 = (int64_t)(((x21 + (x27 * 176)) + 0x98));
            x25 = (int64_t)((x21 + (x27 * 176)));
            x28 = 176;
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x23) = *(__int128*)(x8);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa0));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_66c280;
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa8));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    *(uint8_t*)(x23) = ((int32_t)((x20 << 1)));
                    x23 = (int64_t)((x23 + 0x1));
                    if (x20 != 0) goto loc_66c118;
                    goto loc_66c128;
                }
                auto call_10_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa0) = x20;
                *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa8) = call_10_1;
                *(int64_t*)(x23) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
                x23 = (int64_t)(call_10_1);
                loc_66c118:
                auto call_11_1 = memcpy@plt(x23, x22, x20);
                x0 = (int64_t)(call_11_1);
                loc_66c128:
                *(uint8_t*)((char*)(x23) + x20) = 0;
                x12 = (int64_t)(&vtable_Sexy_Delegate1_PowerupState);
                x14 = (int64_t)(&vtable_Sexy_Delegate0);
                x20 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            x8 = (int64_t)((x21 + (x26 * x28)));
            x9 = (int64_t)((x25 + 176));
            if (x24 != x20) {
                x10 = 0;
                x11 = (int64_t)((x20 - x24));
                x12 = (int64_t)((x12 + 16));
                x13 = (int64_t)(&vtable_Sexy_DelegateBase);
                x14 = (int64_t)((x14 + 16));
                do {
                    *(int64_t*)((char*)((x25 + x10)) - 0xa8) = x13;
                    *(int32_t*)((char*)((x25 + x10)) - 0xb0) = ((int32_t)(*(int32_t*)((char*)((x24 + x10)) - 0xb0)));
                    *(__int128*)((char*)((x25 + x10)) - 0x94) = *(__int128*)((char*)((x24 + x10)) - 0x94);
                    *(int64_t*)((char*)((x25 + x10)) - 0xa8) = x12;
                    *(__int128*)((char*)((x25 + x10)) - 0xa0) = *(__int128*)((char*)((x24 + x10)) - 0xa0);
                    *(int64_t*)((char*)((x25 + x10)) - 0x80) = *(int64_t*)((char*)((x24 + x10)) - 0x80);
                    *(int64_t*)((char*)((x25 + x10)) - 0x78) = x13;
                    *(__int128*)((char*)((x25 + x10)) - 0x64) = *(__int128*)((char*)((x24 + x10)) - 0x64);
                    *(int64_t*)((char*)((x25 + x10)) - 0x78) = x14;
                    *(__int128*)((char*)((x25 + x10)) - 0x70) = *(__int128*)((char*)((x24 + x10)) - 0x70);
                    *(int64_t*)((char*)((x25 + x10)) - 0x50) = *(int64_t*)((char*)((x24 + x10)) - 0x50);
                    *(int64_t*)((char*)((x25 + x10)) - 0x48) = x13;
                    *(__int128*)((char*)((x25 + x10)) - 0x34) = *(__int128*)((char*)((x24 + x10)) - 0x34);
                    *(int64_t*)((char*)((x25 + x10)) - 0x48) = x12;
                    *(__int128*)((char*)((x25 + x10)) - 0x40) = *(__int128*)((char*)((x24 + x10)) - 0x40);
                    *(int64_t*)((char*)((x25 + x10)) - 0x20) = *(int64_t*)((char*)((x24 + x10)) - 0x20);
                    *(int64_t*)((char*)((x25 + x10)) - 0x8) = *(int64_t*)((char*)((x24 + x10)) - 0x8);
                    *(__int128*)((char*)((x25 + x10)) - 0x18) = *(__int128*)((char*)((x24 + x10)) - 0x18);
                    *(int64_t*)((char*)((x24 + x10)) - 0x18) = 0;
                    *(int64_t*)((char*)((x24 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x24 + x10)) - 0x8) = 0;
                    x10 = (int64_t)((x10 - 176));
                } while (x11 != x10);
                x20 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x25 = (int64_t)((x25 + x10));
            }
            *(int64_t*)(arg0) = x25;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x24 != x20) {
                do {
                    x19 = (int64_t)((x24 - 176));
                    if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x18))) & 1) != 0) {
                        auto call_19_1 = operator_delete@plt(*(int64_t*)((char*)(x24) - 0x8));
                        x0 = (int64_t)(call_19_1);
                    }
                    x24 = (int64_t)(x19);
                } while (x20 != x24);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_66c270:
        x21 = 0;
        goto loc_66c024;
        loc_66c280:
        throw_length_error_0x5ac64c(x23);
        // 0x66bf7c..0x66c2a0: 201 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // helper @ 0x69fd48 (108 bytes, 27 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_69fd48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_69fdb4(arg0);
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            sub_c4c770(arg1, *(uint8_t*)((char*)(x0) + 0xa1));
            sub_c420d0(arg1, 2);
            sub_c420d0(arg1, 11);
            sub_c4bbb4(arg1, 0);
            return sub_69fee8(arg0, arg1);
        }
        return x0;
        // 0x69fd48..0x69fdb4: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x69fdb4 (308 bytes, 77 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_69fdb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x19) + 0x18) != x8) {
            x20 = 0;
            x22 = 0;
            x23 = 0xcf3cf3cf3cf3cf3d;
            do {
                auto call_2_1 = sub_5ab660(((x8 + x20) + 64), &local_10);
                if (((call_2_1) & 1) != 0) goto loc_69fe70;
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                x20 = (int64_t)((x20 + 168));
                x22 = (int64_t)((x22 + 1));
            } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - x8)) >> 3) * x23)) > (uint64_t)(x22));
        }
        x19 = 0;
        loc_69fe78:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        return x19;
        loc_69fe70:
        x19 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) + x20));
        goto loc_69fe78;
        // 0x69fdb4..0x69fee8: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x69fee8 (416 bytes, 104 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_69fee8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(arg0) + 0x18) != x8) {
            x20 = 0;
            x21 = 0;
            x23 = 0xcf3cf3cf3cf3cf3d;
            loc_69ff68: // loop header
            auto call_2_1 = sub_5ab660(((x8 + x20) + 64), &local_10);
            if (((call_2_1) & 1) == 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                x20 = (int64_t)((x20 + 168));
                x21 = (int64_t)((x21 + 1));
                if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - x8)) >> 3) * x23)) > (uint64_t)(x21)) goto loc_69ff68;
                goto loc_6a0018;
            }
            int64_t prev_x20_5 = x20;
            x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) + x20));
            x23 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0x10) + prev_x20_5) + 168));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            if ((x20 + 168) != x24) {
                do {
                    sub_6a1830(x20, (x20 + 168));
                    int64_t prev_x20_6 = x20;
                    x20 = (int64_t)((x20 + 168));
                    x21 = (int64_t)((prev_x20_6 + 168));
                } while (x21 != x24);
                x20 = (int64_t)(x21);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                if (x23 == x20) goto loc_6a0014;
            }
            do {
                x21 = (int64_t)((x23 - 168));
                if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x58))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x23) - 0x48));
                }
                RtWeakPtr_Reset_0x14d9154((x23 - 96));
                RtWeakPtr_Reset_0x14d9154((x23 - 104));
                x23 = (int64_t)(x21);
            } while (x20 != x23);
            loc_6a0014:
            *(int64_t*)((char*)(arg0) + 0x18) = x20;
        }
        loc_6a0018:
        auto call_12_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_12_1);
        return x0;
        // 0x69fee8..0x6a0088: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0x6a1830 (248 bytes, 62 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6a1830(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0;
        *(int64_t*)(arg0) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg1) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
        *(int64_t*)((char*)(arg0) + 0x18) = *(int64_t*)((char*)(arg1) + 0x18);
        *(int64_t*)((char*)(arg0) + 0x20) = *(int64_t*)((char*)(arg1) + 0x20);
        *(int64_t*)((char*)(arg0) + 0x28) = *(int64_t*)((char*)(arg1) + 0x28);
        *(int64_t*)((char*)(arg0) + 0x30) = *(int64_t*)((char*)(arg1) + 0x30);
        *(int32_t*)((char*)(arg0) + 0x38) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x38)));
        sub_14d91c8((arg0 + 64), (arg1 + 64));
        sub_14d91c8((arg0 + 72), (arg1 + 72));
        x21 = (int64_t)((arg0 + 0x50));
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(uint16_t*)(arg0) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x60)) = 0;
            *(int64_t*)((char*)(arg0) + 0x58) = 0;
        }
        sub_5c4644(arg0, 0);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)((arg1 + 80)) + 0x10);
        *(__int128*)(arg0) = *(__int128*)((arg1 + 80));
        *(int64_t*)((char*)((arg1 + 80)) + 0x8) = 0;
        *(int64_t*)((char*)((arg1 + 80)) + 0x10) = 0;
        *(int64_t*)((arg1 + 80)) = 0;
        *(__int128*)((char*)(arg0) + 0x7c) = *(__int128*)((char*)(arg1) + 0x7c);
        *(__int128*)((char*)(arg0) + 0x70) = *(__int128*)((char*)(arg1) + 0x70);
        *(int64_t*)((char*)(arg0) + 0x90) = *(int64_t*)((char*)(arg1) + 0x90);
        *(uint8_t*)((char*)(arg0) + 0x98) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x98)));
        *(uint16_t*)((char*)(arg0) + 0xa0) = ((int32_t)(*(uint16_t*)((char*)(arg1) + 0xa0)));
        return arg0;
        // 0x6a1830..0x6a1928: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x6b6f38 (188 bytes, 47 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b6f38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 416), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_6b6fa8;
            }
        }
        x19 = 0;
        loc_6b6fa8:
        RtWeakPtr_Reset_0x14d9154(sp);
        return x19;
        // 0x6b6f38..0x6b6ff4: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x761118 (188 bytes, 47 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_761118(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 48), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_761188;
            }
        }
        x19 = 0;
        loc_761188:
        RtWeakPtr_Reset_0x14d9154(sp);
        return x19;
        // 0x761118..0x7611d4: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x7ef588 (188 bytes, 47 instructions, role=helper_d3, classCallers=26)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7ef588(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 16), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_7ef5f8;
            }
        }
        x19 = 0;
        loc_7ef5f8:
        RtWeakPtr_Reset_0x14d9154(sp);
        return x19;
        // 0x7ef588..0x7ef644: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x7ef644 (1124 bytes, 281 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7ef644(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s8 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_4 = 0, local_40 = 0, local_8 = 0;
        auto call_0_1 = sub_9b18a8(arg0, *(float*)((char*)(arg0) + 0x4));
        auto call_0_2 = sub_14a4210(-80.0f, 80.0f);
        auto call_0_3 = sub_14d8788();
        auto call_0_4 = sub_14d8934(call_0_3, "S");
        local_0 = (int64_t)(((int32_t)(((int32_t)(call_0_4)))));
        auto call_0_5 = sub_14d8788();
        sub_14d89c4(call_0_5, ((int32_t)(((int32_t)(call_0_4)))));
        auto call_0_7 = sub_14d8788();
        auto call_0_8 = sub_14d896c(call_0_7, ((int32_t)(((int32_t)(call_0_4)))));
        local_8 = (int64_t)(call_0_8);
        auto call_0_9 = sub_14d8788();
        auto call_0_10 = sub_14d8934(call_0_9, "P");
        local_28 = (int64_t)(((int32_t)(call_0_10)));
        auto call_0_11 = sub_14d8788();
        sub_14d89c4(call_0_11, local_28);
        auto call_0_13 = sub_14d8788();
        auto call_0_14 = sub_14d896c(call_0_13, local_28);
        sub_14d913c(&local_38, sp, &local_28);
        RtWeakPtr_InitNull_0x14d90dc(&local_40);
        RtWeakPtr_CopyAssign_0x14d920c(&local_40, &local_38);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        auto call_0_19 = sub_14d8788();
        sub_14d89ec(call_0_19, local_28);
        auto call_0_21 = sub_14d8788();
        sub_14d89ec(call_0_21, local_0);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_40);
        float fv0_25 = (((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(((int32_t)(call_0_1)))) * 76))) + 222)))))) + -30.4f);
        auto call_0_26 = sub_aae5b4(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_20, 0, (call_0_2 + -100.0f), ((float)((int32_t)(((int32_t)(((int32_t)(fv0_25))))))), 0.0f);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        *(int32_t*)((char*)(call_0_26) + 0x24) = 1;
        *(int64_t*)((char*)(call_0_26) + 0xf8) = (*(int64_t*)((char*)(call_0_26) + 0xf8) & 0xfffffffdffffffff);
        auto call_0_28 = sub_14cee00();
        auto v0_29 = ((uint64_t)(((unsigned __int128)(uint64_t)(call_0_28) * (unsigned __int128)(uint64_t)(0xaaaaaaaaaaaaaaab)) >> 64));
        auto v0_30 = *(int64_t*)((char*)(0x1baab2f) + ((call_0_28 - (((uint64_t)(v0_29) >> 1) + (((uint64_t)(v0_29) >> 1) << 1))) << 3));
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_0_31 = strlen@plt(v0_30);
        x20 = (int64_t)(call_0_26);
        x21 = (int64_t)(v0_30);
        x22 = (int64_t)(call_0_31);
        s8 = (float)(((float)((int32_t)(((int32_t)(((int32_t)(fv0_25))))))));
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_7ef850;
                goto loc_7ef860;
            }
            auto call_4_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_4_1);
            loc_7ef850:
            memcpy@plt(x23, x21, x22);
            loc_7ef860:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            sub_105cb38(sp, /* sret_x8= */ &local_18);
            RtWeakPtr_CopyAssign_0x14d920c((x20 + 200), &local_18);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            auto call_8_1 = sub_14a4210(0.0f, 150.0f);
            auto call_8_2 = sub_14a4210(0.0f, 0.1f);
            *(float*)(&local_4) = s8;
            local_0 = (int64_t)(((int32_t)(*(int32_t*)(arg0))));
            local_8 = 0;
            sub_ca2d50(x20, sp, (call_8_1 + 550.0f), (call_8_2 + 0.6f), (call_8_1 + 550.0f), 0.6f);
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_9_1 = operator_new@plt(72);
                memset@plt(call_9_1, 0, 72);
                *(int64_t*)(call_9_1) = &vtable_AudioMgr;
                *(int64_t*)((call_9_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x21) + 0x180) = call_9_1;
                *(int64_t*)((char*)(call_9_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_9_1) + 0x10) = (call_9_1 + 0x18);
                auto call_9_3 = operator_new@plt(16);
                *(int32_t*)(call_9_3) = 0;
                *(int64_t*)((char*)(call_9_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_9_1 + 56)), call_9_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_9_1 + 48)), call_9_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_9_1) + 0x28) = call_9_3;
                *(int64_t*)((char*)(call_9_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
            }
            sub_a38d18(x8, "Play_UI_PowerUp_SnowBall_Fire", 0);
            auto call_10_2 = RtWeakPtr_Reset_0x14d9154(&local_40);
            x0 = (int64_t)(call_10_2);
            return x0;
        }
        throw_length_error_0x5ac64c(sp);
        // 0x7ef644..0x7efaa8: 281 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 34 basic blocks (12 unwind)
    }

    // helper @ 0x8d33c8 (16 bytes, 4 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d33c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0x2c) = farg0;
        *(float*)((char*)(arg0) + 0x30) = (farg0 + -4.0f);
        return;
        // 0x8d33c8..0x8d33d8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8d33d8 (12 bytes, 3 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d33d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x40) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x8d33d8..0x8d33e4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8e14dc (4 bytes, 1 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e14dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x8e14dc..0x8e14e0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8e14ec (4 bytes, 1 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e14ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x8e14ec..0x8e14f0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8e2e60 (208 bytes, 52 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e2e60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c(arg0);
        if (((call_0_1) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(arg0);
        x0 = (int64_t)((x19 != 0));
        goto loc_8e2ef0;
        // 0x8e2e60..0x8e2f30: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x8e3444 (436 bytes, 109 instructions, role=helper_d3, classCallers=16)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e3444(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg0 + 48));
        sub_14d90e4(&local_10, 0);
        sub_14d91c8((arg0 + 48), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x21 = (int64_t)(call_0_6);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        auto vcall_4_2 = x20->vfunc_3(g_data_0x8e14e4);
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1));
        x22 = (int64_t)(*(int64_t*)(vcall_4_2));
        x24 = (int64_t)(*(int64_t*)((char*)(vcall_4_2) + 0x8));
        if (x22 != x24) {
            do {
                x22->vfunc_5(x21);
                x22 = (int64_t)((x22 + 48));
            } while (x24 != x22);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x20);
        }
        sub_14d90e4(&local_10, 0);
        sub_14d91c8((arg0 + 40), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_9_4 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_9_4);
        return x0;
        // 0x8e3444..0x8e35f8: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (4 unwind)
    }

    // helper @ 0x8e35f8 (612 bytes, 153 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e35f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        auto call_0_1 = sub_8e2e60((arg0 + 48));
        x20 = (int64_t)((arg0 + 48));
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_1, x20, /* sret_x8= */ sp);
            auto call_1_3 = RtWeakPtr_IsNull_0x14d926c(sp);
            x21 = (int64_t)(call_1_1);
            if (((call_1_3) & 1) != 0) goto loc_8e36d0;
            auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_2_1)));
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) goto loc_8e36d0;
            auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
            x21 = (int64_t)(call_3_1);
            goto loc_8e36d4;
        }
        auto call_4_1 = sub_8e2e60((arg0 + 40));
        x21 = (int64_t)((arg0 + 40));
        if (((call_4_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            sub_66a820(x20);
            x22 = (int64_t)(call_11_3);
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            auto vcall_15_2 = x20->vfunc_3(g_data_0x8e14e8);
            *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1));
            x22 = (int64_t)(*(int64_t*)(vcall_15_2));
            x24 = (int64_t)(*(int64_t*)((char*)(vcall_15_2) + 0x8));
            if (x22 != x24) {
                do {
                    x22->vfunc_5(x21);
                    x22 = (int64_t)((x22 + 48));
                } while (x24 != x22);
                x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
            }
            *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x20);
            }
        }
        loc_8e37e0:
        sub_14d90e4(sp, 0);
        sub_14d91c8((arg0 + 40), sp);
        auto call_20_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_20_3);
        return x0;
        loc_8e36d0:
        x21 = 0;
        loc_8e36d4:
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_66a950(x21);
        sub_14d90e4(sp, 0);
        sub_14d91c8(x20, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        goto loc_8e37e0;
        // 0x8e35f8..0x8e385c: 153 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (6 unwind)
    }

    // helper @ 0x8e385c (380 bytes, 95 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e385c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x19) + 0x18) == *(int64_t*)((char*)(x19) + 0x10)) {
            loc_8e3898: // loop header
            x19 = 0;
            loc_8e389c: // loop header
            return x19;
        }
        x23 = 0;
        x24 = 0;
        loc_8e38d4: // loop header
        x21 = (int64_t)RtWeakPtr_Resolve((x25 + x23));
        auto call_9_2 = sub_7ef588(x21);
        if (call_9_2 != arg1) {
            x23 = (int64_t)((x23 + 8));
            x24 = (int64_t)((x24 + 1));
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - x25)) >> 3)) > (uint64_t)(x24)) goto loc_8e38d4;
            goto loc_8e3898;
        }
        x19 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x10) + x23));
        goto loc_8e389c;
        // 0x8e385c..0x8e39d8: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0x8e40c8 (1500 bytes, 375 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e40c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_50 = 0, local_58 = 0, local_60 = 0;
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(*(int64_t*)(&g_data_0x256d478));
        if (x23 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x24) + 0x478) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_PowerupType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x23 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_6bafe4((x23 + 8), arg1);
        x24 = (int64_t)(call_2_1);
        if ((x23 + 16) != x24) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_38, (x24 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_60);
        RtWeakPtr_CopyAssign_0x14d920c(&local_60, &local_38);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        x23 = (int64_t)((arg0 + 0x10));
        x25 = (int64_t)(*(int64_t*)((arg0 + 0x10)));
        if (*(int64_t*)((char*)(x23) + 0x8) == *(int64_t*)(x23)) {
            loc_8e41b4: // loop header
            auto call_6_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_6_1, &local_60, /* sret_x8= */ &local_38);
            auto call_6_3 = RtWeakPtr_IsNull_0x14d926c(&local_38);
            x24 = (int64_t)(call_6_1);
            if (((call_6_3) & 1) != 0) goto loc_8e42ec;
            auto call_7_1 = RtWeakPtr_GetTableId_0x14d9178(&local_38);
            auto call_7_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_7_1)));
            x0 = (int64_t)(call_7_2);
            if (x0 == 0) goto loc_8e42ec;
            auto call_8_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_38);
            x24 = (int64_t)(call_8_1);
            goto loc_8e42f0;
        }
        x27 = 0;
        x28 = 0;
        loc_8e4208: // loop header
        x24 = (int64_t)RtWeakPtr_Resolve((x25 + x27));
        sub_7ef588(x24);
        x25 = (int64_t)(call_14_3);
        x24 = (int64_t)RtWeakPtr_Resolve(&local_60);
        if (x24 != x25) {
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x27 = (int64_t)((x27 + 8));
            x28 = (int64_t)((x28 + 1));
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - x25)) >> 3)) > (uint64_t)(x28)) goto loc_8e4208;
            goto loc_8e41b4;
        }
        loc_8e4544:
        auto call_44_1 = RtWeakPtr_Reset_0x14d9154(&local_60);
        x0 = (int64_t)(call_44_1);
        return x0;
        loc_8e42ec:
        x24 = 0;
        loc_8e42f0:
        RtWeakPtr_Reset_0x14d9154(&local_38);
        x8 = (int64_t)((x24 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        auto call_25_1 = sub_163a83c();
        auto call_25_2 = sub_8ae4cc(call_25_1, 80, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_58);
        RtWeakPtr_CopyAssign_0x14d920c(&local_58, &local_60);
        RtWeakPtr_CopyAssign_0x14d920c((call_25_2 + 16), &local_58);
        RtWeakPtr_Reset_0x14d9154(&local_58);
        *(uint8_t*)((char*)(call_25_2) + 0x19) = ((int32_t)((((int32_t)x22) & 1)));
        RtWeakPtr_InitNull_0x14d90dc(&local_50);
        RtWeakPtr_CopyAssign_0x14d920c(&local_50, (call_25_2 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        RtWeakPtr_CopyAssign_0x14d920c(&local_38, &local_50);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x20))) {
            sub_14d90ec(x0, &local_38);
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 8);
        } else {
            sub_8e60d0(x23, &local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_38);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        std::string sso_38 = "UIPowerupHolder";
        auto call_28_3 = sub_5beb44(&sso_38);
        x21 = (int64_t)(call_28_3);
        if (x21 == 0) {
            auto call_31_1 = sub_14d8788();
            auto call_31_2 = sub_14d8934(call_31_1, "U");
            local_28 = (int64_t)(((int32_t)(call_31_2)));
            auto call_31_3 = sub_14d8788();
            sub_14d89c4(call_31_3, local_28);
            auto call_31_5 = sub_14d8788();
            auto call_31_6 = sub_14d896c(call_31_5, local_28);
            local_30 = (int64_t)(call_31_6);
            auto call_31_7 = sub_5beed8(&local_28, 0);
            auto call_31_8 = sub_14d8788();
            sub_14d89ec(call_31_8, local_28);
            local_30 = (int64_t)(g_data_0x1c48058);
            x21 = (int64_t)(call_31_7);
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_60);
        sub_ca3658(x21, &local_20, (((int32_t)x20) & 1));
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if ((((int32_t)x20) & 1) == 0) {
            local_10 = 0;
            local_0 = 0;
            x20 = (int64_t)(*(int64_t*)(0x2513070));
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                local_10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                *(__int128*)(&local_0) = *(__int128*)(arg1);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_8e4580;
                x19 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x21 << 1))));
                    x22 = (int64_t)((sp | 1));
                    if (x21 != 0) goto loc_8e450c;
                    goto loc_8e451c;
                }
                auto call_39_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_39_1);
                loc_8e450c:
                memcpy@plt(x22, x19, x21);
                loc_8e451c:
                *(uint8_t*)((char*)(x22) + x21) = 0;
            }
            sub_6aa9dc(x20, g_data_0x8e14ec, sp);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
        }
        goto loc_8e4544;
        loc_8e4580:
        throw_length_error_0x5ac64c(sp);
        // 0x8e40c8..0x8e46a4: 375 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 77 basic blocks (20 unwind)
    }

    // helper @ 0x8e60d0 (496 bytes, 124 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e60d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_8e623c;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_8e617c;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_8e617c:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_8e6188: // loop header
            auto call_7_1 = sub_14d90ec((x19 + (x21 << 3)), arg1);
            x0 = (int64_t)(call_7_1);
            int64_t prev_x21_7 = x21;
            x21 = (int64_t)((x19 + (x21 << 3)));
            x22 = (int64_t)(((x19 + (prev_x21_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x21 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x21 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x21 = (int64_t)((x21 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_8e61dc;
            }
            x24 = (int64_t)(x23);
            loc_8e61dc:
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 3));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 8));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 8));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_8e623c:
        x19 = 0;
        goto loc_8e6188;
        // 0x8e60d0..0x8e62c0: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0x9e8130 (344 bytes, 86 instructions, role=helper_d3, classCallers=2535)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e8130(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((arg2 - arg1));
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)(arg2);
        x25 = (int64_t)(((int64_t)((arg2 - arg1)) >> 2));
        if ((uint64_t)(((int64_t)((x23 - x20)) >> 2)) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 2))) {
            if (x22 != 0) {
                *(int64_t*)((char*)(arg0) + 0x8) = x22;
                operator_delete@plt(x22);
                *(int64_t*)(arg0) = 0;
                *(int64_t*)((char*)(arg0) + 0x8) = 0;
                *(int64_t*)((char*)(arg0) + 0x10) = 0;
                x8 = 0;
            }
            if (((uint64_t)(x25) >> 62) == 0) {
                if ((uint64_t)(((int64_t)(x8) >> 2)) > (uint64_t)(0x1ffffffffffffffe)) goto loc_9e8230;
                x8 = (int64_t)(((int64_t)(x8) >> 1));
                if ((uint64_t)(x8) < (uint64_t)(x25)) goto loc_9e8234;
                x25 = (int64_t)(x8);
                if (((uint64_t)(x25) >> 62) == 0) goto loc_9e8234;
            }
            throw_length_error_0x5ac8b8(arg0);
        }
        auto v8_1 = (((uint64_t)(x25) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 2))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x21 = (int64_t)(v8_1);
        x24 = (int64_t)((v8_1 - arg1));
        x26 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 2));
        if ((x21 - arg1) != 0) {
            auto call_9_1 = memmove@plt(x22, arg1, x24);
            x0 = (int64_t)(call_9_1);
        }
        if ((uint64_t)(x25) > (uint64_t)(x26)) {
            x20 = (int64_t)((arg2 - x21));
            if (x20 < 1) {
                loc_9e8270:
                return x0;
            }
            auto call_12_1 = memcpy@plt(*(int64_t*)((char*)(arg0) + 0x8), x21, x20);
            x0 = (int64_t)(call_12_1);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + x20));
            goto loc_9e826c;
        }
        x8 = (int64_t)((x22 + (((int64_t)(x24) >> 2) << 2)));
        loc_9e826c:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        goto loc_9e8270;
        loc_9e8230:
        x25 = 0x3fffffffffffffff;
        loc_9e8234:
        auto call_15_1 = operator_new@plt((x25 << 2));
        *(int64_t*)(arg0) = call_15_1;
        *(int64_t*)((char*)(arg0) + 0x8) = call_15_1;
        *(int64_t*)((char*)(arg0) + 0x10) = (call_15_1 + (x25 << 2));
        x0 = (int64_t)(call_15_1);
        x22 = (int64_t)(call_15_1);
        if (x21 >= 1) {
            auto call_16_1 = memcpy@plt(x22, arg1, x21);
            x0 = (int64_t)(call_16_1);
            x8 = (int64_t)((x22 + x21));
            goto loc_9e826c;
        }
        goto loc_9e8270;
        // 0x9e8130..0x9e8288: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0xab5e98 (188 bytes, 47 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab5e98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        *(uint8_t*)((char*)(arg0) + 0x309) = ((int32_t)((((int32_t)(((int32_t)(arg1)))) & 1)));
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(arg0);
        if (((x19) & 1) != 0) {
            *(uint8_t*)((char*)(arg0) + 0x30a) = 1;
        } else {
            *(uint8_t*)((char*)(arg0) + 0x30a) = 0;
        }
        sub_96c79c();
        auto call_3_2 = WaveManagerModule_getRtClass_0x8cf3dc();
        auto call_3_3 = sub_a84a1c(*(int64_t*)((char*)(arg0) + 0x3e0), call_3_2);
        x0 = (int64_t)(call_3_3);
        if (x0 != 0) {
            auto call_4_1 = WaveManagerModule_getRtClass_0x8cf3dc();
            auto call_4_2 = sub_a84a1c(*(int64_t*)((char*)(arg0) + 0x3e0), call_4_1);
            return sub_8d33d8(((call_4_2 == 0) ? 0 : (call_4_2 + 24)), (((int32_t)x19) & 1));
        }
        return x0;
        // 0xab5e98..0xab5f54: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xae3d18 (196 bytes, 49 instructions, role=helper_d3, classCallers=16)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_ae3d18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_14d90fc(sp);
        sub_68c4cc(arg0, sp, arg2);
        RtWeakPtr_Reset_0x14d9154(sp);
        *(int32_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = &vtable_Sexy_Delegate3_std_string_const_std_string_const_int;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(uint8_t*)((char*)(arg0) + 0x50) = 0;
        auto call_0_4 = sub_9e21dc(arg0);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0xae3d18..0xae3ddc: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (2 unwind)
    }

    // helper @ 0xc40304 (404 bytes, 101 instructions, role=helper_d3, classCallers=6)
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

    // helper @ 0xc4c888 (28 bytes, 7 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4c888(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((((arg1) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) & 0xffff7fff))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) | 0x8000))));
        *(int32_t*)((char*)(arg0) + 0x170) = ((int32_t)(v0_1));
        return;
        // 0xc4c888..0xc4c8a4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc52bfc (1088 bytes, 272 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c52bfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        double d1 = 0.0, d10 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_1c = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_1c = 14;
        sub_c5a1b8(&local_20, &local_1c);
        local_1c = 15;
        x8 = (int64_t)(local_28);
        x9 = (int64_t)(local_30);
        x10 = 15;
        x25 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x3));
        if ((uint64_t)(x8) < (uint64_t)(x9)) {
            *(int32_t*)(x8) = ((int32_t)x10);
            local_28 = (int64_t)((x8 + 0x4));
            x8 = (int64_t)((x8 + 0x4));
        } else {
            sub_c5a1b8(&local_20, &local_1c);
            x8 = (int64_t)(local_28);
            x9 = (int64_t)(local_30);
        }
        local_1c = 16;
        x10 = 16;
        if ((uint64_t)(x8) < (uint64_t)(x9)) {
            *(int32_t*)(x8) = ((int32_t)x10);
            local_28 = (int64_t)((x8 + 0x4));
            x8 = (int64_t)((x8 + 0x4));
        } else {
            sub_c5a1b8(&local_20, &local_1c);
            x8 = (int64_t)(local_28);
            x9 = (int64_t)(local_30);
        }
        local_1c = 17;
        x10 = 17;
        if ((uint64_t)(x8) < (uint64_t)(x9)) {
            *(int32_t*)(x8) = ((int32_t)x10);
            local_28 = (int64_t)((x8 + 0x4));
            x8 = (int64_t)((x8 + 0x4));
        } else {
            sub_c5a1b8(&local_20, &local_1c);
            x8 = (int64_t)(local_28);
            x9 = (int64_t)(local_30);
        }
        local_1c = 18;
        x10 = 18;
        if ((uint64_t)(x8) < (uint64_t)(x9)) {
            *(int32_t*)(x8) = ((int32_t)x10);
            local_28 = (int64_t)((x8 + 0x4));
            x8 = (int64_t)((x8 + 0x4));
        } else {
            sub_c5a1b8(&local_20, &local_1c);
            x8 = (int64_t)(local_28);
            x9 = (int64_t)(local_30);
        }
        local_1c = 19;
        x10 = 19;
        if ((uint64_t)(x8) < (uint64_t)(x9)) {
            *(int32_t*)(x8) = ((int32_t)x10);
            local_28 = (int64_t)((x8 + 0x4));
            x8 = (int64_t)((x8 + 0x4));
        } else {
            sub_c5a1b8(&local_20, &local_1c);
            x8 = (int64_t)(local_28);
            x9 = (int64_t)(local_30);
        }
        local_1c = 27;
        x10 = 27;
        if ((uint64_t)(x8) < (uint64_t)(x9)) {
            *(int32_t*)(x8) = ((int32_t)x10);
            local_28 = (int64_t)((x8 + 0x4));
            x8 = (int64_t)((x8 + 0x4));
        } else {
            sub_c5a1b8(&local_20, &local_1c);
            x8 = (int64_t)(local_28);
            x9 = (int64_t)(local_30);
        }
        local_1c = 44;
        x10 = 44;
        if ((uint64_t)(x8) < (uint64_t)(x9)) {
            *(int32_t*)(x8) = ((int32_t)x10);
            local_28 = (int64_t)((x8 + 0x4));
            x8 = (int64_t)((x8 + 0x4));
        } else {
            sub_c5a1b8(&local_20, &local_1c);
            x8 = (int64_t)(local_28);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        x22 = (int64_t)((x8 - x23));
        if (x22 != 0) {
            x26 = (int64_t)(((int64_t)(x22) >> 2));
            if (((uint64_t)(x26) >> 62) != 0) goto loc_c52fbc;
            auto call_23_1 = operator_new@plt(x22);
            local_10 = (int64_t)((call_23_1 + (x26 << 2)));
            x21 = (int64_t)(call_23_1);
            if (x22 < 1) goto loc_c52e08;
            memcpy@plt(x21, x23, x22);
            local_8 = (int64_t)((x21 + x22));
            x10 = (int64_t)((x21 + x22));
            x11 = (int64_t)(x21);
            goto loc_c52e10;
        }
        x10 = 0;
        x11 = 0;
        x21 = 0;
        loc_c52e10:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x258));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x250));
        if (((int32_t)(((uint64_t)((x8 - x9)) >> 4))) >= 1) {
            x21 = 0;
            x22 = 1;
            d10 = (double)(simd_splat_gpr(0x7f7fffff));
            loc_c52e40:
            x12 = (int64_t)(x10);
            if (x12 != x11) {
                x12 = (int64_t)(x11);
                loc_c52e50: // loop header
                if (x21 != *(int32_t*)(x12)) {
                    x12 = (int64_t)((x12 + 4));
                    if (x10 != x12) goto loc_c52e50;
                }
            }
            if (x10 == x12) {
                if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + x21))) != 0) {
                    *(double*)((char*)(x9) + (x21 << 4)) = d10;
                    *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = ((int32_t)x22);
                    *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + x21) = 0;
                    sub_c4bc48(arg0, ((int32_t)x21));
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x258));
                    x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x250));
                }
            }
            x21 = (int64_t)((x21 + 1));
            if (x21 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((x8 - x9)) >> 4)))))) goto loc_c52e3c;
            x11 = (int64_t)(x21);
        }
        if (x11 != 0) {
            local_8 = (int64_t)(x11);
            operator_delete@plt(x21);
        }
        if (((int32_t)x25) != 0) {
            ZombieAnimRig* props_42_1 = Zombie_GetAnimRig_0x6de754(arg0);
            sub_8ddfcc(props_42_1, 1);
        }
        double fv43_1 = simd_pack_f32x2((*(float*)((char*)(arg0) + 0x1c) - *(float*)((char*)(arg1) + 0x4)), (*(float*)((char*)(arg0) + 0x20) - *(float*)((char*)(arg1) + 0x8)));
        float fv43_2 = ((*(float*)((char*)(arg0) + 0x18) - *(float*)(arg1)) * (*(float*)((char*)(arg0) + 0x18) - *(float*)(arg1)));
        float vl43_3_x = ((*(float*)((char*)(arg0) + 0x1c) - *(float*)((char*)(arg1) + 0x4)) * (*(float*)((char*)(arg0) + 0x1c) - *(float*)((char*)(arg1) + 0x4)));
        float vl43_4_y = ((*(float*)((char*)(arg0) + 0x20) - *(float*)((char*)(arg1) + 0x8)) * (*(float*)((char*)(arg0) + 0x20) - *(float*)((char*)(arg1) + 0x8)));
        nzcv = arm64_fcmp_nzcv(sqrtf(((fv43_2 + simd_pack_f32x2(vl43_3_x, vl43_4_y)) + vl43_4_y)), sqrtf(((fv43_2 + simd_pack_f32x2(vl43_3_x, vl43_4_y)) + vl43_4_y))); // 0xc52f18
        s0 = (float)(sqrtf(((fv43_2 + simd_pack_f32x2(vl43_3_x, vl43_4_y)) + vl43_4_y)));
        s1 = (float)(((fv43_2 + simd_pack_f32x2(vl43_3_x, vl43_4_y)) + vl43_4_y));
        if __overflow(s0, s0) {
            auto call_44_1 = sqrtf@plt(d1);
            s0 = (float)(call_44_1);
        }
        nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0xc52f2c
        *(int64_t*)((char*)(arg0) + 0x1c0) = *(int64_t*)(arg1);
        float prev_s0_45_1 = s0;
        s0 = (float)(((s0 != 0.0f) ? s0 : 1.0f)); // 0xc52f40
        *(float*)((char*)(arg0) + 0x1cc) = (s0 / farg0);
        *(int32_t*)((char*)(arg0) + 0x1c8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
        *(float*)((char*)(arg0) + 0x1d0) = ((s0 / farg0) * farg1);
        arg0->vfunc_178();
        sub_c3d428(arg0, 8, 0);
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            local_28 = (int64_t)(x0);
            auto call_46_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_46_1);
        }
        return x0;
        loc_c52e08:
        x10 = (int64_t)(x21);
        x11 = (int64_t)(x21);
        goto loc_c52e10;
        loc_c52e3c: // loop header
        x10 = (int64_t)(local_8);
        x11 = (int64_t)(local_0);
        goto loc_c52e40;
        loc_c52fbc:
        throw_length_error_0x5ac8b8(sp);
        // 0xc52bfc..0xc5303c: 272 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 67 basic blocks (9 unwind)
    }

    // helper @ 0xc56a28 (44 bytes, 11 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c56a28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x17c), *(float*)((char*)(arg0) + 0x178)); // 0xc56a30
        x0 = (int64_t)(arg0);
        if (*(float*)((char*)(x0) + 0x17c) == *(float*)((char*)(x0) + 0x178)) {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x0) + 0x1a0), *(float*)((char*)(x0) + 0x80)); // 0xc56a40
            return (*(float*)((char*)(x0) + 0x1a0) == *(float*)((char*)(x0) + 0x80));
        }
        return 0;
        // 0xc56a28..0xc56a54: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc5a1b8 (324 bytes, 81 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c5a1b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 2) + 1)) >> 62) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 2)) <= (uint64_t)(0x1ffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 1)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 1)));
                if (x25 == 0) goto loc_c5a2d8;
                if (((uint64_t)(x25) >> 62) == 0) goto loc_c5a264;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x3fffffffffffffff;
            loc_c5a264:
            auto call_6_1 = operator_new@plt((x25 << 2));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_c5a270: // loop header
            *(int32_t*)((x23 + (x24 << 2))) = ((int32_t)(*(int32_t*)(arg1)));
            x22 = (int64_t)((x23 + (x25 << 2)));
            x24 = (int64_t)(((x23 + (x24 << 2)) + 0x4));
            if (x21 >= 1) {
                auto call_8_1 = memcpy@plt(x23, x20, x21);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_c5a2d8:
        x23 = 0;
        goto loc_c5a270;
        // 0xc5a1b8..0xc5a2fc: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xca3658 (464 bytes, 116 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca3658(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_14d8788(arg0);
        auto call_0_2 = sub_14d8934(call_0_1, "U");
        local_8 = (int64_t)(((int32_t)(((int32_t)(call_0_2)))));
        auto call_0_3 = sub_14d8788();
        sub_14d89c4(call_0_3, ((int32_t)(((int32_t)(call_0_2)))));
        auto call_0_5 = sub_14d8788();
        auto call_0_6 = sub_14d896c(call_0_5, ((int32_t)(((int32_t)(call_0_2)))));
        local_10 = (int64_t)(call_0_6);
        auto call_0_7 = sub_5beed8(&local_8, 1);
        auto call_0_8 = sub_14d8788();
        sub_14d89ec(call_0_8, local_8);
        local_10 = (int64_t)(g_data_0x1c48058);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        sub_119bbbc(call_0_7, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_119be70(call_0_7, (((int32_t)(((int32_t)(arg2)))) & 1));
        auto call_0_15 = sub_5beae8();
        auto call_0_16 = sub_6d0e88(*(int64_t*)(0x25a4618), (call_0_15 * 15.0f), (call_0_15 * 15.0f), 19.5f);
        float fv0_17 = ((float)((int32_t)(((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x80) - *(int64_t*)((char*)(arg0) + 0x78))) >> 3))))));
        auto call_0_18 = sub_6d0e88(*(int64_t*)(0x25a4618), ((call_0_15 * 19.5f) * fv0_17));
        auto v0_19 = (((int32_t)(*(int32_t*)((char*)(call_0_7) + 0x60))) * ((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x80) - *(int64_t*)((char*)(arg0) + 0x78))) >> 3))));
        auto call_0_20 = sub_6d0e88(*(int64_t*)(0x25a4618), (call_0_15 + call_0_15), ((float)((int32_t)(((int32_t)(v0_19))))));
        sub_5be3c0(call_0_7, arg0);
        auto call_0_22 = sub_5c1a08(call_0_7, ((call_0_16 + call_0_18) + ((float)((int32_t)(((int32_t)(v0_19)))))), call_0_20);
        x0 = (int64_t)(call_0_22);
        return x0;
        // 0xca3658..0xca3828: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xde2e1c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto PowerupTutorialIntro_getRtClass_0xde2e1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2585ef8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2585ef8) = call_1_1;
            auto call_1_2 = StandardLevelIntro_getRtClass_0x9e4680();
            call_1_1->vfunc_8("PowerupTutorialIntro", call_1_2, &PowerupTutorialIntro_construct_0xde2eec);
            PowerupTutorialIntro_registerClass_0xde2f2c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2585ef8));
        }
        return x0;
        // 0xde2e1c..0xde2e84: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xde2eec (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    auto PowerupTutorialIntro_construct_0xde2eec(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(296);
        sub_de3064();
        return call_0_1;
        // 0xde2eec..0xde2f2c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xde2f2c (312 bytes, 78 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto PowerupTutorialIntro_registerClass_0xde2f2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PowerupHandAction";
                x0->vfunc_5(sp, &PowerupHandAction_buildSymbols_0xde3274, 56, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                sso_0 = "PowerupTutorialIntro";
                auto vcall_6_1 = x0->vfunc_5(sp, &PowerupTutorialIntro_buildSymbols_0xde3624, 296, 0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0xde2f2c..0xde3064: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xde3064 (520 bytes, 130 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_de3064(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_dc8828(arg0);
        *(int64_t*)(arg0) = &vtable_StandardLevelIntro;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 0x50));
        *(uint16_t*)((char*)(arg0) + 0x58) = 0;
        *(int64_t*)(arg0) = &vtable_PowerupTutorialIntro;
        memset@plt((arg0 + 120), 0, 120);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 240));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 248));
        *(int64_t*)((char*)(arg0) + 0x100) = 0;
        *(int64_t*)((char*)(arg0) + 0x108) = 0;
        *(int64_t*)((char*)(arg0) + 0x110) = 0;
        auto call_0_6 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 288));
        return call_0_6;
        // 0xde3064..0xde326c: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 31 basic blocks (5 unwind)
    }

    // helper @ 0xde3274 (944 bytes, 236 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto PowerupHandAction_buildSymbols_0xde3274(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_11 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        std::string sso_20 = "m_startPos";
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 22;
        local_11 = 0x32726f;
        auto call_0_1 = sub_161b22c(arg0, &local_8);
        arg0->vfunc_13(arg1, &sso_20, 0, call_0_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        local_20 = 0;
        local_8 = 0;
        local_10 = 0;
        local_8 = 22;
        local_20 = 16;
        local_30 = 0;
        local_18 = 0;
        local_11 = 0x32726f;
        auto call_4_1 = sub_161b22c(arg0, &local_8);
        arg0->vfunc_13(arg1, &local_20, 8, call_4_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "m_seconds";
        auto vcall_8_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 16, vcall_8_1);
        sso_20 = "m_actionName";
        auto vcall_10_1 = arg0->vfunc_7(4, 1);
        auto vcall_10_2 = arg0->vfunc_10(0, vcall_10_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 24, vcall_10_2);
        sso_20 = "m_activationTime";
        auto vcall_12_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 52, vcall_12_1);
        auto call_14_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_14_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_14_1) + 0xf) = *(int64_t*)((char*)("m_animationRateOverride") + 0xf);
        *(__int128*)(call_14_1) = *(__int128*)("m_animationRateOverride");
        *(uint8_t*)((char*)(call_14_1) + 0x17) = 0;
        auto vcall_14_2 = arg0->vfunc_7(8, 4);
        auto vcall_14_3 = arg0->vfunc_13(arg1, &local_20, 48, vcall_14_2);
        x0 = (int64_t)(vcall_14_3);
        if (((local_20) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_15_1);
        }
        return x0;
        // 0xde3274..0xde3624: 236 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 29 basic blocks (3 unwind)
    }

    // helper @ 0xde3624 (4216 bytes, 1054 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto PowerupTutorialIntro_buildSymbols_0xde3624(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_41 = 0, local_48 = 0, local_50 = 0, local_51 = 0, local_60 = 0, local_70 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2585ef8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x22) + 0xef8) = call_1_1;
            auto call_1_2 = StandardLevelIntro_getRtClass_0x9e4680();
            call_1_1->vfunc_8("PowerupTutorialIntro", call_1_2, &PowerupTutorialIntro_construct_0xde2eec);
            PowerupTutorialIntro_registerClass_0xde2f2c();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0xef8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0xef8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x22) + 0xef8) = call_3_1;
            auto call_3_2 = StandardLevelIntro_getRtClass_0x9e4680();
            call_3_1->vfunc_8("PowerupTutorialIntro", call_3_2, &PowerupTutorialIntro_construct_0xde2eec);
            PowerupTutorialIntro_registerClass_0xde2f2c();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0xef8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_60 = "StandardLevelIntro";
        auto vcall_4_1 = arg0->vfunc_11(&sso_60);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_60 = "m_tutorialState";
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_60, 92, vcall_6_2);
        auto call_8_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_8_1);
        *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_8_1) + 0xa) = *(__int128*)((char*)("m_nextTutorialPortionState") + 0xa);
        *(__int128*)(call_8_1) = *(__int128*)("m_nextTutorialPortionState");
        *(uint8_t*)((char*)(call_8_1) + 0x1a) = 0;
        auto vcall_8_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_60, 96, vcall_8_2);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "m_stateEntryTime";
        auto vcall_10_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_60, 100, vcall_10_1);
        sso_60 = "m_tutorialAttemptCount";
        auto vcall_12_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_60, 104, vcall_12_1);
        sso_60 = "m_firstTimeThroughDemo";
        auto vcall_14_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_60, 108, vcall_14_1);
        sso_60 = "m_currentPowerupName";
        auto vcall_16_1 = arg0->vfunc_7(4, 1);
        auto vcall_16_2 = arg0->vfunc_10(0, vcall_16_1, 0);
        arg0->vfunc_13(arg1, &sso_60, 120, vcall_16_2);
        sso_60 = "m_demoBarText";
        auto vcall_18_1 = arg0->vfunc_7(5, 1);
        auto vcall_18_2 = arg0->vfunc_10(1, vcall_18_1, 0);
        arg0->vfunc_13(arg1, &sso_60, 144, vcall_18_2);
        sso_60 = "m_currentZombieOffsets";
        std::string sso_40 = "std::vector<float>";
        auto call_20_1 = sub_5fd9c4(arg0, &sso_40);
        arg0->vfunc_13(arg1, &sso_60, 168, call_20_1);
        sso_60 = "m_currentHandActions";
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_24_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_24_1);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_24_1) + 0xe) = *(__int128*)((char*)("std::vector<PowerupHandAction>") + 0xe);
        *(__int128*)(call_24_1) = *(__int128*)("std::vector<PowerupHandAction>");
        *(uint8_t*)((char*)(call_24_1) + 0x1e) = 0;
        auto call_24_2 = sub_debae8(arg0, &local_40);
        arg0->vfunc_13(arg1, &sso_60, 192, call_24_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_28_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_28_1);
        *(uint8_t*)((char*)(call_28_1) + 0x19) = 0;
        *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_28_1) + 0x9) = *(__int128*)((char*)("m_currentPowerupUseAdvice") + 0x9);
        *(__int128*)(call_28_1) = *(__int128*)("m_currentPowerupUseAdvice");
        auto vcall_28_2 = arg0->vfunc_7(5, 1);
        auto vcall_28_3 = arg0->vfunc_10(1, vcall_28_2, 0);
        arg0->vfunc_13(arg1, &local_60, 216, vcall_28_3);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        auto call_30_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_30_1);
        *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_30_1) + 0x10) = *(int64_t*)((char*)("m_waitingForIdleToFinish") + 0x10);
        *(__int128*)(call_30_1) = *(__int128*)("m_waitingForIdleToFinish");
        *(uint8_t*)((char*)(call_30_1) + 0x18) = 0;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        auto vcall_30_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &local_60, 110, vcall_30_2);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_40 = 0;
        local_48 = 0;
        local_40 = 30;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        sso_40 = "m_bouncingArrow";
        auto call_32_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_32_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_32_1) + 0xf) = *(__int128*)((char*)("RtWeakPtr<Effect_BouncingArrow>") + 0xf);
        *(__int128*)(call_32_1) = *(__int128*)("RtWeakPtr<Effect_BouncingArrow>");
        *(uint8_t*)((char*)(call_32_1) + 0x1f) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        sub_161b388(&local_20, /* sret_x8= */ &local_60);
        auto call_32_3 = sub_161b22c(arg0, &local_60);
        auto vcall_32_4 = arg0->vfunc_10(3, call_32_3, 0);
        x21 = (int64_t)(vcall_32_4);
        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        ((auto(*)(...))(x22))(arg0, arg1, &sso_40, 240, x21);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_40 = 0;
        local_48 = 0;
        local_40 = 30;
        local_20 = 0;
        local_28 = 0;
        local_48 = (int64_t)(*(int64_t*)((char*)("m_handAnimation") + 0x7));
        local_50 = 0;
        local_20 = 42;
        local_30 = 0;
        sso_40 = "m_handAnimation";
        std::string sso_20 = "RtWeakPtr<PopAnimRig>";
        sub_161b388(&sso_20, /* sret_x8= */ &local_60);
        auto call_38_2 = sub_161b22c(arg0, &local_60);
        auto vcall_38_3 = arg0->vfunc_10(3, call_38_2, 0);
        x21 = (int64_t)(vcall_38_3);
        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        ((auto(*)(...))(x22))(arg0, arg1, &sso_40, 248, x21);
        sso_60 = "m_tutorialZombies";
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_44_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_44_1);
        *(__int128*)((char*)(call_44_1) + 0xf) = *(__int128*)((char*)("std::vector<RtWeakPtr<Zombie> >") + 0xf);
        *(__int128*)(call_44_1) = *(__int128*)("std::vector<RtWeakPtr<Zombie> >");
        *(__int128*)(&local_40) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_44_1) + 0x1f) = 0;
        auto call_44_2 = sub_c13864(arg0, &local_40);
        arg0->vfunc_13(arg1, &sso_60, 0x100, call_44_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_60 = "m_currentHandAction";
        auto vcall_48_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_60, 280, vcall_48_1);
        sso_40 = "m_WFGameObject";
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_50_1 = operator_new@plt(48);
        local_30 = (int64_t)(call_50_1);
        *(uint8_t*)((char*)(call_50_1) + 0x20) = 62;
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_50_1) = *(__int128*)("RtWeakPtr<WizardFingerGameObject>");
        *(__int128*)((char*)(call_50_1) + 0x10) = *(__int128*)((char*)("RtWeakPtr<WizardFingerGameObject>") + 0x10);
        *(uint8_t*)((char*)(call_50_1) + 0x21) = 0;
        sub_161b388(&local_20, /* sret_x8= */ &local_60);
        auto call_50_3 = sub_161b22c(arg0, &local_60);
        auto vcall_50_4 = arg0->vfunc_10(3, call_50_3, 0);
        x21 = (int64_t)(vcall_50_4);
        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        ((auto(*)(...))(x22))(arg0, arg1, &sso_40, 288, x21);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_60 = "m_throwSnowballs";
        auto vcall_56_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_60, 109, vcall_56_1);
        auto call_58_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_58_1);
        *(int64_t*)((char*)(call_58_1) + 0x10) = *(int64_t*)((char*)("m_nextSnowballLaunchTime") + 0x10);
        *(__int128*)(call_58_1) = *(__int128*)("m_nextSnowballLaunchTime");
        *(__int128*)(&local_60) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_58_1) + 0x18) = 0;
        auto vcall_58_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_60, 112, vcall_58_2);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        auto call_60_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_60_1);
        *(int64_t*)((char*)(call_60_1) + 0x10) = *(int64_t*)((char*)("m_shortenPowerupTutorial") + 0x10);
        *(__int128*)(call_60_1) = *(__int128*)("m_shortenPowerupTutorial");
        *(__int128*)(&local_60) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_60_1) + 0x18) = 0;
        auto vcall_60_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &local_60, 111, vcall_60_2);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2585f30), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_de4224: // loop header
            sso_60 = "onAnimFinished";
            auto vcall_63_1 = arg0->vfunc_7(2, 0);
            local_40 = 0;
            local_48 = 0;
            local_50 = 0;
            local_40 = 36;
            local_51 = 9831;
            *(__int128*)(&local_10) = *(__int128*)("const std::string&");
            sso_40 = "const std::string&";
            auto call_63_2 = sub_709e68(arg0, &sso_40);
            auto call_63_3 = sub_161be6c(arg0, 6, arg1, vcall_63_1, 1, call_63_2);
            arg0->vfunc_15(arg1, &sso_60, g_data_0x2585f00, call_63_3, 0);
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2585f68), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_de44ec;
            loc_de4314: // loop header
            sso_60 = "onAnimContinued";
            auto vcall_68_1 = arg0->vfunc_7(2, 0);
            local_40 = 0;
            local_48 = 0;
            local_50 = 0;
            local_40 = 36;
            local_51 = 9831;
            *(__int128*)(&local_41) = *(__int128*)(&local_10);
            auto call_68_2 = sub_709e68(arg0, &local_40);
            local_20 = 0;
            local_28 = 0;
            local_30 = 0;
            local_20 = 36;
            *(__int128*)(&local_21) = *(__int128*)(&local_10);
            auto call_68_3 = sub_709e68(arg0, &local_20);
            arg0->vfunc_7(6, 4);
            auto call_68_5 = sub_161be6c(arg0, 6, arg1, vcall_68_1, 3, call_68_2, call_68_3);
            auto vcall_68_6 = arg0->vfunc_15(arg1, &sso_60, g_data_0x2585f38, call_68_5, 0);
            x0 = (int64_t)(vcall_68_6);
            if (((local_20) & 1) == 0) {
                if (((local_40) & 1) != 0) goto loc_de4474;
                loc_de4428: // loop header
                loc_de4438: // loop header
                return x0;
            }
            auto call_74_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_74_1);
            if (((local_40) & 1) == 0) goto loc_de4428;
            loc_de4474:
            auto call_75_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_75_1);
            if (((local_60) & 1) != 0) goto loc_de4430;
            goto loc_de4438;
        }
        auto call_77_1 = __cxa_guard_acquire@plt(g_data_0x2585f30);
        if (((int32_t)(call_77_1)) == 0) goto loc_de4224;
        *(int32_t*)((char*)(g_data_0x2585f00) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2585f00) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2585f00) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xdeb7a0);
        *(int64_t*)(g_data_0x2585f00) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x2585f00) + 0x28) = g_data_0xdec074;
        __cxa_guard_release@plt(g_data_0x2585f30);
        goto loc_de4224;
        loc_de44ec:
        auto call_79_1 = __cxa_guard_acquire@plt(g_data_0x2585f68);
        if (((int32_t)(call_79_1)) == 0) goto loc_de4314;
        *(int32_t*)((char*)(g_data_0x2585f38) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2585f38) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2585f38) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xdeb8e4);
        *(int64_t*)(g_data_0x2585f38) = &vtable_Sexy_Delegate3_std_string_const_std_string_const_int;
        *(int64_t*)((char*)(g_data_0x2585f38) + 0x28) = g_data_0xdec090;
        __cxa_guard_release@plt(g_data_0x2585f68);
        goto loc_de4314;
        // 0xde3624..0xde469c: 1054 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 133 basic blocks (26 unwind)
    }

    // helper @ 0xde4878 (7136 bytes, 1784 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_de4878(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s13 = 0.0f;
        double d8 = 0.0, d9 = 0.0, d11 = 0.0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_64 = 0, local_68 = 0, local_6c = 0, local_70 = 0, local_80 = 0, local_84 = 0, local_88 = 0, local_90 = 0, local_91 = 0, local_94 = 0, local_98 = 0, local_9c = 0, local_a0 = 0, local_a8 = 0, local_c0 = 0, local_d8 = 0, local_f0 = 0, local_f8 = 0, local_m48 = 0, local_m58 = 0, local_m60 = 0;
        local_80 = (int64_t)(*(int64_t*)((*(int64_t*)((char*)(arg0) + 0xc0) + (*(int32_t*)((char*)(arg0) + 0x118) * 56))));
        nzcv = arm64_fcmp_nzcv(*(float*)(((*(int64_t*)((char*)(arg0) + 0xc0) + (*(int32_t*)((char*)(arg0) + 0x118) * 56)) + 0x10)), 0.0f); // 0xde48d8
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg2);
        x22 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x118));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        x25 = (int64_t)(__tp_idr_el0());
        x26 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0xc0) + (*(int32_t*)((char*)(arg0) + 0x118) * 56)) + 0x10));
        x28 = (int64_t)((*(int64_t*)((char*)(arg0) + 0xc0) + (*(int32_t*)((char*)(arg0) + 0x118) * 56)));
        s0 = (float)(*(float*)(((*(int64_t*)((char*)(arg0) + 0xc0) + (*(int32_t*)((char*)(arg0) + 0x118) * 56)) + 0x10)));
        if (*(float*)(((*(int64_t*)((char*)(x0) + 0xc0) + (*(int32_t*)((char*)(x0) + 0x118) * 56)) + 0x10)) != 0.0f) {
            x19 = (int64_t)(x25);
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            x24 = (int64_t)(arg0);
            x27 = (int64_t)(((x23 + (x22 * 56)) + 0x34));
            s8 = (float)(*(float*)(((x23 + (x22 * 56)) + 0x34)));
            s10 = (float)((s0 + *(float*)(((x23 + (x22 * 56)) + 0x34))));
            if (*(int64_t*)(&g_data_0x196a010) == 0) {
                auto call_2_1 = operator_new@plt(104);
                auto call_2_2 = memset@plt(call_2_1, 0, 104);
                *(int64_t*)((char*)(x10) + 0x10) = call_2_1;
                *(int64_t*)(call_2_1) = &vtable_TimeMgr;
                x0 = (int64_t)(call_2_2);
                x21 = (int64_t)(call_2_1);
            }
            nzcv = arm64_fcmp_nzcv(fabsf((s10 - s8)), 0.001f); // 0xde4950
            x25 = (int64_t)(((x23 + (x22 * 56)) + 8));
            s0 = (float)((s10 - s8));
            s9 = (float)(0.001f);
            if (fabsf(s0) < s9) {
                loc_de495c: // loop header
                s8 = (float)(*(float*)(x25));
            } else {
                nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x21) + 0x24) - s8) / s0), 0.0f); // 0xde4970
                s0 = (float)(((*(float*)((char*)(x21) + 0x24) - s8) / s0));
                if (s0 > 0.0f) {
                    nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0xde497c
                    if (s0 >= 1.0f) goto loc_de495c;
                    auto call_7_1 = sub_7ca638(4);
                    x0 = (int64_t)(call_7_1);
                    x21 = (int64_t)(*(int64_t*)((char*)(x10) + 0x10));
                    s8 = (float)((*(float*)(x28) + (call_7_1 * (*(float*)(x25) - *(float*)(x28)))));
                    goto loc_de49b4;
                }
                s8 = (float)(*(float*)(x28));
            }
            loc_de49b4:
            x25 = (int64_t)(x19);
            s10 = (float)(*(float*)(x27));
            s11 = (float)((*(float*)(x27) + *(float*)(x26)));
            if (x21 == 0) {
                auto call_10_1 = operator_new@plt(104);
                auto call_10_2 = memset@plt(call_10_1, 0, 104);
                *(int64_t*)((char*)(x10) + 0x10) = call_10_1;
                *(int64_t*)(call_10_1) = &vtable_TimeMgr;
                x0 = (int64_t)(call_10_2);
                x21 = (int64_t)(call_10_1);
            }
            nzcv = arm64_fcmp_nzcv(fabsf((s11 - s10)), s9); // 0xde4a08
            x8 = (int64_t)((x23 + (x22 * 56)));
            x19 = (int64_t)(x24);
            x22 = (int64_t)(((x23 + (x22 * 56)) + 12));
            s0 = (float)((s11 - s10));
            if (fabsf(s0) < s9) {
                loc_de4a18: // loop header
                s0 = (float)(*(float*)(x22));
            } else {
                nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x21) + 0x24) - s10) / s0), 0.0f); // 0xde4a30
                bool cond_13 = (((*(float*)((char*)(x21) + 0x24) - s10) / s0) <= 0.0f);
                int64_t prev_x21_13 = x21;
                x21 = (int64_t)((x8 + 4));
                s0 = (float)(((*(float*)((char*)(prev_x21_13) + 0x24) - s10) / s0));
                if (!cond_13) {
                    nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0xde4a3c
                    if (s0 >= 1.0f) goto loc_de4a18;
                    auto call_15_1 = sub_7ca638(4);
                    x0 = (int64_t)(call_15_1);
                    s0 = (float)((*(float*)(x21) + (call_15_1 * (*(float*)(x22) - *(float*)(x21)))));
                    goto loc_de4a68;
                }
                s0 = (float)(*(float*)(x21));
            }
            loc_de4a68:
            *(float*)(&local_80) = s8;
            *(float*)(&local_84) = s0;
        }
        auto v18_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(arg2));
        x9 = (int64_t)((v18_1 - 5));
        if ((uint64_t)(x9) <= (uint64_t)(4)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bf7050) + (x9 << 2)) + g_data_0x1bf7050)))))) { // jump table @ 0x1bf7050
                case 0: goto loc_de4aa0;
                case 1: goto loc_de4b98;
                case 2: goto loc_de4b20;
                case 3: goto loc_de56c4;
                case 4: goto loc_de51e0;
                default: goto loc_de56c4;
            }
            loc_de4aa0:
            auto call_20_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), "pinch", 5);
            x19 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)));
            if (((int32_t)(call_20_1)) != 0) {
                auto call_21_1 = memcmp@plt(x19, "swipe", 5);
                x0 = (int64_t)(call_21_1);
                if (((int32_t)(x0)) != 0) goto loc_de56c4;
                local_90 = 0;
                local_98 = 0;
                local_a0 = 0;
                sub_86fae0(&local_90, 2, &local_80, -1, -1, 50.0f);
                x0 = (int64_t)(local_90);
                if (local_98 != x0) goto loc_de576c;
                loc_de4b10: // loop header
                if (x0 == 0) goto loc_de56c4;
                local_98 = (int64_t)(x0);
                auto call_24_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_24_1);
                goto loc_de56c4;
            }
            local_60 = 0;
            local_68 = 0;
            local_70 = 0;
            sub_86fae0(&local_60, 2, &local_80, -1, -1, 20.0f);
            x8 = (int64_t)(local_60);
            if (local_68 == x8) {
                loc_de5318: // loop header
                auto call_94_1 = Effect_PopAnim_getRtClass_0x1230edc();
                auto call_94_2 = sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_94_1);
                local_90 = 0;
                local_98 = 0;
                local_a0 = 0;
                auto call_94_3 = operator_new@plt(48);
                local_a0 = (int64_t)(call_94_3);
                *(uint8_t*)((char*)(call_94_3) + 0x22) = 72;
                *(uint16_t*)((char*)(call_94_3) + 0x20) = 17230;
                *(__int128*)(&local_90) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
                *(__int128*)(call_94_3) = *(__int128*)("POPANIM_EFFECTS_POWER_UP_HEAD_PINCH");
                *(__int128*)((char*)(call_94_3) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_POWER_UP_HEAD_PINCH") + 0x10);
                *(uint8_t*)((char*)(call_94_3) + 0x23) = 0;
                sub_105cef0(&local_90, /* sret_x8= */ &local_58);
                auto call_94_5 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_94_5, &local_58, /* sret_x8= */ &local_88);
                auto call_94_7 = RtWeakPtr_IsNull_0x14d926c(&local_88);
                x19 = (int64_t)(call_94_2);
                x20 = (int64_t)(call_94_5);
                if (((call_94_7) & 1) != 0) goto loc_de5538;
                auto call_95_1 = RtWeakPtr_GetTableId_0x14d9178(&local_88);
                auto call_95_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_95_1)));
                x0 = (int64_t)(call_95_2);
                if (x0 == 0) goto loc_de5538;
                auto call_96_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_88);
                x20 = (int64_t)(call_96_1);
                goto loc_de553c;
            }
            x19 = (int64_t)(((char*)(&local_90) + 16));
            x21 = 0;
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_90);
                RtWeakPtr_CopyAssign_0x14d920c(&local_90, (*(int64_t*)((char*)(x8) + (x21 << 3)) + 8));
                RtWeakPtr_InitNull_0x14d90dc(&local_88);
                RtWeakPtr_CopyAssign_0x14d920c(&local_88, &local_90);
                RtWeakPtr_Reset_0x14d9154(&local_90);
                x20 = (int64_t)RtWeakPtr_Resolve(&local_88);
                local_90 = 0;
                local_98 = 0;
                memset@plt(x19, 0, 108);
                x20->vfunc_36(&local_90);
                if (x20 != 0) {
                    x8 = (int64_t)(local_f8);
                    if (x8 != x20) {
                        x22 = (int64_t)(x8);
                        do {
                            x22 = (int64_t)((x22 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x22);
                        } while (x20 != x8);
                        x0 = (int64_t)(local_f0);
                        goto loc_de54dc;
                    }
                    x0 = (int64_t)(x20);
                    loc_de54dc:
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(local_d8);
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(local_c0);
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(local_a8);
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
                RtWeakPtr_Reset_0x14d9154(&local_88);
                x8 = (int64_t)(local_60);
                x21 = (int64_t)((x21 + 1));
            } while ((uint64_t)(((int64_t)((local_68 - x8)) >> 3)) > (uint64_t)(x21));
            goto loc_de5318;
        }
        loc_de56c4: // loop header
        return x0;
        loc_de4b20:
        auto call_25_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), "tap_end", 7);
        x0 = (int64_t)(call_25_1);
        if (((int32_t)(x0)) == 0) {
            auto call_26_1 = sub_5d8abc((x19 + 288));
            x0 = (int64_t)(call_26_1);
            x21 = (int64_t)((x19 + 288));
            if (((x0) & 1) != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(x21);
                auto call_129_2 = sub_8aeb28(x20);
                x0 = (int64_t)(call_129_2);
            }
            *(uint8_t*)((char*)(x19) + 0x6d) = 0;
        }
        goto loc_de56c4;
        loc_de4b98:
        auto call_30_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), "swipe2", 6);
        x0 = (int64_t)(call_30_1);
        if (((int32_t)(x0)) == 0) {
            auto call_31_1 = ZombieTosserSubSystem_getRtClass_0x69e624();
            auto call_31_2 = sub_aab864(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_31_1);
            x0 = (int64_t)(call_31_2);
            x20 = (int64_t)(call_31_2);
            x21 = (int64_t)(*(int64_t*)((char*)(x19) + 0x100));
            x23 = 0x2593760;
            if (*(int64_t*)((char*)(x19) + 0x108) != x21) {
                *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
                x24 = (int64_t)("POPANIM_EFFECTS_POWER_UP_ZOMBIE_FLICK");
                x27 = 0;
                s8 = (float)(400.0f);
                s9 = (float)(-1120.0f);
                s10 = (float)(850.0f);
                s11 = (float)(150.0f);
                do {
                    RtWeakPtr_InitNull_0x14d90dc(&local_58);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_58, (x21 + (x27 << 3)));
                    auto call_33_3 = sub_5d8abc(&local_58);
                    if (((call_33_3) & 1) != 0) {
                        x22 = (int64_t)RtWeakPtr_Resolve(&local_58);
                        auto call_38_2 = sub_c4d588(x22);
                        if (((call_38_2) & 1) != 0) {
                            x22 = (int64_t)RtWeakPtr_Resolve(&local_58);
                            sub_69fd48(x20, x22);
                            x22 = (int64_t)RtWeakPtr_Resolve(&local_58);
                            auto call_47_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                            RtObjectIdMgr_LookupHandle_0x14f39cc(call_47_2, &local_58, /* sret_x8= */ &local_90);
                            auto call_47_4 = RtWeakPtr_IsNull_0x14d926c(&local_90);
                            int64_t prev_x22_47 = x22;
                            x22 = (int64_t)(call_47_2);
                            s13 = (float)(*(float*)((char*)(prev_x22_47) + 0x18));
                            if (((call_47_4) & 1) == 0) {
                                auto call_48_1 = RtWeakPtr_GetTableId_0x14d9178(&local_90);
                                auto call_48_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_48_1)));
                                x0 = (int64_t)(call_48_2);
                                if (x0 != 0) {
                                    auto call_49_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_90);
                                    x22 = (int64_t)(call_49_1);
                                    goto loc_de4dc4;
                                }
                            }
                            x22 = 0;
                            loc_de4dc4:
                            RtWeakPtr_Reset_0x14d9154(&local_90);
                            x22 = (int64_t)(call_51_2);
                            x21 = (int64_t)RtWeakPtr_Resolve(&local_58);
                            *(float*)(&local_60) = (s13 + s10);
                            local_64 = (int64_t)(((int32_t)x21));
                            *(float*)(&local_68) = fmaxf(*(float*)((char*)(x22) + 0x20), s11);
                            x22 = (int64_t)RtWeakPtr_Resolve(&local_58);
                            sub_c52bfc(x22, &local_60, d8, d9);
                            x22 = (int64_t)RtWeakPtr_Resolve(&local_58);
                            if ((((int32_t)(*(uint8_t*)((char*)(x22) + 0x68))) & (1ULL << 2)) == 0) {
                                x22->vfunc_20(/* sret_x8= */ &local_90);
                                local_10 = (int64_t)(((int32_t)(local_90)));
                                *(int32_t*)((char*)(x22) + 0x58) = ((int32_t)(local_90));
                                *(int32_t*)((char*)(x22) + 0x5c) = ((int32_t)(local_94));
                                *(int32_t*)((char*)(x22) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x68))) | 4)));
                                *(int32_t*)((char*)(x22) + 0x60) = ((int32_t)(local_98));
                                *(int32_t*)((char*)(x22) + 0x64) = ((int32_t)(local_9c));
                                x8 = (int64_t)(local_98);
                                x9 = (int64_t)(local_9c);
                                int64_t prev_x24_64 = x24;
                                x24 = (int64_t)(local_94);
                                x28 = (int64_t)(prev_x24_64);
                            } else {
                                local_10 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x22) + 0x58))));
                                x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0x60));
                                x9 = (int64_t)(*(int32_t*)((char*)(x22) + 0x64));
                                int64_t prev_x24_65 = x24;
                                x24 = (int64_t)(*(int32_t*)((char*)(x22) + 0x5c));
                                x28 = (int64_t)(prev_x24_65);
                            }
                            auto call_66_1 = Effect_PopAnim_getRtClass_0x1230edc();
                            auto call_66_2 = sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9a8), call_66_1);
                            local_90 = 0;
                            local_98 = 0;
                            local_a0 = 0;
                            auto call_66_3 = operator_new@plt(48);
                            local_a0 = (int64_t)(call_66_3);
                            *(int64_t*)((char*)(call_66_3) + 0x1d) = *(int64_t*)((char*)(x28) + 0x1d);
                            *(__int128*)(call_66_3) = *(__int128*)(x28);
                            *(__int128*)((char*)(call_66_3) + 0x10) = *(__int128*)((char*)(x28) + 0x10);
                            *(__int128*)(&local_90) = *(__int128*)(&local_30);
                            *(uint8_t*)((char*)(call_66_3) + 0x25) = 0;
                            sub_105cef0(&local_90, /* sret_x8= */ &local_50);
                            x22 = (int64_t)(call_66_2);
                            x23 = (int64_t)(call_66_5);
                            x26 = (int64_t)(((((int32_t)x9) >= 0) ? ((int32_t)x9) : (((int32_t)x9) + 1)));
                            x21 = (int64_t)RtWeakPtr_Resolve(&local_50);
                            sub_123251c(x22, x23, 0);
                            RtWeakPtr_Reset_0x14d9154(&local_50);
                            if (((local_90) & 1) != 0) {
                                operator_delete@plt(local_a0);
                            }
                            sub_12325f8(x22, 1);
                            local_90 = 0;
                            local_98 = 0;
                            local_90 = 18;
                            local_a0 = 0;
                            *(uint8_t*)((char*)(local_28) + 0x8) = 110;
                            *(int64_t*)(local_28) = *(int64_t*)("animation");
                            sub_1232824(x22, &local_90, 0);
                            int64_t prev_x21_72 = x21;
                            x21 = (int64_t)((((int32_t)x24) + ((int32_t)(((int32_t)x26)) >> 1)));
                            x23 = (int64_t)((((int32_t)(local_10)) + ((int32_t)(((int32_t)prev_x21_72)) >> 1)));
                            if (((local_90) & 1) != 0) {
                                operator_delete@plt(local_a0);
                            }
                            *(float*)(&local_90) = ((float)((int32_t)x23));
                            *(float*)(&local_94) = ((float)((int32_t)x21));
                            local_98 = 0;
                            sub_ac46dc(x22, &local_90, 800000);
                            sub_123264c(x22, &local_90);
                            x23 = (int64_t)(call_74_3);
                            x22 = (int64_t)RtWeakPtr_Resolve(&local_58);
                            auto vcall_78_2 = x22->vfunc_3(0x13c3394);
                            *(int32_t*)((char*)(x22) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x50))) + 1)));
                            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x50))) + 1));
                            x21 = (int64_t)(*(int64_t*)((char*)(vcall_78_2) + 0x8));
                            x24 = (int64_t)(*(int64_t*)(vcall_78_2));
                            if (x24 != x21) {
                                do {
                                    x24->vfunc_5(x23);
                                    x24 = (int64_t)((x24 + 48));
                                } while (x21 != x24);
                                x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0x50));
                            }
                            *(int32_t*)((char*)(x22) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                            if ((((int32_t)x8) - 1) == 0) {
                                sub_96c98c(x22);
                            }
                            x23 = 0x2593760;
                            x24 = (int64_t)("POPANIM_EFFECTS_POWER_UP_ZOMBIE_FLICK");
                        }
                    }
                    auto call_84_1 = RtWeakPtr_Reset_0x14d9154(&local_58);
                    x0 = (int64_t)(call_84_1);
                    x21 = (int64_t)(*(int64_t*)((char*)(x19) + 0x100));
                    x27 = (int64_t)((x27 + 1));
                } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x19) + 0x108) - x21)) >> 3)) > (uint64_t)(x27));
            }
        }
        goto loc_de56c4;
        loc_de51e0:
        auto call_86_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), "tap_start", 9);
        x0 = (int64_t)(call_86_1);
        if (((int32_t)(x0)) == 0) {
            auto v87_1 = (((((int32_t)(*(uint8_t*)((x19 + 0x78)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x19 + 0x78))) >> 1) : *(int64_t*)((char*)((x19 + 0x78)) + 0x8));
            x8 = (int64_t)((x19 + 0x78));
            x9 = (int64_t)(*(uint8_t*)((x19 + 0x78)));
            x10 = (int64_t)(v87_1);
            if (x10 == 15) goto loc_de5700;
            if (x10 == 19) {
                auto call_89_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x19) + 0x88) : (x8 + 1)), "powerupwizardfinger", 19);
                x0 = (int64_t)(call_89_1);
                x21 = (int64_t)("powerupwizardfinger");
                if (((int32_t)(x0)) == 0) {
                    auto call_90_1 = WizardFingerGameObject_getRtClass_0x64594c();
                    auto call_90_2 = sub_8ae4cc(call_90_1, 65, 1);
                    RtWeakPtr_InitNull_0x14d90dc(&local_60);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_60, (call_90_2 + 8));
                    sub_14d90fc(&local_90, &local_60);
                    sub_14d91c8((x19 + 288), &local_90);
                    RtWeakPtr_Reset_0x14d9154(&local_90);
                    RtWeakPtr_Reset_0x14d9154(&local_60);
                    auto call_90_9 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_90_9, (x19 + 288), /* sret_x8= */ &local_90);
                    auto call_90_11 = RtWeakPtr_IsNull_0x14d926c(&local_90);
                    x20 = (int64_t)((x19 + 288));
                    x22 = (int64_t)(call_90_9);
                    if (((call_90_11) & 1) != 0) goto loc_de5dd8;
                    auto call_91_1 = RtWeakPtr_GetTableId_0x14d9178(&local_90);
                    auto call_91_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_91_1)));
                    x0 = (int64_t)(call_91_2);
                    if (x0 == 0) goto loc_de5dd8;
                    auto call_92_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_90);
                    x22 = (int64_t)(call_92_1);
                    goto loc_de5ddc;
                }
            }
        }
        goto loc_de56c4;
        loc_de5538:
        x20 = 0;
        loc_de553c:
        RtWeakPtr_Reset_0x14d9154(&local_88);
        sub_123251c(x19, x20, 0);
        RtWeakPtr_Reset_0x14d9154(&local_58);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        sub_12325f8(x19, 1);
        std::string sso_90 = "animation";
        sub_1232824(x19, &sso_90, 2);
        local_98 = 0;
        local_90 = (int64_t)(((int32_t)(local_80)));
        *(float*)(&local_94) = (*(float*)(&local_84) + -68.0f);
        sub_ac46dc(x19, &local_90, 900000, (*(float*)(&local_84) + -68.0f), -68.0f);
        sub_14a4210(0.0f, 6.2831855f);
        sub_1232644(x19);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_125_1 = operator_new@plt(72);
            memset@plt(call_125_1, 0, 72);
            *(int64_t*)(call_125_1) = &vtable_AudioMgr;
            *(int64_t*)((call_125_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_125_1;
            *(int64_t*)((char*)(call_125_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_125_1) + 0x10) = (call_125_1 + 0x18);
            auto call_125_3 = operator_new@plt(16);
            *(int32_t*)(call_125_3) = 0;
            *(int64_t*)((char*)(call_125_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_125_1 + 56)), call_125_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_125_1 + 48)), call_125_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_125_1) + 0x28) = call_125_3;
            *(int64_t*)((char*)(call_125_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        sub_a38d18(x8, "Play_UI_PowerUP_Pincher", 0);
        x0 = (int64_t)(local_60);
        if (x0 != 0) {
            local_68 = (int64_t)(x0);
            auto call_127_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_127_1);
        }
        goto loc_de56c4;
        loc_de5700:
        auto call_133_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x19) + 0x88) : (x8 + 1)), "powerupsnowball", 15);
        x0 = (int64_t)(call_133_1);
        if (((int32_t)(x0)) != 0) goto loc_de56c4;
        *(uint8_t*)((char*)(x19) + 0x6d) = 1;
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(x19) + 0x70) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        goto loc_de56c4;
        loc_de576c:
        local_30 = (int64_t)((&local_60 | 1));
        local_28 = (int64_t)(&vtable_Sexy_Delegate1_Zombie);
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
        x19 = (int64_t)(((char*)(&local_m60) + 8));
        x23 = 0;
        x26 = (int64_t)(((char*)(&local_m60) + 40));
        s8 = (float)(1.25f);
        s9 = (float)(0.0f);
        s10 = (float)(150.0f);
        d11 = (double)(simd_pack_f32x2(64.0f, 0.0f)); /* rodata 0x1bf7038 */
        loc_de57c4: // loop header
        RtWeakPtr_InitNull_0x14d90dc(&local_60);
        RtWeakPtr_CopyAssign_0x14d920c(&local_60, (*(int64_t*)((char*)(x0) + (x23 << 3)) + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_58);
        RtWeakPtr_CopyAssign_0x14d920c(&local_58, &local_60);
        RtWeakPtr_Reset_0x14d9154(&local_60);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_58);
        auto call_142_2 = sub_c4d588(x20);
        if (((call_142_2) & 1) != 0) {
            loc_de585c: // loop header
            RtWeakPtr_Reset_0x14d9154(&local_58);
            x0 = (int64_t)(local_90);
            x23 = (int64_t)((x23 + 1));
            if ((uint64_t)(((int64_t)((local_98 - x0)) >> 3)) > (uint64_t)(x23)) goto loc_de57c4;
            goto loc_de4b10;
        }
        x20 = (int64_t)RtWeakPtr_Resolve(&local_58);
        auto call_149_2 = ZombieTosserSubSystem_getRtClass_0x69e624();
        auto call_149_3 = sub_aab864(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_149_2);
        auto call_149_4 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_149_4, &local_58, /* sret_x8= */ &local_60);
        auto call_149_6 = RtWeakPtr_IsNull_0x14d926c(&local_60);
        int64_t prev_x20_149 = x20;
        x20 = (int64_t)(call_149_3);
        x21 = (int64_t)(call_149_4);
        s13 = (float)(*(float*)((char*)(prev_x20_149) + 0x20));
        if (((call_149_6) & 1) == 0) {
            auto call_150_1 = RtWeakPtr_GetTableId_0x14d9178(&local_60);
            auto call_150_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_150_1)));
            x0 = (int64_t)(call_150_2);
            if (x0 != 0) {
                auto call_151_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_60);
                x21 = (int64_t)(call_151_1);
                goto loc_de5950;
            }
        }
        x21 = 0;
        loc_de5950:
        RtWeakPtr_Reset_0x14d9154(&local_60);
        x22 = (int64_t)RtWeakPtr_Resolve(&local_58);
        double fv157_2 = simd_pack_f32x2((*(float*)((char*)(x22) + 0x18) + s11), (*(float*)((char*)(x22) + 0x1c) + simd_lane_f32(d11, 1)));
        *(float*)(&local_60) = (*(float*)((char*)(x22) + 0x18) + s11);
        *(float*)(&local_64) = (*(float*)((char*)(x22) + 0x1c) + simd_lane_f32(d11, 1));
        *(float*)(&local_68) = (*(float*)((char*)(x22) + 0x20) + s9);
        sub_14d90e4(&local_m60, 0);
        *(int64_t*)(x19) = 0;
        *(int64_t*)((char*)(x19) + 0x8) = 0;
        *(int64_t*)((char*)(x19) + 0x10) = 0;
        *(int64_t*)(x26) = 0;
        *(int64_t*)((char*)(x26) + 0x8) = 0;
        *(int32_t*)((char*)(x26) + 0x18) = 0;
        *(int64_t*)((char*)(x26) + 0x10) = 0;
        sub_69f640(x20, x21, &local_60, &local_m60, 1, 0, (s13 + s10), d8);
        if (((local_m58) & 1) != 0) {
            operator_delete@plt(local_m48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_m60);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_58);
        local_60 = 0;
        local_68 = 0;
        local_60 = 42;
        local_70 = 0;
        *(int64_t*)((char*)(local_30) + 0xd) = *(int64_t*)((char*)("Play_UI_PowerUp_Flick") + 0xd);
        *(__int128*)(local_30) = *(__int128*)("Play_UI_PowerUp_Flick");
        sub_10b0608(x20, &local_60, 0.0f);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        x20 = (int64_t)RtWeakPtr_Resolve(&local_58);
        if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x68))) & (1ULL << 2)) == 0) {
            x20->vfunc_20(/* sret_x8= */ &local_60);
            *(int32_t*)((char*)(x20) + 0x58) = ((int32_t)(local_60));
            *(int32_t*)((char*)(x20) + 0x5c) = ((int32_t)(local_64));
            *(int32_t*)((char*)(x20) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x68))) | 4)));
            *(int32_t*)((char*)(x20) + 0x60) = ((int32_t)(local_68));
            *(int32_t*)((char*)(x20) + 0x64) = ((int32_t)(local_6c));
            x8 = (int64_t)(local_68);
            x9 = (int64_t)(local_6c);
            x22 = (int64_t)(local_60);
            x24 = (int64_t)(local_64);
        } else {
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x60));
            x9 = (int64_t)(*(int32_t*)((char*)(x20) + 0x64));
            x22 = (int64_t)(*(int32_t*)((char*)(x20) + 0x58));
            x24 = (int64_t)(*(int32_t*)((char*)(x20) + 0x5c));
        }
        auto call_172_1 = Effect_PopAnim_getRtClass_0x1230edc();
        sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_172_1);
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_172_3 = operator_new@plt(48);
        local_70 = (int64_t)(call_172_3);
        *(int64_t*)((char*)(call_172_3) + 0x1d) = *(int64_t*)((char*)("POPANIM_EFFECTS_POWER_UP_ZOMBIE_FLICK") + 0x1d);
        *(__int128*)(call_172_3) = *(__int128*)("POPANIM_EFFECTS_POWER_UP_ZOMBIE_FLICK");
        *(__int128*)((char*)(call_172_3) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_POWER_UP_ZOMBIE_FLICK") + 0x10);
        *(__int128*)(&local_60) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_172_3) + 0x25) = 0;
        sub_105cef0(&local_60, /* sret_x8= */ &local_50);
        x21 = (int64_t)(call_172_5);
        x27 = (int64_t)(((((int32_t)x9) >= 0) ? ((int32_t)x9) : (((int32_t)x9) + 1)));
        x28 = (int64_t)(((((int32_t)x8) >= 0) ? ((int32_t)x8) : (((int32_t)x8) + 1)));
        x20 = (int64_t)RtWeakPtr_Resolve(&local_50);
        sub_123251c(x20, x21, 0);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sub_12325f8(x20, 1);
        local_60 = 0;
        local_68 = 0;
        local_60 = 18;
        local_70 = 0;
        *(uint8_t*)((char*)(local_30) + 0x8) = 110;
        *(int64_t*)(local_30) = *(int64_t*)("animation");
        sub_1232824(x20, &local_60, 0);
        x21 = (int64_t)((((int32_t)x24) + ((int32_t)(((int32_t)x27)) >> 1)));
        x22 = (int64_t)((((int32_t)x22) + ((int32_t)(((int32_t)x28)) >> 1)));
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        *(float*)(&local_60) = ((float)((int32_t)x22));
        *(float*)(&local_64) = ((float)((int32_t)x21));
        local_68 = 0;
        sub_ac46dc(x20, &local_60, 800000);
        sub_123264c(x20, &local_60);
        x21 = (int64_t)(call_180_3);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_58);
        auto vcall_184_2 = x20->vfunc_3(0x13c3394);
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1));
        x22 = (int64_t)(*(int64_t*)(vcall_184_2));
        x24 = (int64_t)(*(int64_t*)((char*)(vcall_184_2) + 0x8));
        if (x22 != x24) {
            do {
                x22->vfunc_5(x21);
                x22 = (int64_t)((x22 + 48));
            } while (x24 != x22);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) != 0) goto loc_de585c;
        sub_96c98c(x20);
        goto loc_de585c;
        loc_de5dd8:
        x22 = 0;
        loc_de5ddc:
        RtWeakPtr_Reset_0x14d9154(&local_90);
        sub_647ec8(x22, 1);
        x22 = (int64_t)RtWeakPtr_Resolve(x20);
        sub_64735c(x22, (*(int64_t*)((char*)(x19) + 0xc0) + (*(int32_t*)((char*)(x19) + 0x118) * 56)));
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256d478));
        if (x19 == 0) {
            auto call_195_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_195_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_195_1) + 0x20) = 0;
            *(int64_t*)((call_195_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x22) + 0x478) = call_195_1;
            *(int64_t*)((char*)(call_195_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_195_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_195_1) + 0x38) = 0;
            *(int64_t*)(call_195_1) = &vtable_ObjectTypeDirectory_PowerupType;
            *(int64_t*)((char*)(call_195_1) + 0x8) = (call_195_1 + 0x10);
            *(int32_t*)((char*)(call_195_1) + 0x3c) = -1;
            x19 = (int64_t)(call_195_1);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 38;
        *(__int128*)(&local_91) = *(__int128*)(x21);
        auto call_196_1 = sub_6bafe4((x19 + 8), &local_90);
        x21 = (int64_t)(call_196_1);
        if ((x19 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(&local_48);
            RtWeakPtr_CopyAssign_0x14d920c(&local_48, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_48);
        }
        x19 = (int64_t)RtWeakPtr_Resolve(&local_48);
        if (x19 != 0) {
            auto call_204_1 = PowerupTypeWizardFinger_getRtClass_0x64544c();
            auto vcall_204_2 = x19->vfunc_4(call_204_1);
            x21 = (int64_t)(((((vcall_204_2) & 1) != 0) ? x19 : 0));
        } else {
            x21 = 0;
        }
        RtWeakPtr_Reset_0x14d9154(&local_48);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        x19 = (int64_t)RtWeakPtr_Resolve(x20);
        *(int32_t*)((char*)(x19) + 0x44) = ((int32_t)(*(int32_t*)((char*)(x21) + 0xc4)));
        *(int64_t*)((char*)(x19) + 0x3c) = *(int64_t*)((char*)(x21) + 0xbc);
        x0 = (int64_t)(call_212_1);
        goto loc_de56c4;
        // 0xde4878..0xde6458: 1784 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 28 stack-frame save/restore/adjust; 363 basic blocks (85 unwind)
    }

    // helper @ 0xde676c (3708 bytes, 927 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_de676c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_24 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0;
        auto call_0_1 = sub_5d8abc((arg0 + 248));
        x21 = (int64_t)((arg0 + 248));
        x28 = (int64_t)(__tp_idr_el0());
        if (((call_0_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            x21 = (int64_t)TimeMgr::GetInstance();
            sub_9dcc10(x20, ((TimeMgr*)(x21))->m_curTime, ((TimeMgr*)(x21))->m_deltaTime);
            float fv7_2 = *(float*)((char*)((*(int64_t*)((char*)(arg0) + 0xc0) + (*(int32_t*)((char*)(arg0) + 0x118) * 56))) + 0x10);
            nzcv = arm64_fcmp_nzcv(fv7_2, 0.0f); // 0xde6860
            x21 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x118));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
            s0 = (float)(fv7_2);
            if (s0 != 0.0f) {
                x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                s8 = (float)((s0 + *(float*)((char*)((x23 + (x21 * 56))) + 0x34)));
                if (x20 == 0) {
                    auto call_9_1 = operator_new@plt(104);
                    memset@plt(call_9_1, 0, 104);
                    *(int64_t*)((char*)(x22) + 0x10) = call_9_1;
                    *(int64_t*)(call_9_1) = &vtable_TimeMgr;
                    x20 = (int64_t)(call_9_1);
                }
                nzcv = arm64_fcmp_nzcv(s8, ((TimeMgr*)(x20))->m_curTime); // 0xde68b0
                if (s8 < ((TimeMgr*)(x20))->m_curTime) {
                    auto v11_1 = (((((int32_t)(*(uint8_t*)(((x23 + (x21 * 56)) + 0x18)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(((x23 + (x21 * 56)) + 0x18))) >> 1) : *(int64_t*)((char*)(((x23 + (x21 * 56)) + 0x18)) + 0x8));
                    x8 = (int64_t)(((x23 + (x21 * 56)) + 0x18));
                    x9 = (int64_t)(*(uint8_t*)(((x23 + (x21 * 56)) + 0x18)));
                    if (v11_1 == 4) {
                        if (((int32_t)(*(int32_t*)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)((x23 + (x21 * 56))) + 0x28) : (x8 + 1))))) == 0x656c6469) goto loc_de7408;
                    }
                    sub_dea3e4(arg0);
                }
            }
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d))) != 0) {
            loc_de6914: // loop header
            x20 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, *(float*)((char*)(arg0) + 0x70)); // 0xde6954
            if (((TimeMgr*)(x20))->m_curTime > *(float*)((char*)(arg0) + 0x70)) {
                nzcv = arm64_fcmp_nzcv(*(float*)(((*(int64_t*)((char*)(arg0) + 0xc0) + (*(int32_t*)((char*)(arg0) + 0x118) * 56)) + 0x10)), 0.0f); // 0xde6980
                x21 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0xc0) + (*(int32_t*)((char*)(arg0) + 0x118) * 56)) + 0x4));
                x22 = (int64_t)((*(int64_t*)((char*)(arg0) + 0xc0) + (*(int32_t*)((char*)(arg0) + 0x118) * 56)));
                x24 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x118));
                x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
                x26 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0xc0) + (*(int32_t*)((char*)(arg0) + 0x118) * 56)) + 0x10));
                s0 = (float)(*(float*)(((*(int64_t*)((char*)(arg0) + 0xc0) + (*(int32_t*)((char*)(arg0) + 0x118) * 56)) + 0x10)));
                s8 = (float)(*(float*)((*(int64_t*)((char*)(arg0) + 0xc0) + (*(int32_t*)((char*)(arg0) + 0x118) * 56))));
                s9 = (float)(*(float*)(((*(int64_t*)((char*)(arg0) + 0xc0) + (*(int32_t*)((char*)(arg0) + 0x118) * 56)) + 0x4)));
                if (*(float*)((x22 + 0x10)) != 0.0f) {
                    x23 = (int64_t)(x28);
                    x27 = (int64_t)(((x25 + (x24 * 56)) + 0x34));
                    s8 = (float)(*(float*)(((x25 + (x24 * 56)) + 0x34)));
                    s10 = (float)((s0 + *(float*)(((x25 + (x24 * 56)) + 0x34))));
                    if (x20 == 0) {
                        auto call_20_1 = operator_new@plt(104);
                        memset@plt(call_20_1, 0, 104);
                        *(int64_t*)(&g_data_0x256a010) = call_20_1;
                        *(int64_t*)(call_20_1) = &vtable_TimeMgr;
                        x20 = (int64_t)(call_20_1);
                    }
                    nzcv = arm64_fcmp_nzcv(fabsf((s10 - s8)), 0.001f); // 0xde69e8
                    x28 = (int64_t)(((x25 + (x24 * 56)) + 8));
                    s0 = (float)((s10 - s8));
                    s9 = (float)(0.001f);
                    if (fabsf(s0) >= s9) {
                        nzcv = arm64_fcmp_nzcv(((((TimeMgr*)(x20))->m_curTime - s8) / s0), 0.0f); // 0xde6a00
                        s0 = (float)(((((TimeMgr*)(x20))->m_curTime - s8) / s0));
                        if (s0 <= 0.0f) goto loc_de6a44;
                        nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0xde6a0c
                        if (s0 < 1.0f) {
                            auto call_24_1 = sub_7ca638(4);
                            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                            s8 = (float)((*(float*)(x22) + (call_24_1 * (*(float*)(x28) - *(float*)(x22)))));
                            goto loc_de6a48;
                        }
                    }
                    s8 = (float)(*(float*)(x28));
                    loc_de6a48:
                    x28 = (int64_t)(x23);
                    s10 = (float)(*(float*)(x27));
                    s11 = (float)((*(float*)(x27) + *(float*)(x26)));
                    if (x20 == 0) {
                        auto call_28_1 = operator_new@plt(104);
                        memset@plt(call_28_1, 0, 104);
                        *(int64_t*)((char*)(x23) + 0x10) = call_28_1;
                        *(int64_t*)(call_28_1) = &vtable_TimeMgr;
                        x20 = (int64_t)(call_28_1);
                    }
                    nzcv = arm64_fcmp_nzcv(fabsf((s11 - s10)), s9); // 0xde6a9c
                    x22 = (int64_t)(((x25 + (x24 * 56)) + 12));
                    s0 = (float)((s11 - s10));
                    if (fabsf(s0) >= s9) {
                        nzcv = arm64_fcmp_nzcv(((((TimeMgr*)(x20))->m_curTime - s10) / s0), 0.0f); // 0xde6ab4
                        s0 = (float)(((((TimeMgr*)(x20))->m_curTime - s10) / s0));
                        if (s0 <= 0.0f) goto loc_de6af0;
                        nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0xde6ac0
                        if (s0 < 1.0f) {
                            auto call_32_1 = sub_7ca638(4);
                            s9 = (float)((*(float*)(x21) + (call_32_1 * (*(float*)(x22) - *(float*)(x21)))));
                            goto loc_de6af4;
                        }
                    }
                    s9 = (float)(*(float*)(x22));
                }
                loc_de6af4:
                x20 = (int64_t)(*(int64_t*)(&g_data_0x256d478));
                if (x20 == 0) {
                    auto call_36_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(call_36_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_36_1) + 0x20) = 0;
                    *(int64_t*)((call_36_1 + 0x10)) = 0;
                    *(int64_t*)((char*)(x21) + 0x478) = call_36_1;
                    *(int64_t*)((char*)(call_36_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_36_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_36_1) + 0x38) = 0;
                    *(int64_t*)(call_36_1) = &vtable_ObjectTypeDirectory_PowerupType;
                    *(int64_t*)((char*)(call_36_1) + 0x8) = (call_36_1 + 0x10);
                    *(int32_t*)((char*)(call_36_1) + 0x3c) = -1;
                    x20 = (int64_t)(call_36_1);
                }
                std::string sso_20 = "powerupsnowball";
                auto call_37_1 = sub_6bafe4((x20 + 8), &sso_20);
                x21 = (int64_t)(call_37_1);
                if ((x20 + 16) != x21) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_38);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_38, (x21 + 56));
                } else {
                    RtWeakPtr_InitNull_0x14d90dc(&local_38);
                }
                RtWeakPtr_InitNull_0x14d90dc(&local_40);
                RtWeakPtr_CopyAssign_0x14d920c(&local_40, &local_38);
                RtWeakPtr_Reset_0x14d9154(&local_38);
                auto call_42_1 = sub_5d8abc(&local_40);
                if (((call_42_1) & 1) != 0) {
                    auto call_43_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_43_1, &local_40, /* sret_x8= */ &local_20);
                    auto call_43_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
                    x20 = (int64_t)(call_43_1);
                    if (((call_43_3) & 1) != 0) goto loc_de6c38;
                    auto call_44_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
                    auto call_44_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_44_1)));
                    x0 = (int64_t)(call_44_2);
                    if (x0 == 0) goto loc_de6c38;
                    auto call_45_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                    x20 = (int64_t)(call_45_1);
                    goto loc_de6c3c;
                }
                x20 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                s10 = (float)(0.02f);
                if (x20 == 0) {
                    loc_de6c50:
                    auto call_50_1 = operator_new@plt(104);
                    memset@plt(call_50_1, 0, 104);
                    *(int64_t*)((char*)(x23) + 0x10) = call_50_1;
                    *(int64_t*)(call_50_1) = &vtable_TimeMgr;
                    x20 = (int64_t)(call_50_1);
                }
                loc_de6c80:
                *(float*)((char*)(arg0) + 0x70) = (s10 + ((TimeMgr*)(x20))->m_curTime);
                *(float*)(&local_20) = (s8 + 60.0f);
                *(float*)(&local_24) = (s9 + -50.0f);
                sub_7ef644(&local_20, (s8 + 60.0f), (s9 + -50.0f), -50.0f);
                RtWeakPtr_Reset_0x14d9154(&local_40);
            }
        }
        loc_de6cb8: // loop header
        auto call_52_1 = sub_5d8abc((arg0 + 288));
        x0 = (int64_t)(call_52_1);
        x20 = (int64_t)((arg0 + 288));
        if (((x0) & 1) != 0) {
            nzcv = arm64_fcmp_nzcv(*(float*)(((*(int64_t*)((char*)(arg0) + 0xc0) + (*(int32_t*)((char*)(arg0) + 0x118) * 56)) + 0x10)), 0.0f); // 0xde6cec
            x22 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0xc0) + (*(int32_t*)((char*)(arg0) + 0x118) * 56)) + 0x4));
            x23 = (int64_t)((*(int64_t*)((char*)(arg0) + 0xc0) + (*(int32_t*)((char*)(arg0) + 0x118) * 56)));
            x24 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x118));
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
            x27 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0xc0) + (*(int32_t*)((char*)(arg0) + 0x118) * 56)) + 0x10));
            s0 = (float)(*(float*)(((*(int64_t*)((char*)(arg0) + 0xc0) + (*(int32_t*)((char*)(arg0) + 0x118) * 56)) + 0x10)));
            s8 = (float)(*(float*)((*(int64_t*)((char*)(arg0) + 0xc0) + (*(int32_t*)((char*)(arg0) + 0x118) * 56))));
            s9 = (float)(*(float*)(((*(int64_t*)((char*)(arg0) + 0xc0) + (*(int32_t*)((char*)(arg0) + 0x118) * 56)) + 0x4)));
            if (*(float*)((x23 + 0x10)) != 0.0f) {
                x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                x28 = (int64_t)(((x25 + (x24 * 56)) + 0x34));
                s8 = (float)(*(float*)(((x25 + (x24 * 56)) + 0x34)));
                s10 = (float)((s0 + *(float*)(((x25 + (x24 * 56)) + 0x34))));
                if (x21 == 0) {
                    auto call_55_1 = operator_new@plt(104);
                    memset@plt(call_55_1, 0, 104);
                    *(int64_t*)((char*)(x10) + 0x10) = call_55_1;
                    *(int64_t*)(call_55_1) = &vtable_TimeMgr;
                    x21 = (int64_t)(call_55_1);
                }
                nzcv = arm64_fcmp_nzcv(fabsf((s10 - s8)), 0.001f); // 0xde6d64
                x26 = (int64_t)(((x25 + (x24 * 56)) + 8));
                s0 = (float)((s10 - s8));
                s9 = (float)(0.001f);
                if (fabsf(s0) < s9) {
                    loc_de6d70: // loop header
                    s8 = (float)(*(float*)(x26));
                } else {
                    nzcv = arm64_fcmp_nzcv(((((TimeMgr*)(x21))->m_curTime - s8) / s0), 0.0f); // 0xde6d84
                    s0 = (float)(((((TimeMgr*)(x21))->m_curTime - s8) / s0));
                    if (s0 > 0.0f) {
                        nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0xde6d90
                        if (s0 >= 1.0f) goto loc_de6d70;
                        auto call_60_1 = sub_7ca638(4);
                        x21 = (int64_t)(*(int64_t*)((char*)(x10) + 0x10));
                        s8 = (float)((*(float*)(x23) + (call_60_1 * (*(float*)(x26) - *(float*)(x23)))));
                        goto loc_de6dc8;
                    }
                    s8 = (float)(*(float*)(x23));
                }
                loc_de6dc8:
                s10 = (float)(*(float*)(x28));
                s11 = (float)((*(float*)(x28) + *(float*)(x27)));
                if (x21 == 0) {
                    auto call_63_1 = operator_new@plt(104);
                    memset@plt(call_63_1, 0, 104);
                    *(int64_t*)((char*)(x10) + 0x10) = call_63_1;
                    *(int64_t*)(call_63_1) = &vtable_TimeMgr;
                    x21 = (int64_t)(call_63_1);
                }
                nzcv = arm64_fcmp_nzcv(fabsf((s11 - s10)), s9); // 0xde6e1c
                x23 = (int64_t)(((x25 + (x24 * 56)) + 12));
                s0 = (float)((s11 - s10));
                if (fabsf(s0) < s9) {
                    loc_de6e28: // loop header
                    s9 = (float)(*(float*)(x23));
                } else {
                    nzcv = arm64_fcmp_nzcv(((((TimeMgr*)(x21))->m_curTime - s10) / s0), 0.0f); // 0xde6e3c
                    s0 = (float)(((((TimeMgr*)(x21))->m_curTime - s10) / s0));
                    if (s0 > 0.0f) {
                        nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0xde6e48
                        if (s0 >= 1.0f) goto loc_de6e28;
                        auto call_68_1 = sub_7ca638(4);
                        s9 = (float)((*(float*)(x22) + (call_68_1 * (*(float*)(x23) - *(float*)(x22)))));
                        goto loc_de6e74;
                    }
                    s9 = (float)(*(float*)(x22));
                }
            }
            loc_de6e74:
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            *(float*)(&local_20) = (s8 + 10.0f);
            *(float*)(&local_24) = (s9 + -72.0f);
            sub_64735c(x21, &local_20);
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            auto call_78_2 = sub_6475a0(x20);
            x0 = (int64_t)(call_78_2);
        }
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x5c));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(11)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bf7064) + (x8 << 2)) + g_data_0x1bf7064)))))) { // jump table @ 0x1bf7064
                case 0: goto loc_de7120;
                case 1: case 2: case 3: case 4: goto loc_de6f68;
                case 5: case 7: case 9: goto loc_de73d0;
                case 6: goto loc_de7374;
                case 8: goto loc_de7020;
                case 10: goto loc_de7078;
                case 11: goto loc_de72d8;
                default: goto loc_de73d0;
            }
            loc_de7120:
            x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            x23 = 0x2593760;
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0xe0))) != 5) {
                sub_aab0b8();
                sub_ab5e98(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9a8), 1);
                auto call_103_3 = sub_aa1ba8(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9a8));
                x20 = (int64_t)(call_103_3);
                if (x20 != 0) {
                    x21 = (int64_t)TimeMgr::GetInstance();
                    sub_8d33c8(x20, ((TimeMgr*)(x21))->m_curTime);
                }
                sso_20 = "UIPlantfood";
                auto call_107_1 = sub_5beb44(&sso_20);
                sub_5bfbbc(call_107_1, 0);
                local_20 = 0;
                local_30 = 0;
                local_20 = 16;
                auto call_109_1 = sub_5beb44(&local_20);
                sub_5bfbbc(call_109_1, 0);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
                sso_20 = "UIProgressBar";
                auto call_111_1 = sub_5beb44(&sso_20);
                x20 = (int64_t)(call_111_1);
                if (x20 != 0) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x20 + 8));
                    auto call_114_3 = sub_5d8abc(&local_18);
                    RtWeakPtr_Reset_0x14d9154(&local_18);
                    if ((((int32_t)(((int32_t)(call_114_3)))) & 1) != 0) {
                        sub_8aeb28(x20);
                    }
                }
                x8 = (int64_t)(*(int64_t*)(x23));
                if (((int32_t)(*(int32_t*)((char*)(x8) + 0xa04))) < 1) goto loc_de741c;
                auto call_117_1 = sub_dea9fc(arg0);
                x0 = (int64_t)(call_117_1);
            }
        }
        loc_de73d0: // loop header
        return x0;
        loc_de6a44:
        s8 = (float)(*(float*)(x22));
        goto loc_de6a48;
        loc_de6af0:
        s9 = (float)(*(float*)(x21));
        goto loc_de6af4;
        loc_de6c38:
        x20 = 0;
        loc_de6c3c:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        int64_t prev_x20_49 = x20;
        x20 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
        s10 = (float)(*(float*)((char*)(prev_x20_49) + 0x98));
        if (x20 != 0) goto loc_de6c80;
        goto loc_de6c50;
        loc_de6f68:
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6f))) != 0) {
            x20 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv((((TimeMgr*)(x20))->m_curTime - *(float*)((char*)(arg0) + 0x64)), 1.5f); // 0xde6fb8
            if ((((TimeMgr*)(x20))->m_curTime - *(float*)((char*)(arg0) + 0x64)) >= 1.5f) {
                sso_20 = "UITutorialDemoBar";
                auto call_85_1 = sub_5beb44(&sso_20);
                x20 = (int64_t)(call_85_1);
                sub_112e7dc(x20, (arg0 + 144));
                sub_112ecbc(x20);
                loc_de73c8:
                auto call_126_1 = sub_de83e0(arg0);
                x0 = (int64_t)(call_126_1);
            }
        }
        goto loc_de73d0;
        loc_de7020:
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv((((TimeMgr*)(x20))->m_curTime - *(float*)((char*)(arg0) + 0x64)), 0.5f); // 0xde7068
        if ((((TimeMgr*)(x20))->m_curTime - *(float*)((char*)(arg0) + 0x64)) >= 0.5f) {
            goto loc_de73c8;
        }
        goto loc_de73d0;
        loc_de7078:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
        if (*(int64_t*)((char*)(arg0) + 0x108) != x8) {
            x21 = 0;
            x23 = 0;
            do {
                auto call_94_1 = sub_5d8abc((x8 + x21));
                if (((call_94_1) & 1) != 0) {
                    x20 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x100) + x21));
                    auto call_99_2 = sub_c56a54(x20, 9);
                    x0 = (int64_t)(call_99_2);
                    if (((x0) & 1) == 0) goto loc_de73d0;
                }
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
                x21 = (int64_t)((x21 + 8));
                x23 = (int64_t)((x23 + 1));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x108) - x8)) >> 3)) > (uint64_t)(x23));
        }
        loc_de736c:
        goto loc_de73c8;
        loc_de72d8:
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
            auto call_119_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x21) + 0xd8) = call_119_1;
            *(int32_t*)((char*)(call_119_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_119_1) + 0x88) = 0;
            *(int64_t*)(call_119_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_119_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_119_1 + 0x80)) = 0;
            memset@plt((call_119_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_119_1) + 0x78) = (call_119_1 + 0x80);
            *(int64_t*)((call_119_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_119_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_119_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_119_1) + 0x90) = (call_119_1 + 0x98);
            *(int32_t*)((char*)(call_119_1) + 0xa8) = 141;
            x20 = (int64_t)(call_119_1);
        }
        auto call_120_1 = sub_11beda0(x20, 67);
        x0 = (int64_t)(call_120_1);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x80))) != 0) goto loc_de73d0;
        goto loc_de736c;
        loc_de7374:
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv((((TimeMgr*)(x20))->m_curTime - *(float*)((char*)(arg0) + 0x64)), 1.5f); // 0xde73bc
        if ((((TimeMgr*)(x20))->m_curTime - *(float*)((char*)(arg0) + 0x64)) >= 1.5f) {
            goto loc_de73c8;
        }
        goto loc_de73d0;
        loc_de7408:
        *(uint8_t*)((char*)(arg0) + 0x6e) = 1;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d))) != 0) goto loc_de6914;
        goto loc_de6cb8;
        loc_de741c:
        x21 = (int64_t)(call_131_3);
        x20 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(x8) + 0x9a8) + 984));
        *(__int128*)(&local_50) = simd_insert_u64(0.0, 0, g_data_0xdea9fc);
        local_48 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_11fb838(x20, (x21 + 312), &local_48);
        auto call_135_3 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_135_3);
        goto loc_de73d0;
        // 0xde676c..0xde75e8: 927 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 22 stack-frame save/restore/adjust; 169 basic blocks (18 unwind)
    }

    // helper @ 0xde75e8 (1540 bytes, 385 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_de75e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0;
        int64_t local_18 = 0;
        auto call_0_1 = sub_aa1348(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256d478));
        x25 = 0x2593760;
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256d478) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_PowerupType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x21 = (int64_t)(call_1_1);
        }
        std::string sso_0 = "powerupsnowball";
        auto call_2_1 = sub_6bafe4((x21 + 8), sp);
        x22 = (int64_t)(call_2_1);
        if ((x21 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
        }
        x21 = (int64_t)RtWeakPtr_Resolve(&local_18);
        auto call_9_2 = sub_8e385c(x20, x21);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        x20 = (int64_t)(call_9_2);
        if (x20 != 0) {
            *(uint8_t*)((char*)(x20) + 0x19) = 0;
        }
        auto call_13_1 = sub_aa1348(*(int64_t*)((char*)(*(int64_t*)(x25)) + 0x9a8));
        x20 = (int64_t)(call_13_1);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256d478));
        if (x21 == 0) {
            auto call_14_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_14_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_14_1) + 0x20) = 0;
            *(int64_t*)((call_14_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256d478) = call_14_1;
            *(int64_t*)((char*)(call_14_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_14_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_14_1) + 0x38) = 0;
            *(int64_t*)(call_14_1) = &vtable_ObjectTypeDirectory_PowerupType;
            *(int64_t*)((char*)(call_14_1) + 0x8) = (call_14_1 + 0x10);
            *(int32_t*)((char*)(call_14_1) + 0x3c) = -1;
            x21 = (int64_t)(call_14_1);
        }
        sso_0 = "poweruppinchzombie";
        auto call_15_1 = sub_6bafe4((x21 + 8), sp);
        x22 = (int64_t)(call_15_1);
        if ((x21 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
        }
        x21 = (int64_t)RtWeakPtr_Resolve(&local_18);
        auto call_22_2 = sub_8e385c(x20, x21);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        x20 = (int64_t)(call_22_2);
        if (x20 != 0) {
            *(uint8_t*)((char*)(x20) + 0x19) = 0;
        }
        auto call_26_1 = sub_aa1348(*(int64_t*)((char*)(*(int64_t*)(x25)) + 0x9a8));
        x20 = (int64_t)(call_26_1);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256d478));
        if (x21 == 0) {
            auto call_27_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_27_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_27_1) + 0x20) = 0;
            *(int64_t*)((call_27_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256d478) = call_27_1;
            *(int64_t*)((char*)(call_27_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_27_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_27_1) + 0x38) = 0;
            *(int64_t*)(call_27_1) = &vtable_ObjectTypeDirectory_PowerupType;
            *(int64_t*)((char*)(call_27_1) + 0x8) = (call_27_1 + 0x10);
            *(int32_t*)((char*)(call_27_1) + 0x3c) = -1;
            x21 = (int64_t)(call_27_1);
        }
        sso_0 = "powerupflickzombie";
        auto call_28_1 = sub_6bafe4((x21 + 8), sp);
        x22 = (int64_t)(call_28_1);
        if ((x21 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
        }
        x21 = (int64_t)RtWeakPtr_Resolve(&local_18);
        auto call_35_2 = sub_8e385c(x20, x21);
        *(uint8_t*)((char*)(call_35_2) + 0x19) = 0;
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_37_1 = sub_aa1348(*(int64_t*)((char*)(*(int64_t*)(x25)) + 0x9a8));
        x20 = (int64_t)(call_37_1);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256d478));
        if (x21 == 0) {
            auto call_38_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_38_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_38_1) + 0x20) = 0;
            *(int64_t*)((call_38_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256d478) = call_38_1;
            *(int64_t*)((char*)(call_38_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_38_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_38_1) + 0x38) = 0;
            *(int64_t*)(call_38_1) = &vtable_ObjectTypeDirectory_PowerupType;
            *(int64_t*)((char*)(call_38_1) + 0x8) = (call_38_1 + 0x10);
            *(int32_t*)((char*)(call_38_1) + 0x3c) = -1;
            x21 = (int64_t)(call_38_1);
        }
        sso_0 = "powerupwizardfinger";
        auto call_39_1 = sub_6bafe4((x21 + 8), sp);
        x22 = (int64_t)(call_39_1);
        if ((x21 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
        }
        x21 = (int64_t)RtWeakPtr_Resolve(&local_18);
        auto call_46_2 = sub_8e385c(x20, x21);
        *(uint8_t*)((char*)(call_46_2) + 0x19) = 0;
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_48_1 = sub_96cad4(*(int64_t*)(0x2513070), arg0);
        x0 = (int64_t)(call_48_1);
        return x0;
        // 0xde75e8..0xde7bec: 385 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 74 basic blocks (16 unwind)
    }

    // helper @ 0xde7bec (844 bytes, 211 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_de7bec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_24 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        auto call_0_1 = sub_5d8abc((arg0 + 248));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)((arg0 + 248));
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if (((x0) & 1) != 0) {
            *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0xdeacbc);
            local_38 = (int64_t)(&vtable_Sexy_Delegate1_Sexy_Graphics);
            sub_135a5cc(arg1, 900001, &local_38);
            nzcv = arm64_fcmp_nzcv(*(float*)(((*(int64_t*)((char*)(arg0) + 0xc0) + (*(int32_t*)((char*)(arg0) + 0x118) * 56)) + 0x10)), 0.0f); // 0xde7cac
            x21 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0xc0) + (*(int32_t*)((char*)(arg0) + 0x118) * 56)) + 0x4));
            x23 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x118));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
            x26 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0xc0) + (*(int32_t*)((char*)(arg0) + 0x118) * 56)) + 0x10));
            x28 = (int64_t)((*(int64_t*)((char*)(arg0) + 0xc0) + (*(int32_t*)((char*)(arg0) + 0x118) * 56)));
            s0 = (float)(*(float*)(((*(int64_t*)((char*)(arg0) + 0xc0) + (*(int32_t*)((char*)(arg0) + 0x118) * 56)) + 0x10)));
            s8 = (float)(*(float*)((*(int64_t*)((char*)(arg0) + 0xc0) + (*(int32_t*)((char*)(arg0) + 0x118) * 56))));
            s9 = (float)(*(float*)(((*(int64_t*)((char*)(arg0) + 0xc0) + (*(int32_t*)((char*)(arg0) + 0x118) * 56)) + 0x4)));
            if (*(float*)(((x24 + (x23 * 56)) + 0x10)) != 0.0f) {
                x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                x27 = (int64_t)(((x24 + (x23 * 56)) + 0x34));
                s8 = (float)(*(float*)(((x24 + (x23 * 56)) + 0x34)));
                s10 = (float)((s0 + *(float*)(((x24 + (x23 * 56)) + 0x34))));
                if (x20 == 0) {
                    auto call_3_1 = operator_new@plt(104);
                    memset@plt(call_3_1, 0, 104);
                    *(int64_t*)((char*)(x10) + 0x10) = call_3_1;
                    *(int64_t*)(call_3_1) = &vtable_TimeMgr;
                    x20 = (int64_t)(call_3_1);
                }
                nzcv = arm64_fcmp_nzcv(fabsf((s10 - s8)), 0.001f); // 0xde7d1c
                x25 = (int64_t)(((x24 + (x23 * 56)) + 8));
                s0 = (float)((s10 - s8));
                s9 = (float)(0.001f);
                if (fabsf(s0) < s9) {
                    loc_de7d28: // loop header
                    s8 = (float)(*(float*)(x25));
                } else {
                    nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x20) + 0x24) - s8) / s0), 0.0f); // 0xde7d3c
                    s0 = (float)(((*(float*)((char*)(x20) + 0x24) - s8) / s0));
                    if (s0 > 0.0f) {
                        nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0xde7d48
                        if (s0 >= 1.0f) goto loc_de7d28;
                        auto call_8_1 = sub_7ca638(4);
                        x20 = (int64_t)(*(int64_t*)((char*)(x10) + 0x10));
                        s8 = (float)((*(float*)(x28) + (call_8_1 * (*(float*)(x25) - *(float*)(x28)))));
                        goto loc_de7d80;
                    }
                    s8 = (float)(*(float*)(x28));
                }
                loc_de7d80:
                s10 = (float)(*(float*)(x27));
                s11 = (float)((*(float*)(x27) + *(float*)(x26)));
                if (x20 == 0) {
                    auto call_11_1 = operator_new@plt(104);
                    memset@plt(call_11_1, 0, 104);
                    *(int64_t*)((char*)(x10) + 0x10) = call_11_1;
                    *(int64_t*)(call_11_1) = &vtable_TimeMgr;
                    x20 = (int64_t)(call_11_1);
                }
                nzcv = arm64_fcmp_nzcv(fabsf((s11 - s10)), s9); // 0xde7dd0
                x23 = (int64_t)(((x24 + (x23 * 56)) + 12));
                s0 = (float)((s11 - s10));
                if (fabsf(s0) < s9) {
                    loc_de7ddc: // loop header
                    s9 = (float)(*(float*)(x23));
                } else {
                    nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x20) + 0x24) - s10) / s0), 0.0f); // 0xde7df0
                    s0 = (float)(((*(float*)((char*)(x20) + 0x24) - s10) / s0));
                    if (s0 > 0.0f) {
                        nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0xde7dfc
                        if (s0 >= 1.0f) goto loc_de7ddc;
                        auto call_16_1 = sub_7ca638(4);
                        s9 = (float)((*(float*)(x21) + (call_16_1 * (*(float*)(x23) - *(float*)(x21)))));
                        goto loc_de7e28;
                    }
                    s9 = (float)(*(float*)(x21));
                }
            }
            loc_de7e28:
            sub_14cd32c(&local_10);
            sub_14cd340(&local_10);
            auto call_18_3 = sub_6d0dd4(*(int64_t*)(0x25a4618), (s8 + -85.0f));
            auto call_18_4 = sub_6d0dd4(*(int64_t*)(0x25a4618), (s9 + -125.0f));
            *(float*)(&local_18) = (call_18_3 + *(float*)(&local_18));
            *(float*)(&local_24) = (call_18_4 + *(float*)(&local_24));
            auto call_18_5 = RtObjectIdMgr_GetInstance_0x14ead90((call_18_4 + *(float*)(&local_24)), *(float*)(&local_24));
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_18_5, x19, /* sret_x8= */ &local_8);
            auto call_18_7 = RtWeakPtr_IsNull_0x14d926c(&local_8);
            x20 = (int64_t)(call_18_5);
            if (((call_18_7) & 1) == 0) {
                auto call_19_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
                auto call_19_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_19_1)));
                x0 = (int64_t)(call_19_2);
                if (x0 != 0) {
                    auto call_20_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                    x19 = (int64_t)(call_20_1);
                    goto loc_de7ed0;
                }
            }
            x19 = 0;
            loc_de7ed0:
            RtWeakPtr_Reset_0x14d9154(&local_8);
            auto call_22_2 = sub_9dcc44(x19, &local_10);
            x0 = (int64_t)(call_22_2);
        }
        return x0;
        // 0xde7bec..0xde7f38: 211 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 27 basic blocks (1 unwind)
    }

    // helper @ 0xde7f38 (96 bytes, 24 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_de7f38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x5c))) == 9) {
            auto call_1_1 = sub_de83e0(arg0, 10);
            x0 = (int64_t)(call_1_1);
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6c))) == 0) {
            if (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x5c))) & 0xfffffffe))) == 6) {
                return sub_de83e0(arg0, 8);
            }
        }
        return x0;
        // 0xde7f38..0xde7f98: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xde7f98 (332 bytes, 83 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_de7f98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
        if (*(int64_t*)((char*)(x0) + 0x108) != *(int64_t*)((char*)(x0) + 0x100)) {
            x22 = 0;
            x23 = 0;
            do {
                auto call_2_1 = sub_5d8abc((x8 + x22));
                x0 = (int64_t)(call_2_1);
                if (((x0) & 1) != 0) {
                    x20 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x100) + x22));
                    auto call_7_2 = sub_c56a54(x20, 9);
                    x0 = (int64_t)(call_7_2);
                    if (((x0) & 1) == 0) goto loc_de808c;
                }
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
                x22 = (int64_t)((x22 + 8));
                x23 = (int64_t)((x23 + 1));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x108) - x8)) >> 3)) > (uint64_t)(x23));
        }
        loc_de8064: // loop header
        return x0;
        loc_de808c:
        *(int32_t*)((char*)(arg0) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x68))) + 1)));
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x5c))) != 10) goto loc_de8064;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6f))) != 0) goto loc_de8064;
        sub_de83e0(arg0, 9);
        auto call_13_2 = sub_deb0d8(arg0, (arg0 + 120));
        x0 = (int64_t)(call_13_2);
        goto loc_de8064;
        // 0xde7f98..0xde80e4: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0xde80e4 (764 bytes, 191 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_de80e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        std::string sso_10 = "UIPowerupHolder";
        auto call_0_1 = sub_5beb44(&sso_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, (call_0_1 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, &local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = 0;
        loc_de81b0:
        x21 = (int64_t)RtWeakPtr_Resolve(&local_30);
        if (((int32_t)x20) < ((int32_t)(((uint64_t)((*(int64_t*)((char*)(x21) + 0x80) - *(int64_t*)((char*)(x21) + 0x78))) >> 3)))) {
            x21 = (int64_t)RtWeakPtr_Resolve(&local_30);
            sub_5be5a4(x21, ((int32_t)x20), /* sret_x8= */ &local_8);
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            auto call_13_6 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_13_6, &local_28, /* sret_x8= */ &local_10);
            auto call_13_8 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x21 = (int64_t)(call_13_6);
            if (((call_13_8) & 1) == 0) {
                auto call_14_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                auto call_14_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_14_1)));
                x0 = (int64_t)(call_14_2);
                if (x0 != 0) {
                    auto call_15_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                    x21 = (int64_t)(call_15_1);
                    goto loc_de8184;
                }
            }
            x21 = 0;
            goto loc_de8184;
        }
        auto call_17_1 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_17_1);
        return x0;
        loc_de8184: // loop header
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto v3_2 = (((((int32_t)x19) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x90))) | 4))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x90))) & 0xfffffffb))));
        *(int32_t*)((char*)(x21) + 0x90) = ((int32_t)(v3_2));
        RtWeakPtr_Reset_0x14d9154(&local_28);
        x20 = (int64_t)((((int32_t)x20) + 1));
        goto loc_de81b0;
        // 0xde80e4..0xde83e0: 191 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 40 basic blocks (9 unwind)
    }

    // helper @ 0xde83e0 (3876 bytes, 969 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    auto sub_de83e0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->m_tutorialState);
        x19 = (int64_t)(this);
        x20 = (int64_t)(((int32_t)(arg1)));
        if ((uint64_t)(((int32_t)((((int32_t)(x0->m_tutorialState)) - 6)))) >= (uint64_t)(2)) {
            if (((int32_t)x8) == 11) goto loc_de8534;
            if (((int32_t)x8) != 10) goto loc_de85dc;
            auto call_3_1 = sub_aa4824(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            sub_de80e4(call_3_1, 0);
            sub_aa1348(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            auto call_3_4 = sub_761118();
            x0 = (int64_t)(call_3_4);
            x21 = 0x2593760;
            if (x0 == 0) goto loc_de85dc;
            sub_aa1348(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x9a8));
            sub_761118();
            auto call_4_3 = sub_66a950();
            x0 = (int64_t)(call_4_3);
            goto loc_de85dc;
        }
        if (((int32_t)((((int32_t)x20) | 1))) != 7) {
            std::string sso_50 = "UITutorialDemoBar";
            auto call_6_1 = sub_5beb44(&sso_50);
            x21 = (int64_t)(call_6_1);
            sub_112ed34(x21);
            if (((int32_t)(this->m_shortenPowerupTutorial)) != 0) {
                sub_de9304();
            }
            sub_aa4824(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            x21 = (int64_t)RtWeakPtr_Resolve(&this->m_handAnimation);
            sub_8aeb28(x21);
            auto call_15_3 = sub_5d8abc(&this->m_WFGameObject);
            x0 = (int64_t)(call_15_3);
            x22 = (int64_t)(&this->m_WFGameObject);
            if (((x0) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(x22);
                auto call_20_2 = sub_8aeb28(x21);
                x0 = (int64_t)(call_20_2);
            }
            this->m_throwSnowballs = 0;
        }
        loc_de85dc:
        this->m_tutorialState = ((int32_t)x20);
        x21 = (int64_t)TimeMgr::GetInstance();
        this->m_stateEntryTime = ((TimeMgr*)(x21))->m_curTime;
        if ((uint64_t)(((int32_t)x20)) <= (uint64_t)(11)) {
            switch (((uint32_t)(((int32_t)x20)))) { // jump table @ 0x1bf7094
                case 0: goto loc_de8640;
                case 1: goto loc_de88b0;
                case 2: goto loc_de880c;
                case 3: goto loc_de8854;
                case 4: goto loc_de8778;
                case 5: goto loc_de8934;
                case 6: goto loc_de897c;
                case 7: goto loc_de889c;
                case 8: goto loc_de89e8;
                case 9: goto loc_de87c0;
                case 10: goto loc_de89a0;
                case 11: goto loc_de8730;
                default: goto loc_de9118;
            }
            loc_de8640:
            auto call_26_1 = sub_14d8788();
            auto call_26_2 = sub_14d8934(call_26_1, "U");
            local_40 = (int64_t)(((int32_t)(call_26_2)));
            auto call_26_3 = sub_14d8788();
            sub_14d89c4(call_26_3, local_40);
            auto call_26_5 = sub_14d8788();
            auto call_26_6 = sub_14d896c(call_26_5, local_40);
            local_48 = (int64_t)(call_26_6);
            sub_5beed8(&local_40, 1);
            auto call_26_8 = sub_14d8788();
            sub_14d89ec(call_26_8, local_40);
            local_48 = (int64_t)(g_data_0x1c48058);
            auto call_26_10 = Effect_BouncingArrow_getRtClass_0x1040f64();
            auto call_26_11 = sub_8ae4cc(call_26_10, 75, 1);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (call_26_11 + 8));
            sub_14d90fc(&local_50, &local_20);
            sub_14d91c8(&this->m_bouncingArrow, &local_50);
            RtWeakPtr_Reset_0x14d9154(&local_50);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            x20 = (int64_t)(call_26_18);
            x19 = (int64_t)RtWeakPtr_Resolve(&this->m_bouncingArrow);
            RtObjectIdMgr_GetInstance_0x681fec(g_data_0x2585ae0, /* sret_x8= */ &local_50);
            RtWeakPtr_InitNull_0x14d90dc(&local_38);
            RtWeakPtr_CopyAssign_0x14d920c(&local_38, &local_50);
            RtWeakPtr_Reset_0x14d9154(&local_50);
            sub_1041710(x20, &local_38);
            RtWeakPtr_Reset_0x14d9154(&local_38);
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            sub_ac4638(x19, 0);
            auto call_84_3 = sub_75c2b8();
            sso_50 = "PowerupSnowball";
            auto call_84_4 = sub_75c7c0(call_84_3, &sso_50);
            x19 = (int64_t)(((int32_t)(call_84_4)));
            auto call_86_1 = sub_aa1348(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            x0 = (int64_t)(call_86_1);
            x20 = 0x2593760;
            if ((((int32_t)x19) & 1) != 0) {
                sso_50 = "powerupsnowball";
                sub_8e40c8(x0, &sso_50, 1, 0);
            } else {
                sso_50 = "poweruppinchzombie";
                sub_8e40c8(x0, &sso_50, 1, 0);
            }
            auto call_91_1 = sub_aa1348(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x9a8));
            sso_50 = "powerupflickzombie";
            sub_8e40c8(call_91_1, &sso_50, 1, 0);
            auto call_93_1 = sub_aa1348(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x9a8));
            sso_50 = "powerupwizardfinger";
            sub_8e40c8(call_93_1, &sso_50, 1, 0);
            sso_50 = "UIPowerupHolder";
            auto call_95_1 = sub_5beb44(&sso_50);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (call_95_1 + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            x19 = (int64_t)RtWeakPtr_Resolve(&local_20);
            auto call_101_2 = sub_5bfbbc(x19, 1);
            sub_de80e4(call_101_2, 0);
            auto call_101_4 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_101_4);
        }
        loc_de9118:
        return x0;
        loc_de8534:
        sub_aa1348(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        auto call_13_2 = sub_8e35f8();
        auto call_13_3 = sub_de80e4(call_13_2, 0);
        x0 = (int64_t)(call_13_3);
        goto loc_de85dc;
        loc_de8730:
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_bouncingArrow);
        sub_ac4638(x19, 0);
        auto call_59_3 = sub_ab5e98(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), 1);
        x0 = (int64_t)(call_59_3);
        goto loc_de9118;
        loc_de8778:
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_bouncingArrow);
        sub_ac4638(x20, 0);
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        local_20 = 0;
        local_28 = 0;
        sso_50 = "powerupwizardfinger";
        local_30 = 0;
        sub_5b5b84(&local_20, "[", 28);
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        sub_5b5b84(&local_8, "[", 22);
        auto call_61_5 = sub_de95e8(this, &sso_50, &local_20, &local_8, g_data_0x2585e10, g_data_0x2585ed8, 5);
        x0 = (int64_t)(call_61_5);
        loc_de8cd0:
        if (((local_8) & 1) != 0) {
            auto call_69_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_69_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_71_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_71_1);
            if (((local_50) & 1) != 0) goto loc_de8d74;
            goto loc_de9118;
        }
        loc_de8d6c:
        goto loc_de9118;
        loc_de87c0:
        x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        if (((int32_t)(this->m_tutorialAttemptCount)) != 0) {
            local_50 = 0;
            local_58 = 0;
            local_60 = 0;
            sub_5b5b84(&local_50, "[", 36);
            sub_aac008(x20, &local_50, 8, 0);
        } else {
            local_50 = 0;
            local_58 = 0;
            local_60 = 0;
            sub_5b5b84(&local_50, "[", 31);
            sub_aac008(x20, &local_50, 8, 0);
        }
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto call_105_1 = sub_de83e0(this, 10);
        x0 = (int64_t)(call_105_1);
        goto loc_de9118;
        loc_de880c:
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_bouncingArrow);
        sub_ac4638(x20, 0);
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        local_20 = 0;
        local_28 = 0;
        sso_50 = "poweruppinchzombie";
        local_30 = 0;
        sub_5b5b84(&local_20, "[", 21);
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        sub_5b5b84(&local_8, "[", 15);
        auto call_63_5 = sub_de95e8(this, &sso_50, &local_20, &local_8, g_data_0x2585be0, g_data_0x2585d18, 3);
        x0 = (int64_t)(call_63_5);
        goto loc_de8cd0;
        loc_de8854:
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_bouncingArrow);
        sub_ac4638(x20, 0);
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        local_20 = 0;
        local_28 = 0;
        sso_50 = "powerupflickzombie";
        local_30 = 0;
        sub_5b5b84(&local_20, "[", 21);
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        sub_5b5b84(&local_8, "[", 15);
        auto call_65_5 = sub_de95e8(this, &sso_50, &local_20, &local_8, g_data_0x2585d30, g_data_0x2585df8, 4);
        x0 = (int64_t)(call_65_5);
        goto loc_de8cd0;
        loc_de889c:
        this->m_currentHandAction = -1;
        auto call_43_1 = sub_dea3e4(this);
        x0 = (int64_t)(call_43_1);
        goto loc_de9118;
        loc_de88b0:
        this->m_throwSnowballs = 0;
        if (x21 == 0) {
            auto call_45_1 = operator_new@plt(104);
            memset@plt(call_45_1, 0, 104);
            *(int64_t*)((char*)(x22) + 0x10) = call_45_1;
            *(int64_t*)(call_45_1) = &vtable_TimeMgr;
            x21 = (int64_t)(call_45_1);
        }
        this->m_nextSnowballLaunchTime = ((TimeMgr*)(x21))->m_curTime;
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_bouncingArrow);
        sub_ac4638(x20, 0);
        local_50 = 0;
        local_58 = 0;
        local_20 = 0;
        local_28 = 0;
        sso_50 = "powerupsnowball";
        local_30 = 0;
        sub_5b5b84(&local_20, "[", 24);
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        sub_5b5b84(&local_8, "[", 18);
        auto call_67_5 = sub_de95e8(this, &sso_50, &local_20, &local_8, g_data_0x2585b08, g_data_0x2585bc8, 3);
        x0 = (int64_t)(call_67_5);
        goto loc_de8cd0;
        loc_de8934:
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_bouncingArrow);
        auto call_74_2 = sub_ac4638(x19, 0);
        sub_de80e4(call_74_2, 1);
        sub_ab5e98(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), 0);
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        sub_5b5b84(&local_50, "[", 28);
        auto call_74_6 = sub_aac008(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_50, 9, 0);
        x0 = (int64_t)(call_74_6);
        goto loc_de8d6c;
        loc_de897c:
        auto call_52_1 = sub_de9828(this, &this->m_currentZombieOffsets, this->m_firstTimeThroughDemo);
        x0 = (int64_t)(call_52_1);
        if (((int32_t)(this->m_shortenPowerupTutorial)) != 0) {
            auto call_53_1 = sub_de9fe4(x0, &this->m_currentPowerupName);
            x0 = (int64_t)(call_53_1);
        }
        goto loc_de9118;
        loc_de89a0:
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_bouncingArrow);
        auto call_78_2 = sub_ac4638(x19, 0);
        x0 = (int64_t)(call_78_2);
        goto loc_de9118;
        loc_de89e8:
        sub_de80e4(x0, 0);
        auto call_57_2 = sub_de9828(this, &this->m_currentZombieOffsets, 0);
        x0 = (int64_t)(call_57_2);
        goto loc_de9118;
        // 0xde83e0..0xde9304: 969 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 176 basic blocks (47 unwind)
    }

    // helper @ 0xde9304 (740 bytes, 185 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_de9304(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        std::string sso_10 = "UIPowerupHolder";
        auto call_0_1 = sub_5beb44(&sso_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, (call_0_1 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, &local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        x19 = 0;
        loc_de93b8:
        x20 = (int64_t)RtWeakPtr_Resolve(&local_30);
        if (((int32_t)x19) < ((int32_t)(((uint64_t)((*(int64_t*)((char*)(x20) + 0x80) - *(int64_t*)((char*)(x20) + 0x78))) >> 3)))) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_30);
            sub_5be5a4(x20, ((int32_t)x19), /* sret_x8= */ &local_8);
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            auto call_13_6 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_13_6, &local_28, /* sret_x8= */ &local_10);
            auto call_13_8 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x20 = (int64_t)(call_13_6);
            if (((call_13_8) & 1) == 0) {
                auto call_14_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                auto call_14_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_14_1)));
                x0 = (int64_t)(call_14_2);
                if (x0 != 0) {
                    auto call_15_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                    x20 = (int64_t)(call_15_1);
                    goto loc_de93a0;
                }
            }
            x20 = 0;
            goto loc_de93a0;
        }
        auto call_17_1 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_17_1);
        return x0;
        loc_de93a0: // loop header
        RtWeakPtr_Reset_0x14d9154(&local_10);
        *(uint8_t*)((char*)(x20) + 0x1c9) = 0;
        RtWeakPtr_Reset_0x14d9154(&local_28);
        x19 = (int64_t)((((int32_t)x19) + 1));
        goto loc_de93b8;
        // 0xde9304..0xde95e8: 185 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 40 basic blocks (9 unwind)
    }

    // helper @ 0xde95e8 (576 bytes, 144 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_de95e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        x0 = (int64_t)((arg0 + 144));
        x21 = (int64_t)(((int32_t)(arg6)));
        x22 = (int64_t)(arg5);
        x23 = (int64_t)(arg4);
        if (x0 != arg3) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
            sub_5ba964(x0, (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? (arg3 + 4) : *(int64_t*)((char*)(arg3) + 0x10)), v1_1);
        }
        x0 = (int64_t)((arg0 + 120));
        if (x0 != arg1) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v3_1);
        }
        x0 = (int64_t)((arg0 + 216));
        if (x0 != arg2) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            sub_5ba964(x0, (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? (arg2 + 4) : *(int64_t*)((char*)(arg2) + 0x10)), v5_1);
        }
        x0 = (int64_t)((arg0 + 168));
        if (x0 != arg4) {
            sub_9e8130(x0, *(int64_t*)(arg4), *(int64_t*)((char*)(arg4) + 0x8));
        }
        x0 = (int64_t)((arg0 + 192));
        if (x0 != arg5) {
            auto call_9_1 = sub_dec11c(x0, *(int64_t*)(arg5), *(int64_t*)((char*)(arg5) + 0x8));
            x0 = (int64_t)(call_9_1);
        }
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0xc8) - *(int64_t*)((char*)(arg0) + 0xc0)));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        if (x9 != 0) {
            x8 = 0;
            x9 = (int64_t)((((int64_t)(x9) >> 3) * 0x6db6db6db6db6db7));
            x10 = (int64_t)((x10 + 8));
            s0 = (float)(800.0f);
            s1 = (float)(200.0f);
            do {
                *(float*)((char*)(x10) - 0x8) = ((*(float*)((char*)(x10) - 0x8) * s0) + s1);
                *(float*)(x10) = ((*(float*)(x10) * s0) + s1);
                x8 = (int64_t)((x8 + 1));
                x10 = (int64_t)((x10 + 0x38));
            } while ((uint64_t)(x9) > (uint64_t)(x8));
        }
        *(uint8_t*)((char*)(arg0) + 0x6c) = 1;
        *(int32_t*)((char*)(arg0) + 0x68) = 0;
        *(int32_t*)((char*)(arg0) + 0x60) = ((int32_t)x21);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x108));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
        if (x22 != x23) {
            do {
                auto call_14_1 = RtWeakPtr_Reset_0x14d9154((x22 - 8));
                x0 = (int64_t)(call_14_1);
                x22 = (int64_t)((x22 - 8));
            } while (x23 != x22);
        }
        *(int64_t*)((char*)(arg0) + 0x108) = x23;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6f))) == 0) {
            std::string sso_0 = "UITutorialDemoBar";
            auto call_16_1 = sub_5beb44(sp);
            x21 = (int64_t)(call_16_1);
            sub_112e7dc(x21, arg3);
            sub_112ecbc(x21);
            auto call_18_3 = sub_de83e0(arg0, 6);
            x0 = (int64_t)(call_18_3);
        }
        return x0;
        // 0xde95e8..0xde9828: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0xde9828 (1980 bytes, 495 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_de9828(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_68 = 0, local_8 = 0, local_80 = 0, local_98 = 0, local_a0 = 0;
        x19 = (int64_t)(((int32_t)(arg2)));
        if (((x19) & 1) != 0) {
            sub_dead84(arg0);
        }
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
        if (x22 == 0) {
            auto call_3_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_3_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
            *(int64_t*)((call_3_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x23) + 0x620) = call_3_1;
            *(int64_t*)((char*)(call_3_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_3_1) + 0x38) = 0;
            *(int64_t*)(call_3_1) = &vtable_ObjectTypeDirectory_ZombieType;
            *(int64_t*)((char*)(call_3_1) + 0x8) = (call_3_1 + 0x10);
            *(int32_t*)((char*)(call_3_1) + 0x3c) = -1;
            x22 = (int64_t)(call_3_1);
        }
        local_38 = 0;
        local_40 = 0;
        local_48 = 0;
        local_38 = 10;
        auto call_4_1 = sub_5e5924((x22 + 8), &local_38);
        x23 = (int64_t)(call_4_1);
        if ((x22 + 16) != x23) {
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
            RtWeakPtr_CopyAssign_0x14d920c(&local_30, (x23 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
        }
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        if (*(int64_t*)((char*)(arg1) + 0x8) == *(int64_t*)(arg1)) {
            loc_de9938: // loop header
            auto call_10_1 = RtWeakPtr_Reset_0x14d9154(&local_30);
            x0 = (int64_t)(call_10_1);
            return x0;
        }
        x22 = (int64_t)((arg0 + 256));
        x23 = (int64_t)(((char*)(&local_38) + 16));
        x27 = 0;
        x28 = 0x43bb0000;
        s8 = (float)(800.0f);
        s9 = (float)(200.0f);
        s10 = (float)(0.001f);
        do {
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            if ((((int32_t)x19) & 1) != 0) {
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x108));
                if (x24 != *(int64_t*)((char*)(arg0) + 0x110)) {
                    RtWeakPtr_InitNull_0x14d90dc(x24);
                    RtWeakPtr_CopyAssign_0x14d920c(x24, &local_28);
                    *(int64_t*)((char*)(arg0) + 0x108) = (*(int64_t*)((char*)(arg0) + 0x108) + 8);
                } else {
                    sub_dec4ec(x22, &local_28);
                }
            }
            auto call_17_1 = sub_5d8abc((*(int64_t*)((char*)(arg0) + 0x100) + (x27 << 3)));
            if (((call_17_1) & 1) != 0) {
                auto call_18_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_18_1, (*(int64_t*)((char*)(arg0) + 0x100) + (x27 << 3)), /* sret_x8= */ &local_38);
                auto call_18_3 = RtWeakPtr_IsNull_0x14d926c(&local_38);
                x24 = (int64_t)(call_18_1);
                if (((call_18_3) & 1) != 0) goto loc_de9a54;
                auto call_19_1 = RtWeakPtr_GetTableId_0x14d9178(&local_38);
                auto call_19_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_19_1)));
                x0 = (int64_t)(call_19_2);
                if (x0 == 0) goto loc_de9a54;
                auto call_20_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_38);
                x24 = (int64_t)(call_20_1);
                goto loc_de9a58;
            }
            x24 = 0;
            loc_de9a70:
            local_18 = 0;
            local_20 = 0;
            local_1c = (int64_t)(((int32_t)x28));
            *(float*)(&local_18) = ((*(float*)((char*)(*(int64_t*)(arg1)) + (x27 << 2)) * s8) + s9);
            auto call_24_1 = sub_5d8abc((*(int64_t*)((char*)(arg0) + 0x100) + (x27 << 3)));
            if ((((int32_t)((((int32_t)x24) | (~((int32_t)(call_24_1)))))) & 1) == 0) {
                x25 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x100) + (x27 << 3)));
                auto call_29_2 = sub_c56a28(x25);
                if (((call_29_2) & 1) != 0) {
                    x25 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x100) + (x27 << 3)));
                    nzcv = arm64_fcmp_nzcv(fabsf((*(float*)((char*)(x25) + 0x18) - *(float*)(&local_18))), s10); // 0xde9b78
                    if (fabsf((*(float*)((char*)(x25) + 0x18) - *(float*)(&local_18))) <= s10) {
                        nzcv = arm64_fcmp_nzcv(fabsf((*(float*)((char*)(x25) + 0x1c) - *(float*)(&local_1c))), s10); // 0xde9b90
                        if (fabsf((*(float*)((char*)(x25) + 0x1c) - *(float*)(&local_1c))) <= s10) goto loc_de9e3c;
                    }
                }
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
            loc_de9b9c: // loop header
            auto call_37_1 = sub_5d8abc((x8 + (x27 << 3)));
            if ((((int32_t)((((int32_t)x24) | (~((int32_t)(call_37_1)))))) & 1) == 0) {
                x24 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x100) + (x27 << 3)));
                local_38 = 0;
                local_40 = 0;
                memset@plt(x23, 0, 108);
                x24->vfunc_36(&local_38);
                if (x24 != 0) {
                    x8 = (int64_t)(local_a0);
                    if (x8 != x24) {
                        x25 = (int64_t)(x8);
                        do {
                            x25 = (int64_t)((x25 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x25))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x25);
                        } while (x24 != x8);
                        x0 = (int64_t)(local_98);
                        goto loc_de9c74;
                    }
                    x0 = (int64_t)(x24);
                    loc_de9c74:
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(local_80);
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(local_68);
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(local_50);
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_30);
            auto call_57_3 = sub_aae9f0(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_8, 0xfffffffb, 6, -1);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (call_57_3 + 8));
            sub_14d90fc(&local_38, &local_10);
            sub_14d91c8(&local_28, &local_38);
            RtWeakPtr_Reset_0x14d9154(&local_38);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            x24 = (int64_t)RtWeakPtr_Resolve(&local_28);
            sub_c4c888(x24, 0);
            x24 = (int64_t)RtWeakPtr_Resolve(&local_28);
            x24->vfunc_57(&local_18, 0);
            loc_de9e04: // loop header
            RtWeakPtr_CopyAssign_0x14d920c((*(int64_t*)((char*)(arg0) + 0x100) + (x27 << 3)), &local_28);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            x27 = (int64_t)((x27 + 1));
            x28 = 0x43bb0000;
        } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 2)) > (uint64_t)(x27));
        goto loc_de9938;
        loc_de9a54:
        x24 = 0;
        loc_de9a58:
        RtWeakPtr_Reset_0x14d9154(&local_38);
        auto call_23_2 = sub_c56a54(x24, 9);
        x24 = (int64_t)(((int32_t)(call_23_2)));
        goto loc_de9a70;
        loc_de9e3c:
        nzcv = arm64_fcmp_nzcv(fabsf((*(float*)((char*)(x25) + 0x20) - *(float*)(&local_20))), s10); // 0xde9e50
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
        if (fabsf((*(float*)((char*)(x25) + 0x20) - *(float*)(&local_20))) > s10) goto loc_de9b9c;
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, (x8 + (x27 << 3)));
        goto loc_de9e04;
        // 0xde9828..0xde9fe4: 495 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 119 basic blocks (23 unwind)
    }

    // helper @ 0xde9fe4 (1024 bytes, 256 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_de9fe4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_28 = 0, local_30 = 0, local_8 = 0;
        std::string sso_10 = "UIPowerupHolder";
        auto call_0_1 = sub_5beb44(&sso_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, (call_0_1 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, &local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        x20 = 0;
        x24 = (int64_t)((arg1 + 1));
        loc_dea09c:
        x21 = (int64_t)RtWeakPtr_Resolve(&local_30);
        if (((int32_t)x20) < ((int32_t)(((uint64_t)((*(int64_t*)((char*)(x21) + 0x80) - *(int64_t*)((char*)(x21) + 0x78))) >> 3)))) {
            x21 = (int64_t)RtWeakPtr_Resolve(&local_30);
            sub_5be5a4(x21, ((int32_t)x20), /* sret_x8= */ &local_8);
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_28);
            x22 = (int64_t)RtWeakPtr_Resolve(&local_28);
            auto call_21_2 = sub_6b6f38(x22);
            auto v21_3 = (((((int32_t)(*(uint8_t*)((call_21_2 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((call_21_2 + 0x8))) >> 1) : *(int64_t*)((char*)((call_21_2 + 0x8)) + 0x8));
            auto v21_4 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x0 = (int64_t)(call_21_2);
            x2 = (int64_t)(v21_3);
            x8 = (int64_t)((call_21_2 + 0x8));
            x9 = (int64_t)(*(uint8_t*)((call_21_2 + 0x8)));
            x10 = (int64_t)(((uint64_t)(*(uint8_t*)((call_21_2 + 0x8))) >> 1));
            x11 = (int64_t)(*(uint8_t*)(arg1));
            if (x2 == v21_4) {
                x1 = (int64_t)((((((int32_t)x11) & 1) == 0) ? x24 : *(int64_t*)((char*)(arg1) + 0x10)));
                if ((((int32_t)x9) & 1) != 0) goto loc_dea2cc;
                if (x2 == 0) goto loc_dea2e0;
                x8 = (int64_t)((x8 + 1));
                x9 = (int64_t)((-x10));
                loc_dea2a0: // loop header
                if (((int32_t)(*(uint8_t*)(x8))) == ((int32_t)(*(uint8_t*)(x1)))) {
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                    if (x9 != 0) goto loc_dea2a0;
                    goto loc_dea2e0;
                }
            }
            x8 = 0;
            goto loc_dea08c;
        }
        auto call_32_1 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_32_1);
        return x0;
        loc_dea08c: // loop header
        *(uint8_t*)((char*)(x21) + 0x1c9) = ((int32_t)x8);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        x20 = (int64_t)((((int32_t)x20) + 1));
        goto loc_dea09c;
        loc_dea2cc:
        if (x2 != 0) {
            auto call_30_1 = memcmp@plt();
            x8 = (int64_t)((((int32_t)(call_30_1)) == 0));
            goto loc_dea08c;
        }
        loc_dea2e0:
        x8 = 1;
        goto loc_dea08c;
        // 0xde9fe4..0xdea3e4: 256 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 57 basic blocks (12 unwind)
    }

    // helper @ 0xdea3e4 (1560 bytes, 390 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dea3e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0, local_108 = 0, local_110 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_8 = 0, local_b0 = 0, local_b8 = 0, local_c8 = 0;
        *(int32_t*)((char*)(arg0) + 0x118) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x118))) + 1)));
        auto call_0_1 = sub_5d8abc((arg0 + 248));
        x20 = (int64_t)((arg0 + 248));
        if (((call_0_1) & 1) == 0) {
            auto call_1_1 = operator_new@plt(32);
            local_30 = (int64_t)(call_1_1);
            *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
            *(__int128*)((char*)(call_1_1) + 0xe) = *(__int128*)((char*)("POPANIM_EFFECTS_TUTORIAL_GLOVE") + 0xe);
            *(__int128*)(call_1_1) = *(__int128*)("POPANIM_EFFECTS_TUTORIAL_GLOVE");
            *(uint8_t*)((char*)(call_1_1) + 0x1e) = 0;
            sub_105cef0(&local_20, /* sret_x8= */ &local_40);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_40);
            auto call_5_2 = PopAnimRig_getRtClass_0x9d8dac();
            auto call_5_3 = sub_9da144(x21, call_5_2);
            RtWeakPtr_InitNull_0x14d90dc(&local_48);
            RtWeakPtr_CopyAssign_0x14d920c(&local_48, (call_5_3 + 8));
            sub_14d90fc(&local_50, &local_48);
            sub_14d91c8(x20, &local_50);
            RtWeakPtr_Reset_0x14d9154(&local_50);
            RtWeakPtr_Reset_0x14d9154(&local_48);
            RtWeakPtr_Reset_0x14d9154(&local_40);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            *(__int128*)(&local_110) = simd_insert_u64(0.0, 0, g_data_0xde4878);
            local_108 = (int64_t)(&vtable_Sexy_Delegate4_std_string_const_float_std_string_const_std_string_const);
            sub_9dbc20(x21, &local_108);
        }
        float fv12_1 = *(float*)((char*)((*(int64_t*)((char*)(arg0) + 0xc0) + (*(int32_t*)((char*)(arg0) + 0x118) * 56))) + 0x10);
        s8 = (float)(fv12_1);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        nzcv = arm64_fcmp_nzcv(s8, 0.0f); // 0xdea63c
        x22 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0xc0) + (*(int32_t*)((char*)(arg0) + 0x118) * 56)) + 24));
        if (s8 == 0.0f) {
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (arg0 + 8));
            sub_14d90fc(&local_18, &local_10);
            std::string sso_20 = "onAnimFinished";
            sub_6fdddc(&local_b0, &local_18, &sso_20);
            sub_9dbdb8(x21, x22, 0, &local_b0);
            if (((local_b8) & 1) != 0) {
                operator_delete@plt(local_c8);
            }
            RtWeakPtr_Reset_0x14d9154(&local_b0);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            goto loc_dea790;
        }
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (arg0 + 8));
        sub_14d90fc(&local_8, sp);
        sso_20 = "onAnimContinued";
        sub_ae3d18(&local_58, &local_8, &sso_20);
        sub_9dbfb0(x21, x22, 0, &local_58);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        RtWeakPtr_Reset_0x14d9154(&local_58);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        loc_dea790:
        RtWeakPtr_Reset_0x14d9154();
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        float fv31_2 = *(float*)((char*)((*(int64_t*)((char*)(arg0) + 0xc0) + (*(int32_t*)((char*)(arg0) + 0x118) * 56))) + 0x30);
        auto vcall_31_3 = x20->vfunc_14(fv31_2);
        x0 = (int64_t)(vcall_31_3);
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0xc0) + (*(int32_t*)((char*)(arg0) + 0x118) * 56))) + 0x34) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        *(uint8_t*)((char*)(arg0) + 0x6e) = 0;
        return x0;
        // 0xdea3e4..0xdea9fc: 390 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 69 basic blocks (12 unwind)
    }

    // helper @ 0xdea9fc (200 bytes, 50 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dea9fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_75c2b8(arg0);
        std::string sso_0 = "PowerupSnowball";
        auto call_0_2 = sub_75c7c0(call_0_1, sp);
        x20 = (int64_t)(((int32_t)(call_0_2)));
        if ((((int32_t)x20) & 1) != 0) {
        } else {
        }
        auto call_5_1 = sub_de83e0(arg0);
        x0 = (int64_t)(call_5_1);
        return x0;
        // 0xdea9fc..0xdeaac4: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0xdeacbc (200 bytes, 50 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_deacbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 248), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_dead30;
            }
        }
        x20 = 0;
        loc_dead30:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = sub_9dcc7c(x20, arg1);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0xdeacbc..0xdead84: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0xdead84 (712 bytes, 178 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dead84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x108));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
        if (*(int64_t*)((char*)(x0) + 0x108) != *(int64_t*)((char*)(x0) + 0x100)) {
            x20 = (int64_t)(((char*)(&local_8) + 16));
            x23 = 0;
            do {
                auto call_2_1 = sub_5d8abc((x24 + (x23 << 3)));
                x0 = (int64_t)(call_2_1);
                if (((x0) & 1) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x100) + (x23 << 3)));
                    auto call_7_2 = sub_c3e204(x21);
                    x0 = (int64_t)(call_7_2);
                    if (((x0) & 1) == 0) {
                        x21 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x100) + (x23 << 3)));
                        local_8 = 0;
                        memset@plt(x20, 0, 108);
                        x21->vfunc_36(&local_8);
                        if (x21 != 0) {
                            x8 = (int64_t)(local_70);
                            if (x8 != x21) {
                                x24 = (int64_t)(x8);
                                do {
                                    x24 = (int64_t)((x24 - 0x18));
                                    if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                    }
                                    x8 = (int64_t)(x24);
                                } while (x21 != x8);
                                x0 = (int64_t)(local_68);
                                goto loc_deaef8;
                            }
                            x0 = (int64_t)(x21);
                            loc_deaef8:
                            operator_delete@plt(x0);
                        }
                        x0 = (int64_t)(local_50);
                        if (x0 != 0) {
                            operator_delete@plt(x0);
                        }
                        x0 = (int64_t)(local_38);
                        if (x0 != 0) {
                            operator_delete@plt(x0);
                        }
                        x0 = (int64_t)(local_20);
                        if (x0 != 0) {
                            auto call_26_1 = operator_delete@plt(x0);
                            x0 = (int64_t)(call_26_1);
                        }
                    }
                }
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x108));
                x23 = (int64_t)((x23 + 1));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
            } while ((uint64_t)(((int64_t)((x21 - x24)) >> 3)) > (uint64_t)(x23));
        }
        loc_deaf58:
        if (x24 != x21) goto loc_deaf4c;
        *(int64_t*)((char*)(arg0) + 0x108) = x24;
        return x0;
        loc_deaf4c: // loop header
        auto call_29_1 = RtWeakPtr_Reset_0x14d9154((x21 - 8));
        x0 = (int64_t)(call_29_1);
        x21 = (int64_t)((x21 - 8));
        goto loc_deaf58;
        // 0xdead84..0xdeb04c: 178 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 53 basic blocks (4 unwind)
    }

    // helper @ 0xdeb0d8 (1520 bytes, 380 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_deb0d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_34 = 0, local_8 = 0;
        std::string sso_10 = "UIPowerupHolder";
        auto call_0_1 = sub_5beb44(&sso_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, (call_0_1 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        x21 = (int64_t)(arg0);
        x20 = 0;
        x21 = (int64_t)((arg0 + 240));
        x24 = (int64_t)((arg1 + 1));
        loc_deb194:
        x22 = (int64_t)RtWeakPtr_Resolve(&local_28);
        if (((int32_t)x20) < ((int32_t)(((uint64_t)((*(int64_t*)((char*)(x22) + 0x80) - *(int64_t*)((char*)(x22) + 0x78))) >> 3)))) {
            x22 = (int64_t)RtWeakPtr_Resolve(&local_28);
            sub_5be5a4(x22, ((int32_t)x20), /* sret_x8= */ &local_30);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_30);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
            auto call_17_2 = sub_6b6f38(x22);
            auto v17_3 = (((((int32_t)(*(uint8_t*)((call_17_2 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((call_17_2 + 0x8))) >> 1) : *(int64_t*)((char*)((call_17_2 + 0x8)) + 0x8));
            auto v17_4 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x0 = (int64_t)(call_17_2);
            x2 = (int64_t)(v17_3);
            x8 = (int64_t)((call_17_2 + 0x8));
            x9 = (int64_t)(*(uint8_t*)((call_17_2 + 0x8)));
            x10 = (int64_t)(((uint64_t)(*(uint8_t*)((call_17_2 + 0x8))) >> 1));
            x11 = (int64_t)(*(uint8_t*)(arg1));
            if (x2 == v17_4) {
                x1 = (int64_t)((((((int32_t)x11) & 1) == 0) ? x24 : *(int64_t*)((char*)(arg1) + 0x10)));
                if ((((int32_t)x9) & 1) == 0) {
                    if (x2 == 0) goto loc_deb3d8;
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((-x10));
                    do {
                        if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_deb370;
                        x1 = (int64_t)((x1 + 1));
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                    } while (x9 != 0);
                    goto loc_deb3d8;
                }
                if (x2 == 0) goto loc_deb3d8;
                auto call_25_1 = memcmp@plt();
                if (((int32_t)(call_25_1)) == 0) goto loc_deb3d8;
            }
            loc_deb370:
            x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
            *(int32_t*)((char*)(x22) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x90))) & 0xfffffffb)));
            goto loc_deb188;
        }
        auto call_48_1 = RtWeakPtr_Reset_0x14d9154(&local_28);
        x0 = (int64_t)(call_48_1);
        return x0;
        loc_deb188: // loop header
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x20 = (int64_t)((((int32_t)x20) + 1));
        goto loc_deb194;
        loc_deb3d8:
        x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
        *(int32_t*)((char*)(x22) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x90))) | 4)));
        x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
        sub_5bd458(x22, /* sret_x8= */ &local_10);
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        sub_ac4638(x22, 1);
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        auto v47_2 = (((int32_t)(local_10)) + ((int32_t)(((int32_t)(((((int32_t)(local_18)) >= 0) ? ((int32_t)(local_18)) : (((int32_t)(local_18)) + 1))))) >> 1));
        s0 = (float)(simd_scvtf(*(float*)(&local_14))); // 0xdeb574
        *(float*)(&local_30) = ((float)((int32_t)(((int32_t)(v47_2)))));
        *(float*)(&local_34) = s0;
        sub_ac46c4(x22, &local_30, 900000);
        goto loc_deb188;
        // 0xdeb0d8..0xdeb6c8: 380 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 83 basic blocks (20 unwind)
    }

    // helper @ 0xdeb7a0 (324 bytes, 81 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_deb7a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x9 = (int64_t)(v0_1);
        if (x9 != 9) {
            if (x9 == 7) goto loc_deb87c;
            if (x9 != 5) {
                loc_deb89c:
                return x0;
            }
            auto call_3_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "pinch", 5);
            x20 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            if (((int32_t)(call_3_1)) != 0) {
                auto call_4_1 = memcmp@plt(x20, "swipe", 5);
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) goto loc_deb89c;
            }
            auto v5_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0xc8) - *(int64_t*)((char*)(arg0) + 0xc0))) >> 3) * 0x6db6db6db6db6db7);
            if ((v5_1 - 1) != *(int32_t*)((char*)(arg0) + 0x118)) goto loc_deb86c;
            goto loc_deb8a8;
        }
        auto call_7_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "tap_start", 9);
        x0 = (int64_t)(call_7_1);
        if (((int32_t)(x0)) == 0) {
            loc_deb86c:
            return sub_dea3e4(arg0);
        }
        goto loc_deb89c;
        loc_deb87c:
        auto call_9_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "tap_end", 7);
        x0 = (int64_t)(call_9_1);
        if (((int32_t)(x0)) == 0) goto loc_deb8a8;
        goto loc_deb89c;
        loc_deb8a8:
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6f))) != 0) {
        } else {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6c))) != 0) {
                sub_deb0d8(arg0, (arg0 + 120));
                *(uint8_t*)((char*)(arg0) + 0x6c) = 0;
            }
        }
        return sub_de83e0(arg0);
        // 0xdeb7a0..0xdeb8e4: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0xdeb8e4 (16 bytes, 4 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_deb8e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x6e))) != 0) {
            return sub_dea3e4();
        }
        return x0;
        // 0xdeb8e4..0xdeb8f4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xdebae8 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_debae8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_PowerupHandAction;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0xdebae8..0xdebbbc: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xdec074 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dec074(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xdec074..0xdec090: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xdec090 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dec090(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x4 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x4 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x4 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x4));
        }
        return ((auto(*)(...))(x4))(x0);
        // 0xdec090..0xdec0ac: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xdec0ac (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dec0ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x4 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x4 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x4 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x4));
        }
        return ((auto(*)(...))(x4))(x0);
        // 0xdec0ac..0xdec0c8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xdec0c8 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dec0c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0xdec0c8..0xdec0e4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xdec0e4 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dec0e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xdec0e4..0xdec100: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xdec100 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dec100(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xdec100..0xdec11c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xdec11c (948 bytes, 237 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dec11c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0x6db6db6db6db6db7;
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)((((int64_t)((arg2 - arg1)) >> 3) * 0x6db6db6db6db6db7));
        x23 = (int64_t)(*(int64_t*)(arg0));
        if ((uint64_t)((((int64_t)((x20 - x21)) >> 3) * x9)) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3) * x9))) {
            if (x23 == 0) goto loc_dec364;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x8 == x23) goto loc_dec34c;
            do {
                x24 = (int64_t)((x8 - 56));
                if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                }
                x8 = (int64_t)(x24);
            } while (x23 != x8);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_dec350;
        }
        auto v7_1 = (((uint64_t)(x22) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x23)) >> 3) * x9))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x23)) : arg2);
        x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x23)) >> 3) * x9));
        x24 = (int64_t)(v7_1);
        x25 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x23)));
        if (x24 != arg1) {
            local_8 = (int64_t)(x9);
            x27 = 0;
            do {
                *(int32_t*)((char*)((x23 + x27)) + 0x10) = ((int32_t)(*(int32_t*)((char*)((arg1 + x27)) + 0x10)));
                *(__int128*)((x23 + x27)) = *(__int128*)((arg1 + x27));
                x26 = (int64_t)((x23 + x27));
                x28 = (int64_t)((arg1 + x27));
                if (x23 != arg1) {
                    auto v10_1 = (((((int32_t)(*(uint8_t*)((char*)(x28) + 0x18))) & 1) == 0) ? (x28 + 25) : *(int64_t*)((char*)(x28) + 0x28));
                    auto v10_2 = (((((int32_t)(*(uint8_t*)((char*)(x28) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x28) + 0x18)) >> 1) : *(int64_t*)((char*)(x28) + 0x20));
                    auto call_10_3 = sub_5afa28((x26 + 24), v10_1, v10_2);
                    x0 = (int64_t)(call_10_3);
                }
                *(int64_t*)((char*)(x26) + 0x30) = *(int64_t*)((char*)(x28) + 0x30);
                x27 = (int64_t)((x27 + 56));
            } while ((x28 + 56) != x24);
            x9 = (int64_t)(local_8);
            x23 = (int64_t)((x23 + x27));
        }
        if ((uint64_t)(x22) > (uint64_t)(x9)) {
            if (x24 == arg2) {
                loc_dec498:
                return x0;
            }
            x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                *(int32_t*)((char*)(x26) + 0x10) = ((int32_t)(*(int32_t*)((char*)(x25) + 0x10)));
                *(__int128*)(x26) = *(__int128*)(x25);
                *(int64_t*)((x26 + 0x18)) = 0;
                *(int64_t*)((char*)(x26) + 0x20) = 0;
                *(int64_t*)((char*)(x26) + 0x28) = 0;
                x8 = (int64_t)((x25 + 0x18));
                x21 = (int64_t)((x26 + 0x18));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                    *(__int128*)(x21) = *(__int128*)(x8);
                } else {
                    x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x20));
                    if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_dec4c0;
                    x23 = (int64_t)(*(int64_t*)((char*)(x25) + 0x28));
                    if ((uint64_t)(x22) < (uint64_t)(23)) {
                        *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                        x21 = (int64_t)((x21 + 0x1));
                        if (x22 != 0) goto loc_dec2e0;
                        goto loc_dec2f0;
                    }
                    auto call_22_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                    *(int64_t*)((char*)(x26) + 0x20) = x22;
                    *(int64_t*)((char*)(x26) + 0x28) = call_22_1;
                    *(int64_t*)((char*)(x26) + 0x18) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                    x21 = (int64_t)(call_22_1);
                    loc_dec2e0:
                    auto call_23_1 = memcpy@plt(x21, x23, x22);
                    x0 = (int64_t)(call_23_1);
                    loc_dec2f0:
                    *(uint8_t*)((char*)(x21) + x22) = 0;
                }
                *(int64_t*)((char*)(x26) + 0x30) = *(int64_t*)((char*)(x25) + 0x30);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 56);
                x25 = (int64_t)((x25 + 56));
                x26 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 56));
            } while (arg2 != x25);
            goto loc_dec498;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x8 != x23) {
            do {
                x20 = (int64_t)((x8 - 56));
                if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x20))) & 1) != 0) {
                    auto call_29_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    x0 = (int64_t)(call_29_1);
                }
                x8 = (int64_t)(x20);
            } while (x23 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x23;
        goto loc_dec498;
        loc_dec34c:
        x0 = (int64_t)(x23);
        loc_dec350:
        *(int64_t*)((char*)(arg0) + 0x8) = x23;
        operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x8 = 0;
        loc_dec364:
        x9 = 0x492492492492492;
        if ((uint64_t)(x22) <= (uint64_t)(x9)) {
            x8 = (int64_t)((((int64_t)(x8) >> 3) * 0x6db6db6db6db6db7));
            if ((uint64_t)(x8) <= (uint64_t)(0x249249249249248)) {
                x9 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x22)) ? x22 : (x8 << 1)));
            }
            auto call_37_1 = operator_new@plt((x9 * 56));
            *(int64_t*)(arg0) = call_37_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_37_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_37_1 + (x9 * 56));
            x0 = (int64_t)(call_37_1);
            x22 = (int64_t)(call_37_1);
            if (arg1 != arg2) {
                do {
                    *(int32_t*)((char*)(x22) + 0x10) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x10)));
                    *(__int128*)(x22) = *(__int128*)(x21);
                    *(int64_t*)((x22 + 0x18)) = 0;
                    *(int64_t*)((char*)(x22) + 0x20) = 0;
                    *(int64_t*)((char*)(x22) + 0x28) = 0;
                    x8 = (int64_t)((x21 + 0x18));
                    x23 = (int64_t)((x22 + 0x18));
                    if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                        *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                        *(__int128*)(x23) = *(__int128*)(x8);
                    } else {
                        x24 = (int64_t)(*(int64_t*)((char*)(x21) + 0x20));
                        if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_dec4b8;
                        x25 = (int64_t)(*(int64_t*)((char*)(x21) + 0x28));
                        if ((uint64_t)(x24) < (uint64_t)(23)) {
                            *(uint8_t*)(x23) = ((int32_t)((x24 << 1)));
                            x23 = (int64_t)((x23 + 0x1));
                            if (x24 != 0) goto loc_dec464;
                            goto loc_dec474;
                        }
                        auto call_44_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                        *(int64_t*)((char*)(x22) + 0x20) = x24;
                        *(int64_t*)((char*)(x22) + 0x28) = call_44_1;
                        *(int64_t*)((char*)(x22) + 0x18) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
                        x23 = (int64_t)(call_44_1);
                        loc_dec464:
                        auto call_45_1 = memcpy@plt(x23, x25, x24);
                        x0 = (int64_t)(call_45_1);
                        loc_dec474:
                        *(uint8_t*)((char*)(x23) + x24) = 0;
                    }
                    *(int64_t*)((char*)(x22) + 0x30) = *(int64_t*)((char*)(x21) + 0x30);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 56);
                    x21 = (int64_t)((x21 + 56));
                    x22 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 56));
                } while (arg2 != x21);
            }
            goto loc_dec498;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_dec4b8:
        throw_length_error_0x5ac64c(x23);
        loc_dec4c0:
        throw_length_error_0x5ac64c(x21);
        // 0xdec11c..0xdec4d0: 237 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 52 basic blocks (0 unwind)
    }

    // helper @ 0xdec4d0 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dec4d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xdec4d0..0xdec4ec: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xdec4ec (520 bytes, 130 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dec4ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_dec660;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_dec598;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_dec598:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_dec5a4: // loop header
            RtWeakPtr_InitNull_0x14d90dc((x19 + (x20 << 3)));
            auto call_7_2 = RtWeakPtr_CopyAssign_0x14d920c((x19 + (x20 << 3)), arg1);
            x0 = (int64_t)(call_7_2);
            int64_t prev_x20_7 = x20;
            x20 = (int64_t)((x19 + (x20 << 3)));
            x22 = (int64_t)(((x19 + (prev_x20_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x20 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x20 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x20 = (int64_t)((x20 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_dec600;
            }
            x24 = (int64_t)(x23);
            loc_dec600:
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 3));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 8));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 8));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_dec660:
        x19 = 0;
        goto loc_dec5a4;
        // 0xdec4ec..0xdec6f4: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0x1041710 (8 bytes, 2 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1041710(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return RtWeakPtr_CopyAssign_0x14d920c((arg0 + 176));
        // 0x1041710..0x1041718: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x112e7dc (156 bytes, 39 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_112e7dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_14a2e4c(arg1, /* sret_x8= */ sp);
        x19 = (int64_t)((arg0 + 432));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x1b0))) & 1) == 0) {
            *(int32_t*)((char*)(x19) + 0x4) = 0;
            *(uint8_t*)(x19) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg0) + 0x1c0)) = 0;
            *(int64_t*)((char*)(arg0) + 0x1b8) = 0;
        }
        auto call_3_1 = sub_5b5f6c(x19, 0);
        *(int64_t*)((char*)(x19) + 0x10) = local_10;
        *(__int128*)(x19) = *(__int128*)(&local_0);
        x0 = (int64_t)(call_3_1);
        return x0;
        // 0x112e7dc..0x112e878: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x112ecbc (120 bytes, 30 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_112ecbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x1a4))) == 4) {
            *(int32_t*)((char*)(arg0) + 0x1a4) = 2;
            x20 = (int64_t)TimeMgr::GetInstance();
            *(int32_t*)((char*)(arg0) + 0x19c) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        }
        return x0;
        // 0x112ecbc..0x112ed34: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x112ed34 (120 bytes, 30 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_112ed34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x1a4))) == 1) {
            *(int32_t*)((char*)(arg0) + 0x1a4) = 3;
            x20 = (int64_t)TimeMgr::GetInstance();
            *(int32_t*)((char*)(arg0) + 0x19c) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        }
        return x0;
        // 0x112ed34..0x112edac: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x119bbbc (692 bytes, 173 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119bbbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 416));
        RtWeakPtr_InitNull_0x14d90dc(sp);
        sub_14d91c8((arg0 + 424), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        sub_14d91c8((arg0 + 432), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_0_8 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 416));
        x0 = (int64_t)(call_0_8);
        x19 = (int64_t)((arg0 + 432));
        x20 = (int64_t)((arg0 + 416));
        x21 = (int64_t)((arg0 + 424));
        if (((x0) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x20);
            x0 = (int64_t)(call_5_1);
            if (x22 != 0) {
                x23 = (int64_t)(call_6_1);
                x25 = 0x2593760;
                x22 = (int64_t)RtWeakPtr_Resolve(x20);
                sub_9579c0(x22, (x23 + 56), /* sret_x8= */ &local_20);
                sub_14d91c8(x21, &local_20);
                RtWeakPtr_Reset_0x14d9154(&local_20);
                x22 = (int64_t)(call_10_5);
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                x8 = (int64_t)((x20 + 0x38));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                } else {
                }
                sub_14d5764("%s_DOWN", /* sret_x8= */ sp);
                sub_9579c0(x21, sp, /* sret_x8= */ &local_18);
                sub_14d91c8(x19, &local_18);
                auto call_17_4 = RtWeakPtr_Reset_0x14d9154(&local_18);
                x0 = (int64_t)(call_17_4);
                if (((local_0) & 1) != 0) {
                    auto call_18_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_18_1);
                }
            }
        }
        return x0;
        // 0x119bbbc..0x119be70: 173 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 35 basic blocks (8 unwind)
    }

    // helper @ 0x119be70 (12 bytes, 3 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119be70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x1c8) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x119be70..0x119be7c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1232644 (8 bytes, 2 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1232644(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0xe8) = farg0;
        return sub_12321e8(arg0);
        // 0x1232644..0x123264c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x123264c (180 bytes, 45 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123264c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f;
        double d1 = 0.0;
        nzcv = arm64_fcmp_nzcv(fabsf(*(float*)(arg1)), 0.0001f); // 0x1232670
        x0 = (int64_t)(arg0);
        s0 = (float)(*(float*)((char*)(arg1) + 0x4));
        s1 = (float)(*(float*)(arg1));
        s2 = (float)(0.0001f);
        if (fabsf(s1) < s2) {
            nzcv = arm64_fcmp_nzcv(fabsf(s0), s2); // 0x123267c
            if (fabsf(s0) < s2) {
                return x0;
            }
        }
        nzcv = arm64_fcmp_nzcv(sqrtf(((s1 * s1) + (s0 * s0))), sqrtf(((s1 * s1) + (s0 * s0)))); // 0x12326a0
        float prev_s0_3 = s0;
        s0 = (float)(sqrtf(((s1 * s1) + (s0 * s0))));
        s1 = (float)(((s1 * s1) + (prev_s0_3 * prev_s0_3)));
        if __overflow(s0, s0) {
            auto call_4_1 = sqrtf@plt(d1);
            s0 = (float)(call_4_1);
        }
        nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0x12326b4
        s1 = (float)(*(float*)(arg1));
        if (s0 != 0.0f) {
            s0 = (float)((*(float*)((char*)(arg1) + 0x4) / s0));
        } else {
            s0 = (float)(*(float*)((char*)(arg1) + 0x4));
        }
        auto call_8_1 = atan2f@plt((-s0));
        nzcv = arm64_fcmp_nzcv(call_8_1, 0.0f); // 0x12326e0
        s0 = (float)(((call_8_1 < 0.0f) ? (call_8_1 + 6.2831855f) : call_8_1)); // 0x12326ec
        *(float*)((char*)(arg0) + 0xe8) = s0;
        return sub_12321e8(arg0, s0, (call_8_1 + 6.2831855f));
        // 0x123264c..0x1232700: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x13c3394 (4 bytes, 1 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13c3394(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x13c3394..0x13c3398: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (30 slots of 0x2437b68) ---
    //   [0] 0xde2e84  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xde326c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xdeb980  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xdebac4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0xde6458  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0xde4768  own implementation (rendered above); introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x68b21c  inherited, implemented by IntroModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0xde469c  own implementation (rendered above); introduced by LevelModule
    //   [18] 0x5f59bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [19] 0xdc8d14  inherited, implemented by IntroModule; introduced by IntroModule
    //   [20] 0xdc8b24  inherited, implemented by IntroModule; introduced by IntroModule
    //   [21] 0x9e5abc  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [22] 0x9e5ac4  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [23] 0x9e7254  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [24] 0x9e61e4  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [25] 0x68b234  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [26] 0x9e7cc4  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [27] 0x9e58e0  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [28] 0x9e6600  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [29] 0xdeaac4  own implementation (rendered above); introduced by StandardLevelIntro
};
