// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libSnowie.so
// Class: ZombieRomanMedusaProps | VTable: 0x0d2150 (7 virtual slots) | type_info 0x0d21b8 | sizeof: 0x2c0 (704 bytes)
// C++ name: ZombieRomanMedusaProps
// Inheritance (RTTI primary bases): ZombieRomanMedusaProps -> ZombieIceAgeTroglobiteProps -> ZombieWithActionsProps -> Sexy::RtObject
// Output group: other
#pragma once
#include "../arm64_intrinsics.h"

class ZombieRomanMedusaProps : public ZombieIceAgeTroglobiteProps {
public:
    // Member Fields (74 RtClass / accessed offsets):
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
    void* ImpType; // +0x250 (ZombieIceAgeTroglobiteProps :: std::string)
    int32_t NumberOfIceblocksToSpawnWith; // +0x268 (ZombieIceAgeTroglobiteProps :: long, default=1)
    void* ConditionToApply; // +0x270 (ZombieIceAgeTroglobiteProps :: std::string)
    void* IceBlockType; // +0x288 (ZombieIceAgeTroglobiteProps :: std::string)
    bool IceBlockChillsZombie; // +0x2a0 (ZombieIceAgeTroglobiteProps :: bool, default=false)
    float PetrifiedZombieHealthMultiplier; // +0x2a4 (ZombieRomanMedusaProps :: float, default=1.5)
    void* PetrifiedZombieType; // +0x2a8 (ZombieRomanMedusaProps :: std::string, default="zombie_statue")



    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x09f860 (228 bytes, 57 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libSnowie_0076400-00b132c.asm | functions_cpp/libSnowie_0076400-00b132c.cpp
    auto ZombieRomanMedusaProps_construct_0x9f860(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(704);
        memset@plt(call_0_1, 0, 704);
        *(int64_t*)((char*)(call_0_1) + 0x2a8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x2b8) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombieRomanMedusaProps;
        *(int64_t*)((char*)(call_0_1) + 0x2b0) = 0;
        auto call_0_3 = sub_addc0(0xc136a4);
        ((auto(*)(...))(call_0_3))(call_0_1);
        sub_adf48(call_0_1, *(int64_t*)(0xe5ae8));
        std_string_assign@plt((call_0_1 + 592), "iceage_imp");
        std_string_assign@plt((call_0_1 + 624), "stoneblocked");
        std_string_assign@plt((call_0_1 + 648), "zombietarget_stoneblock");
        *(uint8_t*)((char*)(call_0_1) + 0x2a0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x248) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x238) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x268) = 1;
        *(int32_t*)((char*)(call_0_1) + 0x2a4) = 0x3fc00000;
        std_string_assign@plt((call_0_1 + 680), "zombie_statue");
        return call_0_1;
        // 0x9f860..0x9f944: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x09f944 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libSnowie_0076400-00b132c.asm | functions_cpp/libSnowie_0076400-00b132c.cpp
    static auto ZombieRomanMedusaProps_registerClass_0x9f944(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                std::string sso_8 = "ZombieRomanMedusaProps";
                auto vcall_2_1 = x0->vfunc_5(&sso_8, &ZombieRomanMedusaProps_buildSymbols_0x9fa08, 704, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x9f944..0x9fa08: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x09fa08 (644 bytes, 161 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libSnowie_0076400-00b132c.asm | functions_cpp/libSnowie_0076400-00b132c.cpp
    static auto ZombieRomanMedusaProps_buildSymbols_0x9fa08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x21 = (int64_t)(*(int64_t*)(0xe5af0));
        x22 = 0xe5af0;
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)(call_1_1) = &vtable_Sexy_RtClass;
            auto call_1_2 = sub_adcdc(0x163a40c);
            ((auto(*)(...))(call_1_2))(call_1_1);
            *(int64_t*)(x22) = call_1_1;
            auto call_1_4 = sub_addc0(0xb8d440);
            auto vcall_1_5 = ((auto(*)(...))(call_1_4))(call_1_4);
            call_1_1->vfunc_8("ZombieRomanMedusaProps", vcall_1_5, &ZombieRomanMedusaProps_construct_0x9f860);
            ZombieRomanMedusaProps_registerClass_0x9f944();
            x21 = (int64_t)(*(int64_t*)(x22));
        }
        sub_b0480(x21, arg1);
        *(int64_t*)((char*)(arg1) + 0x88) = x21;
        auto call_2_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_2_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x240d0: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_2_2) + 0xb) = *(__int128*)((char*)("ZombieIceAgeTroglobiteProps") + 0xb);
        *(__int128*)(call_2_2) = *(__int128*)("ZombieIceAgeTroglobiteProps");
        *(uint8_t*)((char*)(call_2_2) + 0x1b) = 0;
        auto vcall_2_3 = arg0->vfunc_11(sp);
        x21 = (int64_t)(vcall_2_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto vcall_4_1 = x21->vfunc_13();
        auto vcall_4_2 = arg0->vfunc_7(8, 4);
        auto call_4_3 = operator_new@plt(32);
        local_10 = (int64_t)(call_4_3);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x241b0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_4_3) + 0xf) = *(__int128*)((char*)("PetrifiedZombieHealthMultiplier") + 0xf);
        *(__int128*)(call_4_3) = *(__int128*)("PetrifiedZombieHealthMultiplier");
        *(uint8_t*)((char*)(call_4_3) + 0x1f) = 0;
        arg0->vfunc_13(arg1, sp, 676, vcall_4_2);
        x21 = (int64_t)(vcall_4_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto vcall_6_1 = arg0->vfunc_7(4, 1);
        auto vcall_6_2 = arg0->vfunc_10(0, vcall_6_1, 0);
        std::string sso_0 = "PetrifiedZombieType";
        arg0->vfunc_13(arg1, sp, 680, vcall_6_2);
        auto vcall_8_1 = arg0->vfunc_12(arg1, x21, 0);
        return vcall_8_1;
        // 0x9fa08..0x9fc8c: 161 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // helper @ 0x0c6690 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libSnowie_00b132c-00cd8c0.asm | functions_cpp/libSnowie_00b132c-00cd8c0.cpp
    static auto ZombieRomanMedusaProps_getRtClass_0xc6690(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0xe5af0));
        if (x0 != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe5af0) = call_2_1;
        auto call_2_4 = sub_addc0(0xb8d440);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        call_2_1->vfunc_8("ZombieRomanMedusaProps", vcall_2_5, &ZombieRomanMedusaProps_construct_0x9f860);
        ZombieRomanMedusaProps_registerClass_0x9f944();
        return *(int64_t*)(&g_data_0xe5af0);
        // 0xc6690..0xc6740: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x0d2150) ---
    //   [0] 0x048f08  inherited, implemented by ZombieWithActionsProps; introduced by ZombieWithActionsProps
    //   [1] 0x048f08  inherited, implemented by ZombieWithActionsProps; introduced by ZombieWithActionsProps
    //   [2] 0x048f08  inherited, implemented by ZombieWithActionsProps; introduced by ZombieWithActionsProps
    //   [3] 0x048f0c  inherited, implemented by ZombieWithActionsProps; introduced by ZombieWithActionsProps
    //   [4] 0x048f10  inherited, implemented by ZombieWithActionsProps; introduced by ZombieWithActionsProps
    //   [5] 0x048f10  inherited, implemented by ZombieWithActionsProps; introduced by ZombieWithActionsProps
    //   [6] 0x048f10  inherited, implemented by ZombieWithActionsProps; introduced by ZombieWithActionsProps
};
