// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieRomanMedusaProps | VTable: 0x2411268 (14 virtual slots) | type_info 0x24112e0 | sizeof: 0x2c0 (704 bytes)
// C++ name: ZombieRomanMedusaProps
// Inheritance (RTTI primary bases): ZombieRomanMedusaProps -> ZombieIceAgeTroglobiteProps -> ZombieWithActionsProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root ZombiePropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieRomanMedusaProps : public ZombieIceAgeTroglobiteProps {
public:
    // Member Fields (78 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    float Speed; // +0x40 (ZombiePropertySheet :: float, default=0)
    float SpeedVariance; // +0x44 (ZombiePropertySheet :: float, default=0)
    float Hitpoints; // +0x48 (ZombiePropertySheet :: float, default=0)
    float TimeToKillInSeconds; // +0x4c (ZombiePropertySheet :: float, default=0)
    float EatDPS; // +0x50 (ZombiePropertySheet :: float, default=0)
    float PowerUpDamageModifier; // +0x54 (ZombiePropertySheet :: float, default=0)
    float FireDamageMultiplier; // +0x58 (ZombiePropertySheet :: float, default=0)
    float FoeEatDamageReflectPct; // +0x5c (ZombiePropertySheet :: float, default=0)
    float AlmanacScale; // +0x60 (ZombiePropertySheet :: float, default=0)
    float AlmanacOffset; // +0x64 (ZombiePropertySheet :: SexyVector2, default={"x":0,"y":0})
    int32_t Ammo; // +0x6c (ZombiePropertySheet :: long, default=0)
    int32_t Size; // +0x70 (ZombiePropertySheet :: ZombieSize, default="normal")
    bool CanSpawnPlantFood; // +0x74 (ZombiePropertySheet :: bool, default=false)
    bool CanTriggerZombieWin; // +0x75 (ZombiePropertySheet :: bool, default=false)
    bool CanSurrender; // +0x76 (ZombiePropertySheet :: bool, default=false)
    bool ExplodesWhenMowed; // +0x77 (ZombiePropertySheet :: bool, default=false)
    bool NormalDeathWhenMowed; // +0x78 (ZombiePropertySheet :: bool, default=false)
    bool IsValidPinchTarget; // +0x79 (ZombiePropertySheet :: bool, default=false)
    bool NormalDeathOnExplosion; // +0x7a (ZombiePropertySheet :: bool, default=false)
    bool ChillInsteadOfFreeze; // +0x7b (ZombiePropertySheet :: bool, default=false)
    bool CanBePlantTossedStrong; // +0x7c (ZombiePropertySheet :: bool, default=false)
    bool CanBePlantTossedWeak; // +0x7d (ZombiePropertySheet :: bool, default=false)
    bool SkipHeadDropState; // +0x7e (ZombiePropertySheet :: bool, default=false)
    float ArmDropFraction; // +0x80 (ZombiePropertySheet :: float, default=0)
    int32_t Helm; // +0x84 (ZombiePropertySheet :: HelmType, default="none")
    float HelmHitpoints; // +0x88 (ZombiePropertySheet :: float, default=0)
    int32_t HelmDamageLayerIndices; // +0x8c (ZombiePropertySheet :: long, default=0)
    bool HelmAbsorbsOverflowDamage; // +0x90 (ZombiePropertySheet :: bool, default=false)
    bool MetallicBodyParts; // +0x91 (ZombiePropertySheet :: bool, default=false)
    int32_t GridHeight; // +0x94 (ZombiePropertySheet :: long, default=0)
    int32_t HitRect; // +0x98 (ZombiePropertySheet :: Rect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
    int32_t AttackRect; // +0xa8 (ZombiePropertySheet :: Rect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
    int32_t Cost; // +0xb8 (ZombiePropertySheet :: long, default=0)
    int32_t WavePointCost; // +0xbc (ZombiePropertySheet :: long, default=0)
    int32_t Weight; // +0xc0 (ZombiePropertySheet :: long, default=0)
    float ScoreOverride; // +0xc4 (ZombiePropertySheet :: float, default=0)
    float StreetSize; // +0xc8 (ZombiePropertySheet :: SexyVector2, default={"x":0,"y":0})
    float StreetCriticalSize; // +0xd0 (ZombiePropertySheet :: SexyVector2, default={"x":0,"y":0})
    float StreetOffset; // +0xd8 (ZombiePropertySheet :: SexyVector2, default={"x":0,"y":0})
    float ArtScale; // +0xe0 (ZombiePropertySheet :: float, default=0)
    float ArtCenter; // +0xe4 (ZombiePropertySheet :: SexyVector2, default={"x":0,"y":0})
    float ShadowOffset; // +0xec (ZombiePropertySheet :: SexyVector3, default={"x":0,"y":0,"z":0})
    float ShadowScaling; // +0xf8 (ZombiePropertySheet :: SexyVector2, default={"x":0,"y":0})
    void* GroundTrackName; // +0x100 (ZombiePropertySheet :: std::string, default="")
    float ArtCenterBurnEffectOffset; // +0x118 (ZombiePropertySheet :: SexyVector2, default={"x":0,"y":0})
    int64_t GridExtents; // +0x120 (ZombiePropertySheet :: Point, default={"mX":0,"mY":0})
    float HypnoshroomEffectOffset; // +0x128 (ZombiePropertySheet :: SexyVector2, default={"x":0,"y":0})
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
    bool CanBeFlicked; // +0x228 (ZombiePropertySheet :: bool, default=false)
    bool CanBeFlickedOff; // +0x229 (ZombiePropertySheet :: bool, default=false)
    bool FlickIsLaneRestricted; // +0x22a (ZombiePropertySheet :: bool, default=false)
    bool IsSpawnedFlying; // +0x22b (ZombiePropertySheet :: bool, default=false)
    float ShrunkenScale; // +0x22c (ZombiePropertySheet :: float, default=0)
    int64_t Actions; // +0x238 (ZombieWithActionsProps :: std::vector<RtWeakPtr<RtObject>>, default=[])
    int64_t Actions_end; // +0x240 (ZombieWithActionsProps::Actions.__end_ :: int64_t)
    void* ImpType; // +0x250 (ZombieIceAgeTroglobiteProps :: std::string)
    char* ImpType_data; // +0x260 (ZombieIceAgeTroglobiteProps::ImpType.__data_ :: char*)
    int32_t NumberOfIceblocksToSpawnWith; // +0x268 (ZombieIceAgeTroglobiteProps :: long, default=1)
    void* ConditionToApply; // +0x270 (ZombieIceAgeTroglobiteProps :: std::string)
    char* ConditionToApply_data; // +0x280 (ZombieIceAgeTroglobiteProps::ConditionToApply.__data_ :: char*)
    void* IceBlockType; // +0x288 (ZombieIceAgeTroglobiteProps :: std::string)
    uint64_t IceBlockType_size; // +0x290 (ZombieIceAgeTroglobiteProps::IceBlockType.__size_ :: uint64_t)
    bool IceBlockChillsZombie; // +0x2a0 (ZombieIceAgeTroglobiteProps :: bool, default=false)
    float PetrifiedZombieHealthMultiplier; // +0x2a4 (ZombieRomanMedusaProps :: float, default=1.5)
    void* PetrifiedZombieType; // +0x2a8 (ZombieRomanMedusaProps :: std::string, default="zombie_statue")

    // vtable[0] @ 0xbe1020 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_be0f70(this);
        // 0xbe1020..0xbe1024: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xbe12e0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xbe12e0..0xbe12e8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc1076c (196 bytes, 49 instructions) - deleting destructor (calls operator delete)
    // strings: ["@Ը"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZombieRomanMedusaProps;
        if (((this->IceBlockType_size) & 1) != 0) {
            operator_delete@plt(this->IceBlockChillsZombie);
        }
        this->vtable = &vtable_ZombieIceAgeTroglobiteProps;
        if (((this->ConditionToApply) & 1) != 0) {
            operator_delete@plt(this->ConditionToApply_data);
        }
        if (((this->ImpType) & 1) != 0) {
            operator_delete@plt(this->ImpType_data);
        }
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
                goto loc_c10814;
            }
            x0 = (int64_t)(x21);
            loc_c10814:
            this->Actions_end = x21;
            operator_delete@plt(x0);
        }
        return ZombiePropertySheet_vfunc_2_0xc13244(this);
        // 0xc1076c..0xc10830: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc10830 (204 bytes, 51 instructions) - deleting destructor (calls operator delete)
    // strings: ["@Ը"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZombieRomanMedusaProps;
        if (((this->IceBlockType_size) & 1) != 0) {
            operator_delete@plt(this->IceBlockChillsZombie);
        }
        this->vtable = &vtable_ZombieIceAgeTroglobiteProps;
        if (((this->ConditionToApply) & 1) != 0) {
            operator_delete@plt(this->ConditionToApply_data);
        }
        if (((this->ImpType) & 1) != 0) {
            operator_delete@plt(this->ImpType_data);
        }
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
                goto loc_c108d8;
            }
            x0 = (int64_t)(x21);
            loc_c108d8:
            this->Actions_end = x21;
            operator_delete@plt(x0);
        }
        ZombiePropertySheet_vfunc_2_0xc13244(this);
        return operator_delete@plt(this);
        // 0xc10830..0xc108fc: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xb8d4a8 (204 bytes, 51 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_b8d4a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(648);
        sub_c136a4();
        *(__int128*)((call_0_1 + 584)) = 0.0;
        *(__int128*)((call_0_1 + 568)) = 0.0;
        *(int64_t*)(call_0_1) = &vtable_ZombieIceAgeTroglobiteProps;
        *(__int128*)((call_0_1 + 600)) = 0.0;
        *(uint8_t*)((char*)(call_0_1) + 0x250) = 20;
        *(uint16_t*)((call_0_1 + 601)) = 28781;
        *(int64_t*)((call_0_1 + 593)) = *(int64_t*)("iceage_imp");
        *(int32_t*)((char*)(call_0_1) + 0x268) = 1;
        *(uint8_t*)((char*)(call_0_1) + 0x25b) = 0;
        *(__int128*)((char*)(call_0_1) + 0x270) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0x280) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0x270) = 16;
        *(int64_t*)((call_0_1 + 625)) = 0x6465627563656369;
        *(uint8_t*)((char*)(call_0_1) + 0x279) = 0;
        return call_0_1;
        // 0xb8d4a8..0xb8d574: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xb8d574 (224 bytes, 56 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_b8d574(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0xb) = *(__int128*)((char*)("ZombieIceAgeTroglobiteProps") + 0xb);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieIceAgeTroglobiteProps");
                *(uint8_t*)((char*)(call_2_1) + 0x1b) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xb8d65c, 648, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xb8d574..0xb8d654: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xb8d65c (776 bytes, 194 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_b8d65c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257cda8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xda8) = call_1_1;
            auto call_1_2 = ZombieWithActionsProps_getRtClass_0xda8c0c();
            call_1_1->vfunc_8("ZombieIceAgeTroglobiteProps", call_1_2, g_data_0xb8d4a8);
            sub_b8d574();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xda8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xda8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xda8) = call_3_1;
            auto call_3_2 = ZombieWithActionsProps_getRtClass_0xda8c0c();
            call_3_1->vfunc_8("ZombieIceAgeTroglobiteProps", call_3_2, g_data_0xb8d4a8);
            sub_b8d574();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xda8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "ZombieWithActionsProps";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        auto call_6_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_6_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_6_2) + 0xc) = *(__int128*)((char*)("NumberOfIceblocksToSpawnWith") + 0xc);
        *(__int128*)(call_6_2) = *(__int128*)("NumberOfIceblocksToSpawnWith");
        *(uint8_t*)((char*)(call_6_2) + 0x1c) = 0;
        auto vcall_6_3 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 616, vcall_6_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_10 = 0;
        local_0 = 14;
        auto vcall_8_1 = arg0->vfunc_7(4, 1);
        auto vcall_8_2 = arg0->vfunc_10(0, vcall_8_1, 0);
        arg0->vfunc_13(arg1, sp, 592, vcall_8_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "ConditionToApply";
        auto vcall_10_1 = arg0->vfunc_7(4, 1);
        auto vcall_10_2 = arg0->vfunc_10(0, vcall_10_1, 0);
        auto vcall_10_3 = arg0->vfunc_13(arg1, sp, 624, vcall_10_2);
        x0 = (int64_t)(vcall_10_3);
        return x0;
        // 0xb8d65c..0xb8d964: 194 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0xbe0f70 (176 bytes, 44 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_be0f70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257ed98));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257ed98) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x257cda8));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0xda8) = call_2_1;
                auto call_2_2 = ZombieWithActionsProps_getRtClass_0xda8c0c();
                call_2_1->vfunc_8("ZombieIceAgeTroglobiteProps", call_2_2, g_data_0xb8d4a8);
                sub_b8d574();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xda8));
            }
            ((auto(*)(...))(x22))(x19, "ZombieRomanMedusaProps", x2, g_data_0xbe1024);
            sub_be1064();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257ed98));
        }
        return x0;
        // 0xbe0f70..0xbe1020: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xbe1024 (64 bytes, 16 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_be1024(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(680);
        sub_be1124();
        return call_0_1;
        // 0xbe1024..0xbe1064: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xbe1064 (192 bytes, 48 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_be1064(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZombieRomanMedusaProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xbe12e8, 680, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xbe1064..0xbe1124: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xbe1124 (444 bytes, 111 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_be1124(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_c136a4(arg0);
        *(__int128*)((arg0 + 584)) = 0.0;
        *(__int128*)((arg0 + 568)) = 0.0;
        *(uint8_t*)((char*)(arg0) + 0x250) = 20;
        *(int64_t*)(arg0) = &vtable_ZombieIceAgeTroglobiteProps;
        *(__int128*)((arg0 + 600)) = 0.0;
        *(uint16_t*)((arg0 + 601)) = 28781;
        *(int64_t*)((arg0 + 593)) = *(int64_t*)("iceage_imp");
        *(int32_t*)((char*)(arg0) + 0x268) = 1;
        *(uint8_t*)((char*)(arg0) + 0x25b) = 0;
        *(__int128*)((arg0 + 632)) = 0.0;
        *(int64_t*)((char*)(arg0) + 0x270) = 0;
        *(uint8_t*)((char*)(arg0) + 0x270) = 16;
        *(int64_t*)((arg0 + 625)) = 0x6465627563656369;
        *(uint8_t*)((char*)(arg0) + 0x279) = 0;
        *(int64_t*)(arg0) = &vtable_ZombieRomanMedusaProps;
        *(int64_t*)((char*)(arg0) + 0x2a0) = 0;
        *(__int128*)((char*)(arg0) + 0x290) = 0.0;
        sub_5afa28((arg0 + 592), "roman_armor4", 12);
        *(int32_t*)((char*)(arg0) + 0x268) = 3;
        sub_5afa28((arg0 + 624), "stoneblocked", 12);
        *(int32_t*)((char*)(arg0) + 0x288) = 0x3fc00000;
        auto call_0_4 = sub_5afa28((arg0 + 656), "zombie_statue", 13);
        return call_0_4;
        // 0xbe1124..0xbe12e0: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xbe12e8 (532 bytes, 133 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_be12e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_be0f70(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = sub_be0f70();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        auto call_0_4 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_4);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_0_4) + 0xb) = *(__int128*)((char*)("ZombieIceAgeTroglobiteProps") + 0xb);
        *(__int128*)(call_0_4) = *(__int128*)("ZombieIceAgeTroglobiteProps");
        *(uint8_t*)((char*)(call_0_4) + 0x1b) = 0;
        auto vcall_0_5 = arg0->vfunc_11(sp);
        auto vcall_0_6 = vcall_0_5->vfunc_13();
        x21 = (int64_t)(vcall_0_6);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        arg0->vfunc_12(arg1, x21, 0);
        auto call_2_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_2_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_2_2) + 0xf) = *(__int128*)((char*)("PetrifiedZombieHealthMultiplier") + 0xf);
        *(__int128*)(call_2_2) = *(__int128*)("PetrifiedZombieHealthMultiplier");
        *(uint8_t*)((char*)(call_2_2) + 0x1f) = 0;
        auto vcall_2_3 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 648, vcall_2_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        std::string sso_0 = "PetrifiedZombieType";
        auto vcall_4_1 = arg0->vfunc_7(4, 1);
        auto vcall_4_2 = arg0->vfunc_10(0, vcall_4_1, 0);
        auto vcall_4_3 = arg0->vfunc_13(arg1, sp, 656, vcall_4_2);
        x0 = (int64_t)(vcall_4_3);
        return x0;
        // 0xbe12e8..0xbe14fc: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x2411268) ---
    //   [0] 0xbe1020  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xbe12e0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc1076c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xc10830  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
