// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieHamsterBallProps | VTable: 0x2433868 (14 virtual slots) | type_info 0x24338e0 | sizeof: 0x2b0 (688 bytes)
// C++ name: ZombieHamsterBallProps
// Inheritance (RTTI primary bases): ZombieHamsterBallProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root ZombiePropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieHamsterBallProps : public ZombiePropertySheet {
public:
    // Member Fields (77 RtClass / accessed offsets):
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
    int64_t PlantsWhichBreakBarrelOnCollision; // +0x238 (ZombieHamsterBallProps :: PlantRestrictionSet, default={"ListType":"excludelist","List":[]})
    int64_t ptr_248; // +0x248
    int64_t ptr_250; // +0x250
    int64_t TargetByIncludelist; // +0x260 (ZombieHamsterBallProps :: PlantRestrictionSet, default={"ListType":"excludelist","List":[]})
    int64_t ptr_270; // +0x270
    int64_t ptr_278; // +0x278
    void* ZombieInsideBallType; // +0x288 (ZombieHamsterBallProps :: std::string, default="")
    char* ZombieInsideBallType_data; // +0x298 (ZombieHamsterBallProps::ZombieInsideBallType.__data_ :: char*)
    float RicochetLaneChangeTime; // +0x2a0 (ZombieHamsterBallProps :: float)
    int32_t Behavior; // +0x2a4 (ZombieHamsterBallProps :: long)
    float SpeedBeforeImpact; // +0x2a8 (ZombieHamsterBallProps :: float)

    // vtable[0] @ 0xdb3b8c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ZombieHamsterBallProps_getRtClass_0xdb3adc(this);
        // 0xdb3b8c..0xdb3b90: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xdb3da0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xdb3da0..0xdb3da8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xdb69d8 (268 bytes, 67 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        this->vtable = &vtable_ZombieHamsterBallProps;
        if (((this->ZombieInsideBallType) & 1) != 0) {
            operator_delete@plt(this->ZombieInsideBallType_data);
        }
        this->TargetByIncludelist = &vtable_StringRestrictionSet;
        x20 = (int64_t)(&this->TargetByIncludelist);
        x21 = (int64_t)(&vtable_StringRestrictionSet);
        x22 = (int64_t)(this->ptr_270);
        if (x22 != 0) {
            x8 = (int64_t)(this->ptr_278);
            if (x8 != x22) {
                x23 = (int64_t)(x8);
                do {
                    x23 = (int64_t)((x23 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x23);
                } while (x22 != x8);
                x0 = (int64_t)(this->ptr_270);
                goto loc_db6a64;
            }
            x0 = (int64_t)(x22);
            loc_db6a64:
            this->ptr_278 = x22;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        this->PlantsWhichBreakBarrelOnCollision = x21;
        x20 = (int64_t)(&this->PlantsWhichBreakBarrelOnCollision);
        x22 = (int64_t)(this->ptr_248);
        if (x22 != 0) {
            x8 = (int64_t)(this->ptr_250);
            if (x8 != x22) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x22 != x8);
                x0 = (int64_t)(this->ptr_248);
                goto loc_db6abc;
            }
            x0 = (int64_t)(x22);
            loc_db6abc:
            this->ptr_250 = x22;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        return ZombiePropertySheet_vfunc_2_0xc13244(this);
        // 0xdb69d8..0xdb6ae4: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xdb6ae4 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombieHamsterBallProps_vfunc_2_0xdb69d8(this);
        return operator_delete@plt(this);
        // 0xdb6ae4..0xdb6b08: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xdb3adc (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto ZombieHamsterBallProps_getRtClass_0xdb3adc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2585598));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2585598) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x2585488));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0x488) = call_2_1;
                auto call_2_2 = PropertySheetBase_getRtClass_0xd1faf8();
                call_2_1->vfunc_8("ZombiePropertySheet", call_2_2, &ZombiePropertySheet_construct_0xda5b68);
                ZombiePropertySheet_registerClass_0xda5ba8();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x488));
            }
            ((auto(*)(...))(x22))(x19, "ZombieHamsterBallProps", x2, &ZombieHamsterBallProps_construct_0xdb3b90);
            ZombieHamsterBallProps_registerClass_0xdb3bd0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2585598));
        }
        return x0;
        // 0xdb3adc..0xdb3b8c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xdb3b90 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    auto ZombieHamsterBallProps_construct_0xdb3b90(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(688);
        sub_db3c90();
        return call_0_1;
        // 0xdb3b90..0xdb3bd0: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xdb3bd0 (192 bytes, 48 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto ZombieHamsterBallProps_registerClass_0xdb3bd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZombieHamsterBallProps";
                auto vcall_2_1 = x0->vfunc_5(sp, &ZombieHamsterBallProps_buildSymbols_0xdb3da8, 688, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xdb3bd0..0xdb3c90: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xdb3c90 (272 bytes, 68 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_db3c90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_c136a4(arg0);
        *(int64_t*)(arg0) = &vtable_ZombieHamsterBallProps;
        Sexy_RtObject_InitVtable_0x1639f68((arg0 + 568));
        *(int32_t*)((char*)(arg0) + 0x240) = 0;
        *(int64_t*)((char*)(arg0) + 0x258) = 0;
        *(int64_t*)((char*)(arg0) + 0x250) = 0;
        *(int64_t*)((char*)(arg0) + 0x248) = 0;
        *(int64_t*)((char*)(arg0) + 0x238) = &vtable_PlantRestrictionSet;
        auto call_0_3 = Sexy_RtObject_InitVtable_0x1639f68((arg0 + 608));
        *(int32_t*)((char*)(arg0) + 0x268) = 0;
        *(int64_t*)((char*)(arg0) + 0x278) = 0;
        *(int64_t*)((char*)(arg0) + 0x270) = 0;
        *(int64_t*)((char*)(arg0) + 0x288) = 0;
        *(int64_t*)((char*)(arg0) + 0x280) = 0;
        *(int64_t*)((char*)(arg0) + 0x260) = &vtable_PlantRestrictionSet;
        *(int64_t*)((char*)(arg0) + 0x298) = 0;
        *(int64_t*)((char*)(arg0) + 0x290) = 0;
        return call_0_3;
        // 0xdb3c90..0xdb3da0: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (3 unwind)
    }

    // helper @ 0xdb3da8 (1100 bytes, 275 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto ZombieHamsterBallProps_buildSymbols_0xdb3da8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_0 = 0, local_18 = 0, local_19 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        auto call_0_1 = ZombieHamsterBallProps_getRtClass_0xdb3adc(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = ZombieHamsterBallProps_getRtClass_0xdb3adc();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        std::string sso_30 = "ZombiePropertySheet";
        auto vcall_0_4 = arg0->vfunc_11(&sso_30);
        auto vcall_0_5 = vcall_0_4->vfunc_13();
        x21 = (int64_t)(vcall_0_5);
        arg0->vfunc_12(arg1, x21, 0);
        sso_30 = "TargetByIncludelist";
        local_30 = 38;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 38;
        *(__int128*)(&local_0) = *(__int128*)("PlantRestrictionSet");
        std::string sso_18 = "PlantRestrictionSet";
        auto call_2_2 = sub_161b22c(arg0, &sso_18);
        arg0->vfunc_13(arg1, &local_30, 608, call_2_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_6_1 = operator_new@plt(48);
        local_18 = 0;
        local_20 = 0;
        local_18 = 38;
        local_28 = 0;
        *(__int128*)(&local_19) = *(__int128*)(&local_0);
        *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(uint8_t*)((char*)(call_6_1) + 0x20) = 110;
        local_40 = (int64_t)(call_6_1);
        *(uint8_t*)((char*)(call_6_1) + 0x21) = 0;
        *(__int128*)(call_6_1) = *(__int128*)("PlantsWhichBreakBarrelOnCollision");
        *(__int128*)((char*)(call_6_1) + 0x10) = *(__int128*)((char*)("PlantsWhichBreakBarrelOnCollision") + 0x10);
        auto call_6_2 = sub_161b22c(arg0, &local_18);
        arg0->vfunc_13(arg1, &local_30, 568, call_6_2);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "ZombieInsideBallType";
        auto vcall_10_1 = arg0->vfunc_7(4, 1);
        auto vcall_10_2 = arg0->vfunc_10(0, vcall_10_1, 0);
        arg0->vfunc_13(arg1, &sso_30, 648, vcall_10_2);
        local_30 = 0;
        local_40 = 0;
        local_30 = 16;
        auto vcall_12_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_30, 676, vcall_12_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "SpeedBeforeImpact";
        auto vcall_14_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 680, vcall_14_1);
        sso_30 = "RicochetLaneChangeTime";
        auto vcall_16_1 = arg0->vfunc_7(8, 4);
        auto vcall_16_2 = arg0->vfunc_13(arg1, &sso_30, 672, vcall_16_1);
        x0 = (int64_t)(vcall_16_2);
        return x0;
        // 0xdb3da8..0xdb41f4: 275 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 32 basic blocks (4 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x2433868) ---
    //   [0] 0xdb3b8c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xdb3da0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xdb69d8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xdb6ae4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
