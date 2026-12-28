// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieCarnieMagicianProps | VTable: 0x2417b18 (14 virtual slots) | type_info 0x2417b90 | sizeof: 0x298 (664 bytes)
// C++ name: ZombieCarnieMagicianProps
// Inheritance (RTTI primary bases): ZombieCarnieMagicianProps -> ZombieWithActionsProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root ZombiePropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieCarnieMagicianProps : public ZombieWithActionsProps {
public:
    // Member Fields (78 RtClass / accessed offsets):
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
    float TeleportOtherStartTime; // +0x250 (ZombieCarnieMagicianProps :: float, default=0)
    float TeleportSelfStartTime; // +0x254 (ZombieCarnieMagicianProps :: float, default=5)
    float DoveSpawnStartTime; // +0x258 (ZombieCarnieMagicianProps :: float, default=10)
    float TimeBetweenTeleportOther; // +0x25c (ZombieCarnieMagicianProps :: float, default=10)
    float TimeBetweenTeleportSelf; // +0x260 (ZombieCarnieMagicianProps :: float, default=5)
    float TimeBetweenDoveSpawn; // +0x264 (ZombieCarnieMagicianProps :: float, default=15)
    float TeleportationFailPercentage; // +0x268 (ZombieCarnieMagicianProps :: float, default=50)
    int64_t ImmuneToPlantRestrictionSet; // +0x270 (ZombieCarnieMagicianProps :: PlantRestrictionSet, default={"ListType":"excludelist","List":[]})
    int64_t ptr_280; // +0x280
    int64_t ptr_288; // +0x288

    // vtable[0] @ 0xbf6898 (104 bytes, 26 instructions)
    // strings: ["ZombieCarnieMagicianProps"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257f540));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257f540) = call_1_1;
            auto call_1_2 = ZombieWithActionsProps_getRtClass_0xda8c0c();
            call_1_1->vfunc_8("ZombieCarnieMagicianProps", call_1_2, &ZombieCarnieMagicianProps_construct_0xbf6900);
            ZombieCarnieMagicianProps_registerClass_0xbf6a1c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257f540));
        }
        return x0;
        // 0xbf6898..0xbf6900: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xbf6afc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xbf6afc..0xbf6b04: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc1290c (232 bytes, 58 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_ZombieCarnieMagicianProps;
        this->ImmuneToPlantRestrictionSet = &vtable_StringRestrictionSet;
        x20 = (int64_t)(&this->ImmuneToPlantRestrictionSet);
        x21 = (int64_t)(this->ptr_280);
        if (x21 != 0) {
            x8 = (int64_t)(this->ptr_288);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(this->ptr_280);
                goto loc_c12984;
            }
            x0 = (int64_t)(x21);
            loc_c12984:
            this->ptr_288 = x21;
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
                goto loc_c129d8;
            }
            x0 = (int64_t)(x21);
            loc_c129d8:
            this->Actions_end = x21;
            operator_delete@plt(x0);
        }
        return ZombiePropertySheet_vfunc_2_0xc13244(this);
        // 0xc1290c..0xc129f4: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc129f4 (240 bytes, 60 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_ZombieCarnieMagicianProps;
        this->ImmuneToPlantRestrictionSet = &vtable_StringRestrictionSet;
        x20 = (int64_t)(&this->ImmuneToPlantRestrictionSet);
        x21 = (int64_t)(this->ptr_280);
        if (x21 != 0) {
            x8 = (int64_t)(this->ptr_288);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(this->ptr_280);
                goto loc_c12a6c;
            }
            x0 = (int64_t)(x21);
            loc_c12a6c:
            this->ptr_288 = x21;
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
                goto loc_c12ac0;
            }
            x0 = (int64_t)(x21);
            loc_c12ac0:
            this->Actions_end = x21;
            operator_delete@plt(x0);
        }
        ZombiePropertySheet_vfunc_2_0xc13244(this);
        return operator_delete@plt(this);
        // 0xc129f4..0xc12ae4: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xbf6830 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto ZombieCarnieMagicianProps_getRtClass_0xbf6830(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257f540));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257f540) = call_1_1;
            auto call_1_2 = ZombieWithActionsProps_getRtClass_0xda8c0c();
            call_1_1->vfunc_8("ZombieCarnieMagicianProps", call_1_2, &ZombieCarnieMagicianProps_construct_0xbf6900);
            ZombieCarnieMagicianProps_registerClass_0xbf6a1c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257f540));
        }
        return x0;
        // 0xbf6830..0xbf6898: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xbf6900 (284 bytes, 71 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieCarnieMagicianProps_construct_0xbf6900(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(664);
        sub_c136a4();
        *(__int128*)((call_0_1 + 568)) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0x248) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x260) = 0x4170000040a00000;
        *(int32_t*)((char*)(call_0_1) + 0x268) = 0x42480000;
        *(int64_t*)(call_0_1) = &vtable_ZombieCarnieMagicianProps;
        *(__int128*)((char*)(call_0_1) + 0x250) = *(__int128*)(&g_data_0x1bcf920) /* rodata 0x1bcf920: f32x4={0.0f, 5.0f, 10.0f, 10.0f} */;
        Sexy_RtObject_InitVtable_0x1639f68((call_0_1 + 624));
        *(int32_t*)((char*)(call_0_1) + 0x278) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x290) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x288) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x280) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x270) = &vtable_PlantRestrictionSet;
        return call_0_1;
        // 0xbf6900..0xbf6a1c: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 10 basic blocks (3 unwind)
    }

    // helper @ 0xbf6a1c (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto ZombieCarnieMagicianProps_registerClass_0xbf6a1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("ZombieCarnieMagicianProps") + 0x9);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieCarnieMagicianProps");
                *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombieCarnieMagicianProps_buildSymbols_0xbf6b04, 664, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xbf6a1c..0xbf6afc: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xbf6b04 (1424 bytes, 356 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto ZombieCarnieMagicianProps_buildSymbols_0xbf6b04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_30 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257f540));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x540) = call_1_1;
            auto call_1_2 = ZombieWithActionsProps_getRtClass_0xda8c0c();
            call_1_1->vfunc_8("ZombieCarnieMagicianProps", call_1_2, &ZombieCarnieMagicianProps_construct_0xbf6900);
            ZombieCarnieMagicianProps_registerClass_0xbf6a1c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x540));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x540));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x540) = call_3_1;
            auto call_3_2 = ZombieWithActionsProps_getRtClass_0xda8c0c();
            call_3_1->vfunc_8("ZombieCarnieMagicianProps", call_3_2, &ZombieCarnieMagicianProps_construct_0xbf6900);
            ZombieCarnieMagicianProps_registerClass_0xbf6a1c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x540));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "ZombieWithActionsProps";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_30 = "TeleportOtherStartTime";
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 592, vcall_6_2);
        sso_30 = "TeleportSelfStartTime";
        auto vcall_8_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 596, vcall_8_1);
        sso_30 = "DoveSpawnStartTime";
        auto vcall_10_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 600, vcall_10_1);
        auto call_12_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_12_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_12_1) + 0x10) = *(int64_t*)((char*)("TimeBetweenTeleportOther") + 0x10);
        *(__int128*)(call_12_1) = *(__int128*)("TimeBetweenTeleportOther");
        *(uint8_t*)((char*)(call_12_1) + 0x18) = 0;
        auto vcall_12_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_30, 604, vcall_12_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_14_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_14_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_14_1) + 0xf) = *(int64_t*)((char*)("TimeBetweenTeleportSelf") + 0xf);
        *(__int128*)(call_14_1) = *(__int128*)("TimeBetweenTeleportSelf");
        *(uint8_t*)((char*)(call_14_1) + 0x17) = 0;
        auto vcall_14_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_30, 608, vcall_14_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "TimeBetweenDoveSpawn";
        auto vcall_16_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 612, vcall_16_1);
        auto call_18_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_18_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_18_1) + 0xb) = *(__int128*)((char*)("TeleportationFailPercentage") + 0xb);
        *(__int128*)(call_18_1) = *(__int128*)("TeleportationFailPercentage");
        *(uint8_t*)((char*)(call_18_1) + 0x1b) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        auto vcall_18_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_30, 616, vcall_18_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_20_1 = operator_new@plt(32);
        *(__int128*)((char*)(call_20_1) + 0xb) = *(__int128*)((char*)("ImmuneToPlantRestrictionSet") + 0xb);
        local_40 = (int64_t)(call_20_1);
        *(__int128*)(call_20_1) = *(__int128*)("ImmuneToPlantRestrictionSet");
        *(__int128*)(&local_30) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_20_1) + 0x1b) = 0;
        std::string sso_18 = "PlantRestrictionSet";
        auto call_20_2 = sub_161b22c(arg0, &sso_18);
        auto vcall_20_3 = arg0->vfunc_13(arg1, &local_30, 624, call_20_2);
        x0 = (int64_t)(vcall_20_3);
        if (((local_30) & 1) != 0) {
            auto call_23_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_23_1);
        }
        return x0;
        // 0xbf6b04..0xbf7094: 356 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 40 basic blocks (8 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x2417b18) ---
    //   [0] 0xbf6898  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xbf6afc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc1290c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xc129f4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
