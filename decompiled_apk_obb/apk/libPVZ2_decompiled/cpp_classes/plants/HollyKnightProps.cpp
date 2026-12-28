// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: HollyKnightProps | VTable: 0x246f878 (14 virtual slots) | type_info 0x246f8f0 | sizeof: 0x238 (568 bytes)
// C++ name: HollyKnightProps
// Inheritance (RTTI primary bases): HollyKnightProps -> PlantLauncherProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: plants (RTTI root PlantPropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class HollyKnightProps : public PlantLauncherProps {
public:
    // Member Fields (70 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    void* TypeName; // +0x28 (PlantPropertySheet :: std::string, default="")
    int32_t Cost; // +0x40 (PlantPropertySheet :: long, default=0)
    int32_t BeghouledCost; // +0x44 (PlantPropertySheet :: long, default=0)
    float Hitpoints; // +0x48 (PlantPropertySheet :: float, default=0)
    float PacketCooldown; // +0x4c (PlantPropertySheet :: float, default=0)
    float StartingCooldown; // +0x50 (PlantPropertySheet :: float, default=0)
    float PlantFoodDurationSeconds; // +0x54 (PlantPropertySheet :: float, default=0)
    int32_t PlantFoodPlayCount; // +0x58 (PlantPropertySheet :: long, default=0)
    float PlantFoodShineTime; // +0x5c (PlantPropertySheet :: float, default=0.75)
    void* PlantFoodActivationSound; // +0x60 (PlantPropertySheet :: std::string, default="")
    void* HelpedActivationSound; // +0x78 (PlantPropertySheet :: std::string, default="")
    int32_t PlantGridType; // +0x90 (PlantPropertySheet :: PlantGridPlantingType, default="ground")
    int32_t MultiPlantLayer; // +0x94 (PlantPropertySheet :: MultiPlantGridLayer, default="main")
    int64_t Actions; // +0x98 (PlantPropertySheet :: std::vector<PlantAction>, default=[])
    int64_t Powers; // +0xb0 (PlantPropertySheet :: PowerSet, default={"List":[]})
    int32_t GridWidth; // +0xc8 (PlantPropertySheet :: long, default=1)
    int32_t GridHeight; // +0xcc (PlantPropertySheet :: long, default=1)
    int32_t GridItemDamage; // +0xd0 (PlantPropertySheet :: long, default=0)
    float PlantingOffsetY; // +0xd4 (PlantPropertySheet :: float, default=0)
    float CursorPreviewOffset; // +0xd8 (PlantPropertySheet :: SexyVector2, default={"x":0,"y":0})
    float ArtCenter; // +0xe0 (PlantPropertySheet :: SexyVector2, default={"x":0,"y":0})
    float ZenGardenOffset; // +0xe8 (PlantPropertySheet :: SexyVector2, default={"x":0,"y":0})
    float ZenGardenSmallScale; // +0xf0 (PlantPropertySheet :: float, default=0.6)
    float ZenGardenLargeScale; // +0xf4 (PlantPropertySheet :: float, default=1.2)
    int32_t HitRectAdjust; // +0xf8 (PlantPropertySheet :: Rect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
    int32_t Height; // +0x108 (PlantPropertySheet :: BoardEntityHeight, default="normal")
    int32_t DangerRoomWeight; // +0x10c (PlantPropertySheet :: long, default=100)
    bool IsZenGardenTreasurePlant; // +0x110 (PlantPropertySheet :: bool, default=false)
    bool IsZenGardenWaterPlant; // +0x111 (PlantPropertySheet :: bool, default=false)
    int32_t ZenGardenSproutWeight; // +0x114 (PlantPropertySheet :: long, default=0)
    int32_t ZenGardenBoostCost; // +0x118 (PlantPropertySheet :: long, default=0)
    int32_t ZenGardenDurationOverrideSeconds; // +0x11c (PlantPropertySheet :: long, default=-1)
    int64_t Boosts; // +0x120 (PlantPropertySheet :: std::vector<PlantBoost>, default=[])
    int32_t RestrictPlantingToGridArea; // +0x138 (PlantPropertySheet :: Rect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
    int64_t PlantStats; // +0x148 (PlantPropertySheet :: std::vector<BoardEntityStat>, default=[])
    int64_t ValidStages; // +0x160 (PlantPropertySheet :: std::vector<std::string>, default=[])
    int64_t SuggestionAlts; // +0x178 (PlantPropertySheet :: std::vector<std::string>, default=[])
    bool CanReceiveFirstAid; // +0x190 (PlantPropertySheet :: bool, default=false)
    bool IsConsumable; // +0x191 (PlantPropertySheet :: bool, default=false)
    bool IsInstant; // +0x192 (PlantPropertySheet :: bool, default=false)
    bool CanLiveOnWaves; // +0x193 (PlantPropertySheet :: bool, default=false)
    bool CanPlantAgainToUpgrade; // +0x194 (PlantPropertySheet :: bool, default=false)
    int64_t IdleAnimationWeights; // +0x198 (PlantPropertySheet :: std::map<std::string,long>, default={})
    uint64_t AnimRigProps; // +0x1b0 (PlantPropertySheet :: RtWeakPtr<PlantAnimRigPropertySheet>)
    bool HidePlantingEffects; // +0x1b8 (PlantPropertySheet :: bool, default=false)
    float MasteryBoostChance; // +0x1bc (PlantPropertySheet :: float, default=0)
    float MasteryResistancePiercing; // +0x1c0 (PlantPropertySheet :: float, default=0)
    int32_t NumPlantfoodRockets; // +0x1c4 (PlantLauncherProps :: long, default=3)
    float FireTime; // +0x1c8 (PlantLauncherProps :: float, default=1)
    float PlantfoodFireTime; // +0x1cc (PlantLauncherProps :: float, default=0.5)
    float TargetOffset; // +0x1d0 (PlantLauncherProps :: SexyVector2, default={"x":0,"y":0})
    int32_t PlantfoodMinTargets; // +0x1d8 (HollyKnightProps :: long)
    int32_t PlantfoodUnaimedRepeatCount; // +0x1dc (HollyKnightProps :: long)
    int32_t PlantfoodUnaimedOffsetStart; // +0x1e0 (HollyKnightProps :: long)
    float ProjectileDamage; // +0x1e4 (HollyKnightProps :: float)
    float ProjectileDamagePF; // +0x1e8 (HollyKnightProps :: float)
    int32_t ProjectileKnockback; // +0x1ec (HollyKnightProps :: long)
    int32_t ProjectileKnockbackPF; // +0x1f0 (HollyKnightProps :: long)
    int32_t BarrierLeafHitpoints; // +0x1f4 (HollyKnightProps :: long)
    float BarrierLeafDamage; // +0x1f8 (HollyKnightProps :: float)
    int32_t BarrierLeafHitpointsPF; // +0x1fc (HollyKnightProps :: long)
    float BarrierLeafDamagePF; // +0x200 (HollyKnightProps :: float)
    float AttackDamage; // +0x204 (HollyKnightProps :: float)
    int32_t StartingNumCharges; // +0x208 (HollyKnightProps :: long, default=3)
    int64_t DamagePhases; // +0x210 (HollyKnightProps :: DamageLifetime, default={"Phases":[]})
    int64_t ptr_218; // +0x218
    int64_t ptr_220; // +0x220
    float PlantfoodUnaimedSlotDegrees; // +0x230 (HollyKnightProps :: float)

    // vtable[0] @ 0xf54e50 (104 bytes, 26 instructions)
    // strings: ["HollyKnightProps"]
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25876c0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25876c0) = call_1_1;
            auto call_1_2 = PlantLauncherProps_getRtClass_0x61d520();
            call_1_1->vfunc_8("HollyKnightProps", call_1_2, &HollyKnightProps_construct_0xf54eb8);
            HollyKnightProps_registerClass_0xf54f58();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25876c0));
        }
        return x0;
        // 0xf54e50..0xf54eb8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf55018 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf55018..0xf55020: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x101fd88 (148 bytes, 37 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_HollyKnightProps;
        this->DamagePhases = &vtable_DamageLifetime;
        x20 = (int64_t)(&this->DamagePhases);
        x22 = (int64_t)(this->ptr_218);
        if (x22 != 0) {
            x21 = (int64_t)(this->ptr_220);
            if (x21 != x22) {
                do {
                    ((RtObject*)((x21 - 0x40)))->vfunc_2();
                    x21 = (int64_t)((x21 - 0x40));
                } while (x22 != x21);
                x0 = (int64_t)(this->ptr_218);
                goto loc_101fdf8;
            }
            x0 = (int64_t)(x22);
            loc_101fdf8:
            this->ptr_220 = x22;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        return PlantPropertySheet_vfunc_2_0x621274(this);
        // 0x101fd88..0x101fe1c: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101fe1c (156 bytes, 39 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_HollyKnightProps;
        this->DamagePhases = &vtable_DamageLifetime;
        x20 = (int64_t)(&this->DamagePhases);
        x22 = (int64_t)(this->ptr_218);
        if (x22 != 0) {
            x21 = (int64_t)(this->ptr_220);
            if (x21 != x22) {
                do {
                    ((RtObject*)((x21 - 0x40)))->vfunc_2();
                    x21 = (int64_t)((x21 - 0x40));
                } while (x22 != x21);
                x0 = (int64_t)(this->ptr_218);
                goto loc_101fe8c;
            }
            x0 = (int64_t)(x22);
            loc_101fe8c:
            this->ptr_220 = x22;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        PlantPropertySheet_vfunc_2_0x621274(this);
        return operator_delete@plt(this);
        // 0x101fe1c..0x101feb8: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xf54de8 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto HollyKnightProps_getRtClass_0xf54de8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25876c0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25876c0) = call_1_1;
            auto call_1_2 = PlantLauncherProps_getRtClass_0x61d520();
            call_1_1->vfunc_8("HollyKnightProps", call_1_2, &HollyKnightProps_construct_0xf54eb8);
            HollyKnightProps_registerClass_0xf54f58();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25876c0));
        }
        return x0;
        // 0xf54de8..0xf54e50: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xf54eb8 (160 bytes, 40 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    auto HollyKnightProps_construct_0xf54eb8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(568);
        sub_611410();
        *(int32_t*)((char*)(call_0_1) + 0x1c4) = 3;
        *(__int128*)((call_0_1 + 456)) = *(__int128*)(&g_data_0x1b921a0) /* rodata 0x1b921a0: f32x4={1.0f, 0.5f, 0.0f, 0.0f} */;
        *(int64_t*)(call_0_1) = &vtable_HollyKnightProps;
        Sexy_RtObject_InitVtable_0x1639f68((call_0_1 + 528));
        *(int64_t*)((char*)(call_0_1) + 0x228) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x220) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x218) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x210) = &vtable_DamageLifetime;
        *(int32_t*)((char*)(call_0_1) + 0x208) = 3;
        return call_0_1;
        // 0xf54eb8..0xf54f58: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0xf54f58 (192 bytes, 48 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto HollyKnightProps_registerClass_0xf54f58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "HollyKnightProps";
                auto vcall_2_1 = x0->vfunc_5(sp, &HollyKnightProps_buildSymbols_0xf55020, 568, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xf54f58..0xf55018: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf55020 (2224 bytes, 556 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto HollyKnightProps_buildSymbols_0xf55020(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_30 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25876c0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x6c0) = call_1_1;
            auto call_1_2 = PlantLauncherProps_getRtClass_0x61d520();
            call_1_1->vfunc_8("HollyKnightProps", call_1_2, &HollyKnightProps_construct_0xf54eb8);
            HollyKnightProps_registerClass_0xf54f58();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x6c0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x6c0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x6c0) = call_3_1;
            auto call_3_2 = PlantLauncherProps_getRtClass_0x61d520();
            call_3_1->vfunc_8("HollyKnightProps", call_3_2, &HollyKnightProps_construct_0xf54eb8);
            HollyKnightProps_registerClass_0xf54f58();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x6c0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "PlantLauncherProps";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_30 = "PlantfoodMinTargets";
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_30, 472, vcall_6_2);
        auto call_8_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_8_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_8_1) + 0xb) = *(__int128*)((char*)("PlantfoodUnaimedRepeatCount") + 0xb);
        *(__int128*)(call_8_1) = *(__int128*)("PlantfoodUnaimedRepeatCount");
        *(uint8_t*)((char*)(call_8_1) + 0x1b) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        auto vcall_8_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_30, 476, vcall_8_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_10_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_10_1);
        *(__int128*)((char*)(call_10_1) + 0xb) = *(__int128*)((char*)("PlantfoodUnaimedOffsetStart") + 0xb);
        *(__int128*)(call_10_1) = *(__int128*)("PlantfoodUnaimedOffsetStart");
        *(__int128*)(&local_30) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_10_1) + 0x1b) = 0;
        auto vcall_10_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_30, 0x1e0, vcall_10_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_12_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_12_1);
        *(__int128*)((char*)(call_12_1) + 0xb) = *(__int128*)((char*)("PlantfoodUnaimedSlotDegrees") + 0xb);
        *(__int128*)(call_12_1) = *(__int128*)("PlantfoodUnaimedSlotDegrees");
        *(__int128*)(&local_30) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_12_1) + 0x1b) = 0;
        auto vcall_12_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_30, 560, vcall_12_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "StartingNumCharges";
        auto vcall_14_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_30, 520, vcall_14_1);
        local_30 = 0;
        local_30 = 24;
        local_40 = 0;
        sso_30 = "DamagePhases";
        std::string sso_18 = "DamageLifetime";
        auto call_16_1 = sub_161b22c(arg0, &sso_18);
        arg0->vfunc_13(arg1, &sso_30, 528, call_16_1);
        sso_30 = "ProjectileDamage";
        auto vcall_20_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 484, vcall_20_1);
        sso_30 = "ProjectileDamagePF";
        auto vcall_22_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 488, vcall_22_1);
        sso_30 = "ProjectileKnockback";
        auto vcall_24_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_30, 492, vcall_24_1);
        sso_30 = "ProjectileKnockbackPF";
        auto vcall_26_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_30, 0x1f0, vcall_26_1);
        sso_30 = "BarrierLeafHitpoints";
        auto vcall_28_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_30, 500, vcall_28_1);
        sso_30 = "BarrierLeafDamage";
        auto vcall_30_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 0x1f8, vcall_30_1);
        sso_30 = "BarrierLeafHitpointsPF";
        auto vcall_32_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_30, 0x1fc, vcall_32_1);
        sso_30 = "BarrierLeafDamagePF";
        auto vcall_34_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 0x200, vcall_34_1);
        sso_30 = "AttackDamage";
        auto vcall_36_1 = arg0->vfunc_7(8, 4);
        auto vcall_36_2 = arg0->vfunc_13(arg1, &sso_30, 516, vcall_36_1);
        x0 = (int64_t)(vcall_36_2);
        return x0;
        // 0xf55020..0xf558d0: 556 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 61 basic blocks (14 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x246f878) ---
    //   [0] 0xf54e50  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf55018  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x101fd88  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x101fe1c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
