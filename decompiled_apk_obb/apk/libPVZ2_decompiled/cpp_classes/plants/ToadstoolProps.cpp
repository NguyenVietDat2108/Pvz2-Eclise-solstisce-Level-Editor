// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ToadstoolProps | VTable: 0x2466418 (14 virtual slots) | type_info 0x2466490 | sizeof: 0x3e0 (992 bytes)
// C++ name: ToadstoolProps
// Inheritance (RTTI primary bases): ToadstoolProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: plants (RTTI root PlantPropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class ToadstoolProps : public PlantPropertySheet {
public:
    // Member Fields (68 RtClass / accessed offsets):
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
    int64_t ZombieChewExcludelist; // +0x1c8 (ToadstoolProps :: std::vector<std::string>, default=[])
    int64_t ZombieChewExcludelist_end; // +0x1d0 (ToadstoolProps::ZombieChewExcludelist.__end_ :: int64_t)
    int32_t TongueOffRowRangeOffset; // +0x1e0 (ToadstoolProps :: long, default=2)
    float TimeBetweenBites; // +0x1e4 (ToadstoolProps :: float, default=0.5)
    int32_t RectInstantGulpTriggerRange; // +0x1e8 (ToadstoolProps :: Rect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
    int64_t NormalTongueStretcherProps; // +0x1f8 (ToadstoolProps :: ComponentVisualStretcherProps)
    float NormalTongueRange; // +0x2d0 (ToadstoolProps :: float, default=3)
    float NormalTongueSlapDamage; // +0x2d4 (ToadstoolProps :: float, default=200)
    float NormalTongueWaitTimeSeconds; // +0x2d8 (ToadstoolProps :: float, default=0.3)
    float NormalChewTimeSeconds; // +0x2dc (ToadstoolProps :: float, default=5)
    int32_t NormalAmountOfSunProducedPerZombie; // +0x2e0 (ToadstoolProps :: long, default=25)
    int64_t PFTongueStretcherProps; // +0x2e8 (ToadstoolProps :: ComponentVisualStretcherProps)
    float PFTargetSearchExpirationSeconds; // +0x3c0 (ToadstoolProps :: float, default=4)
    int32_t PFMaxNumberOfTargets; // +0x3c4 (ToadstoolProps :: long, default=5)
    float PFTongueRange; // +0x3c8 (ToadstoolProps :: float, default=5)
    float PFTongueSlapDamage; // +0x3cc (ToadstoolProps :: float, default=200)
    float PFTongueWaitTimeSeconds; // +0x3d0 (ToadstoolProps :: float, default=0.1)
    float PFChewTimeSeconds; // +0x3d4 (ToadstoolProps :: float, default=5)
    int32_t PFAmountOfSunProducedPerZombie; // +0x3d8 (ToadstoolProps :: long, default=25)

    // vtable[0] @ 0xef647c (104 bytes, 26 instructions)
    // strings: ["ToadstoolProps"]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587218));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587218) = call_1_1;
            auto call_1_2 = PlantPropertySheet_getRtClass_0x60fcd0();
            call_1_1->vfunc_8("ToadstoolProps", call_1_2, &ToadstoolProps_construct_0xef64e4);
            ToadstoolProps_registerClass_0xef6524();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587218));
        }
        return x0;
        // 0xef647c..0xef64e4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xef66fc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xef66fc..0xef6704: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x101cc44 (144 bytes, 36 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ToadstoolProps;
        ComponentVisualStretcherProps_vfunc_2_0x8e0090(&this->PFTongueStretcherProps);
        ComponentVisualStretcherProps_vfunc_2_0x8e0090(&this->NormalTongueStretcherProps);
        x20 = (int64_t)(this->ZombieChewExcludelist);
        if (x20 != 0) {
            x8 = (int64_t)(this->ZombieChewExcludelist_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ZombieChewExcludelist);
                goto loc_101ccb8;
            }
            x0 = (int64_t)(x20);
            loc_101ccb8:
            this->ZombieChewExcludelist_end = x20;
            operator_delete@plt(x0);
        }
        return PlantPropertySheet_vfunc_2_0x621274(this);
        // 0x101cc44..0x101ccd4: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101ccd4 (152 bytes, 38 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ToadstoolProps;
        ComponentVisualStretcherProps_vfunc_2_0x8e0090(&this->PFTongueStretcherProps);
        ComponentVisualStretcherProps_vfunc_2_0x8e0090(&this->NormalTongueStretcherProps);
        x20 = (int64_t)(this->ZombieChewExcludelist);
        if (x20 != 0) {
            x8 = (int64_t)(this->ZombieChewExcludelist_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ZombieChewExcludelist);
                goto loc_101cd48;
            }
            x0 = (int64_t)(x20);
            loc_101cd48:
            this->ZombieChewExcludelist_end = x20;
            operator_delete@plt(x0);
        }
        PlantPropertySheet_vfunc_2_0x621274(this);
        return operator_delete@plt(this);
        // 0x101ccd4..0x101cd6c: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x8de764 (508 bytes, 127 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8de764(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8ae3a8(arg0);
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)(arg0) = &vtable_ComponentVisualStretcherProps;
        memset@plt((arg0 + 48), 0, 168);
        *(int32_t*)((char*)(arg0) + 0x28) = 0x3f800000;
        sub_5afa28((arg0 + 48), g_data_0x1c7dc30, 0);
        sub_5afa28((arg0 + 72), g_data_0x1c7dc30, 0);
        sub_5afa28((arg0 + 96), g_data_0x1c7dc30, 0);
        sub_5afa28((arg0 + 120), g_data_0x1c7dc30, 0);
        sub_5afa28((arg0 + 144), g_data_0x1c7dc30, 0);
        auto call_0_8 = sub_5afa28((arg0 + 168), g_data_0x1c7dc30, 0);
        *(int64_t*)((arg0 + 192)) = 0;
        *(int64_t*)((char*)((arg0 + 192)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 192)) + 0x10) = 0;
        return call_0_8;
        // 0x8de764..0x8de960: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0xef6414 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto ToadstoolProps_getRtClass_0xef6414(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587218));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587218) = call_1_1;
            auto call_1_2 = PlantPropertySheet_getRtClass_0x60fcd0();
            call_1_1->vfunc_8("ToadstoolProps", call_1_2, &ToadstoolProps_construct_0xef64e4);
            ToadstoolProps_registerClass_0xef6524();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587218));
        }
        return x0;
        // 0xef6414..0xef647c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xef64e4 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto ToadstoolProps_construct_0xef64e4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(0x3e0);
        sub_ef65e8();
        return call_0_1;
        // 0xef64e4..0xef6524: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xef6524 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto ToadstoolProps_registerClass_0xef6524(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ToadstoolProps";
                auto vcall_2_1 = x0->vfunc_5(sp, &ToadstoolProps_buildSymbols_0xef6704, 0x3e0, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xef6524..0xef65e8: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xef65e8 (276 bytes, 69 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_ef65e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_611410(arg0);
        *(int64_t*)((char*)(arg0) + 0x1d0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1d8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1c8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1e8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1f0) = 0;
        *(int64_t*)(arg0) = &vtable_ToadstoolProps;
        sub_8de764((arg0 + 504));
        auto call_0_3 = sub_8de764((arg0 + 744));
        *(int64_t*)((char*)(arg0) + 0x1e0) = 0x3f00000000000002;
        *(int32_t*)((char*)(arg0) + 0x2e0) = 25;
        *(int64_t*)((char*)(arg0) + 0x3c0) = 0x540800000;
        *(__int128*)((char*)(arg0) + 0x2d0) = *(__int128*)(&g_data_0x1bf7c00) /* rodata 0x1bf7c00: f32x4={3.0f, 200.0f, 0.3f, 5.0f} */;
        *(__int128*)((arg0 + 968)) = *(__int128*)(&g_data_0x1bf7c10) /* rodata 0x1bf7c10: f32x4={5.0f, 200.0f, 0.1f, 5.0f} */;
        *(int32_t*)((char*)(arg0) + 0x3d8) = 25;
        return call_0_3;
        // 0xef65e8..0xef66fc: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xef6704 (2812 bytes, 703 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto ToadstoolProps_buildSymbols_0xef6704(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_80 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587218));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x218) = call_1_1;
            auto call_1_2 = PlantPropertySheet_getRtClass_0x60fcd0();
            call_1_1->vfunc_8("ToadstoolProps", call_1_2, &ToadstoolProps_construct_0xef64e4);
            ToadstoolProps_registerClass_0xef6524();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x218));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x218));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x218) = call_3_1;
            auto call_3_2 = PlantPropertySheet_getRtClass_0x60fcd0();
            call_3_1->vfunc_8("ToadstoolProps", call_3_2, &ToadstoolProps_construct_0xef64e4);
            ToadstoolProps_registerClass_0xef6524();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x218));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_70 = "PlantPropertySheet";
        auto vcall_4_1 = arg0->vfunc_11(&sso_70);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_70 = "ZombieChewExcludelist";
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_6_2 = operator_new@plt(32);
        local_60 = (int64_t)(call_6_2);
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_6_2) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(call_6_2) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_6_2) + 0x18) = 0;
        auto call_6_3 = sub_5c2ba8(arg0, &local_50);
        arg0->vfunc_13(arg1, &sso_70, 456, call_6_3);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto call_10_1 = operator_new@plt(32);
        local_80 = (int64_t)(call_10_1);
        *(__int128*)(&local_70) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_10_1) + 0xf) = *(int64_t*)((char*)("TongueOffRowRangeOffset") + 0xf);
        *(__int128*)(call_10_1) = *(__int128*)("TongueOffRowRangeOffset");
        *(uint8_t*)((char*)(call_10_1) + 0x17) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        auto vcall_10_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_70, 0x1e0, vcall_10_2);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        sso_70 = "TimeBetweenBites";
        auto vcall_12_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_70, 484, vcall_12_1);
        auto call_14_1 = operator_new@plt(32);
        local_50 = 0;
        local_58 = 0;
        local_80 = (int64_t)(call_14_1);
        *(uint8_t*)((char*)(call_14_1) + 0x1b) = 0;
        *(__int128*)((char*)(call_14_1) + 0xb) = *(__int128*)((char*)("RectInstantGulpTriggerRange") + 0xb);
        local_50 = 8;
        local_60 = 0;
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)(&local_70) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)(call_14_1) = *(__int128*)("RectInstantGulpTriggerRange");
        auto call_14_2 = sub_161b22c(arg0, &local_50);
        arg0->vfunc_13(arg1, &local_70, 488, call_14_2);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        auto call_18_1 = operator_new@plt(32);
        local_80 = (int64_t)(call_18_1);
        *(uint8_t*)((char*)(call_18_1) + 0x1a) = 0;
        local_50 = 0;
        local_58 = 0;
        *(__int128*)(&local_70) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_18_1) + 0xa) = *(__int128*)((char*)("NormalTongueStretcherProps") + 0xa);
        *(__int128*)(call_18_1) = *(__int128*)("NormalTongueStretcherProps");
        local_60 = 0;
        auto call_18_2 = operator_new@plt(32);
        local_60 = (int64_t)(call_18_2);
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)(&local_30) = *(__int128*)((char*)("ComponentVisualStretcherProps") + 0xd);
        *(__int128*)((char*)(call_18_2) + 0xd) = *(__int128*)((char*)("ComponentVisualStretcherProps") + 0xd);
        *(__int128*)(&local_10) = *(__int128*)("ComponentVisualStretcherProps");
        *(__int128*)(call_18_2) = *(__int128*)("ComponentVisualStretcherProps");
        *(uint8_t*)((char*)(call_18_2) + 0x1d) = 0;
        auto call_18_3 = sub_161b22c(arg0, &local_50);
        arg0->vfunc_13(arg1, &local_70, 0x1f8, call_18_3);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        sso_70 = "NormalTongueRange";
        auto vcall_22_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_70, 720, vcall_22_1);
        sso_70 = "NormalTongueSlapDamage";
        auto vcall_24_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_70, 724, vcall_24_1);
        auto call_26_1 = operator_new@plt(32);
        local_80 = (int64_t)(call_26_1);
        *(__int128*)((char*)(call_26_1) + 0xb) = *(__int128*)((char*)("NormalTongueWaitTimeSeconds") + 0xb);
        *(__int128*)(call_26_1) = *(__int128*)("NormalTongueWaitTimeSeconds");
        *(__int128*)(&local_70) = *(__int128*)(&local_40);
        *(uint8_t*)((char*)(call_26_1) + 0x1b) = 0;
        auto vcall_26_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_70, 728, vcall_26_2);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        sso_70 = "NormalChewTimeSeconds";
        auto vcall_28_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_70, 732, vcall_28_1);
        auto call_30_1 = operator_new@plt(48);
        local_80 = (int64_t)(call_30_1);
        *(uint16_t*)((char*)(call_30_1) + 0x20) = 25961;
        *(__int128*)(&local_70) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(__int128*)(call_30_1) = *(__int128*)("NormalAmountOfSunProducedPerZombie");
        *(__int128*)((char*)(call_30_1) + 0x10) = *(__int128*)((char*)("NormalAmountOfSunProducedPerZombie") + 0x10);
        *(uint8_t*)((char*)(call_30_1) + 0x22) = 0;
        auto vcall_30_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_70, 736, vcall_30_2);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        sso_70 = "PFTongueStretcherProps";
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_32_1 = operator_new@plt(32);
        local_60 = (int64_t)(call_32_1);
        *(uint8_t*)((char*)(call_32_1) + 0x1d) = 0;
        *(__int128*)(&local_50) = *(__int128*)(&local_20);
        *(__int128*)((char*)(call_32_1) + 0xd) = *(__int128*)(&local_30);
        *(__int128*)(call_32_1) = *(__int128*)(&local_10);
        auto call_32_2 = sub_161b22c(arg0, &local_50);
        arg0->vfunc_13(arg1, &sso_70, 744, call_32_2);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto call_36_1 = operator_new@plt(32);
        local_80 = (int64_t)(call_36_1);
        *(__int128*)(&local_70) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_36_1) + 0xf) = *(__int128*)((char*)("PFTargetSearchExpirationSeconds") + 0xf);
        *(__int128*)(call_36_1) = *(__int128*)("PFTargetSearchExpirationSeconds");
        *(uint8_t*)((char*)(call_36_1) + 0x1f) = 0;
        auto vcall_36_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_70, 0x3c0, vcall_36_2);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        sso_70 = "PFMaxNumberOfTargets";
        auto vcall_38_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_70, 964, vcall_38_1);
        sso_70 = "PFTongueRange";
        auto vcall_40_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_70, 968, vcall_40_1);
        sso_70 = "PFTongueSlapDamage";
        auto vcall_42_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_70, 972, vcall_42_1);
        auto call_44_1 = operator_new@plt(32);
        local_80 = (int64_t)(call_44_1);
        *(int64_t*)((char*)(call_44_1) + 0xf) = *(int64_t*)((char*)("PFTongueWaitTimeSeconds") + 0xf);
        *(__int128*)(call_44_1) = *(__int128*)("PFTongueWaitTimeSeconds");
        *(__int128*)(&local_70) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_44_1) + 0x17) = 0;
        auto vcall_44_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_70, 976, vcall_44_2);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        sso_70 = "PFChewTimeSeconds";
        auto vcall_46_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_70, 980, vcall_46_1);
        auto call_48_1 = operator_new@plt(32);
        local_80 = (int64_t)(call_48_1);
        *(__int128*)(&local_70) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_48_1) + 0xe) = *(__int128*)((char*)("PFAmountOfSunProducedPerZombie") + 0xe);
        *(__int128*)(call_48_1) = *(__int128*)("PFAmountOfSunProducedPerZombie");
        *(uint8_t*)((char*)(call_48_1) + 0x1e) = 0;
        auto vcall_48_2 = arg0->vfunc_7(6, 4);
        auto vcall_48_3 = arg0->vfunc_13(arg1, &local_70, 984, vcall_48_2);
        x0 = (int64_t)(vcall_48_3);
        if (((local_70) & 1) != 0) {
            auto call_49_1 = operator_delete@plt(local_80);
            x0 = (int64_t)(call_49_1);
        }
        return x0;
        // 0xef6704..0xef7200: 703 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 79 basic blocks (19 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x2466418) ---
    //   [0] 0xef647c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xef66fc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x101cc44  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x101ccd4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
