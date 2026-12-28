// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieGeneralZmechProps | VTable: 0x23fcd48 (14 virtual slots) | type_info 0x23fcdc0 | sizeof: 0x2c8 (712 bytes)
// C++ name: ZombieGeneralZmechProps
// Inheritance (RTTI primary bases): ZombieGeneralZmechProps -> ZombieGeneralProps -> ZombieWithActionsProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root ZombiePropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieGeneralZmechProps : public ZombieGeneralProps {
public:
    // Member Fields (82 RtClass / accessed offsets):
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
    float LifetimeSeconds; // +0x250 (ZombieGeneralProps :: float, default=0)
    int32_t GeneralPhase; // +0x254 (ZombieGeneralProps :: long, default=0)
    int32_t CollidePlants; // +0x258 (ZombieGeneralProps :: ZombieGeneralCollide, default="crush")
    int32_t CollideHypnotizedZombies; // +0x25c (ZombieGeneralProps :: ZombieGeneralCollide, default="crush")
    void* CrosshairPopAnim; // +0x260 (ZombieGeneralZmechProps :: std::string, default="")
    char* CrosshairPopAnim_data; // +0x270 (ZombieGeneralZmechProps::CrosshairPopAnim.__data_ :: char*)
    void* CrosshairAnimation; // +0x278 (ZombieGeneralZmechProps :: std::string, default="")
    char* CrosshairAnimation_data; // +0x288 (ZombieGeneralZmechProps::CrosshairAnimation.__data_ :: char*)
    void* RocketAnimation; // +0x290 (ZombieGeneralZmechProps :: std::string, default="")
    char* RocketAnimation_data; // +0x2a0 (ZombieGeneralZmechProps::RocketAnimation.__data_ :: char*)
    void* RocketExplosionAnimation; // +0x2a8 (ZombieGeneralZmechProps :: std::string, default="")
    char* RocketExplosionAnimation_data; // +0x2b8 (ZombieGeneralZmechProps::RocketExplosionAnimation.__data_ :: char*)
    int32_t CraterLifetime; // +0x2c0 (ZombieGeneralZmechProps :: long)
    float StunTime; // +0x2c4 (ZombieGeneralZmechProps :: float)

    // vtable[0] @ 0xb78d80 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ZombieGeneralZmechProps_getRtClass_0xb78cd0(this);
        // 0xb78d80..0xb78d84: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xb78ee0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xb78ee0..0xb78ee8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc08854 (224 bytes, 56 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZombieGeneralZmechProps;
        if (((this->RocketExplosionAnimation) & 1) == 0) {
            if (((this->RocketAnimation) & 1) != 0) goto loc_c088f0;
            loc_c08888: // loop header
            if (((this->CrosshairAnimation) & 1) != 0) goto loc_c08900;
            loc_c08890: // loop header
            if (((this->CrosshairPopAnim) & 1) != 0) {
                loc_c08898: // loop header
                operator_delete@plt(this->CrosshairPopAnim_data);
            }
            loc_c088a0: // loop header
            this->vtable = &vtable_ZombieWithActionsProps;
            x21 = (int64_t)(this->Actions);
            if (x21 == 0) goto loc_c08920;
            x20 = (int64_t)(this->Actions_end);
            if (x20 == x21) goto loc_c08914;
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
            } while (x21 != x20);
            x0 = (int64_t)(this->Actions);
            goto loc_c08918;
        }
        operator_delete@plt(this->RocketExplosionAnimation_data);
        if (((this->RocketAnimation) & 1) == 0) goto loc_c08888;
        loc_c088f0:
        operator_delete@plt(this->RocketAnimation_data);
        if (((this->CrosshairAnimation) & 1) == 0) goto loc_c08890;
        loc_c08900:
        operator_delete@plt(this->CrosshairAnimation_data);
        if (((this->CrosshairPopAnim) & 1) != 0) goto loc_c08898;
        goto loc_c088a0;
        loc_c08914:
        x0 = (int64_t)(x21);
        loc_c08918:
        this->Actions_end = x21;
        operator_delete@plt(x0);
        loc_c08920:
        return ZombiePropertySheet_vfunc_2_0xc13244(this);
        // 0xc08854..0xc08934: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc08934 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombieGeneralZmechProps_vfunc_2_0xc08854(this);
        return operator_delete@plt(this);
        // 0xc08934..0xc08958: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xb78cd0 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto ZombieGeneralZmechProps_getRtClass_0xb78cd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257ca40));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257ca40) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x257c470));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0x470) = call_2_1;
                auto call_2_2 = ZombieWithActionsProps_getRtClass_0xda8c0c();
                call_2_1->vfunc_8("ZombieGeneralProps", call_2_2, &ZombieGeneralProps_construct_0xb6e318);
                ZombieGeneralProps_registerClass_0xb6e394();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x470));
            }
            ((auto(*)(...))(x22))(x19, "ZombieGeneralZmechProps", x2, &ZombieGeneralZmechProps_construct_0xb78d84);
            ZombieGeneralZmechProps_registerClass_0xb78e00();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257ca40));
        }
        return x0;
        // 0xb78cd0..0xb78d80: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xb78d84 (124 bytes, 31 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    auto ZombieGeneralZmechProps_construct_0xb78d84(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(712);
        sub_c136a4();
        *(__int128*)((call_0_1 + 568)) = 0.0;
        *(__int128*)((call_0_1 + 584)) = 0.0;
        *(double*)((char*)(call_0_1) + 0x258) = simd_splat_imm(0x100000001);
        *(int64_t*)(call_0_1) = &vtable_ZombieGeneralZmechProps;
        memset@plt((call_0_1 + 608), 0, 96);
        return call_0_1;
        // 0xb78d84..0xb78e00: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xb78e00 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto ZombieGeneralZmechProps_registerClass_0xb78e00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("ZombieGeneralZmechProps") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieGeneralZmechProps");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombieGeneralZmechProps_buildSymbols_0xb78ee8, 712, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xb78e00..0xb78ee0: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xb78ee8 (1040 bytes, 260 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto ZombieGeneralZmechProps_buildSymbols_0xb78ee8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = ZombieGeneralZmechProps_getRtClass_0xb78cd0(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = ZombieGeneralZmechProps_getRtClass_0xb78cd0();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        std::string sso_0 = "ZombieGeneralProps";
        auto vcall_0_4 = arg0->vfunc_11(sp);
        auto vcall_0_5 = vcall_0_4->vfunc_13();
        x21 = (int64_t)(vcall_0_5);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "CrosshairPopAnim";
        auto vcall_2_2 = arg0->vfunc_7(4, 1);
        auto vcall_2_3 = arg0->vfunc_10(0, vcall_2_2, 0);
        arg0->vfunc_13(arg1, sp, 608, vcall_2_3);
        sso_0 = "CrosshairAnimation";
        auto vcall_4_1 = arg0->vfunc_7(4, 1);
        auto vcall_4_2 = arg0->vfunc_10(0, vcall_4_1, 0);
        arg0->vfunc_13(arg1, sp, 632, vcall_4_2);
        sso_0 = "RocketAnimation";
        auto vcall_6_1 = arg0->vfunc_7(4, 1);
        auto vcall_6_2 = arg0->vfunc_10(0, vcall_6_1, 0);
        arg0->vfunc_13(arg1, sp, 656, vcall_6_2);
        auto call_8_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_8_1);
        *(uint8_t*)((char*)(call_8_1) + 0x18) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_8_1) + 0x10) = *(int64_t*)((char*)("RocketExplosionAnimation") + 0x10);
        *(__int128*)(call_8_1) = *(__int128*)("RocketExplosionAnimation");
        auto vcall_8_2 = arg0->vfunc_7(4, 1);
        auto vcall_8_3 = arg0->vfunc_10(0, vcall_8_2, 0);
        arg0->vfunc_13(arg1, sp, 680, vcall_8_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "CraterLifetime";
        auto vcall_10_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 704, vcall_10_1);
        local_0 = 0;
        local_10 = 0;
        local_0 = 16;
        auto vcall_12_1 = arg0->vfunc_7(8, 4);
        auto vcall_12_2 = arg0->vfunc_13(arg1, sp, 708, vcall_12_1);
        x0 = (int64_t)(vcall_12_2);
        if (((local_0) & 1) != 0) {
            auto call_13_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        // 0xb78ee8..0xb792f8: 260 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (5 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x23fcd48) ---
    //   [0] 0xb78d80  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xb78ee0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc08854  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xc08934  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
