// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieZombossMechProps | VTable: 0x23dad88 (14 virtual slots) | type_info 0x23dae00 | sizeof: 0x2f8 (760 bytes)
// C++ name: ZombieZombossMechProps
// Inheritance (RTTI primary bases): ZombieZombossMechProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root ZombiePropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieZombossMechProps : public ZombiePropertySheet {
public:
    // Member Fields (86 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    float Speed; // +0x40 (ZombiePropertySheet :: float, default=0.16)
    float SpeedVariance; // +0x44 (ZombiePropertySheet :: float, default=0.1)
    float Hitpoints; // +0x48 (ZombiePropertySheet :: float, default=270)
    float TimeToKillInSeconds; // +0x4c (ZombiePropertySheet :: float, default=0)
    float EatDPS; // +0x50 (ZombiePropertySheet :: float, default=100)
    float PowerUpDamageModifier; // +0x54 (ZombiePropertySheet :: float, default=1)
    float FireDamageMultiplier; // +0x58 (ZombiePropertySheet :: float, default=1)
    float FoeEatDamageReflectPct; // +0x5c (ZombiePropertySheet :: float, default=0)
    float AlmanacScale; // +0x60 (ZombiePropertySheet :: float, default=0)
    float AlmanacOffset; // +0x64 (ZombiePropertySheet :: SexyVector2, default={"x":0,"y":0})
    int32_t Ammo; // +0x6c (ZombiePropertySheet :: long, default=0)
    int32_t Size; // +0x70 (ZombiePropertySheet :: ZombieSize, default="normal")
    bool CanSpawnPlantFood; // +0x74 (ZombiePropertySheet :: bool, default=false)
    bool CanTriggerZombieWin; // +0x75 (ZombiePropertySheet :: bool, default=true)
    bool CanSurrender; // +0x76 (ZombiePropertySheet :: bool, default=false)
    bool ExplodesWhenMowed; // +0x77 (ZombiePropertySheet :: bool, default=false)
    bool NormalDeathWhenMowed; // +0x78 (ZombiePropertySheet :: bool, default=false)
    bool IsValidPinchTarget; // +0x79 (ZombiePropertySheet :: bool, default=true)
    bool NormalDeathOnExplosion; // +0x7a (ZombiePropertySheet :: bool, default=false)
    bool ChillInsteadOfFreeze; // +0x7b (ZombiePropertySheet :: bool, default=false)
    bool CanBePlantTossedStrong; // +0x7c (ZombiePropertySheet :: bool, default=true)
    bool CanBePlantTossedWeak; // +0x7d (ZombiePropertySheet :: bool, default=true)
    bool SkipHeadDropState; // +0x7e (ZombiePropertySheet :: bool, default=false)
    float ArmDropFraction; // +0x80 (ZombiePropertySheet :: float, default=0.5)
    int32_t Helm; // +0x84 (ZombiePropertySheet :: HelmType, default="none")
    float HelmHitpoints; // +0x88 (ZombiePropertySheet :: float, default=0)
    int32_t HelmDamageLayerIndices; // +0x8c (ZombiePropertySheet :: long, default=3)
    bool HelmAbsorbsOverflowDamage; // +0x90 (ZombiePropertySheet :: bool, default=false)
    bool MetallicBodyParts; // +0x91 (ZombiePropertySheet :: bool, default=false)
    int32_t GridHeight; // +0x94 (ZombiePropertySheet :: long, default=1)
    int32_t HitRect; // +0x98 (ZombiePropertySheet :: Rect, default={"mX":0,"mY":0,"mWidth":42,"mHeight":125})
    int32_t AttackRect; // +0xa8 (ZombiePropertySheet :: Rect, default={"mX":10,"mY":10,"mWidth":50,"mHeight":125})
    int32_t Cost; // +0xb8 (ZombiePropertySheet :: long, default=150)
    int32_t WavePointCost; // +0xbc (ZombiePropertySheet :: long, default=100)
    int32_t Weight; // +0xc0 (ZombiePropertySheet :: long, default=4000)
    float ScoreOverride; // +0xc4 (ZombiePropertySheet :: float, default=0)
    float StreetSize; // +0xc8 (ZombiePropertySheet :: SexyVector2, default={"x":2,"y":2})
    float StreetCriticalSize; // +0xd0 (ZombiePropertySheet :: SexyVector2, default={"x":1,"y":1})
    float StreetOffset; // +0xd8 (ZombiePropertySheet :: SexyVector2, default={"x":0,"y":-1})
    float ArtScale; // +0xe0 (ZombiePropertySheet :: float, default=1)
    float ArtCenter; // +0xe4 (ZombiePropertySheet :: SexyVector2, default={"x":135,"y":160})
    float ShadowOffset; // +0xec (ZombiePropertySheet :: SexyVector3, default={"x":0,"y":0,"z":1.2})
    float ShadowScaling; // +0xf8 (ZombiePropertySheet :: SexyVector2, default={"x":1,"y":1})
    void* GroundTrackName; // +0x100 (ZombiePropertySheet :: std::string, default="")
    float ArtCenterBurnEffectOffset; // +0x118 (ZombiePropertySheet :: SexyVector2, default={"x":0,"y":0})
    int64_t GridExtents; // +0x120 (ZombiePropertySheet :: Point, default={"mX":1,"mY":1})
    float HypnoshroomEffectOffset; // +0x128 (ZombiePropertySheet :: SexyVector2, default={"x":0,"y":63})
    int64_t ZombieStats; // +0x130 (ZombiePropertySheet :: std::vector<BoardEntityStat>, default=[])
    int64_t ZombieArmorProps; // +0x148 (ZombiePropertySheet :: std::vector<RtWeakPtr<RtObject>>, default=[])
    int64_t ConditionImmunities; // +0x160 (ZombiePropertySheet :: std::vector<ZombieConditionImmunity>, default=[])
    bool IgnoreWaterLine; // +0x178 (ZombiePropertySheet :: bool, default=false)
    float MaxTideLoweredPercent; // +0x17c (ZombiePropertySheet :: float, default=0)
    void* SoundOnDeath; // +0x180 (ZombiePropertySheet :: std::string, default="")
    void* SoundOnTakeDamage; // +0x198 (ZombiePropertySheet :: std::string, default="")
    void* SoundOnWalk; // +0x1b0 (ZombiePropertySheet :: std::string, default="")
    void* SoundOnEat; // +0x1c8 (ZombiePropertySheet :: std::string, default="")
    void* SoundOnIdle; // +0x1e0 (ZombiePropertySheet :: std::string, default="")
    void* SoundOnAsh; // +0x1f8 (ZombiePropertySheet :: std::string, default="")
    void* SoundOnElectrocute; // +0x210 (ZombiePropertySheet :: std::string, default="")
    bool CanBeFlicked; // +0x228 (ZombiePropertySheet :: bool, default=true)
    bool CanBeFlickedOff; // +0x229 (ZombiePropertySheet :: bool, default=true)
    bool FlickIsLaneRestricted; // +0x22a (ZombiePropertySheet :: bool, default=false)
    bool IsSpawnedFlying; // +0x22b (ZombiePropertySheet :: bool, default=false)
    float ShrunkenScale; // +0x22c (ZombiePropertySheet :: float, default=0.5)
    int32_t EnterRow; // +0x234 (ZombieZombossMechProps :: long, default=3)
    int32_t EnterColumn; // +0x238 (ZombieZombossMechProps :: long, default=6)
    bool HideDuringIntro; // +0x23c (ZombieZombossMechProps :: bool, default=false)
    bool SquashZombies; // +0x23d (ZombieZombossMechProps :: bool, default=false)
    bool SquashGridItems; // +0x23e (ZombieZombossMechProps :: bool, default=false)
    void* CrosshairPopAnim; // +0x240 (ZombieZombossMechProps :: std::string, default="")
    char* CrosshairPopAnim_data; // +0x250 (ZombieZombossMechProps::CrosshairPopAnim.__data_ :: char*)
    void* CrosshairAnimation; // +0x258 (ZombieZombossMechProps :: std::string, default="")
    char* CrosshairAnimation_data; // +0x268 (ZombieZombossMechProps::CrosshairAnimation.__data_ :: char*)
    void* RocketAnimation; // +0x270 (ZombieZombossMechProps :: std::string, default="")
    char* RocketAnimation_data; // +0x280 (ZombieZombossMechProps::RocketAnimation.__data_ :: char*)
    void* RocketExplosionAnimation; // +0x288 (ZombieZombossMechProps :: std::string, default="")
    char* RocketExplosionAnimation_data; // +0x298 (ZombieZombossMechProps::RocketExplosionAnimation.__data_ :: char*)
    int64_t Stages; // +0x2a0 (ZombieZombossMechProps :: std::vector<ZombossStage>, default=[])
    int64_t Stages_end; // +0x2a8 (ZombieZombossMechProps::Stages.__end_ :: int64_t)
    int64_t UnlimitedStages; // +0x2b8 (ZombieZombossMechProps :: ZombossStageScoring, default={"UseUnlimitedStages":false,"DefinedScores":[],"DefinedStagesToInterpolate":[],"PostDefinedStages":{"HitPoints":0,"Score":0}})
    int64_t ptr_2c0; // +0x2c0
    int64_t ptr_2c8; // +0x2c8
    int64_t ptr_2d8; // +0x2d8
    int64_t ptr_2e0; // +0x2e0

    // vtable[0] @ 0xb57908 (104 bytes, 26 instructions)
    // strings: ["ZombieZombossMechProps"]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257bfb0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257bfb0) = call_1_1;
            auto call_1_2 = ZombiePropertySheet_getRtClass_0xda5a98();
            call_1_1->vfunc_8("ZombieZombossMechProps", call_1_2, &ZombieZombossMechProps_construct_0xb57970);
            ZombossStageScoring_registerClass_0xb57a08();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257bfb0));
        }
        return x0;
        // 0xb57908..0xb57970: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xb57c34 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xb57c34..0xb57c3c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc0066c (312 bytes, 78 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        this->vtable = &vtable_ZombieZombossMechProps;
        x0 = (int64_t)(this->ptr_2d8);
        if (x0 != 0) {
            this->ptr_2e0 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_2c0);
        if (x0 != 0) {
            this->ptr_2c8 = x0;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->Stages);
        if (x21 != 0) {
            x22 = (int64_t)(this->Stages_end);
            if (x22 != x21) {
                do {
                    x23 = (int64_t)((x22 - 104));
                    x24 = (int64_t)(*(int64_t*)((char*)(x22) - 0x18));
                    if (x24 != 0) {
                        x20 = (int64_t)(*(int64_t*)((char*)(x22) - 0x10));
                        if (x20 != x24) {
                            do {
                                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                                x20 = (int64_t)((x20 - 8));
                            } while (x24 != x20);
                            x0 = (int64_t)(*(int64_t*)((char*)(x22) - 0x18));
                            goto loc_c00700;
                        }
                        x0 = (int64_t)(x24);
                        loc_c00700:
                        *(int64_t*)((char*)(x22) - 0x10) = x24;
                        operator_delete@plt(x0);
                    }
                    RtWeakPtr_Reset_0x14d9154((x22 - 72));
                    x22 = (int64_t)(x23);
                } while (x22 != x21);
                x0 = (int64_t)(this->Stages);
                goto loc_c00728;
            }
            x0 = (int64_t)(x21);
            loc_c00728:
            this->Stages_end = x21;
            operator_delete@plt(x0);
        }
        if (((this->RocketExplosionAnimation) & 1) == 0) {
            if (((this->RocketAnimation) & 1) != 0) goto loc_c00780;
            loc_c00740: // loop header
            if (((this->CrosshairAnimation) & 1) != 0) goto loc_c00790;
            loc_c00748: // loop header
            if (((this->CrosshairPopAnim) & 1) != 0) {
                loc_c00750: // loop header
                operator_delete@plt(this->CrosshairPopAnim_data);
            }
            loc_c00758: // loop header
            return ZombiePropertySheet_vfunc_2_0xc13244(this);
        }
        operator_delete@plt(this->RocketExplosionAnimation_data);
        if (((this->RocketAnimation) & 1) == 0) goto loc_c00740;
        loc_c00780:
        operator_delete@plt(this->RocketAnimation_data);
        if (((this->CrosshairAnimation) & 1) == 0) goto loc_c00748;
        loc_c00790:
        operator_delete@plt(this->CrosshairAnimation_data);
        if (((this->CrosshairPopAnim) & 1) != 0) goto loc_c00750;
        goto loc_c00758;
        // 0xc0066c..0xc007a4: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xbff5a0 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombieZombossMechProps_vfunc_2_0xc0066c(this);
        return operator_delete@plt(this);
        // 0xbff5a0..0xbff5c4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xadc7c8 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto ZombieZombossMechProps_getRtClass_0xadc7c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257bfb0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257bfb0) = call_1_1;
            auto call_1_2 = ZombiePropertySheet_getRtClass_0xda5a98();
            call_1_1->vfunc_8("ZombieZombossMechProps", call_1_2, &ZombieZombossMechProps_construct_0xb57970);
            ZombossStageScoring_registerClass_0xb57a08();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257bfb0));
        }
        return x0;
        // 0xadc7c8..0xadc830: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xb57970 (152 bytes, 38 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    auto ZombieZombossMechProps_construct_0xb57970(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(760);
        sub_c136a4();
        *(int64_t*)((char*)(call_0_1) + 0x2f0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x2e8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x2e0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x2d8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x2d0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x2c8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x2c0) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombieZombossMechProps;
        *(uint16_t*)((call_0_1 + 573)) = 0;
        memset@plt((call_0_1 + 576), 0, 121);
        *(double*)((call_0_1 + 564)) = 1.27319747473e-313;
        *(uint8_t*)((char*)(call_0_1) + 0x23c) = 0;
        return call_0_1;
        // 0xb57970..0xb57a08: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xb57a08 (556 bytes, 139 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto ZombossStageScoring_registerClass_0xb57a08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZombossStageScoring";
                x0->vfunc_5(sp, &ZombossStageScoring_buildSymbols_0xb57c3c, 64, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        if (call_4_1 != 0) {
            auto call_5_1 = sub_162413c();
            x19 = (int64_t)(call_5_1);
            if (x19 != 0) {
                auto call_6_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_6_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_6_1) + 0xf) = *(int64_t*)((char*)("ZombossPostStageScoring") + 0xf);
                *(__int128*)(call_6_1) = *(__int128*)("ZombossPostStageScoring");
                *(uint8_t*)((char*)(call_6_1) + 0x17) = 0;
                x19->vfunc_5(sp, &ZombossPostStageScoring_buildSymbols_0xb57f40, 8, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_8_1 = sub_1624024();
        if (call_8_1 != 0) {
            auto call_9_1 = sub_162413c();
            x0 = (int64_t)(call_9_1);
            if (x0 != 0) {
                sso_0 = "ZombossStage";
                x0->vfunc_5(sp, &ZombossStage_buildSymbols_0xb58080, 104, 0);
            }
        }
        auto call_12_1 = sub_1624024();
        x0 = (int64_t)(call_12_1);
        if (x0 != 0) {
            auto call_13_1 = sub_162413c();
            x0 = (int64_t)(call_13_1);
            if (x0 != 0) {
                sso_0 = "ZombieZombossMechProps";
                auto vcall_14_1 = x0->vfunc_5(sp, &ZombieZombossMechProps_buildSymbols_0xb588f4, 760, 0);
                x0 = (int64_t)(vcall_14_1);
            }
        }
        return x0;
        // 0xb57a08..0xb57c34: 139 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0xb57c3c (772 bytes, 193 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto ZombossStageScoring_buildSymbols_0xb57c3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_11 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0;
        std::string sso_30 = "UseUnlimitedStages";
        auto vcall_0_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_30, 0, vcall_0_1);
        sso_30 = "DefinedScores";
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_10 = 32;
        *(__int128*)(&local_0) = *(__int128*)("std::vector<int>");
        std::string sso_10 = "std::vector<int>";
        auto call_2_1 = sub_5cfcd0(arg0, &sso_10);
        arg0->vfunc_13(arg1, &sso_30, 8, call_2_1);
        auto call_6_1 = operator_new@plt(32);
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        *(__int128*)(&local_11) = *(__int128*)(&local_0);
        local_40 = (int64_t)(call_6_1);
        local_10 = 32;
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(uint8_t*)((char*)(call_6_1) + 0x1a) = 0;
        *(__int128*)((char*)(call_6_1) + 0xa) = *(__int128*)((char*)("DefinedStagesToInterpolate") + 0xa);
        *(__int128*)(call_6_1) = *(__int128*)("DefinedStagesToInterpolate");
        auto call_6_2 = sub_5cfcd0(arg0, &local_10);
        arg0->vfunc_13(arg1, &local_30, 32, call_6_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "PostDefinedStages";
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        auto call_10_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_10_1);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_10_1) + 0xf) = *(int64_t*)((char*)("ZombossPostStageScoring") + 0xf);
        *(__int128*)(call_10_1) = *(__int128*)("ZombossPostStageScoring");
        *(uint8_t*)((char*)(call_10_1) + 0x17) = 0;
        auto call_10_2 = sub_161b22c(arg0, &local_10);
        auto vcall_10_3 = arg0->vfunc_13(arg1, &sso_30, 56, call_10_2);
        x0 = (int64_t)(vcall_10_3);
        if (((local_10) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0xb57c3c..0xb57f40: 193 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0xb57f40 (320 bytes, 80 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto ZombossPostStageScoring_buildSymbols_0xb57f40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        std::string sso_0 = "HitPoints";
        auto vcall_0_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_1);
        local_0 = 0;
        local_10 = 0;
        local_0 = 10;
        auto vcall_2_1 = arg0->vfunc_7(6, 4);
        auto vcall_2_2 = arg0->vfunc_13(arg1, sp, 4, vcall_2_1);
        x0 = (int64_t)(vcall_2_2);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0xb57f40..0xb58080: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0xb58080 (2164 bytes, 541 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto ZombossStage_buildSymbols_0xb58080(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_41 = 0, local_48 = 0, local_49 = 0, local_50 = 0, local_8 = 0;
        std::string sso_40 = "HitPoints";
        auto vcall_0_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_40, 0, vcall_0_1);
        sso_40 = "DamageIndexFull";
        auto vcall_2_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_40, 4, vcall_2_1);
        sso_40 = "DamageIndexHalf";
        auto vcall_4_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_40, 8, vcall_4_1);
        sso_40 = "MinColumn";
        auto vcall_6_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_40, 24, vcall_6_1);
        sso_40 = "MaxColumn";
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_40, 28, vcall_8_1);
        sso_40 = "AnimRateModifier";
        auto vcall_10_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_40, 12, vcall_10_1);
        auto call_12_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_12_1);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_12_1) + 0x9) = *(__int128*)((char*)("ChilledDurationFromFrozen") + 0x9);
        *(__int128*)(call_12_1) = *(__int128*)("ChilledDurationFromFrozen");
        *(uint8_t*)((char*)(call_12_1) + 0x19) = 0;
        auto vcall_12_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_40, 16, vcall_12_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "SlowDurationFromStun";
        auto vcall_14_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_40, 20, vcall_14_1);
        local_20 = 0;
        local_28 = 0;
        local_20 = 20;
        local_40 = 0;
        local_48 = 0;
        local_40 = 16;
        local_50 = 0;
        local_41 = 0x656d6954656c6449;
        local_30 = 0;
        local_49 = 0;
        std::string sso_20 = "ValueRange";
        auto call_16_1 = sub_161b22c(arg0, &sso_20);
        arg0->vfunc_13(arg1, &local_40, 72, call_16_1);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_20 = 0;
        local_20 = 26;
        local_8 = 0;
        local_8 = 38;
        sso_20 = "RetreatAction";
        std::string sso_8 = "RtWeakPtr<RtObject>";
        sub_161b388(&sso_8, /* sret_x8= */ &local_40);
        auto call_20_2 = sub_161b22c(arg0, &local_40);
        auto vcall_20_3 = arg0->vfunc_10(3, call_20_2, 0);
        x21 = (int64_t)(vcall_20_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_20, 32, x21);
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        local_40 = 16;
        local_41 = 0x656d69546e757453;
        local_49 = 0;
        auto vcall_26_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_40, 40, vcall_26_1);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "StunDamageScale";
        auto vcall_28_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_40, 44, vcall_28_1);
        sso_40 = "StunStaggerBackTime";
        auto vcall_30_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_40, 68, vcall_30_1);
        auto call_32_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_32_1);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_32_1) + 0xf) = *(int64_t*)((char*)("StunStaggerBackMovement") + 0xf);
        *(__int128*)(call_32_1) = *(__int128*)("StunStaggerBackMovement");
        *(uint8_t*)((char*)(call_32_1) + 0x17) = 0;
        auto vcall_32_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_40, 64, vcall_32_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        local_40 = 14;
        local_41 = 0x736e6f69746341;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_34_1 = operator_new@plt(48);
        local_30 = (int64_t)(call_34_1);
        *(uint8_t*)((char*)(call_34_1) + 0x20) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_34_1) = *(__int128*)("std::vector<RtWeakPtr<RtObject>>");
        *(__int128*)((char*)(call_34_1) + 0x10) = *(__int128*)((char*)("std::vector<RtWeakPtr<RtObject>>") + 0x10);
        auto call_34_2 = sub_63fcbc(arg0, &local_20);
        auto vcall_34_3 = arg0->vfunc_13(arg1, &local_40, 80, call_34_2);
        x0 = (int64_t)(vcall_34_3);
        if (((local_20) & 1) != 0) {
            auto call_35_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_35_1);
        }
        if (((local_40) & 1) != 0) {
            auto call_37_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_37_1);
        }
        return x0;
        // 0xb58080..0xb588f4: 541 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 71 basic blocks (15 unwind)
    }

    // helper @ 0xb588f4 (1896 bytes, 474 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto ZombieZombossMechProps_buildSymbols_0xb588f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        std::string sso_20 = "ZombiePropertySheet";
        auto vcall_0_1 = arg0->vfunc_11(&sso_20);
        auto vcall_0_2 = vcall_0_1->vfunc_13();
        x21 = (int64_t)(vcall_0_2);
        arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257bfb0));
        if (x0 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xfb0) = call_3_1;
            auto call_3_2 = ZombiePropertySheet_getRtClass_0xda5a98();
            call_3_1->vfunc_8("ZombieZombossMechProps", call_3_2, &ZombieZombossMechProps_construct_0xb57970);
            ZombossStageScoring_registerClass_0xb57a08();
            x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfb0));
        }
        sub_163b0dc(x0, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfb0));
        if (x8 == 0) {
            auto call_5_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xfb0) = call_5_1;
            auto call_5_2 = ZombiePropertySheet_getRtClass_0xda5a98();
            call_5_1->vfunc_8("ZombieZombossMechProps", call_5_2, &ZombieZombossMechProps_construct_0xb57970);
            ZombossStageScoring_registerClass_0xb57a08();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfb0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        sso_20 = "SquashZombies";
        auto vcall_6_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 573, vcall_6_1);
        sso_20 = "SquashGridItems";
        auto vcall_8_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 574, vcall_8_1);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 16;
        local_21 = 0x776f527265746e45;
        auto vcall_10_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_20, 564, vcall_10_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "EnterColumn";
        auto vcall_12_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 568, vcall_12_1);
        sso_20 = "HideDuringIntro";
        auto vcall_14_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 572, vcall_14_1);
        sso_20 = "CrosshairPopAnim";
        auto vcall_16_1 = arg0->vfunc_7(4, 1);
        auto vcall_16_2 = arg0->vfunc_10(0, vcall_16_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 576, vcall_16_2);
        sso_20 = "CrosshairAnimation";
        auto vcall_18_1 = arg0->vfunc_7(4, 1);
        auto vcall_18_2 = arg0->vfunc_10(0, vcall_18_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 600, vcall_18_2);
        sso_20 = "RocketAnimation";
        auto vcall_20_1 = arg0->vfunc_7(4, 1);
        auto vcall_20_2 = arg0->vfunc_10(0, vcall_20_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 624, vcall_20_2);
        auto call_22_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_22_1);
        *(uint8_t*)((char*)(call_22_1) + 0x18) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_22_1) + 0x10) = *(int64_t*)((char*)("RocketExplosionAnimation") + 0x10);
        *(__int128*)(call_22_1) = *(__int128*)("RocketExplosionAnimation");
        auto vcall_22_2 = arg0->vfunc_7(4, 1);
        auto vcall_22_3 = arg0->vfunc_10(0, vcall_22_2, 0);
        arg0->vfunc_13(arg1, &local_20, 648, vcall_22_3);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_0 = 0;
        local_8 = 0;
        local_0 = 38;
        local_20 = 0;
        local_28 = 0;
        local_20 = 30;
        local_28 = (int64_t)(*(int64_t*)((char*)("UnlimitedStages") + 0x7));
        local_30 = 0;
        local_10 = 0;
        sso_20 = "UnlimitedStages";
        std::string sso_0 = "ZombossStageScoring";
        auto call_24_1 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 696, call_24_1);
        local_28 = 0;
        local_30 = 0;
        local_20 = 12;
        local_21 = 0x67617453;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_28_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_28_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_28_1) + 0x9) = *(__int128*)((char*)("std::vector<ZombossStage>") + 0x9);
        *(__int128*)(call_28_1) = *(__int128*)("std::vector<ZombossStage>");
        *(uint8_t*)((char*)(call_28_1) + 0x19) = 0;
        auto call_28_2 = sub_c14cd0(arg0, sp);
        auto vcall_28_3 = arg0->vfunc_13(arg1, &local_20, 672, call_28_2);
        x0 = (int64_t)(vcall_28_3);
        if (((local_0) & 1) != 0) {
            auto call_29_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_29_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_31_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_31_1);
        }
        return x0;
        // 0xb588f4..0xb5905c: 474 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 53 basic blocks (11 unwind)
    }

    // helper @ 0xc14cd0 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c14cd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_ZombossStage;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0xc14cd0..0xc14da4: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x23dad88) ---
    //   [0] 0xb57908  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xb57c34  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc0066c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xbff5a0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5b2110  inherited, implemented by PropertySheetBase; introduced by PropertySheetBase
};
