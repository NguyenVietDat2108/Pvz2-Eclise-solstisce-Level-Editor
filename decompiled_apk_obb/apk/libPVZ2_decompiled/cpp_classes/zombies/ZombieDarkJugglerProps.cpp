// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieDarkJugglerProps | VTable: 0x23e1a18 (14 virtual slots) | type_info 0x23e1a90 | sizeof: 0x2b0 (688 bytes)
// C++ name: ZombieDarkJugglerProps
// Inheritance (RTTI primary bases): ZombieDarkJugglerProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root ZombiePropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieDarkJugglerProps : public ZombiePropertySheet {
public:
    // Member Fields (79 RtClass / accessed offsets):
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
    float LaunchVelocity; // +0x234 (ZombieDarkJugglerProps :: SexyVector3, default={"x":0,"y":0,"z":0})
    float LaunchAcceleration; // +0x240 (ZombieDarkJugglerProps :: SexyVector3, default={"x":0,"y":0,"z":0})
    float LaunchHeight; // +0x24c (ZombieDarkJugglerProps :: ValueRange, default={"Min":0,"Max":0})
    int32_t MaxProjectilesToJuggle; // +0x254 (ZombieDarkJugglerProps :: long, default=3)
    float JuggleLaunchDelay; // +0x258 (ZombieDarkJugglerProps :: float, default=2)
    float MoveSpeedMultiplierWhileJuggling; // +0x25c (ZombieDarkJugglerProps :: float, default=0.8)
    float CatchArcDegrees; // +0x260 (ZombieDarkJugglerProps :: float, default=120)
    int64_t JuggleableProjectiles; // +0x268 (ZombieDarkJugglerProps :: std::vector<std::string>, default=[])
    int64_t JuggleableProjectiles_end; // +0x270 (ZombieDarkJugglerProps::JuggleableProjectiles.__end_ :: int64_t)
    int64_t UnthrowableProjectiles; // +0x280 (ZombieDarkJugglerProps :: std::vector<std::string>, default=[])
    int64_t UnthrowableProjectiles_end; // +0x288 (ZombieDarkJugglerProps::UnthrowableProjectiles.__end_ :: int64_t)
    int64_t AngleAgnosticProjectiles; // +0x298 (ZombieDarkJugglerProps :: std::vector<std::string>, default=[])
    int64_t AngleAgnosticProjectiles_end; // +0x2a0 (ZombieDarkJugglerProps::AngleAgnosticProjectiles.__end_ :: int64_t)

    // vtable[0] @ 0xaf4394 (104 bytes, 26 instructions)
    // strings: ["ZombieDarkJugglerProps"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2579550));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2579550) = call_1_1;
            auto call_1_2 = ZombiePropertySheet_getRtClass_0xda5a98();
            call_1_1->vfunc_8("ZombieDarkJugglerProps", call_1_2, &ZombieDarkJugglerProps_construct_0xaf43fc);
            ZombieDarkJugglerProps_registerClass_0xaf4494();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2579550));
        }
        return x0;
        // 0xaf4394..0xaf43fc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xaf4554 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xaf4554..0xaf455c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc00894 (272 bytes, 68 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZombieDarkJugglerProps;
        x20 = (int64_t)(this->AngleAgnosticProjectiles);
        if (x20 != 0) {
            x8 = (int64_t)(this->AngleAgnosticProjectiles_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->AngleAgnosticProjectiles);
                goto loc_c008f8;
            }
            x0 = (int64_t)(x20);
            loc_c008f8:
            this->AngleAgnosticProjectiles_end = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->UnthrowableProjectiles);
        if (x20 != 0) {
            x8 = (int64_t)(this->UnthrowableProjectiles_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->UnthrowableProjectiles);
                goto loc_c00940;
            }
            x0 = (int64_t)(x20);
            loc_c00940:
            this->UnthrowableProjectiles_end = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->JuggleableProjectiles);
        if (x20 != 0) {
            x8 = (int64_t)(this->JuggleableProjectiles_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->JuggleableProjectiles);
                goto loc_c00988;
            }
            x0 = (int64_t)(x20);
            loc_c00988:
            this->JuggleableProjectiles_end = x20;
            operator_delete@plt(x0);
        }
        return ZombiePropertySheet_vfunc_2_0xc13244(this);
        // 0xc00894..0xc009a4: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc009a4 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombieDarkJugglerProps_vfunc_2_0xc00894(this);
        return operator_delete@plt(this);
        // 0xc009a4..0xc009c8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xaf432c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto ZombieDarkJugglerProps_getRtClass_0xaf432c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2579550));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2579550) = call_1_1;
            auto call_1_2 = ZombiePropertySheet_getRtClass_0xda5a98();
            call_1_1->vfunc_8("ZombieDarkJugglerProps", call_1_2, &ZombieDarkJugglerProps_construct_0xaf43fc);
            ZombieDarkJugglerProps_registerClass_0xaf4494();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2579550));
        }
        return x0;
        // 0xaf432c..0xaf4394: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xaf43fc (152 bytes, 38 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    auto ZombieDarkJugglerProps_construct_0xaf43fc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(688);
        sub_c136a4();
        *(int64_t*)(call_0_1) = &vtable_ZombieDarkJugglerProps;
        *(__int128*)((call_0_1 + 564)) = 0.0;
        *(int64_t*)((call_0_1 + 588)) = 0;
        *(int64_t*)((call_0_1 + 580)) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x254) = 3;
        *(int32_t*)((char*)(call_0_1) + 0x260) = 0x42f00000;
        *(double*)((char*)(call_0_1) + 0x258) = 0.0008789064595475793 /* rodata 0x1bcfa90: f32x2={2.0f, 0.8f} */;
        memset@plt((call_0_1 + 616), 0, 72);
        return call_0_1;
        // 0xaf43fc..0xaf4494: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xaf4494 (192 bytes, 48 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto ZombieDarkJugglerProps_registerClass_0xaf4494(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZombieDarkJugglerProps";
                auto vcall_2_1 = x0->vfunc_5(sp, &ZombieDarkJugglerProps_buildSymbols_0xaf455c, 688, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xaf4494..0xaf4554: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xaf455c (1908 bytes, 477 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto ZombieDarkJugglerProps_buildSymbols_0xaf455c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_29 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2579550));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x550) = call_1_1;
            auto call_1_2 = ZombiePropertySheet_getRtClass_0xda5a98();
            call_1_1->vfunc_8("ZombieDarkJugglerProps", call_1_2, &ZombieDarkJugglerProps_construct_0xaf43fc);
            ZombieDarkJugglerProps_registerClass_0xaf4494();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x550));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x550));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x550) = call_3_1;
            auto call_3_2 = ZombiePropertySheet_getRtClass_0xda5a98();
            call_3_1->vfunc_8("ZombieDarkJugglerProps", call_3_2, &ZombieDarkJugglerProps_construct_0xaf43fc);
            ZombieDarkJugglerProps_registerClass_0xaf4494();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x550));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_40 = "ZombiePropertySheet";
        auto vcall_4_1 = arg0->vfunc_11(&sso_40);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_20 = 0;
        local_28 = 0;
        local_20 = 22;
        sso_40 = "LaunchVelocity";
        local_30 = 0;
        local_29 = 0x33726f;
        auto call_6_2 = sub_161b22c(arg0, &local_20);
        arg0->vfunc_13(arg1, &sso_40, 564, call_6_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_50 = 0;
        local_20 = 0;
        local_28 = 0;
        local_20 = 22;
        local_40 = 0;
        local_48 = 0;
        local_40 = 36;
        local_30 = 0;
        sso_40 = "LaunchAcceleration";
        local_29 = 0x33726f;
        auto call_10_1 = sub_161b22c(arg0, &local_20);
        arg0->vfunc_13(arg1, &sso_40, 576, call_10_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 20;
        local_40 = 0;
        local_48 = 0;
        local_40 = 24;
        local_50 = 0;
        local_30 = 0;
        local_29 = 25959;
        sso_40 = "LaunchHeight";
        std::string sso_20 = "ValueRange";
        auto call_14_1 = sub_161b22c(arg0, &sso_20);
        arg0->vfunc_13(arg1, &sso_40, 588, call_14_1);
        sso_40 = "MaxProjectilesToJuggle";
        auto vcall_18_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_40, 596, vcall_18_1);
        sso_40 = "JuggleLaunchDelay";
        auto vcall_20_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_40, 600, vcall_20_1);
        auto call_22_1 = operator_new@plt(48);
        local_50 = (int64_t)(call_22_1);
        *(uint8_t*)((char*)(call_22_1) + 0x20) = 0;
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_22_1) = *(__int128*)("MoveSpeedMultiplierWhileJuggling");
        *(__int128*)((char*)(call_22_1) + 0x10) = *(__int128*)((char*)("MoveSpeedMultiplierWhileJuggling") + 0x10);
        auto vcall_22_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_40, 604, vcall_22_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "CatchArcDegrees";
        auto vcall_24_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_40, 608, vcall_24_1);
        sso_40 = "JuggleableProjectiles";
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_26_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_26_1);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_26_1) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(&local_0) = *(__int128*)("std::vector<std::string>");
        *(__int128*)(call_26_1) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_26_1) + 0x18) = 0;
        auto call_26_2 = sub_5c2ba8(arg0, &local_20);
        arg0->vfunc_13(arg1, &sso_40, 616, call_26_2);
        x21 = (int64_t)(*(int64_t*)((char*)("std::vector<std::string>") + 0x10));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_40 = "UnthrowableProjectiles";
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_30_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_30_1);
        *(int64_t*)((char*)(call_30_1) + 0x10) = x21;
        *(uint8_t*)((char*)(call_30_1) + 0x18) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&local_10);
        *(__int128*)(call_30_1) = *(__int128*)(&local_0);
        auto call_30_2 = sub_5c2ba8(arg0, &local_20);
        arg0->vfunc_13(arg1, &sso_40, 640, call_30_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_34_1 = operator_new@plt(32);
        *(__int128*)(&local_40) = *(__int128*)(&local_10);
        local_50 = (int64_t)(call_34_1);
        *(uint8_t*)((char*)(call_34_1) + 0x18) = 0;
        local_20 = 0;
        local_28 = 0;
        *(int64_t*)((char*)(call_34_1) + 0x10) = *(int64_t*)((char*)("AngleAgnosticProjectiles") + 0x10);
        *(__int128*)(call_34_1) = *(__int128*)("AngleAgnosticProjectiles");
        local_30 = 0;
        auto call_34_2 = operator_new@plt(32);
        local_30 = (int64_t)(call_34_2);
        *(int64_t*)((char*)(call_34_2) + 0x10) = x21;
        *(uint8_t*)((char*)(call_34_2) + 0x18) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&local_10);
        *(__int128*)(call_34_2) = *(__int128*)(&local_0);
        auto call_34_3 = sub_5c2ba8(arg0, &local_20);
        auto vcall_34_4 = arg0->vfunc_13(arg1, &local_40, 664, call_34_3);
        x0 = (int64_t)(vcall_34_4);
        if (((local_20) & 1) != 0) {
            auto call_35_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_35_1);
        }
        if (((local_40) & 1) != 0) {
            auto call_37_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_37_1);
        }
        return x0;
        // 0xaf455c..0xaf4cd0: 477 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 60 basic blocks (10 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x23e1a18) ---
    //   [0] 0xaf4394  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xaf4554  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc00894  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xc009a4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
