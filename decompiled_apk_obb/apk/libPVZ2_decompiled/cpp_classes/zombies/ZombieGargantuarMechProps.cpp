// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieGargantuarMechProps | VTable: 0x2433cc8 (14 virtual slots) | type_info 0x2433d40 | sizeof: 0x310 (784 bytes)
// C++ name: ZombieGargantuarMechProps
// Inheritance (RTTI primary bases): ZombieGargantuarMechProps -> ZombieGargantuarProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root ZombiePropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieGargantuarMechProps : public ZombieGargantuarProps {
public:
    // Member Fields (89 RtClass / accessed offsets):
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
    int64_t HealthThresholdToImpAmmoLayers; // +0x238 (ZombieGargantuarProps :: std::vector<ZombieGargantuarProjectilePair>, default=[])
    float MinPosXThrowImp; // +0x250 (ZombieGargantuarProps :: float)
    float ThrowImpDuration; // +0x254 (ZombieGargantuarProps :: float)
    int32_t ImpTargetColumn; // +0x258 (ZombieGargantuarProps :: long)
    float ImpApex; // +0x25c (ZombieGargantuarProps :: float)
    float ImpSpawnOffset; // +0x260 (ZombieGargantuarProps :: SexyVector3, default={"x":0,"y":0,"z":0})
    float ImpFlightTime; // +0x26c (ZombieGargantuarProps :: float)
    float SmashDuration; // +0x270 (ZombieGargantuarProps :: float)
    float SmashDamage; // +0x274 (ZombieGargantuarProps :: float, default=1000)
    void* ImpType; // +0x278 (ZombieGargantuarProps :: std::string, default="")
    void* SoundOnSmash; // +0x290 (ZombieGargantuarProps :: std::string, default="")
    void* SoundOnCannon; // +0x2a8 (ZombieGargantuarProps :: std::string, default="")
    float EyeLaserDelayBetweenShots; // +0x2c0 (ZombieGargantuarMechProps :: float)
    float EyeLaserWarmUpTime; // +0x2c4 (ZombieGargantuarMechProps :: float)
    float EyeLaserSweepTime; // +0x2c8 (ZombieGargantuarMechProps :: float)
    float EyeLaserTotalDamage; // +0x2cc (ZombieGargantuarMechProps :: float)
    float EyeLaserMinDistance; // +0x2d0 (ZombieGargantuarMechProps :: float)
    float EyeLaserMaxDistance; // +0x2d4 (ZombieGargantuarMechProps :: float)
    float EyeLaserSweepLength; // +0x2d8 (ZombieGargantuarMechProps :: float)
    void* SoundOnDeactivate; // +0x2e0 (ZombieGargantuarMechProps :: std::string, default="")
    char* SoundOnDeactivate_data; // +0x2f0 (ZombieGargantuarMechProps::SoundOnDeactivate.__data_ :: char*)
    void* SoundOnActivate; // +0x2f8 (ZombieGargantuarMechProps :: std::string, default="")
    char* SoundOnActivate_data; // +0x308 (ZombieGargantuarMechProps::SoundOnActivate.__data_ :: char*)

    // vtable[0] @ 0xdaaf20 (104 bytes, 26 instructions)
    // strings: ["ZombieGargantuarMechProps"]
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25854c0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25854c0) = call_1_1;
            auto call_1_2 = ZombieGargantuarProps_getRtClass_0xdaa338();
            call_1_1->vfunc_8("ZombieGargantuarMechProps", call_1_2, &ZombieGargantuarMechProps_construct_0xdaaf88);
            ZombieGargantuarMechProps_registerClass_0xdab024();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25854c0));
        }
        return x0;
        // 0xdaaf20..0xdaaf88: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xdab104 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xdab104..0xdab10c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xdb6fd8 (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieGargantuarMechProps;
        if (((this->SoundOnActivate) & 1) != 0) {
            operator_delete@plt(this->SoundOnActivate_data);
        }
        if (((this->SoundOnDeactivate) & 1) != 0) {
            operator_delete@plt(this->SoundOnDeactivate_data);
        }
        return ZombieGargantuarProps_vfunc_2_0xc14ac8(this);
        // 0xdb6fd8..0xdb7028: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xdb7028 (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieGargantuarMechProps;
        if (((this->SoundOnActivate) & 1) != 0) {
            operator_delete@plt(this->SoundOnActivate_data);
        }
        if (((this->SoundOnDeactivate) & 1) != 0) {
            operator_delete@plt(this->SoundOnDeactivate_data);
        }
        ZombieGargantuarProps_vfunc_2_0xc14ac8(this);
        return operator_delete@plt(this);
        // 0xdb7028..0xdb7080: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xdaaeb8 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto ZombieGargantuarMechProps_getRtClass_0xdaaeb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25854c0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25854c0) = call_1_1;
            auto call_1_2 = ZombieGargantuarProps_getRtClass_0xdaa338();
            call_1_1->vfunc_8("ZombieGargantuarMechProps", call_1_2, &ZombieGargantuarMechProps_construct_0xdaaf88);
            ZombieGargantuarMechProps_registerClass_0xdab024();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25854c0));
        }
        return x0;
        // 0xdaaeb8..0xdaaf20: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xdaaf88 (156 bytes, 39 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    auto ZombieGargantuarMechProps_construct_0xdaaf88(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(784);
        sub_c136a4();
        *(int64_t*)((char*)(call_0_1) + 0x248) = 0;
        *(__int128*)((call_0_1 + 568)) = 0.0;
        *(double*)((char*)(call_0_1) + 0x260) = 0.0f;
        *(int32_t*)((char*)(call_0_1) + 0x268) = 0;
        memset@plt((call_0_1 + 632), 0, 72);
        *(int32_t*)((char*)(call_0_1) + 0x274) = 0x447a0000;
        *(int64_t*)((char*)(call_0_1) + 0x308) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x300) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x2f8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x2f0) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombieGargantuarMechProps;
        *(__int128*)((char*)(call_0_1) + 0x2e0) = 0.0;
        return call_0_1;
        // 0xdaaf88..0xdab024: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xdab024 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto ZombieGargantuarMechProps_registerClass_0xdab024(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
                *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("ZombieGargantuarMechProps") + 0x9);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieGargantuarMechProps");
                *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombieGargantuarMechProps_buildSymbols_0xdab10c, 784, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xdab024..0xdab104: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xdab10c (1484 bytes, 371 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto ZombieGargantuarMechProps_buildSymbols_0xdab10c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25854c0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x4c0) = call_1_1;
            auto call_1_2 = ZombieGargantuarProps_getRtClass_0xdaa338();
            call_1_1->vfunc_8("ZombieGargantuarMechProps", call_1_2, &ZombieGargantuarMechProps_construct_0xdaaf88);
            ZombieGargantuarMechProps_registerClass_0xdab024();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x4c0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x4c0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x4c0) = call_3_1;
            auto call_3_2 = ZombieGargantuarProps_getRtClass_0xdaa338();
            call_3_1->vfunc_8("ZombieGargantuarMechProps", call_3_2, &ZombieGargantuarMechProps_construct_0xdaaf88);
            ZombieGargantuarMechProps_registerClass_0xdab024();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x4c0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "ZombieGargantuarProps";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        auto call_6_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_6_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_6_2) + 0x9) = *(__int128*)((char*)("EyeLaserDelayBetweenShots") + 0x9);
        *(__int128*)(call_6_2) = *(__int128*)("EyeLaserDelayBetweenShots");
        *(uint8_t*)((char*)(call_6_2) + 0x19) = 0;
        auto vcall_6_3 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 704, vcall_6_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "EyeLaserWarmUpTime";
        auto vcall_8_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 708, vcall_8_1);
        sso_0 = "EyeLaserSweepTime";
        auto vcall_10_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 712, vcall_10_1);
        sso_0 = "EyeLaserTotalDamage";
        auto vcall_12_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 716, vcall_12_1);
        sso_0 = "EyeLaserMinDistance";
        auto vcall_14_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 720, vcall_14_1);
        sso_0 = "EyeLaserMaxDistance";
        auto vcall_16_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 724, vcall_16_1);
        sso_0 = "EyeLaserSweepLength";
        auto vcall_18_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 728, vcall_18_1);
        sso_0 = "SoundOnDeactivate";
        auto vcall_20_1 = arg0->vfunc_7(4, 1);
        auto vcall_20_2 = arg0->vfunc_10(0, vcall_20_1, 0);
        arg0->vfunc_13(arg1, sp, 736, vcall_20_2);
        sso_0 = "SoundOnActivate";
        auto vcall_22_1 = arg0->vfunc_7(4, 1);
        auto vcall_22_2 = arg0->vfunc_10(0, vcall_22_1, 0);
        auto vcall_22_3 = arg0->vfunc_13(arg1, sp, 760, vcall_22_2);
        x0 = (int64_t)(vcall_22_3);
        return x0;
        // 0xdab10c..0xdab6d8: 371 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 38 basic blocks (8 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x2433cc8) ---
    //   [0] 0xdaaf20  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xdab104  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xdb6fd8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xdb7028  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
