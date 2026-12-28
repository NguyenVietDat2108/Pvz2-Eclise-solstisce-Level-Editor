// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombiePropertySheet | VTable: 0x24328d0 (14 virtual slots) | type_info 0x2432940 | sizeof: 0x238 (568 bytes)
// C++ name: ZombiePropertySheet
// Inheritance (RTTI primary bases): ZombiePropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root ZombiePropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombiePropertySheet : public PropertySheetBase {
public:
    // Member Fields (80 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ScaledProps_end; // +0x18 (PropertySheetBase::ScaledProps.__end_ :: int64_t)
    uint8_t u8_28; // +0x28
    int64_t ptr_38; // +0x38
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
    char* GroundTrackName_data; // +0x110 (ZombiePropertySheet::GroundTrackName.__data_ :: char*)
    float ArtCenterBurnEffectOffset; // +0x118 (ZombiePropertySheet :: SexyVector2, default={"x":0,"y":0})
    int64_t GridExtents; // +0x120 (ZombiePropertySheet :: Point, default={"mX":1,"mY":1})
    float HypnoshroomEffectOffset; // +0x128 (ZombiePropertySheet :: SexyVector2, default={"x":0,"y":63})
    int64_t ZombieStats; // +0x130 (ZombiePropertySheet :: std::vector<BoardEntityStat>, default=[])
    int64_t ZombieStats_end; // +0x138 (ZombiePropertySheet::ZombieStats.__end_ :: int64_t)
    int64_t ZombieArmorProps; // +0x148 (ZombiePropertySheet :: std::vector<RtWeakPtr<RtObject>>, default=[])
    int64_t ZombieArmorProps_end; // +0x150 (ZombiePropertySheet::ZombieArmorProps.__end_ :: int64_t)
    int64_t ConditionImmunities; // +0x160 (ZombiePropertySheet :: std::vector<ZombieConditionImmunity>, default=[])
    int64_t ConditionImmunities_end; // +0x168 (ZombiePropertySheet::ConditionImmunities.__end_ :: int64_t)
    bool IgnoreWaterLine; // +0x178 (ZombiePropertySheet :: bool, default=false)
    float MaxTideLoweredPercent; // +0x17c (ZombiePropertySheet :: float, default=0)
    void* SoundOnDeath; // +0x180 (ZombiePropertySheet :: std::string, default="")
    char* SoundOnDeath_data; // +0x190 (ZombiePropertySheet::SoundOnDeath.__data_ :: char*)
    void* SoundOnTakeDamage; // +0x198 (ZombiePropertySheet :: std::string, default="")
    char* SoundOnTakeDamage_data; // +0x1a8 (ZombiePropertySheet::SoundOnTakeDamage.__data_ :: char*)
    void* SoundOnWalk; // +0x1b0 (ZombiePropertySheet :: std::string, default="")
    char* SoundOnWalk_data; // +0x1c0 (ZombiePropertySheet::SoundOnWalk.__data_ :: char*)
    void* SoundOnEat; // +0x1c8 (ZombiePropertySheet :: std::string, default="")
    char* SoundOnEat_data; // +0x1d8 (ZombiePropertySheet::SoundOnEat.__data_ :: char*)
    void* SoundOnIdle; // +0x1e0 (ZombiePropertySheet :: std::string, default="")
    char* SoundOnIdle_data; // +0x1f0 (ZombiePropertySheet::SoundOnIdle.__data_ :: char*)
    void* SoundOnAsh; // +0x1f8 (ZombiePropertySheet :: std::string, default="")
    char* SoundOnAsh_data; // +0x208 (ZombiePropertySheet::SoundOnAsh.__data_ :: char*)
    void* SoundOnElectrocute; // +0x210 (ZombiePropertySheet :: std::string, default="")
    char* SoundOnElectrocute_data; // +0x220 (ZombiePropertySheet::SoundOnElectrocute.__data_ :: char*)
    bool CanBeFlicked; // +0x228 (ZombiePropertySheet :: bool, default=true)
    bool CanBeFlickedOff; // +0x229 (ZombiePropertySheet :: bool, default=true)
    bool FlickIsLaneRestricted; // +0x22a (ZombiePropertySheet :: bool, default=false)
    bool IsSpawnedFlying; // +0x22b (ZombiePropertySheet :: bool, default=false)
    float ShrunkenScale; // +0x22c (ZombiePropertySheet :: float, default=0.5)

    // vtable[0] @ 0xda5b00 (104 bytes, 26 instructions)
    // strings: ["ZombiePropertySheet"]
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2585488));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2585488) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("ZombiePropertySheet", call_1_2, &ZombiePropertySheet_construct_0xda5b68);
            ZombiePropertySheet_registerClass_0xda5ba8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2585488));
        }
        return x0;
        // 0xda5b00..0xda5b68: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xda6844 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xda6844..0xda684c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc13244 (440 bytes, 110 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZombiePropertySheet;
        if (((this->SoundOnElectrocute) & 1) == 0) {
            if (((this->SoundOnAsh) & 1) != 0) goto loc_c132f0;
            loc_c13278: // loop header
            if (((this->SoundOnIdle) & 1) != 0) goto loc_c13300;
            loc_c13280: // loop header
            if (((this->SoundOnEat) & 1) != 0) goto loc_c13310;
            loc_c13288: // loop header
            if (((this->SoundOnWalk) & 1) != 0) goto loc_c13320;
            loc_c13290: // loop header
            if (((this->SoundOnTakeDamage) & 1) != 0) goto loc_c13330;
            loc_c13298: // loop header
            if (((this->SoundOnDeath) & 1) != 0) goto loc_c13340;
            loc_c132a0: // loop header
            x0 = (int64_t)(this->ConditionImmunities);
            if (x0 != 0) {
                loc_c132a8: // loop header
                this->ConditionImmunities_end = x0;
                operator_delete@plt(x0);
            }
            loc_c132b0: // loop header
            x21 = (int64_t)(this->ZombieArmorProps);
            if (x21 == 0) goto loc_c13360;
            x20 = (int64_t)(this->ZombieArmorProps_end);
            if (x20 == x21) goto loc_c13354;
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
            } while (x21 != x20);
            x0 = (int64_t)(this->ZombieArmorProps);
            goto loc_c13358;
        }
        operator_delete@plt(this->SoundOnElectrocute_data);
        if (((this->SoundOnAsh) & 1) == 0) goto loc_c13278;
        loc_c132f0:
        operator_delete@plt(this->SoundOnAsh_data);
        if (((this->SoundOnIdle) & 1) == 0) goto loc_c13280;
        loc_c13300:
        operator_delete@plt(this->SoundOnIdle_data);
        if (((this->SoundOnEat) & 1) == 0) goto loc_c13288;
        loc_c13310:
        operator_delete@plt(this->SoundOnEat_data);
        if (((this->SoundOnWalk) & 1) == 0) goto loc_c13290;
        loc_c13320:
        operator_delete@plt(this->SoundOnWalk_data);
        if (((this->SoundOnTakeDamage) & 1) == 0) goto loc_c13298;
        loc_c13330:
        operator_delete@plt(this->SoundOnTakeDamage_data);
        if (((this->SoundOnDeath) & 1) == 0) goto loc_c132a0;
        loc_c13340:
        operator_delete@plt(this->SoundOnDeath_data);
        x0 = (int64_t)(this->ConditionImmunities);
        if (x0 != 0) goto loc_c132a8;
        goto loc_c132b0;
        loc_c13354:
        x0 = (int64_t)(x21);
        loc_c13358:
        this->ZombieArmorProps_end = x21;
        operator_delete@plt(x0);
        loc_c13360:
        x0 = (int64_t)(this->ZombieStats);
        if (x0 != 0) {
            this->ZombieStats_end = x0;
            operator_delete@plt(x0);
        }
        if (((this->GroundTrackName) & 1) != 0) {
            operator_delete@plt(this->GroundTrackName_data);
        }
        if (((this->u8_28) & 1) != 0) {
            operator_delete@plt(this->ptr_38);
        }
        this->vtable = &vtable_PropertySheetBase;
        x20 = (int64_t)(this->ScaledProps);
        if (x20 != 0) {
            x8 = (int64_t)(this->ScaledProps_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ScaledProps);
                goto loc_c133e0;
            }
            x0 = (int64_t)(x20);
            loc_c133e0:
            this->ScaledProps_end = x20;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0xc13244..0xc133fc: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 39 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xdb5fbc (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombiePropertySheet_vfunc_2_0xc13244(this);
        return operator_delete@plt(this);
        // 0xdb5fbc..0xdb5fe0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5b2114 (212 bytes, 53 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b2114(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_BoardEntityStat;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x5b2114..0x5b21e8: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xda5a98 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto ZombiePropertySheet_getRtClass_0xda5a98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2585488));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2585488) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("ZombiePropertySheet", call_1_2, &ZombiePropertySheet_construct_0xda5b68);
            ZombiePropertySheet_registerClass_0xda5ba8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2585488));
        }
        return x0;
        // 0xda5a98..0xda5b00: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xda5b68 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    auto ZombiePropertySheet_construct_0xda5b68(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(568);
        sub_c136a4();
        return call_0_1;
        // 0xda5b68..0xda5ba8: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xda5ba8 (3228 bytes, 807 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto ZombiePropertySheet_registerClass_0xda5ba8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_21 = 0, local_25 = 0, local_27 = 0, local_28 = 0, local_29 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x19 = (int64_t)(call_1_1);
            if (x19 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_30 = (int64_t)(call_2_1);
                *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("ZombieConditionImmunity") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieConditionImmunity");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                x19->vfunc_5(&local_20, &ZombieConditionImmunity_buildSymbols_0xda684c, 8, 0);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_20 = 8;
        local_8 = 0;
        local_10 = 0;
        local_28 = 0;
        local_30 = 0;
        local_21 = (int64_t)(((int32_t)((0x656e6f63 + 11))));
        local_25 = 0;
        local_38 = 0;
        sub_5baa34(&local_8, &local_20);
        x19 = 0x656e6f63;
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 8;
        local_30 = 0;
        local_21 = (int64_t)(((int32_t)x19));
        local_25 = 0;
        local_38 = 1;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        local_20 = 12;
        local_28 = 0;
        local_30 = 0;
        local_25 = 29797;
        local_21 = 0x6b637562;
        local_27 = 0;
        local_38 = 2;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        std::string sso_20 = "sarcophagus";
        local_38 = 3;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&sso_20);
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        sso_20 = "camelsign";
        local_38 = 4;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&sso_20);
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        local_20 = 12;
        local_28 = 0;
        local_30 = 0;
        local_25 = 28520;
        local_21 = 0x636e6f70;
        local_27 = 0;
        local_38 = 5;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        sso_20 = "metalplate";
        local_38 = 6;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&sso_20);
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        sso_20 = "cowboyhat";
        local_38 = 7;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&sso_20);
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        sso_20 = "gravestone";
        local_38 = 8;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&sso_20);
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 10;
        local_25 = 110;
        local_30 = 0;
        local_21 = 0x776f7263;
        local_38 = 9;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        sso_20 = "surfboard";
        local_38 = 10;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&sso_20);
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 16;
        local_30 = 0;
        local_21 = 0x6b636f6c62656369;
        local_29 = 0;
        local_38 = 11;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        local_20 = 12;
        local_28 = 0;
        local_30 = 0;
        local_25 = 27749;
        local_21 = 0x766f6873;
        local_27 = 0;
        local_38 = 13;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 10;
        local_25 = 107;
        local_30 = 0;
        local_21 = 0x63697262;
        local_38 = 16;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        auto call_58_1 = sub_1624024();
        if (call_58_1 != 0) {
            auto call_59_1 = sub_162413c();
            x0 = (int64_t)(call_59_1);
            if (x0 != 0) {
                local_20 = 0;
                local_28 = 0;
                local_20 = 16;
                local_30 = 0;
                local_21 = 0x657079546d6c6548;
                local_29 = 0;
                x0->vfunc_6(&local_20, &local_8, 0);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
            }
        }
        if (x19 != 0) {
            x8 = (int64_t)(local_10);
            if (x8 != x19) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x19 != x8);
                x0 = (int64_t)(local_8);
                goto loc_da63fc;
            }
            x0 = (int64_t)(x19);
            loc_da63fc:
            operator_delete@plt(x0);
        }
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 12;
        local_25 = 27745;
        local_21 = 0x6d726f6e;
        local_27 = 0;
        local_38 = 0;
        sub_5baa34(&local_8, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 10;
        local_25 = 101;
        local_30 = 0;
        local_21 = 0x6772616c;
        local_38 = 1;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 14;
        local_21 = 0x6e656b63696863;
        local_30 = 0;
        local_38 = 2;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 6;
        local_21 = 0x706d69;
        local_30 = 0;
        local_38 = 3;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        auto call_85_1 = sub_1624024();
        if (call_85_1 != 0) {
            auto call_86_1 = sub_162413c();
            x0 = (int64_t)(call_86_1);
            if (x0 != 0) {
                sso_20 = "ZombieSize";
                x0->vfunc_6(&sso_20, &local_8, 0);
            }
        }
        if (x19 != 0) {
            x8 = (int64_t)(local_10);
            if (x8 != x19) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x19 != x8);
                x0 = (int64_t)(local_8);
                goto loc_da6678;
            }
            x0 = (int64_t)(x19);
            loc_da6678:
            operator_delete@plt(x0);
        }
        auto call_98_1 = sub_1624024();
        x0 = (int64_t)(call_98_1);
        if (x0 != 0) {
            auto call_99_1 = sub_162413c();
            x0 = (int64_t)(call_99_1);
            if (x0 != 0) {
                sso_20 = "ZombiePropertySheet";
                auto vcall_100_1 = x0->vfunc_5(&sso_20, &ZombiePropertySheet_buildSymbols_0xda69d4, 568, 0);
                x0 = (int64_t)(vcall_100_1);
            }
        }
        return x0;
        // 0xda5ba8..0xda6844: 807 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 151 basic blocks (21 unwind)
    }

    // helper @ 0xda684c (392 bytes, 98 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto ZombieConditionImmunity_buildSymbols_0xda684c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_30 = 0;
        local_20 = 0;
        local_30 = 0;
        local_20 = 14;
        auto vcall_0_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_20, 4, vcall_0_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        std::string sso_20 = "Condition";
        local_20 = 18;
        local_30 = 0;
        std::string sso_8 = "ZombieConditions";
        auto call_2_1 = sub_161b22c(arg0, &sso_8);
        auto vcall_2_2 = arg0->vfunc_13(arg1, &local_20, 0, call_2_1);
        x0 = (int64_t)(vcall_2_2);
        if (((local_20) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0xda684c..0xda69d4: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xda69d4 (8760 bytes, 2190 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto ZombiePropertySheet_buildSymbols_0xda69d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_11 = 0, local_15 = 0, local_18 = 0, local_19 = 0, local_20 = 0, local_30 = 0, local_31 = 0, local_35 = 0, local_37 = 0, local_38 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2585488));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x488) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("ZombiePropertySheet", call_1_2, &ZombiePropertySheet_construct_0xda5b68);
            ZombiePropertySheet_registerClass_0xda5ba8();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x488));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x488));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x488) = call_3_1;
            auto call_3_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_3_1->vfunc_8("ZombiePropertySheet", call_3_2, &ZombiePropertySheet_construct_0xda5b68);
            ZombiePropertySheet_registerClass_0xda5ba8();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x488));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "PropertySheetBase";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 10;
        local_31 = 0x65657053;
        local_35 = 100;
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_30, 64, vcall_6_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "SpeedVariance";
        auto vcall_8_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 68, vcall_8_1);
        sso_30 = "Hitpoints";
        auto vcall_10_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 72, vcall_10_1);
        sso_30 = "TimeToKillInSeconds";
        auto vcall_12_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 76, vcall_12_1);
        local_38 = 0;
        local_40 = 0;
        local_30 = 12;
        local_35 = 21328;
        local_31 = (int64_t)(((int32_t)(0x44746145 /* 977.51984f */)));
        local_37 = 0;
        auto vcall_14_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_30, 80, vcall_14_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "PowerUpDamageModifier";
        auto vcall_16_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 84, vcall_16_1);
        sso_30 = "FireDamageMultiplier";
        auto vcall_18_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 88, vcall_18_1);
        sso_30 = "FoeEatDamageReflectPct";
        auto vcall_20_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 92, vcall_20_1);
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 8;
        local_31 = 0x6f6d6d41;
        local_35 = 0;
        auto vcall_22_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_30, 108, vcall_22_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_10 = 0;
        local_18 = 0;
        local_10 = 20;
        local_30 = 0;
        local_38 = 0;
        local_30 = 8;
        local_40 = 0;
        local_31 = 0x657a6953;
        local_20 = 0;
        local_19 = 25978;
        local_35 = 0;
        std::string sso_10 = "ZombieSize";
        auto call_24_1 = sub_161b22c(arg0, &sso_10);
        arg0->vfunc_13(arg1, &local_30, 112, call_24_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "CanSpawnPlantFood";
        auto vcall_28_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_30, 116, vcall_28_1);
        sso_30 = "CanTriggerZombieWin";
        auto vcall_30_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_30, 117, vcall_30_1);
        sso_30 = "CanSurrender";
        auto vcall_32_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_30, 118, vcall_32_1);
        sso_30 = "ExplodesWhenMowed";
        auto vcall_34_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_30, 119, vcall_34_1);
        sso_30 = "NormalDeathWhenMowed";
        auto vcall_36_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_30, 120, vcall_36_1);
        sso_30 = "IsValidPinchTarget";
        auto vcall_38_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_30, 121, vcall_38_1);
        sso_30 = "NormalDeathOnExplosion";
        auto vcall_40_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_30, 122, vcall_40_1);
        sso_30 = "ChillInsteadOfFreeze";
        auto vcall_42_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_30, 123, vcall_42_1);
        sso_30 = "CanBePlantTossedStrong";
        auto vcall_44_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_30, 124, vcall_44_1);
        sso_30 = "CanBePlantTossedWeak";
        auto vcall_46_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_30, 125, vcall_46_1);
        sso_30 = "SkipHeadDropState";
        auto vcall_48_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_30, 126, vcall_48_1);
        sso_30 = "ArmDropFraction";
        auto vcall_50_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 128, vcall_50_1);
        local_30 = 0;
        local_38 = 0;
        local_31 = 0x6d6c6548;
        local_10 = 0;
        local_18 = 0;
        local_10 = 16;
        local_30 = 8;
        local_40 = 0;
        local_35 = 0;
        local_20 = 0;
        local_11 = 0x657079546d6c6548;
        local_19 = 0;
        auto call_52_1 = sub_161b22c(arg0, &local_10);
        arg0->vfunc_13(arg1, &local_30, 132, call_52_1);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "HelmHitpoints";
        auto vcall_56_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 136, vcall_56_1);
        sso_30 = "HelmDamageLayerIndices";
        auto vcall_58_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_30, 140, vcall_58_1);
        auto call_60_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_60_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_60_1) + 0x9) = *(__int128*)((char*)("HelmAbsorbsOverflowDamage") + 0x9);
        *(__int128*)(call_60_1) = *(__int128*)("HelmAbsorbsOverflowDamage");
        *(uint8_t*)((char*)(call_60_1) + 0x19) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        auto vcall_60_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &local_30, 144, vcall_60_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "MetallicBodyParts";
        auto vcall_62_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_30, 145, vcall_62_1);
        sso_30 = "GridHeight";
        auto vcall_64_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_30, 148, vcall_64_1);
        local_30 = 0;
        local_38 = 0;
        local_31 = 0x74636552746948;
        local_30 = 14;
        local_40 = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_10 = 8;
        local_11 = 0x74636552;
        local_15 = 0;
        auto call_66_1 = sub_161b22c(arg0, &local_10);
        arg0->vfunc_13(arg1, &local_30, 152, call_66_1);
        x21 = 0x74636552;
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "AttackRect";
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_10 = 8;
        local_11 = (int64_t)(((int32_t)x21));
        local_15 = 0;
        auto call_70_1 = sub_161b22c(arg0, &local_10);
        arg0->vfunc_13(arg1, &sso_30, 168, call_70_1);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 8;
        local_31 = 0x74736f43;
        local_35 = 0;
        auto vcall_74_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_30, 184, vcall_74_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "WavePointCost";
        auto vcall_76_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_30, 188, vcall_76_1);
        local_38 = 0;
        local_40 = 0;
        local_30 = 12;
        local_35 = 29800;
        local_31 = 0x67696557;
        local_37 = 0;
        auto vcall_78_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_30, 192, vcall_78_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "StreetSize";
        local_10 = 0;
        local_18 = 0;
        local_10 = 22;
        local_20 = 0;
        local_19 = 0x32726f;
        auto call_80_1 = sub_161b22c(arg0, &local_10);
        arg0->vfunc_13(arg1, &sso_30, 200, call_80_1);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_40 = 0;
        local_10 = 0;
        local_18 = 0;
        local_10 = 22;
        local_30 = 0;
        local_38 = 0;
        local_30 = 36;
        local_20 = 0;
        sso_30 = "StreetCriticalSize";
        local_19 = 0x32726f;
        auto call_84_1 = sub_161b22c(arg0, &local_10);
        arg0->vfunc_13(arg1, &sso_30, 208, call_84_1);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_30 = "StreetOffset";
        local_10 = 0;
        local_18 = 0;
        local_10 = 22;
        local_20 = 0;
        local_19 = 0x32726f;
        auto call_88_1 = sub_161b22c(arg0, &local_10);
        arg0->vfunc_13(arg1, &sso_30, 216, call_88_1);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 16;
        local_31 = 0x656c616353747241;
        auto vcall_92_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_30, 224, vcall_92_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "ArtCenter";
        local_10 = 0;
        local_18 = 0;
        local_10 = 22;
        local_20 = 0;
        local_19 = 0x32726f;
        auto call_94_1 = sub_161b22c(arg0, &local_10);
        arg0->vfunc_13(arg1, &sso_30, 228, call_94_1);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_30 = "ShadowOffset";
        sso_10 = "SexyVector3";
        auto call_98_1 = sub_161b22c(arg0, &sso_10);
        arg0->vfunc_13(arg1, &sso_30, 236, call_98_1);
        local_10 = 0;
        local_18 = 0;
        local_10 = 22;
        sso_30 = "ShadowScaling";
        local_20 = 0;
        local_19 = 0x32726f;
        auto call_102_1 = sub_161b22c(arg0, &local_10);
        arg0->vfunc_13(arg1, &sso_30, 248, call_102_1);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_30 = "GroundTrackName";
        auto vcall_106_1 = arg0->vfunc_7(4, 1);
        auto vcall_106_2 = arg0->vfunc_10(0, vcall_106_1, 0);
        arg0->vfunc_13(arg1, &sso_30, 0x100, vcall_106_2);
        auto call_108_1 = operator_new@plt(32);
        local_10 = 0;
        local_18 = 0;
        *(__int128*)(&local_30) = *(__int128*)(&local_0);
        local_40 = (int64_t)(call_108_1);
        *(uint8_t*)((char*)(call_108_1) + 0x19) = 0;
        local_20 = 0;
        *(__int128*)((char*)(call_108_1) + 0x9) = *(__int128*)((char*)("ArtCenterBurnEffectOffset") + 0x9);
        local_10 = 22;
        local_19 = 0x32726f;
        *(__int128*)(call_108_1) = *(__int128*)("ArtCenterBurnEffectOffset");
        auto call_108_2 = sub_161b22c(arg0, &local_10);
        arg0->vfunc_13(arg1, &local_30, 280, call_108_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "GridExtents";
        local_10 = 0;
        local_18 = 0;
        local_11 = 0x6e696f50;
        local_10 = 10;
        local_20 = 0;
        local_15 = 116;
        auto call_112_1 = sub_161b22c(arg0, &local_10);
        arg0->vfunc_13(arg1, &sso_30, 288, call_112_1);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_30 = "ZombieStats";
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        auto call_116_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_116_1);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_116_1) + 0xc) = *(__int128*)((char*)("std::vector<BoardEntityStat>") + 0xc);
        *(__int128*)(call_116_1) = *(__int128*)("std::vector<BoardEntityStat>");
        *(uint8_t*)((char*)(call_116_1) + 0x1c) = 0;
        auto call_116_2 = sub_5b2114(arg0, &local_10);
        arg0->vfunc_13(arg1, &sso_30, 304, call_116_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_30 = "ZombieArmorProps";
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        auto call_120_1 = operator_new@plt(48);
        local_20 = (int64_t)(call_120_1);
        *(uint8_t*)((char*)(call_120_1) + 0x20) = 62;
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_120_1) = *(__int128*)("std::vector<RtWeakPtr<RtObject> >");
        *(__int128*)((char*)(call_120_1) + 0x10) = *(__int128*)((char*)("std::vector<RtWeakPtr<RtObject> >") + 0x10);
        *(uint8_t*)((char*)(call_120_1) + 0x21) = 0;
        auto call_120_2 = sub_63fcbc(arg0, &local_10);
        arg0->vfunc_13(arg1, &sso_30, 328, call_120_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_30 = "ConditionImmunities";
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        auto call_124_1 = operator_new@plt(48);
        local_20 = (int64_t)(call_124_1);
        *(int32_t*)((char*)(call_124_1) + 0x20) = ((int32_t)(0x3e797469 /* 0.24360813f */));
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
        *(__int128*)(call_124_1) = *(__int128*)("std::vector<ZombieConditionImmunity>");
        *(__int128*)((char*)(call_124_1) + 0x10) = *(__int128*)((char*)("std::vector<ZombieConditionImmunity>") + 0x10);
        *(uint8_t*)((char*)(call_124_1) + 0x24) = 0;
        auto call_124_2 = sub_db7610(arg0, &local_10);
        arg0->vfunc_13(arg1, &sso_30, 352, call_124_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_30 = "IgnoreWaterLine";
        auto vcall_128_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_30, 376, vcall_128_1);
        sso_30 = "MaxTideLoweredPercent";
        auto vcall_130_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 380, vcall_130_1);
        sso_30 = "SoundOnDeath";
        auto vcall_132_1 = arg0->vfunc_7(4, 1);
        auto vcall_132_2 = arg0->vfunc_10(0, vcall_132_1, 0);
        arg0->vfunc_13(arg1, &sso_30, 0x180, vcall_132_2);
        sso_30 = "SoundOnTakeDamage";
        auto vcall_134_1 = arg0->vfunc_7(4, 1);
        auto vcall_134_2 = arg0->vfunc_10(0, vcall_134_1, 0);
        arg0->vfunc_13(arg1, &sso_30, 408, vcall_134_2);
        sso_30 = "SoundOnWalk";
        auto vcall_136_1 = arg0->vfunc_7(4, 1);
        auto vcall_136_2 = arg0->vfunc_10(0, vcall_136_1, 0);
        arg0->vfunc_13(arg1, &sso_30, 432, vcall_136_2);
        sso_30 = "SoundOnEat";
        auto vcall_138_1 = arg0->vfunc_7(4, 1);
        auto vcall_138_2 = arg0->vfunc_10(0, vcall_138_1, 0);
        arg0->vfunc_13(arg1, &sso_30, 456, vcall_138_2);
        sso_30 = "SoundOnIdle";
        auto vcall_140_1 = arg0->vfunc_7(4, 1);
        auto vcall_140_2 = arg0->vfunc_10(0, vcall_140_1, 0);
        arg0->vfunc_13(arg1, &sso_30, 0x1e0, vcall_140_2);
        sso_30 = "SoundOnAsh";
        auto vcall_142_1 = arg0->vfunc_7(4, 1);
        auto vcall_142_2 = arg0->vfunc_10(0, vcall_142_1, 0);
        arg0->vfunc_13(arg1, &sso_30, 0x1f8, vcall_142_2);
        sso_30 = "SoundOnElectrocute";
        auto vcall_144_1 = arg0->vfunc_7(4, 1);
        auto vcall_144_2 = arg0->vfunc_10(0, vcall_144_1, 0);
        arg0->vfunc_13(arg1, &sso_30, 528, vcall_144_2);
        auto call_146_1 = operator_new@plt(32);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        local_10 = 0;
        local_18 = 0;
        local_10 = 22;
        local_40 = (int64_t)(call_146_1);
        *(uint8_t*)((char*)(call_146_1) + 0x17) = 0;
        local_20 = 0;
        local_19 = 0x32726f;
        *(int64_t*)((char*)(call_146_1) + 0xf) = *(int64_t*)((char*)("HypnoshroomEffectOffset") + 0xf);
        *(__int128*)(call_146_1) = *(__int128*)("HypnoshroomEffectOffset");
        auto call_146_2 = sub_161b22c(arg0, &local_10);
        arg0->vfunc_13(arg1, &local_30, 296, call_146_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "AlmanacScale";
        auto vcall_150_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 96, vcall_150_1);
        local_10 = 0;
        local_18 = 0;
        local_10 = 22;
        sso_30 = "AlmanacOffset";
        local_20 = 0;
        local_19 = 0x32726f;
        auto call_152_1 = sub_161b22c(arg0, &local_10);
        arg0->vfunc_13(arg1, &sso_30, 100, call_152_1);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_30 = "CanBeFlicked";
        auto vcall_156_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_30, 552, vcall_156_1);
        sso_30 = "CanBeFlickedOff";
        auto vcall_158_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_30, 553, vcall_158_1);
        sso_30 = "FlickIsLaneRestricted";
        auto vcall_160_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_30, 554, vcall_160_1);
        sso_30 = "IsSpawnedFlying";
        auto vcall_162_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_30, 555, vcall_162_1);
        sso_30 = "ShrunkenScale";
        auto vcall_164_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 556, vcall_164_1);
        sso_30 = "ScoreOverride";
        auto vcall_166_1 = arg0->vfunc_7(8, 4);
        auto vcall_166_2 = arg0->vfunc_13(arg1, &sso_30, 196, vcall_166_1);
        x0 = (int64_t)(vcall_166_2);
        return x0;
        // 0xda69d4..0xda8c0c: 2190 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 243 basic blocks (65 unwind)
    }

    // helper @ 0xdb7610 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_db7610(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_ZombieConditionImmunity;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0xdb7610..0xdb76e4: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x24328d0) ---
    //   [0] 0xda5b00  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xda6844  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc13244  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xdb5fbc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
