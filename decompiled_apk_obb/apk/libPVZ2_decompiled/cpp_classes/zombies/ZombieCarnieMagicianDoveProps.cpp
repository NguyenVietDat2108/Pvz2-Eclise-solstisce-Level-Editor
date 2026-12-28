// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieCarnieMagicianDoveProps | VTable: 0x24341c8 (14 virtual slots) | type_info 0x2434240 | sizeof: 0x260 (608 bytes)
// C++ name: ZombieCarnieMagicianDoveProps
// Inheritance (RTTI primary bases): ZombieCarnieMagicianDoveProps -> ZombiePirateCaptainParrotProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root ZombiePropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieCarnieMagicianDoveProps : public ZombiePirateCaptainParrotProps {
public:
    // Member Fields (72 RtClass / accessed offsets):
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
    float LiftSpeed; // +0x234 (ZombiePirateCaptainParrotProps :: float, default=100)
    float PlantLiftingWaitTime; // +0x238 (ZombiePirateCaptainParrotProps :: float, default=3)
    float ReturningToCaptainWaitTime; // +0x23c (ZombiePirateCaptainParrotProps :: float, default=3)
    int64_t ParrotTargetExcludeList; // +0x240 (ZombiePirateCaptainParrotProps :: std::vector<std::string>, default=[])
    int64_t ParrotTargetExcludeList_end; // +0x248 (ZombiePirateCaptainParrotProps::ParrotTargetExcludeList.__end_ :: int64_t)
    float FeatherEffectSpawnOffset; // +0x258 (ZombieCarnieMagicianDoveProps :: SexyVector2, default={"x":0,"y":0})

    // vtable[0] @ 0xdb5b90 (104 bytes, 26 instructions)
    // strings: ["ZombieCarnieMagicianDoveProps"]
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25855c8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25855c8) = call_1_1;
            auto call_1_2 = ZombiePirateCaptainParrotProps_getRtClass_0xdad6f8();
            call_1_1->vfunc_8("ZombieCarnieMagicianDoveProps", call_1_2, &ZombieCarnieMagicianDoveProps_construct_0xdb5bf8);
            ZombieCarnieMagicianDoveProps_registerClass_0xdb5c74();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25855c8));
        }
        return x0;
        // 0xdb5b90..0xdb5bf8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xdb5d54 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xdb5d54..0xdb5d5c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xdb7588 (136 bytes, 34 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZombiePirateCaptainParrotProps;
        x20 = (int64_t)(this->ParrotTargetExcludeList);
        if (x20 != 0) {
            x8 = (int64_t)(this->ParrotTargetExcludeList_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ParrotTargetExcludeList);
                goto loc_db75ec;
            }
            x0 = (int64_t)(x20);
            loc_db75ec:
            this->ParrotTargetExcludeList_end = x20;
            operator_delete@plt(x0);
        }
        ZombiePropertySheet_vfunc_2_0xc13244(this);
        return operator_delete@plt(this);
        // 0xdb7588..0xdb7610: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xdb5b28 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto ZombieCarnieMagicianDoveProps_getRtClass_0xdb5b28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25855c8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25855c8) = call_1_1;
            auto call_1_2 = ZombiePirateCaptainParrotProps_getRtClass_0xdad6f8();
            call_1_1->vfunc_8("ZombieCarnieMagicianDoveProps", call_1_2, &ZombieCarnieMagicianDoveProps_construct_0xdb5bf8);
            ZombieCarnieMagicianDoveProps_registerClass_0xdb5c74();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25855c8));
        }
        return x0;
        // 0xdb5b28..0xdb5b90: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xdb5bf8 (124 bytes, 31 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    auto ZombieCarnieMagicianDoveProps_construct_0xdb5bf8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(608);
        sub_c136a4();
        *(int64_t*)((char*)(call_0_1) + 0x250) = 0;
        *(__int128*)((char*)(call_0_1) + 0x240) = 0.0;
        *(double*)((call_0_1 + 564)) = 32.00000796094537 /* rodata 0x1bcfb70: f32x2={100.0f, 3.0f} */;
        *(int32_t*)((char*)(call_0_1) + 0x23c) = 0x40400000;
        *(int64_t*)(call_0_1) = &vtable_ZombieCarnieMagicianDoveProps;
        *(double*)((char*)(call_0_1) + 0x258) = 0.0f;
        return call_0_1;
        // 0xdb5bf8..0xdb5c74: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xdb5c74 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto ZombieCarnieMagicianDoveProps_registerClass_0xdb5c74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xd) = *(__int128*)((char*)("ZombieCarnieMagicianDoveProps") + 0xd);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieCarnieMagicianDoveProps");
                *(uint8_t*)((char*)(call_2_1) + 0x1d) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombieCarnieMagicianDoveProps_buildSymbols_0xdb5d5c, 608, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xdb5c74..0xdb5d54: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xdb5d5c (608 bytes, 152 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto ZombieCarnieMagicianDoveProps_buildSymbols_0xdb5d5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_20 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25855c8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25855c8) = call_1_1;
            auto call_1_2 = ZombiePirateCaptainParrotProps_getRtClass_0xdad6f8();
            call_1_1->vfunc_8("ZombieCarnieMagicianDoveProps", call_1_2, &ZombieCarnieMagicianDoveProps_construct_0xdb5bf8);
            ZombieCarnieMagicianDoveProps_registerClass_0xdb5c74();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25855c8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25855c8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25855c8) = call_3_1;
            auto call_3_2 = ZombiePirateCaptainParrotProps_getRtClass_0xdad6f8();
            call_3_1->vfunc_8("ZombieCarnieMagicianDoveProps", call_3_2, &ZombieCarnieMagicianDoveProps_construct_0xdb5bf8);
            ZombieCarnieMagicianDoveProps_registerClass_0xdb5c74();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25855c8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        auto call_4_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_4_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_4_1) + 0xe) = *(__int128*)((char*)("ZombiePirateCaptainParrotProps") + 0xe);
        *(__int128*)(call_4_1) = *(__int128*)("ZombiePirateCaptainParrotProps");
        *(uint8_t*)((char*)(call_4_1) + 0x1e) = 0;
        auto vcall_4_2 = arg0->vfunc_11(&local_20);
        auto vcall_4_3 = vcall_4_2->vfunc_13();
        x21 = (int64_t)(vcall_4_3);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        arg0->vfunc_12(arg1, x21, 0);
        auto call_6_2 = operator_new@plt(32);
        local_8 = 0;
        local_8 = 22;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        local_30 = (int64_t)(call_6_2);
        *(uint8_t*)((char*)(call_6_2) + 0x18) = 0;
        *(int64_t*)((char*)(call_6_2) + 0x10) = *(int64_t*)((char*)("FeatherEffectSpawnOffset") + 0x10);
        *(__int128*)(call_6_2) = *(__int128*)("FeatherEffectSpawnOffset");
        std::string sso_8 = "SexyVector2";
        auto call_6_3 = sub_161b22c(arg0, &sso_8);
        auto vcall_6_4 = arg0->vfunc_13(arg1, &local_20, 600, call_6_3);
        x0 = (int64_t)(vcall_6_4);
        if (((local_20) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0xdb5d5c..0xdb5fbc: 152 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x24341c8) ---
    //   [0] 0xdb5b90  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xdb5d54  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xdb7508  inherited, implemented by ZombiePirateCaptainParrotProps; introduced by Sexy::RtObject
    //   [3] 0xdb7588  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
