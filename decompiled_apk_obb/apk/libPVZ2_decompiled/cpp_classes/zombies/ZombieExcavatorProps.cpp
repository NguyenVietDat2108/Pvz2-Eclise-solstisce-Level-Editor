// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieExcavatorProps | VTable: 0x2405728 (14 virtual slots) | type_info 0x24057a0 | sizeof: 0x2c8 (712 bytes)
// C++ name: ZombieExcavatorProps
// Inheritance (RTTI primary bases): ZombieExcavatorProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root ZombiePropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieExcavatorProps : public ZombiePropertySheet {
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
    float CatchArcDegrees; // +0x234 (ZombieExcavatorProps :: float, default=120)
    int32_t PreferredDistanceToThrowPlant; // +0x238 (ZombieExcavatorProps :: long, default=3)
    int32_t ShovelAttackRectOffsetX; // +0x23c (ZombieExcavatorProps :: long, default=-30)
    int32_t ShovelRect; // +0x240 (ZombieExcavatorProps :: Rect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
    int64_t PlantsShovelableWhileInvincible; // +0x250 (ZombieExcavatorProps :: PlantRestrictionSet, default={"ListType":"excludelist","List":[]})
    int64_t ptr_260; // +0x260
    int64_t ptr_268; // +0x268
    int64_t PlantsToBashInsteadOfShovel; // +0x278 (ZombieExcavatorProps :: PlantRestrictionSet, default={"ListType":"excludelist","List":[]})
    int64_t ptr_288; // +0x288
    int64_t ptr_290; // +0x290
    int64_t ProjectileClassesToNeverBlock; // +0x2a0 (ZombieExcavatorProps :: StringRestrictionSet, default={"ListType":"excludelist","List":[]})
    int64_t ptr_2b0; // +0x2b0
    int64_t ptr_2b8; // +0x2b8

    // vtable[0] @ 0xba0344 (104 bytes, 26 instructions)
    // strings: ["ZombieExcavatorProps"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257d630));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257d630) = call_1_1;
            auto call_1_2 = ZombiePropertySheet_getRtClass_0xda5a98();
            call_1_1->vfunc_8("ZombieExcavatorProps", call_1_2, &ZombieExcavatorProps_construct_0xba03ac);
            ZombieExcavatorProps_registerClass_0xba03ec();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257d630));
        }
        return x0;
        // 0xba0344..0xba03ac: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xba0670 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xba0670..0xba0678: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc0c0f0 (344 bytes, 86 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        this->vtable = &vtable_ZombieExcavatorProps;
        this->ProjectileClassesToNeverBlock = &vtable_StringRestrictionSet;
        x20 = (int64_t)(&this->ProjectileClassesToNeverBlock);
        x21 = (int64_t)(&vtable_StringRestrictionSet);
        x22 = (int64_t)(&vtable_StringRestrictionSet);
        x23 = (int64_t)(this->ptr_2b0);
        if (x23 != 0) {
            x8 = (int64_t)(this->ptr_2b8);
            if (x8 != x23) {
                x24 = (int64_t)(x8);
                do {
                    x24 = (int64_t)((x24 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x24);
                } while (x23 != x8);
                x0 = (int64_t)(this->ptr_2b0);
                goto loc_c0c16c;
            }
            x0 = (int64_t)(x23);
            loc_c0c16c:
            this->ptr_2b8 = x23;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        this->PlantsToBashInsteadOfShovel = x22;
        x20 = (int64_t)(&this->PlantsToBashInsteadOfShovel);
        x23 = (int64_t)(this->ptr_288);
        if (x23 != 0) {
            x8 = (int64_t)(this->ptr_290);
            if (x8 != x23) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x23 != x8);
                x0 = (int64_t)(this->ptr_288);
                goto loc_c0c1c4;
            }
            x0 = (int64_t)(x23);
            loc_c0c1c4:
            this->ptr_290 = x23;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        this->PlantsShovelableWhileInvincible = (x21 + 16);
        x20 = (int64_t)(&this->PlantsShovelableWhileInvincible);
        x22 = (int64_t)(this->ptr_260);
        if (x22 != 0) {
            x8 = (int64_t)(this->ptr_268);
            if (x8 != x22) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x22 != x8);
                x0 = (int64_t)(this->ptr_260);
                goto loc_c0c220;
            }
            x0 = (int64_t)(x22);
            loc_c0c220:
            this->ptr_268 = x22;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        return ZombiePropertySheet_vfunc_2_0xc13244(this);
        // 0xc0c0f0..0xc0c248: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc0c248 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombieExcavatorProps_vfunc_2_0xc0c0f0(this);
        return operator_delete@plt(this);
        // 0xc0c248..0xc0c26c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xba02dc (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto ZombieExcavatorProps_getRtClass_0xba02dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257d630));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257d630) = call_1_1;
            auto call_1_2 = ZombiePropertySheet_getRtClass_0xda5a98();
            call_1_1->vfunc_8("ZombieExcavatorProps", call_1_2, &ZombieExcavatorProps_construct_0xba03ac);
            ZombieExcavatorProps_registerClass_0xba03ec();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257d630));
        }
        return x0;
        // 0xba02dc..0xba0344: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xba03ac (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    auto ZombieExcavatorProps_construct_0xba03ac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(712);
        sub_ba04b8();
        return call_0_1;
        // 0xba03ac..0xba03ec: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xba03ec (204 bytes, 51 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto ZombieExcavatorProps_registerClass_0xba03ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZombieExcavatorProps";
                auto vcall_2_1 = x0->vfunc_5(sp, &ZombieExcavatorProps_buildSymbols_0xba0678, 712, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xba03ec..0xba04b8: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xba04b8 (440 bytes, 110 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_ba04b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_c136a4(arg0);
        *(int32_t*)((char*)(arg0) + 0x234) = 0x42f00000;
        *(__int128*)((char*)(arg0) + 0x240) = 0.0;
        *(int64_t*)(arg0) = &vtable_ZombieExcavatorProps;
        *(double*)((char*)(arg0) + 0x238) = NAN;
        Sexy_RtObject_InitVtable_0x1639f68((arg0 + 592));
        *(int32_t*)((char*)(arg0) + 0x258) = 0;
        *(int64_t*)((char*)(arg0) + 0x270) = 0;
        *(int64_t*)((char*)(arg0) + 0x268) = 0;
        *(int64_t*)((char*)(arg0) + 0x260) = 0;
        *(int64_t*)((char*)(arg0) + 0x250) = &vtable_PlantRestrictionSet;
        Sexy_RtObject_InitVtable_0x1639f68((arg0 + 632));
        *(int32_t*)((char*)(arg0) + 0x280) = 0;
        *(int64_t*)((char*)(arg0) + 0x298) = 0;
        *(int64_t*)((char*)(arg0) + 0x290) = 0;
        *(int64_t*)((char*)(arg0) + 0x288) = 0;
        *(int64_t*)((char*)(arg0) + 0x278) = &vtable_PlantRestrictionSet;
        auto call_0_4 = Sexy_RtObject_InitVtable_0x1639f68((arg0 + 672));
        *(int32_t*)((char*)(arg0) + 0x2a8) = 0;
        *(int64_t*)((char*)(arg0) + 0x2c0) = 0;
        *(int64_t*)((char*)(arg0) + 0x2b8) = 0;
        *(int64_t*)((char*)(arg0) + 0x2a0) = &vtable_StringRestrictionSet;
        *(int64_t*)((char*)(arg0) + 0x2b0) = 0;
        return call_0_4;
        // 0xba04b8..0xba0670: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 24 basic blocks (4 unwind)
    }

    // helper @ 0xba0678 (1468 bytes, 367 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto ZombieExcavatorProps_buildSymbols_0xba0678(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_28 = 0, local_29 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257d630));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x630) = call_1_1;
            auto call_1_2 = ZombiePropertySheet_getRtClass_0xda5a98();
            call_1_1->vfunc_8("ZombieExcavatorProps", call_1_2, &ZombieExcavatorProps_construct_0xba03ac);
            ZombieExcavatorProps_registerClass_0xba03ec();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x630));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x630));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x630) = call_3_1;
            auto call_3_2 = ZombiePropertySheet_getRtClass_0xda5a98();
            call_3_1->vfunc_8("ZombieExcavatorProps", call_3_2, &ZombieExcavatorProps_construct_0xba03ac);
            ZombieExcavatorProps_registerClass_0xba03ec();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x630));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_40 = "ZombiePropertySheet";
        auto vcall_4_1 = arg0->vfunc_11(&sso_40);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_40 = "CatchArcDegrees";
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_40, 564, vcall_6_2);
        auto call_8_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_8_1);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_8_1) + 0xd) = *(__int128*)((char*)("PreferredDistanceToThrowPlant") + 0xd);
        *(__int128*)(call_8_1) = *(__int128*)("PreferredDistanceToThrowPlant");
        *(uint8_t*)((char*)(call_8_1) + 0x1d) = 0;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        auto vcall_8_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_40, 568, vcall_8_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_10_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_10_1);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_10_1) + 0xf) = *(int64_t*)((char*)("ShovelAttackRectOffsetX") + 0xf);
        *(__int128*)(call_10_1) = *(__int128*)("ShovelAttackRectOffsetX");
        *(uint8_t*)((char*)(call_10_1) + 0x17) = 0;
        auto vcall_10_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_40, 572, vcall_10_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "ShovelRect";
        local_28 = 0;
        local_30 = 0;
        local_28 = 8;
        local_38 = 0;
        local_29 = 0x74636552;
        auto call_12_1 = sub_161b22c(arg0, &local_28);
        arg0->vfunc_13(arg1, &sso_40, 576, call_12_1);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        auto call_16_1 = operator_new@plt(32);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_16_1) + 0xf) = *(__int128*)((char*)("PlantsShovelableWhileInvincible") + 0xf);
        *(__int128*)(call_16_1) = *(__int128*)("PlantsShovelableWhileInvincible");
        local_50 = (int64_t)(call_16_1);
        *(uint8_t*)((char*)(call_16_1) + 0x1f) = 0;
        local_28 = 0;
        local_30 = 0;
        local_38 = 0;
        local_28 = 38;
        *(__int128*)(&local_0) = *(__int128*)("PlantRestrictionSet");
        std::string sso_28 = "PlantRestrictionSet";
        auto call_16_2 = sub_161b22c(arg0, &sso_28);
        arg0->vfunc_13(arg1, &local_40, 592, call_16_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_20_1 = operator_new@plt(32);
        local_28 = 0;
        local_30 = 0;
        local_28 = 38;
        local_38 = 0;
        *(__int128*)(&local_29) = *(__int128*)(&local_0);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        local_50 = (int64_t)(call_20_1);
        *(uint8_t*)((char*)(call_20_1) + 0x1b) = 0;
        *(__int128*)((char*)(call_20_1) + 0xb) = *(__int128*)((char*)("PlantsToBashInsteadOfShovel") + 0xb);
        *(__int128*)(call_20_1) = *(__int128*)("PlantsToBashInsteadOfShovel");
        auto call_20_2 = sub_161b22c(arg0, &local_28);
        arg0->vfunc_13(arg1, &local_40, 632, call_20_2);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_24_1 = operator_new@plt(32);
        *(__int128*)((char*)(call_24_1) + 0xd) = *(__int128*)((char*)("ProjectileClassesToNeverBlock") + 0xd);
        local_50 = (int64_t)(call_24_1);
        *(__int128*)(&local_40) = *(__int128*)(&local_10);
        *(__int128*)(call_24_1) = *(__int128*)("ProjectileClassesToNeverBlock");
        *(uint8_t*)((char*)(call_24_1) + 0x1d) = 0;
        sso_28 = "StringRestrictionSet";
        auto call_24_2 = sub_161b22c(arg0, &sso_28);
        auto vcall_24_3 = arg0->vfunc_13(arg1, &local_40, 672, call_24_2);
        x0 = (int64_t)(vcall_24_3);
        if (((local_40) & 1) != 0) {
            auto call_27_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_27_1);
        }
        return x0;
        // 0xba0678..0xba0c34: 367 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 42 basic blocks (4 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x2405728) ---
    //   [0] 0xba0344  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xba0670  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc0c0f0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xc0c248  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
