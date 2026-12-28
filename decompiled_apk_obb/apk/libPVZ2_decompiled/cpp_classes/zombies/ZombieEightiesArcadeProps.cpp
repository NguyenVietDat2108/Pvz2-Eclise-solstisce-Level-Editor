// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieEightiesArcadeProps | VTable: 0x23ebc78 (14 virtual slots) | type_info 0x23ebcf0 | sizeof: 0x280 (640 bytes)
// C++ name: ZombieEightiesArcadeProps
// Inheritance (RTTI primary bases): ZombieEightiesArcadeProps -> ZombieWithActionsProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root ZombiePropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieEightiesArcadeProps : public ZombieWithActionsProps {
public:
    // Member Fields (71 RtClass / accessed offsets):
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
    void* JamStyle; // +0x250 (ZombieEightiesArcadeProps :: std::string, default="jam_8bit")
    char* JamStyle_data; // +0x260 (ZombieEightiesArcadeProps::JamStyle.__data_ :: char*)
    void* ArcadeType; // +0x268 (ZombieEightiesArcadeProps :: std::string, default="eightiesarcadecabinet")

    // vtable[0] @ 0xb27644 (104 bytes, 26 instructions)
    // strings: ["ZombieEightiesArcadeProps"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257ab38));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257ab38) = call_1_1;
            auto call_1_2 = ZombieWithActionsProps_getRtClass_0xda8c0c();
            call_1_1->vfunc_8("ZombieEightiesArcadeProps", call_1_2, g_data_0xb276ac);
            sub_b2773c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257ab38));
        }
        return x0;
        // 0xb27644..0xb276ac: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xb2781c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xb2781c..0xb27824: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc03664 (148 bytes, 37 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZombieEightiesArcadeProps;
        if (((this->JamStyle) & 1) != 0) {
            operator_delete@plt(this->JamStyle_data);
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
                goto loc_c036dc;
            }
            x0 = (int64_t)(x21);
            loc_c036dc:
            this->Actions_end = x21;
            operator_delete@plt(x0);
        }
        return ZombiePropertySheet_vfunc_2_0xc13244(this);
        // 0xc03664..0xc036f8: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc036f8 (156 bytes, 39 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZombieEightiesArcadeProps;
        if (((this->JamStyle) & 1) != 0) {
            operator_delete@plt(this->JamStyle_data);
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
                goto loc_c03770;
            }
            x0 = (int64_t)(x21);
            loc_c03770:
            this->Actions_end = x21;
            operator_delete@plt(x0);
        }
        ZombiePropertySheet_vfunc_2_0xc13244(this);
        return operator_delete@plt(this);
        // 0xc036f8..0xc03794: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xb276ac (144 bytes, 36 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b276ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(616);
        sub_c136a4();
        *(__int128*)((call_0_1 + 584)) = 0.0;
        *(__int128*)((call_0_1 + 568)) = 0.0;
        *(uint8_t*)((char*)(call_0_1) + 0x250) = 16;
        *(int64_t*)(call_0_1) = &vtable_ZombieEightiesArcadeProps;
        *(__int128*)((call_0_1 + 600)) = 0.0;
        *(int64_t*)((call_0_1 + 593)) = 0x746962385f6d616a;
        *(uint8_t*)((char*)(call_0_1) + 0x259) = 0;
        return call_0_1;
        // 0xb276ac..0xb2773c: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xb2773c (224 bytes, 56 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b2773c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("ZombieEightiesArcadeProps") + 0x9);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieEightiesArcadeProps");
                *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xb27824, 616, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xb2773c..0xb2781c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xb27824 (524 bytes, 131 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b27824(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257ab38));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xb38) = call_1_1;
            auto call_1_2 = ZombieWithActionsProps_getRtClass_0xda8c0c();
            call_1_1->vfunc_8("ZombieEightiesArcadeProps", call_1_2, g_data_0xb276ac);
            sub_b2773c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xb38));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xb38));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xb38) = call_3_1;
            auto call_3_2 = ZombieWithActionsProps_getRtClass_0xda8c0c();
            call_3_1->vfunc_8("ZombieEightiesArcadeProps", call_3_2, g_data_0xb276ac);
            sub_b2773c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xb38));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "ZombieWithActionsProps";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_0 = 0;
        local_10 = 0;
        local_0 = 16;
        auto vcall_6_2 = arg0->vfunc_7(4, 1);
        auto vcall_6_3 = arg0->vfunc_10(0, vcall_6_2, 0);
        auto vcall_6_4 = arg0->vfunc_13(arg1, sp, 592, vcall_6_3);
        x0 = (int64_t)(vcall_6_4);
        if (((local_0) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0xb27824..0xb27a30: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x23ebc78) ---
    //   [0] 0xb27644  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xb2781c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc03664  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xc036f8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
