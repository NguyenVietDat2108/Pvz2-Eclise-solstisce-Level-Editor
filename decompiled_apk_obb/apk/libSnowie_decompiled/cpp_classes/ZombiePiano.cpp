// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libSnowie.so
// Class: ZombiePiano | VTable: 0x0d1e20 (50 virtual slots) | type_info 0x0d1fc8 | sizeof: 0x450 (1104 bytes)
// C++ name: ZombiePiano
// Inheritance (RTTI primary bases): ZombiePiano -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root Zombie)
#pragma once
#include "../arm64_intrinsics.h"

class ZombiePiano : public Zombie {
public:
    // Member Fields (108 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>)
    float m_position; // +0x18 (RealObject :: SexyVector3, default={"x":0,"y":0,"z":0})
    int32_t m_teamFlags; // +0x24 (RealObject :: long, default=2)
    int32_t m_realObjectFlags; // +0x28 (RealObject :: long, default=0)
    int64_t m_attachedEffects; // +0x30 (ModularRealObject :: AttachedEffectManager, default={"m_nodes":[]})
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
    int32_t m_boardEntityFlags; // +0x68 (BoardEntity :: long, default=0)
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
    uint64_t m_type; // +0xa0 (Zombie :: RtWeakPtr<RtObject>)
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
    float m_stateMachineTimeScale; // +0x168 (Zombie :: float)
    int32_t m_playingAnim; // +0x16c (Zombie :: long, default=-1)
    int32_t m_zombieFlags; // +0x170 (Zombie :: long)
    int32_t m_facing; // +0x174 (Zombie :: long)
    bool IgnoreWaterLine; // +0x178 (ZombiePropertySheet :: bool, default=false)
    float MaxTideLoweredPercent; // +0x17c (ZombiePropertySheet :: float, default=0)
    void* SoundOnDeath; // +0x180 (ZombiePropertySheet :: std::string, default="")
    float m_timeToKill; // +0x184 (Zombie :: float)
    float m_speedScale; // +0x188 (Zombie :: float, default=1)
    float m_dpsScale; // +0x18c (Zombie :: float, default=1)
    float m_damageScale; // +0x190 (Zombie :: float, default=1)
    float m_shrunkenDamageScale; // +0x194 (Zombie :: float, default=2)
    void* SoundOnTakeDamage; // +0x198 (ZombiePropertySheet :: std::string, default="")
    float m_translationMultiplier; // +0x19c (Zombie :: float)
    float m_maxHelmHitpoints; // +0x1a0 (Zombie :: float)
    int32_t m_spawnedFromWave; // +0x1a4 (Zombie :: long)
    float m_nextChewSoundTime; // +0x1a8 (Zombie :: float)
    float m_mowedStartTime; // +0x1ac (Zombie :: float)
    void* SoundOnWalk; // +0x1b0 (ZombiePropertySheet :: std::string, default="")
    float m_flickOffStartPosition; // +0x1b4 (Zombie :: SexyVector3, default={"x":0,"y":0,"z":0})
    float m_flickOffTarget; // +0x1c0 (Zombie :: SexyVector3, default={"x":0,"y":0,"z":0})
    void* SoundOnEat; // +0x1c8 (ZombiePropertySheet :: std::string, default="")
    float m_flickOffTimeToTarget; // +0x1cc (Zombie :: float)
    float m_flickOffFinalRotation; // +0x1d0 (Zombie :: float)
    float m_rotation; // +0x1d4 (Zombie :: float, default=0)
    float m_scale; // +0x1d8 (Zombie :: float, default=1)
    int32_t m_zombieRenderLayerOffset; // +0x1dc (Zombie :: long, default=0)
    void* SoundOnIdle; // +0x1e0 (ZombiePropertySheet :: std::string, default="")
    uint64_t m_forcedTarget; // +0x1e8 (Zombie :: RtWeakPtr<RtObject>)
    int64_t m_groundEffect; // +0x1f0 (Zombie :: EntityComponent_GroundEffect)
    void* SoundOnAsh; // +0x1f8 (ZombiePropertySheet :: std::string, default="")
    float m_stormTargetLocation; // +0x208 (Zombie :: SexyVector2, default={"x":0,"y":0})
    void* SoundOnElectrocute; // +0x210 (ZombiePropertySheet :: std::string, default="")
    int64_t m_armor; // +0x218 (Zombie :: std::vector<RtWeakPtr<Armor>>, default=[])
    bool CanBeFlicked; // +0x228 (ZombiePropertySheet :: bool, default=false)
    bool CanBeFlickedOff; // +0x229 (ZombiePropertySheet :: bool, default=false)
    bool FlickIsLaneRestricted; // +0x22a (ZombiePropertySheet :: bool, default=false)
    bool IsSpawnedFlying; // +0x22b (ZombiePropertySheet :: bool, default=false)
    float ShrunkenScale; // +0x22c (ZombiePropertySheet :: float, default=0)
    int64_t m_conditionTracker; // +0x230 (Zombie :: ZombieConditionTracker)
    int64_t PlantsWhichBreakPianoOnCollision; // +0x238 (ZombiePiano :: PlantRestrictionSet, default={"ListType":"excludelist","List":[]})
    float FastMoveSpeed; // +0x260 (ZombiePiano :: float, default=0)
    int64_t m_attachedBoardEntities; // +0x358 (Zombie :: AttachedBoardEntityManager, default={"m_nodes":[]})
    int64_t m_familyResistances; // +0x3f8 (Zombie :: std::vector<PlantFamilyResistance>, default=[])
    int64_t m_targetHistory; // +0x410 (Zombie :: std::vector<RtWeakPtr<RtObject>>, default=[])
    int32_t m_loot; // +0x428 (Zombie :: long, default=0)
    int64_t m_highlightColor; // +0x42c (Zombie :: Color, default={"mRed":0,"mGreen":0,"mBlue":0,"mAlpha":255})
    bool m_isBeingDestroyed; // +0x43c (Zombie :: bool, default=false)
    bool m_wasMowedDown; // +0x43d (Zombie :: bool, default=false)
    bool m_isStreetZombie; // +0x448 (ZombiePiano :: bool, default=false)



    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x09ee44 (236 bytes, 59 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libSnowie_0076400-00b132c.asm | functions_cpp/libSnowie_0076400-00b132c.cpp
    auto ZombiePiano_construct_0x9ee44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(1104);
        memset@plt(call_0_1, 0, 1104);
        *(int64_t*)((char*)(call_0_1) + 0x30) = &vtable_AttachedEffectManager;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x70) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x218) = 0;
        *(__int128*)((char*)(call_0_1) + 0x40) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x58) = 0.0;
        *(double*)((char*)(call_0_1) + 0x208) = 0.0f;
        *(__int128*)((char*)(call_0_1) + 0x220) = 0.0;
        *(__int128*)((call_0_1 + 568)) = 0.0;
        *(__int128*)((char*)((call_0_1 + 568)) + 0x10) = 0.0;
        *(__int128*)((char*)((call_0_1 + 568)) + 0x20) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xa0) = 0.0;
        *(__int128*)((call_0_1 + 436)) = 0.0;
        *(int64_t*)((char*)((call_0_1 + 436)) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x230) = &vtable_ZombieConditionTracker;
        *(__int128*)((char*)(call_0_1) + 0x1e0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x2a0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x2b0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x280) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x290) = 0.0;
        *(__int128*)((call_0_1 + 916)) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0x440) = 0;
        *(__int128*)((char*)(call_0_1) + 0x360) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x370) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x380) = 0.0;
        *(int64_t*)(call_0_1) = &vtable_ZombiePiano;
        auto call_0_3 = sub_addc0(0xc3ab1c);
        ((auto(*)(...))(call_0_3))(call_0_1);
        sub_adf48(call_0_1, *(int64_t*)(0xe5aa8));
        auto call_0_6 = sub_adcdc(0x23dfcd8);
        sub_adf48((call_0_1 + 16), call_0_6);
        return call_0_1;
        // 0x9ee44..0x9ef30: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x09ef30 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libSnowie_0076400-00b132c.asm | functions_cpp/libSnowie_0076400-00b132c.cpp
    static auto ZombiePiano_registerClass_0x9ef30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_addc0(0x1624024);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(call_0_1);
        x0 = (int64_t)(vcall_0_2);
        x20 = 0x1624024;
        if (x0 != 0) {
            auto call_1_1 = sub_addc0((x20 + 280));
            auto vcall_1_2 = ((auto(*)(...))(call_1_1))(x0);
            x0 = (int64_t)(vcall_1_2);
            if (x0 != 0) {
                std::string sso_8 = "ZombiePiano";
                auto vcall_2_1 = x0->vfunc_5(&sso_8, &ZombiePiano_buildSymbols_0x9effc, 1104, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x9ef30..0x9eff8: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x09effc (488 bytes, 122 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libSnowie_0076400-00b132c.asm | functions_cpp/libSnowie_0076400-00b132c.cpp
    static auto ZombiePiano_buildSymbols_0x9effc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0, x22 = 0;
        x21 = (int64_t)(*(int64_t*)(0xe5ab0));
        x22 = 0xe5ab0;
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)(call_1_1) = &vtable_Sexy_RtClass;
            auto call_1_2 = sub_adcdc(0x163a40c);
            ((auto(*)(...))(call_1_2))(call_1_1);
            *(int64_t*)(x22) = call_1_1;
            auto call_1_4 = sub_addc0(0xaecd30);
            auto vcall_1_5 = ((auto(*)(...))(call_1_4))(call_1_4);
            call_1_1->vfunc_8("ZombiePiano", vcall_1_5, &ZombiePiano_construct_0x9ee44);
            ZombiePiano_registerClass_0x9ef30();
            x21 = (int64_t)(*(int64_t*)(x22));
        }
        sub_b0480(x21, arg1);
        *(int64_t*)((char*)(arg1) + 0x88) = x21;
        std::string sso_8 = "ZombiePropertySheet";
        auto vcall_2_2 = arg0->vfunc_11(&sso_8);
        x21 = (int64_t)(vcall_2_2);
        auto vcall_4_1 = x21->vfunc_13();
        auto call_4_2 = sub_addc0(0xdafb44);
        ((auto(*)(...))(call_4_2))(arg0, arg1);
        auto vcall_4_4 = arg0->vfunc_7(3, 1);
        sso_8 = "m_isStreetZombie";
        arg0->vfunc_13(arg1, &sso_8, 1096, vcall_4_4);
        x21 = (int64_t)(vcall_4_1);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        return vcall_6_1;
        // 0x9effc..0x9f1e4: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (50 slots of 0x0d1e20) ---
    //   [0] 0x048f08  inherited, implemented by GameObject; introduced by GameObject
    //   [1] 0x048f08  inherited, implemented by GameObject; introduced by GameObject
    //   [2] 0x048f08  inherited, implemented by GameObject; introduced by GameObject
    //   [3] 0x048f0c  inherited, implemented by GameObject; introduced by GameObject
    //   [4] 0x048f10  inherited, implemented by GameObject; introduced by GameObject
    //   [5] 0x048f10  inherited, implemented by GameObject; introduced by GameObject
    //   [6] 0x048f10  inherited, implemented by GameObject; introduced by GameObject
    //   [7] 0x048f10  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x048f14  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x048f18  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x048f1c  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x048f20  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x048f24  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x04b964  inherited, implemented by RealObject; introduced by RealObject
    //   [14] 0x04b968  inherited, implemented by RealObject; introduced by RealObject
    //   [15] 0x04b96c  inherited, implemented by RealObject; introduced by RealObject
    //   [16] 0x04b970  inherited, implemented by RealObject; introduced by RealObject
    //   [17] 0x04b974  inherited, implemented by RealObject; introduced by RealObject
    //   [18] 0x04b978  inherited, implemented by RealObject; introduced by RealObject
    //   [19] 0x04b97c  inherited, implemented by RealObject; introduced by RealObject
    //   [20] 0x04b980  inherited, implemented by RealObject; introduced by RealObject
    //   [21] 0x04b984  inherited, implemented by RealObject; introduced by RealObject
    //   [22] 0x04b988  inherited, implemented by RealObject; introduced by RealObject
    //   [23] 0x04b98c  inherited, implemented by RealObject; introduced by RealObject
    //   [24] 0x04b990  inherited, implemented by RealObject; introduced by RealObject
    //   [25] 0x04b994  inherited, implemented by RealObject; introduced by RealObject
    //   [26] 0x04b998  inherited, implemented by RealObject; introduced by RealObject
    //   [27] 0x04b99c  inherited, implemented by RealObject; introduced by RealObject
    //   [28] 0x04b9a0  inherited, implemented by RealObject; introduced by RealObject
    //   [29] 0x04b9a4  inherited, implemented by RealObject; introduced by RealObject
    //   [30] 0x04b9a8  inherited, implemented by RealObject; introduced by RealObject
    //   [31] 0x04b9ac  inherited, implemented by RealObject; introduced by RealObject
    //   [32] 0x04b9b0  inherited, implemented by RealObject; introduced by RealObject
    //   [33] 0x04b9b4  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [34] 0x04b9b8  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [35] 0x04b9bc  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [36] 0x04b9c0  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [37] 0x04b9c4  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [38] 0x04b9c8  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [39] 0x04b9cc  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [40] 0x04b9d0  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [41] 0x04b9d4  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [42] 0x04b9d8  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [43] 0x04b9dc  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [44] 0x04b9e0  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [45] 0x04b9e4  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [46] 0x04b9e8  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [47] 0x04b9ec  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [48] 0x04b9f0  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [49] 0x04b9f4  inherited, implemented by BoardEntity; introduced by BoardEntity
};
