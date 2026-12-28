// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieZombossMechIceAgeProps | VTable: 0x24029e8 (14 virtual slots) | type_info 0x2402a60 | sizeof: 0x310 (784 bytes)
// C++ name: ZombieZombossMechIceAgeProps
// Inheritance (RTTI primary bases): ZombieZombossMechIceAgeProps -> ZombieZombossMechProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root ZombiePropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieZombossMechIceAgeProps : public ZombieZombossMechProps {
public:
    // Member Fields (80 RtClass / accessed offsets):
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
    uint64_t RevealAction; // +0x2f8 (ZombieZombossMechIceAgeProps :: RtWeakPtr<RtObject>)
    uint64_t CoverUpAction; // +0x300 (ZombieZombossMechIceAgeProps :: RtWeakPtr<RtObject>)
    int32_t IceCrustHealth; // +0x308 (ZombieZombossMechIceAgeProps :: long, default=1)

    // vtable[0] @ 0xb8fac8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ZombieZombossMechIceAgeProps_getRtClass_0xb8fa18(this);
        // 0xb8fac8..0xb8facc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xb8fca0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xb8fca0..0xb8fca8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc0b3c0 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieZombossMechIceAgeProps;
        RtWeakPtr_Reset_0x14d9154(&this->CoverUpAction);
        RtWeakPtr_Reset_0x14d9154(&this->RevealAction);
        return ZombieZombossMechProps_vfunc_2_0xc0066c(this);
        // 0xc0b3c0..0xc0b400: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc0b400 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieZombossMechIceAgeProps;
        RtWeakPtr_Reset_0x14d9154(&this->CoverUpAction);
        RtWeakPtr_Reset_0x14d9154(&this->RevealAction);
        ZombieZombossMechProps_vfunc_2_0xc0066c(this);
        return operator_delete@plt(this);
        // 0xc0b400..0xc0b448: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xb8fa18 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto ZombieZombossMechIceAgeProps_getRtClass_0xb8fa18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257ce58));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257ce58) = call_1_1;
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
            ((auto(*)(...))(x22))(x19, "ZombieZombossMechIceAgeProps", x2, &ZombieZombossMechIceAgeProps_construct_0xb8facc);
            ZombieZombossMechIceAgeProps_registerClass_0xb8fb0c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257ce58));
        }
        return x0;
        // 0xb8fa18..0xb8fac8: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xb8facc (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    auto ZombieZombossMechIceAgeProps_construct_0xb8facc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(784);
        sub_b8fbec();
        return call_0_1;
        // 0xb8facc..0xb8fb0c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xb8fb0c (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto ZombieZombossMechIceAgeProps_registerClass_0xb8fb0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xc) = *(__int128*)((char*)("ZombieZombossMechIceAgeProps") + 0xc);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieZombossMechIceAgeProps");
                *(uint8_t*)((char*)(call_2_1) + 0x1c) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombieZombossMechIceAgeProps_buildSymbols_0xb8fca8, 784, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xb8fb0c..0xb8fbec: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xb8fbec (180 bytes, 45 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_b8fbec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_c136a4(arg0);
        *(int64_t*)((char*)(arg0) + 0x2f0) = 0;
        *(__int128*)((char*)(arg0) + 0x2d0) = 0.0;
        *(__int128*)((char*)(arg0) + 0x2e0) = 0.0;
        *(__int128*)((char*)(arg0) + 0x2c0) = 0.0;
        *(uint16_t*)((arg0 + 573)) = 0;
        memset@plt((arg0 + 576), 0, 121);
        *(double*)((arg0 + 564)) = 1.27319747473e-313;
        *(uint8_t*)((char*)(arg0) + 0x23c) = 0;
        *(int64_t*)(arg0) = &vtable_ZombieZombossMechIceAgeProps;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 760));
        auto call_0_4 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 768));
        *(int32_t*)((char*)(arg0) + 0x308) = 1;
        return call_0_4;
        // 0xb8fbec..0xb8fca0: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0xb8fca8 (892 bytes, 223 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto ZombieZombossMechIceAgeProps_buildSymbols_0xb8fca8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_11 = 0, local_18 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_40 = 0, local_50 = 0;
        std::string sso_40 = "ZombieZombossMechProps";
        auto vcall_0_1 = arg0->vfunc_11(&sso_40);
        auto vcall_0_2 = vcall_0_1->vfunc_13();
        x21 = (int64_t)(vcall_0_2);
        arg0->vfunc_12(arg1, x21, 0);
        auto call_2_2 = ZombieZombossMechIceAgeProps_getRtClass_0xb8fa18();
        sub_163b0dc(call_2_2, arg1);
        auto call_2_4 = ZombieZombossMechIceAgeProps_getRtClass_0xb8fa18();
        *(int64_t*)((char*)(arg1) + 0x88) = call_2_4;
        sso_40 = "IceCrustHealth";
        auto vcall_2_5 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_40, 776, vcall_2_5);
        local_28 = 0;
        local_28 = 24;
        local_10 = 0;
        local_18 = 0;
        local_10 = 38;
        local_20 = 0;
        local_21 = 0x3e7463;
        std::string sso_28 = "RevealAction";
        std::string sso_10 = "RtWeakPtr<RtObject>";
        *(__int128*)(&local_0) = *(__int128*)("RtWeakPtr<RtObject>");
        sub_161b388(&sso_10, /* sret_x8= */ &local_40);
        auto call_4_2 = sub_161b22c(arg0, &local_40);
        auto vcall_4_3 = arg0->vfunc_10(3, call_4_2, 0);
        x21 = (int64_t)(vcall_4_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_28, 760, x21);
        local_20 = 0;
        local_28 = 0;
        local_28 = 26;
        local_10 = 0;
        local_18 = 0;
        local_10 = 38;
        local_21 = 0x3e7463;
        sso_28 = "CoverUpAction";
        *(__int128*)(&local_11) = *(__int128*)(&local_0);
        sub_161b388(&local_10, /* sret_x8= */ &local_40);
        auto call_10_2 = sub_161b22c(arg0, &local_40);
        auto vcall_10_3 = arg0->vfunc_10(3, call_10_2, 0);
        x21 = (int64_t)(vcall_10_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto vcall_12_1 = ((auto(*)(...))(x23))(arg0, arg1, &sso_28, 0x300, x21);
        x0 = (int64_t)(vcall_12_1);
        if (((local_10) & 1) != 0) {
            auto call_13_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        // 0xb8fca8..0xb90024: 223 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 34 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x24029e8) ---
    //   [0] 0xb8fac8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xb8fca0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc0b3c0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0xc0b400  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
