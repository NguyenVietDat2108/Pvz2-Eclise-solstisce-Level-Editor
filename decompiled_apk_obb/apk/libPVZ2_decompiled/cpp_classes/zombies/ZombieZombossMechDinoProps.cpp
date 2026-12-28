// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieZombossMechDinoProps | VTable: 0x23e6418 (14 virtual slots) | type_info 0x23e6490 | sizeof: 0x318 (792 bytes)
// C++ name: ZombieZombossMechDinoProps
// Inheritance (RTTI primary bases): ZombieZombossMechDinoProps -> ZombieZombossMechProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root ZombiePropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieZombossMechDinoProps : public ZombieZombossMechProps {
public:
    // Member Fields (84 RtClass / accessed offsets):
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
    float SplashRadius; // +0x2f8 (ZombieZombossMechDinoProps :: float, default=1)
    float SplashDamage; // +0x2fc (ZombieZombossMechDinoProps :: float, default=50)
    float EyeLaserWarmUpTime; // +0x300 (ZombieZombossMechDinoProps :: float, default=0.1)
    float EyeLaserSweepTime; // +0x304 (ZombieZombossMechDinoProps :: float, default=1)
    int64_t LaserOffset; // +0x308 (ZombieZombossMechDinoProps :: Point, default={"mX":0,"mY":0})
    int32_t LaserMaxColumn; // +0x310 (ZombieZombossMechDinoProps :: long, default=5)
    int32_t LaserMinColumn; // +0x314 (ZombieZombossMechDinoProps :: long, default=0)

    // vtable[0] @ 0xb12d7c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ZombieZombossMechDinoProps_getRtClass_0xb12ccc(this);
        // 0xb12d7c..0xb12d80: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xb12f0c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xb12f0c..0xb12f14: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc02740 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombieZombossMechProps_vfunc_2_0xc0066c(this);
        return operator_delete@plt(this);
        // 0xc02740..0xc02764: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xb12ccc (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto ZombieZombossMechDinoProps_getRtClass_0xb12ccc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257a1e8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257a1e8) = call_1_1;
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
            ((auto(*)(...))(x22))(x19, "ZombieZombossMechDinoProps", x2, &ZombieZombossMechDinoProps_construct_0xb12d80);
            ZombieZombossMechDinoProps_registerClass_0xb12e2c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257a1e8));
        }
        return x0;
        // 0xb12ccc..0xb12d7c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xb12d80 (172 bytes, 43 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    auto ZombieZombossMechDinoProps_construct_0xb12d80(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(792);
        sub_c136a4();
        *(int64_t*)((char*)(call_0_1) + 0x2f0) = 0;
        *(__int128*)((char*)(call_0_1) + 0x2d0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x2e0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x2c0) = 0.0;
        *(uint16_t*)((call_0_1 + 573)) = 0;
        memset@plt((call_0_1 + 576), 0, 121);
        *(double*)((call_0_1 + 564)) = 1.27319747473e-313;
        *(int64_t*)(call_0_1) = &vtable_ZombieZombossMechDinoProps;
        *(uint8_t*)((char*)(call_0_1) + 0x23c) = 0;
        *(__int128*)((call_0_1 + 760)) = *(__int128*)(&g_data_0x1bcf680) /* rodata 0x1bcf680: f32x4={1.0f, 50.0f, 0.1f, 1.0f} */;
        *(__int128*)((call_0_1 + 776)) = *(__int128*)(&g_data_0x1bcf690) /* rodata 0x1bcf690: i32x4={0, 0, 5, 0} */;
        return call_0_1;
        // 0xb12d80..0xb12e2c: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xb12e2c (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto ZombieZombossMechDinoProps_registerClass_0xb12e2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xa) = *(__int128*)((char*)("ZombieZombossMechDinoProps") + 0xa);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieZombossMechDinoProps");
                *(uint8_t*)((char*)(call_2_1) + 0x1a) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombieZombossMechDinoProps_buildSymbols_0xb12f14, 792, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xb12e2c..0xb12f0c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xb12f14 (1124 bytes, 281 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto ZombieZombossMechDinoProps_buildSymbols_0xb12f14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_18 = 0, local_8 = 0;
        auto call_0_1 = ZombieZombossMechDinoProps_getRtClass_0xb12ccc(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = ZombieZombossMechDinoProps_getRtClass_0xb12ccc();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        std::string sso_20 = "SplashRadius";
        auto vcall_0_4 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 760, vcall_0_4);
        sso_20 = "SplashDamage";
        auto vcall_2_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 764, vcall_2_1);
        sso_20 = "EyeLaserWarmUpTime";
        auto vcall_4_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 0x300, vcall_4_1);
        sso_20 = "EyeLaserSweepTime";
        auto vcall_6_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 772, vcall_6_1);
        sso_20 = "LaserOffset";
        local_8 = 0;
        local_8 = 10;
        local_18 = 0;
        auto call_8_1 = sub_161b22c(arg0, &local_8);
        arg0->vfunc_13(arg1, &sso_20, 776, call_8_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sso_20 = "LaserMaxColumn";
        auto vcall_12_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 784, vcall_12_1);
        sso_20 = "LaserMinColumn";
        auto vcall_14_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 788, vcall_14_1);
        sso_20 = "ZombieZombossMechProps";
        auto vcall_16_1 = arg0->vfunc_11(&sso_20);
        auto vcall_16_2 = vcall_16_1->vfunc_13();
        x21 = (int64_t)(vcall_16_2);
        auto vcall_18_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_18_1);
        return x0;
        // 0xb12f14..0xb13378: 281 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 33 basic blocks (6 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x23e6418) ---
    //   [0] 0xb12d7c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xb12f0c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc0066c  inherited, implemented by ZombieZombossMechProps; introduced by Sexy::RtObject
    //   [3] 0xc02740  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
