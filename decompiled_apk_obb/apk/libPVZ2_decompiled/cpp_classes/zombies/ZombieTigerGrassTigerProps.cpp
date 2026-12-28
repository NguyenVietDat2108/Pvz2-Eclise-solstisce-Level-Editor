// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieTigerGrassTigerProps | VTable: 0x2400fa8 (14 virtual slots) | type_info 0x2401020 | sizeof: 0x2a0 (672 bytes)
// C++ name: ZombieTigerGrassTigerProps
// Inheritance (RTTI primary bases): ZombieTigerGrassTigerProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root ZombiePropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieTigerGrassTigerProps : public ZombiePropertySheet {
public:
    // Member Fields (75 RtClass / accessed offsets):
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
    int64_t TigerLaunchProps; // +0x238 (ZombieTigerGrassTigerProps :: PultProjectileProps)
    int64_t ptr_248; // +0x248
    int64_t ptr_250; // +0x250
    uint64_t TigerProjectile; // +0x278 (ZombieTigerGrassTigerProps :: RtWeakPtr<RtObject>)
    float TigerSpawnOffset; // +0x280 (ZombieTigerGrassTigerProps :: SexyVector2, default={"x":0,"y":0})
    float TigerDieAnimationOffset; // +0x288 (ZombieTigerGrassTigerProps :: SexyVector2, default={"x":0,"y":0})
    float SwipeImpactEffectOffset; // +0x290 (ZombieTigerGrassTigerProps :: SexyVector2, default={"x":0,"y":0})
    float SwipeAttackRate; // +0x298 (ZombieTigerGrassTigerProps :: float, default=1)
    float TigerWaitTime; // +0x29c (ZombieTigerGrassTigerProps :: float, default=0)

    // vtable[0] @ 0xb86940 (104 bytes, 26 instructions)
    // strings: ["ZombieTigerGrassTigerProps"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257cc48));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257cc48) = call_1_1;
            auto call_1_2 = ZombiePropertySheet_getRtClass_0xda5a98();
            call_1_1->vfunc_8("ZombieTigerGrassTigerProps", call_1_2, &ZombieTigerGrassTigerProps_construct_0xb869a8);
            ZombieTigerGrassTigerProps_registerClass_0xb869e8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257cc48));
        }
        return x0;
        // 0xb86940..0xb869a8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xb86be0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xb86be0..0xb86be8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc0a760 (164 bytes, 41 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_ZombieTigerGrassTigerProps;
        RtWeakPtr_Reset_0x14d9154(&this->TigerProjectile);
        this->TigerLaunchProps = &vtable_PropertySheetBase;
        x20 = (int64_t)(&this->TigerLaunchProps);
        x21 = (int64_t)(this->ptr_248);
        if (x21 != 0) {
            x8 = (int64_t)(this->ptr_250);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(this->ptr_248);
                goto loc_c0a7e0;
            }
            x0 = (int64_t)(x21);
            loc_c0a7e0:
            this->ptr_250 = x21;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(x20);
        return ZombiePropertySheet_vfunc_2_0xc13244(this);
        // 0xc0a760..0xc0a804: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc0a804 (172 bytes, 43 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_ZombieTigerGrassTigerProps;
        RtWeakPtr_Reset_0x14d9154(&this->TigerProjectile);
        this->TigerLaunchProps = &vtable_PropertySheetBase;
        x20 = (int64_t)(&this->TigerLaunchProps);
        x21 = (int64_t)(this->ptr_248);
        if (x21 != 0) {
            x8 = (int64_t)(this->ptr_250);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(this->ptr_248);
                goto loc_c0a884;
            }
            x0 = (int64_t)(x21);
            loc_c0a884:
            this->ptr_250 = x21;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(x20);
        ZombiePropertySheet_vfunc_2_0xc13244(this);
        return operator_delete@plt(this);
        // 0xc0a804..0xc0a8b0: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xb868d8 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto ZombieTigerGrassTigerProps_getRtClass_0xb868d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257cc48));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257cc48) = call_1_1;
            auto call_1_2 = ZombiePropertySheet_getRtClass_0xda5a98();
            call_1_1->vfunc_8("ZombieTigerGrassTigerProps", call_1_2, &ZombieTigerGrassTigerProps_construct_0xb869a8);
            ZombieTigerGrassTigerProps_registerClass_0xb869e8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257cc48));
        }
        return x0;
        // 0xb868d8..0xb86940: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xb869a8 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    auto ZombieTigerGrassTigerProps_construct_0xb869a8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(672);
        sub_b86ac8();
        return call_0_1;
        // 0xb869a8..0xb869e8: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xb869e8 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto ZombieTigerGrassTigerProps_registerClass_0xb869e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0xa) = *(__int128*)((char*)("ZombieTigerGrassTigerProps") + 0xa);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieTigerGrassTigerProps");
                *(uint8_t*)((char*)(call_2_1) + 0x1a) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombieTigerGrassTigerProps_buildSymbols_0xb86be8, 672, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xb869e8..0xb86ac8: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xb86ac8 (280 bytes, 70 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_b86ac8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_c136a4(arg0);
        *(int64_t*)(arg0) = &vtable_ZombieTigerGrassTigerProps;
        sub_8ae3a8((arg0 + 568));
        *(int64_t*)((char*)(arg0) + 0x250) = 0;
        *(int64_t*)((char*)(arg0) + 0x248) = 0;
        *(int64_t*)((char*)(arg0) + 0x258) = 0;
        *(uint8_t*)((char*)(arg0) + 0x270) = 1;
        *(int64_t*)((char*)(arg0) + 0x238) = &vtable_PultProjectileProps;
        *(__int128*)((char*)(arg0) + 0x260) = *(__int128*)(&g_data_0x1b92130) /* rodata 0x1b92130: f32x4={1.2f, 0.1f, 350.0f, 0.1f} */;
        auto call_0_3 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 632));
        *(int64_t*)((char*)(arg0) + 0x290) = 0;
        *(__int128*)((char*)(arg0) + 0x280) = 0.0;
        *(float*)((char*)(arg0) + 0x298) = 1.0f;
        *(float*)((char*)(arg0) + 0x29c) = 0.0f;
        return call_0_3;
        // 0xb86ac8..0xb86be0: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (3 unwind)
    }

    // helper @ 0xb86be8 (1600 bytes, 400 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto ZombieTigerGrassTigerProps_buildSymbols_0xb86be8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_28 = 0, local_30 = 0, local_31 = 0, local_38 = 0, local_40 = 0, local_50 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257cc48));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xc48) = call_1_1;
            auto call_1_2 = ZombiePropertySheet_getRtClass_0xda5a98();
            call_1_1->vfunc_8("ZombieTigerGrassTigerProps", call_1_2, &ZombieTigerGrassTigerProps_construct_0xb869a8);
            ZombieTigerGrassTigerProps_registerClass_0xb869e8();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xc48));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xc48));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xc48) = call_3_1;
            auto call_3_2 = ZombiePropertySheet_getRtClass_0xda5a98();
            call_3_1->vfunc_8("ZombieTigerGrassTigerProps", call_3_2, &ZombieTigerGrassTigerProps_construct_0xb869a8);
            ZombieTigerGrassTigerProps_registerClass_0xb869e8();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xc48));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_40 = "ZombiePropertySheet";
        auto vcall_4_1 = arg0->vfunc_11(&sso_40);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_40 = "TigerLaunchProps";
        local_28 = 0;
        local_30 = 0;
        local_28 = 38;
        local_40 = 32;
        local_38 = 0;
        std::string sso_28 = "PultProjectileProps";
        auto call_6_2 = sub_161b22c(arg0, &sso_28);
        arg0->vfunc_13(arg1, &local_40, 568, call_6_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_28 = 0;
        local_30 = 0;
        local_28 = 22;
        local_31 = 0x32726f;
        local_38 = 0;
        sso_40 = "TigerSpawnOffset";
        auto call_10_1 = sub_161b22c(arg0, &local_28);
        arg0->vfunc_13(arg1, &sso_40, 640, call_10_1);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        auto call_14_1 = operator_new@plt(32);
        local_28 = 0;
        local_30 = 0;
        local_28 = 22;
        local_50 = (int64_t)(call_14_1);
        *(uint8_t*)((char*)(call_14_1) + 0x17) = 0;
        local_38 = 0;
        local_31 = 0x32726f;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_14_1) + 0xf) = *(int64_t*)((char*)("TigerDieAnimationOffset") + 0xf);
        *(__int128*)(call_14_1) = *(__int128*)("TigerDieAnimationOffset");
        auto call_14_2 = sub_161b22c(arg0, &local_28);
        arg0->vfunc_13(arg1, &local_40, 648, call_14_2);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_18_1 = operator_new@plt(32);
        *(__int128*)(&local_40) = *(__int128*)(&local_0);
        local_28 = 0;
        local_30 = 0;
        local_28 = 22;
        local_50 = (int64_t)(call_18_1);
        *(uint8_t*)((char*)(call_18_1) + 0x17) = 0;
        local_38 = 0;
        local_31 = 0x32726f;
        *(int64_t*)((char*)(call_18_1) + 0xf) = *(int64_t*)((char*)("SwipeImpactEffectOffset") + 0xf);
        *(__int128*)(call_18_1) = *(__int128*)("SwipeImpactEffectOffset");
        auto call_18_2 = sub_161b22c(arg0, &local_28);
        arg0->vfunc_13(arg1, &local_40, 656, call_18_2);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_28 = 0;
        local_28 = 30;
        local_10 = 0;
        local_10 = 38;
        sso_28 = "TigerProjectile";
        std::string sso_10 = "RtWeakPtr<RtObject>";
        sub_161b388(&sso_10, /* sret_x8= */ &local_40);
        auto call_22_2 = sub_161b22c(arg0, &local_40);
        auto vcall_22_3 = arg0->vfunc_10(3, call_22_2, 0);
        x21 = (int64_t)(vcall_22_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_28, 632, x21);
        sso_40 = "SwipeAttackRate";
        auto vcall_28_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_40, 664, vcall_28_1);
        sso_40 = "TigerWaitTime";
        auto vcall_30_1 = arg0->vfunc_7(8, 4);
        auto vcall_30_2 = arg0->vfunc_13(arg1, &sso_40, 668, vcall_30_1);
        x0 = (int64_t)(vcall_30_2);
        return x0;
        // 0xb86be8..0xb87228: 400 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 56 basic blocks (6 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x2400fa8) ---
    //   [0] 0xb86940  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xb86be0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc0a760  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xc0a804  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
