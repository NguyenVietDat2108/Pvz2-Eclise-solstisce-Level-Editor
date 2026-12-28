// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieIceAgeDodoProps | VTable: 0x2401048 (14 virtual slots) | type_info 0x24010c0 | sizeof: 0x2d8 (728 bytes)
// C++ name: ZombieIceAgeDodoProps
// Inheritance (RTTI primary bases): ZombieIceAgeDodoProps -> ZombieWithActionsProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root ZombiePropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieIceAgeDodoProps : public ZombieWithActionsProps {
public:
    // Member Fields (83 RtClass / accessed offsets):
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
    int64_t Actions; // +0x238 (ZombieWithActionsProps :: std::vector<RtWeakPtr<RtObject>>, default=[])
    int64_t Actions_end; // +0x240 (ZombieWithActionsProps::Actions.__end_ :: int64_t)
    int32_t MaximumGridSquaresToFlyOver; // +0x250 (ZombieIceAgeDodoProps :: long, default=1)
    int32_t MinRandomGridSquaresToFlyOver; // +0x254 (ZombieIceAgeDodoProps :: long, default=1)
    int32_t MaxRandomGridSquaresToFlyOver; // +0x258 (ZombieIceAgeDodoProps :: long, default=1)
    int32_t CooldownSecondsUntilNextJumpAvailable; // +0x25c (ZombieIceAgeDodoProps :: long, default=1)
    float InitialSetRandomChanceForJump; // +0x260 (ZombieIceAgeDodoProps :: float, default=0)
    float LandedResetRandomChanceForJump; // +0x264 (ZombieIceAgeDodoProps :: float, default=0)
    float AddRandomChanceForJumpPerGridWalked; // +0x268 (ZombieIceAgeDodoProps :: float, default=0)
    int64_t PlantsToFlyOver; // +0x270 (ZombieIceAgeDodoProps :: PlantRestrictionSet, default={"ListType":"excludelist","List":[]})
    int64_t ptr_280; // +0x280
    int64_t ptr_288; // +0x288
    int64_t GridItemsToFlyOver; // +0x298 (ZombieIceAgeDodoProps :: GridItemRestrictionSet, default={"ListType":"excludelist","List":[]})
    int64_t ptr_2a8; // +0x2a8
    int64_t ptr_2b0; // +0x2b0
    void* ElectrocutePAMName; // +0x2c0 (ZombieIceAgeDodoProps :: std::string, default="")
    char* ElectrocutePAMName_data; // +0x2d0 (ZombieIceAgeDodoProps::ElectrocutePAMName.__data_ :: char*)

    // vtable[0] @ 0xb87290 (104 bytes, 26 instructions)
    // strings: ["ZombieIceAgeDodoProps"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257cc50));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257cc50) = call_1_1;
            auto call_1_2 = ZombieWithActionsProps_getRtClass_0xda8c0c();
            call_1_1->vfunc_8("ZombieIceAgeDodoProps", call_1_2, &ZombieIceAgeDodoProps_construct_0xb872f8);
            ZombieIceAgeDodoProps_registerClass_0xb87338();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257cc50));
        }
        return x0;
        // 0xb87290..0xb872f8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xb87590 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xb87590..0xb87598: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc0a8b0 (344 bytes, 86 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        this->vtable = &vtable_ZombieIceAgeDodoProps;
        if (((this->ElectrocutePAMName) & 1) != 0) {
            operator_delete@plt(this->ElectrocutePAMName_data);
        }
        this->GridItemsToFlyOver = &vtable_StringRestrictionSet;
        x20 = (int64_t)(&this->GridItemsToFlyOver);
        x21 = (int64_t)(&vtable_StringRestrictionSet);
        x22 = (int64_t)(this->ptr_2a8);
        if (x22 != 0) {
            x8 = (int64_t)(this->ptr_2b0);
            if (x8 != x22) {
                x23 = (int64_t)(x8);
                do {
                    x23 = (int64_t)((x23 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x23);
                } while (x22 != x8);
                x0 = (int64_t)(this->ptr_2a8);
                goto loc_c0a93c;
            }
            x0 = (int64_t)(x22);
            loc_c0a93c:
            this->ptr_2b0 = x22;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        this->PlantsToFlyOver = x21;
        x20 = (int64_t)(&this->PlantsToFlyOver);
        x22 = (int64_t)(this->ptr_280);
        if (x22 != 0) {
            x8 = (int64_t)(this->ptr_288);
            if (x8 != x22) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x22 != x8);
                x0 = (int64_t)(this->ptr_280);
                goto loc_c0a994;
            }
            x0 = (int64_t)(x22);
            loc_c0a994:
            this->ptr_288 = x22;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        this->vtable = &vtable_ZombieWithActionsProps;
        x21 = (int64_t)(this->Actions);
        if (x21 != 0) {
            x20 = (int64_t)(this->Actions_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->Actions);
                goto loc_c0a9e8;
            }
            x0 = (int64_t)(x21);
            loc_c0a9e8:
            this->Actions_end = x21;
            operator_delete@plt(x0);
        }
        return ZombiePropertySheet_vfunc_2_0xc13244(this);
        // 0xc0a8b0..0xc0aa08: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 27 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc0aa08 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombieIceAgeDodoProps_vfunc_2_0xc0a8b0(this);
        return operator_delete@plt(this);
        // 0xc0aa08..0xc0aa2c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xb87228 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto ZombieIceAgeDodoProps_getRtClass_0xb87228(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257cc50));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257cc50) = call_1_1;
            auto call_1_2 = ZombieWithActionsProps_getRtClass_0xda8c0c();
            call_1_1->vfunc_8("ZombieIceAgeDodoProps", call_1_2, &ZombieIceAgeDodoProps_construct_0xb872f8);
            ZombieIceAgeDodoProps_registerClass_0xb87338();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257cc50));
        }
        return x0;
        // 0xb87228..0xb87290: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xb872f8 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    auto ZombieIceAgeDodoProps_construct_0xb872f8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(728);
        sub_b87400();
        return call_0_1;
        // 0xb872f8..0xb87338: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xb87338 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto ZombieIceAgeDodoProps_registerClass_0xb87338(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZombieIceAgeDodoProps";
                auto vcall_2_1 = x0->vfunc_5(sp, &ZombieIceAgeDodoProps_buildSymbols_0xb87598, 728, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xb87338..0xb87400: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xb87400 (400 bytes, 100 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_b87400(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_c136a4(arg0);
        *(__int128*)((arg0 + 568)) = 0.0;
        *(int64_t*)((char*)(arg0) + 0x248) = 0;
        *(__int128*)((char*)(arg0) + 0x250) = simd_splat_imm(0x100000001);
        *(double*)((char*)(arg0) + 0x260) = 0.0f;
        *(int32_t*)((char*)(arg0) + 0x268) = 0;
        *(int64_t*)(arg0) = &vtable_ZombieIceAgeDodoProps;
        Sexy_RtObject_InitVtable_0x1639f68((arg0 + 624));
        *(int32_t*)((char*)(arg0) + 0x278) = 0;
        *(int64_t*)((char*)(arg0) + 0x290) = 0;
        *(int64_t*)((char*)(arg0) + 0x288) = 0;
        *(int64_t*)((char*)(arg0) + 0x280) = 0;
        *(int64_t*)((char*)(arg0) + 0x270) = &vtable_PlantRestrictionSet;
        auto call_0_3 = Sexy_RtObject_InitVtable_0x1639f68((arg0 + 664));
        *(int32_t*)((char*)(arg0) + 0x2a0) = 0;
        *(int64_t*)((char*)(arg0) + 0x2b0) = 0;
        *(int64_t*)((char*)(arg0) + 0x2a8) = 0;
        *(int64_t*)((char*)(arg0) + 0x2c0) = 0;
        *(int64_t*)((char*)(arg0) + 0x2b8) = 0;
        *(int64_t*)((char*)(arg0) + 0x2d0) = 0;
        *(int64_t*)((char*)(arg0) + 0x2c8) = 0;
        *(int64_t*)((char*)(arg0) + 0x298) = &vtable_GridItemRestrictionSet;
        return call_0_3;
        // 0xb87400..0xb87590: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // helper @ 0xb87598 (1752 bytes, 438 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto ZombieIceAgeDodoProps_buildSymbols_0xb87598(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_30 = 0, local_38 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257cc50));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xc50) = call_1_1;
            auto call_1_2 = ZombieWithActionsProps_getRtClass_0xda8c0c();
            call_1_1->vfunc_8("ZombieIceAgeDodoProps", call_1_2, &ZombieIceAgeDodoProps_construct_0xb872f8);
            ZombieIceAgeDodoProps_registerClass_0xb87338();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xc50));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xc50));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xc50) = call_3_1;
            auto call_3_2 = ZombieWithActionsProps_getRtClass_0xda8c0c();
            call_3_1->vfunc_8("ZombieIceAgeDodoProps", call_3_2, &ZombieIceAgeDodoProps_construct_0xb872f8);
            ZombieIceAgeDodoProps_registerClass_0xb87338();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xc50));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "ZombieWithActionsProps";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_18 = 0;
        local_18 = 38;
        local_30 = 0;
        local_38 = 0;
        local_30 = 30;
        local_38 = (int64_t)(*(int64_t*)((char*)("PlantsToFlyOver") + 0x7));
        local_40 = 0;
        sso_30 = "PlantsToFlyOver";
        std::string sso_18 = "PlantRestrictionSet";
        auto call_6_2 = sub_161b22c(arg0, &sso_18);
        arg0->vfunc_13(arg1, &sso_30, 624, call_6_2);
        sso_30 = "GridItemsToFlyOver";
        sso_18 = "GridItemRestrictionSet";
        auto call_10_1 = sub_161b22c(arg0, &sso_18);
        arg0->vfunc_13(arg1, &sso_30, 664, call_10_1);
        auto call_14_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_14_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_14_1) + 0xb) = *(__int128*)((char*)("MaximumGridSquaresToFlyOver") + 0xb);
        *(__int128*)(call_14_1) = *(__int128*)("MaximumGridSquaresToFlyOver");
        *(uint8_t*)((char*)(call_14_1) + 0x1b) = 0;
        auto vcall_14_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_30, 592, vcall_14_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_16_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_16_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_16_1) + 0xd) = *(__int128*)((char*)("MinRandomGridSquaresToFlyOver") + 0xd);
        *(__int128*)(call_16_1) = *(__int128*)("MinRandomGridSquaresToFlyOver");
        *(uint8_t*)((char*)(call_16_1) + 0x1d) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        auto vcall_16_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_30, 596, vcall_16_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_18_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_18_1);
        *(__int128*)((char*)(call_18_1) + 0xd) = *(__int128*)((char*)("MaxRandomGridSquaresToFlyOver") + 0xd);
        *(__int128*)(call_18_1) = *(__int128*)("MaxRandomGridSquaresToFlyOver");
        *(__int128*)(&local_30) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_18_1) + 0x1d) = 0;
        auto vcall_18_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_30, 600, vcall_18_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_20_1 = operator_new@plt(48);
        local_40 = (int64_t)(call_20_1);
        *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
        *(int64_t*)((char*)(call_20_1) + 0x1d) = *(int64_t*)((char*)("CooldownSecondsUntilNextJumpAvailable") + 0x1d);
        *(__int128*)(call_20_1) = *(__int128*)("CooldownSecondsUntilNextJumpAvailable");
        *(__int128*)((char*)(call_20_1) + 0x10) = *(__int128*)((char*)("CooldownSecondsUntilNextJumpAvailable") + 0x10);
        *(uint8_t*)((char*)(call_20_1) + 0x25) = 0;
        auto vcall_20_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_30, 604, vcall_20_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_22_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_22_1);
        *(__int128*)((char*)(call_22_1) + 0xd) = *(__int128*)((char*)("InitialSetRandomChanceForJump") + 0xd);
        *(__int128*)(call_22_1) = *(__int128*)("InitialSetRandomChanceForJump");
        *(__int128*)(&local_30) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_22_1) + 0x1d) = 0;
        auto vcall_22_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_30, 608, vcall_22_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_24_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_24_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_24_1) + 0xe) = *(__int128*)((char*)("LandedResetRandomChanceForJump") + 0xe);
        *(__int128*)(call_24_1) = *(__int128*)("LandedResetRandomChanceForJump");
        *(uint8_t*)((char*)(call_24_1) + 0x1e) = 0;
        auto vcall_24_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_30, 612, vcall_24_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_26_1 = operator_new@plt(48);
        *(uint8_t*)((char*)(call_26_1) + 0x22) = 100;
        local_40 = (int64_t)(call_26_1);
        *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        *(__int128*)(call_26_1) = *(__int128*)("AddRandomChanceForJumpPerGridWalked");
        *(__int128*)((char*)(call_26_1) + 0x10) = *(__int128*)((char*)("AddRandomChanceForJumpPerGridWalked") + 0x10);
        *(uint16_t*)((char*)(call_26_1) + 0x20) = 25963;
        *(uint8_t*)((char*)(call_26_1) + 0x23) = 0;
        auto vcall_26_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_30, 616, vcall_26_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "ElectrocutePAMName";
        auto vcall_28_1 = arg0->vfunc_7(4, 1);
        auto vcall_28_2 = arg0->vfunc_10(0, vcall_28_1, 0);
        auto vcall_28_3 = arg0->vfunc_13(arg1, &sso_30, 704, vcall_28_2);
        x0 = (int64_t)(vcall_28_3);
        return x0;
        // 0xb87598..0xb87c70: 438 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 48 basic blocks (8 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x2401048) ---
    //   [0] 0xb87290  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xb87590  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc0a8b0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xc0aa08  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0xda8fb4  inherited, implemented by ZombieWithActionsProps; introduced by PropertySheetBase
};
