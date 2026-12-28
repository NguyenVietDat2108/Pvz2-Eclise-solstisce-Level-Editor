// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libSnowie.so
// Class: ZombieWithActionsProps | VTable: 0x0d3c40 (7 virtual slots) | type_info 0x0d2188 | sizeof: 0x250 (592 bytes)
// C++ name: ZombieWithActionsProps
// Inheritance (RTTI primary bases): ZombieWithActionsProps -> Sexy::RtObject
// Output group: other
#pragma once
#include "../arm64_intrinsics.h"

class ZombieWithActionsProps : public Sexy_RtObject {
public:
    // Member Fields (67 RtClass / accessed offsets):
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

    // vtable[0] @ 0x048f08 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x48f08..0x48f0c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x048f08 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x48f08..0x48f0c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x048f08 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x48f08..0x48f0c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x048f0c (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x48f0c..0x48f10: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x048f10 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x48f10..0x48f14: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x048f10 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x48f10..0x48f14: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x048f10 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x48f10..0x48f14: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x0d3c40) ---
    //   [0] 0x048f08  own implementation (rendered above); introduced by ZombieWithActionsProps
    //   [1] 0x048f08  own implementation (rendered above); introduced by ZombieWithActionsProps
    //   [2] 0x048f08  own implementation (rendered above); introduced by ZombieWithActionsProps
    //   [3] 0x048f0c  own implementation (rendered above); introduced by ZombieWithActionsProps
    //   [4] 0x048f10  own implementation (rendered above); introduced by ZombieWithActionsProps
    //   [5] 0x048f10  own implementation (rendered above); introduced by ZombieWithActionsProps
    //   [6] 0x048f10  own implementation (rendered above); introduced by ZombieWithActionsProps
};
