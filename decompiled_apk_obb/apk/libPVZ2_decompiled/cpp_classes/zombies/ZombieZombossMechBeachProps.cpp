// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieZombossMechBeachProps | VTable: 0x23db1b8 (14 virtual slots) | type_info 0x23db230 | sizeof: 0x318 (792 bytes)
// C++ name: ZombieZombossMechBeachProps
// Inheritance (RTTI primary bases): ZombieZombossMechBeachProps -> ZombieZombossMechProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root ZombiePropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieZombossMechBeachProps : public ZombieZombossMechProps {
public:
    // Member Fields (82 RtClass / accessed offsets):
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
    void* CrosshairAnimation; // +0x258 (ZombieZombossMechProps :: std::string, default="")
    void* RocketAnimation; // +0x270 (ZombieZombossMechProps :: std::string, default="")
    void* RocketExplosionAnimation; // +0x288 (ZombieZombossMechProps :: std::string, default="")
    int64_t Stages; // +0x2a0 (ZombieZombossMechProps :: std::vector<ZombossStage>, default=[])
    int64_t UnlimitedStages; // +0x2b8 (ZombieZombossMechProps :: ZombossStageScoring, default={"UseUnlimitedStages":false,"DefinedScores":[],"DefinedStagesToInterpolate":[],"PostDefinedStages":{"HitPoints":0,"Score":0}})
    float TangleKelpStunDuration; // +0x2f8 (ZombieZombossMechBeachProps :: float, default=0)
    bool TangleKelpStunShouldUseKnockback; // +0x2fc (ZombieZombossMechBeachProps :: bool, default=false)
    bool TangleKelpStunShouldUseFlash; // +0x2fd (ZombieZombossMechBeachProps :: bool, default=false)
    float RetreatSubmergedDuration; // +0x300 (ZombieZombossMechBeachProps :: float, default=0)
    int64_t MinionParameters; // +0x304 (ZombieZombossMechBeachProps :: SharkMinionParameters, default={"AppearanceMotionDuration":0,"AppearanceMaxRandomDelay":0,"SubmergeMotionDuration":0,"SubmergeMotionDistanceInTiles":0,"DelayFromSubmergeToAttack":0})

    // vtable[0] @ 0xadc7c4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ZombieZombossMechBeachProps_getRtClass_0xadc714(this);
        // 0xadc7c4..0xadc7c8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xadc9b0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xadc9b0..0xadc9b8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xbff940 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombieZombossMechProps_vfunc_2_0xc0066c(this);
        return operator_delete@plt(this);
        // 0xbff940..0xbff964: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xadc714 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto ZombieZombossMechBeachProps_getRtClass_0xadc714(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2578a28));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2578a28) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x257bfb0));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0xfb0) = call_2_1;
                auto call_2_2 = ZombiePropertySheet_getRtClass_0xda5a98();
                call_2_1->vfunc_8("ZombieZombossMechProps", call_2_2, &ZombieZombossMechProps_construct_0xb57970);
                ZombossStageScoring_registerClass_0xb57a08();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfb0));
            }
            ((auto(*)(...))(x22))(x19, "ZombieZombossMechBeachProps", x2, &ZombieZombossMechBeachProps_construct_0xadc830);
            ZombieZombossMechBeachProps_registerClass_0xadc8d0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2578a28));
        }
        return x0;
        // 0xadc714..0xadc7c4: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xadc830 (160 bytes, 40 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    auto ZombieZombossMechBeachProps_construct_0xadc830(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(792);
        sub_c136a4();
        *(int64_t*)((char*)(call_0_1) + 0x2f0) = 0;
        *(__int128*)((char*)(call_0_1) + 0x2d0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x2e0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x2c0) = 0.0;
        *(uint16_t*)((call_0_1 + 573)) = 0;
        memset@plt((call_0_1 + 576), 0, 121);
        *(double*)((call_0_1 + 564)) = 1.27319747473e-313;
        *(uint8_t*)((char*)(call_0_1) + 0x23c) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombieZombossMechBeachProps;
        *(int32_t*)((char*)(call_0_1) + 0x2f8) = 0;
        *(uint16_t*)((char*)(call_0_1) + 0x2fc) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x310) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x308) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x300) = 0;
        return call_0_1;
        // 0xadc830..0xadc8d0: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xadc8d0 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto ZombieZombossMechBeachProps_registerClass_0xadc8d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0xb) = *(__int128*)((char*)("ZombieZombossMechBeachProps") + 0xb);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieZombossMechBeachProps");
                *(uint8_t*)((char*)(call_2_1) + 0x1b) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombieZombossMechBeachProps_buildSymbols_0xadc9b8, 792, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xadc8d0..0xadc9b0: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xadc9b8 (912 bytes, 228 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto ZombieZombossMechBeachProps_buildSymbols_0xadc9b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_20 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = ZombieZombossMechBeachProps_getRtClass_0xadc714(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = ZombieZombossMechBeachProps_getRtClass_0xadc714();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        std::string sso_20 = "ZombieZombossMechProps";
        auto vcall_0_4 = arg0->vfunc_11(&sso_20);
        auto vcall_0_5 = vcall_0_4->vfunc_13();
        x21 = (int64_t)(vcall_0_5);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "TangleKelpStunDuration";
        auto vcall_2_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 760, vcall_2_2);
        auto call_4_1 = operator_new@plt(48);
        local_30 = (int64_t)(call_4_1);
        *(uint8_t*)((char*)(call_4_1) + 0x20) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_4_1) = *(__int128*)("TangleKelpStunShouldUseKnockback");
        *(__int128*)((char*)(call_4_1) + 0x10) = *(__int128*)((char*)("TangleKelpStunShouldUseKnockback") + 0x10);
        auto vcall_4_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &local_20, 764, vcall_4_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_6_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_6_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_6_1) + 0xc) = *(__int128*)((char*)("TangleKelpStunShouldUseFlash") + 0xc);
        *(__int128*)(call_6_1) = *(__int128*)("TangleKelpStunShouldUseFlash");
        *(uint8_t*)((char*)(call_6_1) + 0x1c) = 0;
        auto vcall_6_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &local_20, 765, vcall_6_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_8_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_8_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_8_1) + 0x10) = *(int64_t*)((char*)("RetreatSubmergedDuration") + 0x10);
        *(__int128*)(call_8_1) = *(__int128*)("RetreatSubmergedDuration");
        *(uint8_t*)((char*)(call_8_1) + 0x18) = 0;
        auto vcall_8_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_20, 0x300, vcall_8_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_8 = 0;
        local_8 = 42;
        sso_20 = "MinionParameters";
        local_20 = 32;
        std::string sso_8 = "SharkMinionParameters";
        auto call_10_1 = sub_161b22c(arg0, &sso_8);
        auto vcall_10_2 = arg0->vfunc_13(arg1, &local_20, 772, call_10_1);
        x0 = (int64_t)(vcall_10_2);
        if (((local_20) & 1) != 0) {
            auto call_13_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        // 0xadc9b8..0xadcd48: 228 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 27 basic blocks (5 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x23db1b8) ---
    //   [0] 0xadc7c4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xadc9b0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc0066c  inherited, implemented by ZombieZombossMechProps; introduced by Sexy::RtObject
    //   [3] 0xbff940  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
