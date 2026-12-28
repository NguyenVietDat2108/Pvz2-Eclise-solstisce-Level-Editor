// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GrimroseProps | VTable: 0x245b578 (14 virtual slots) | type_info 0x245b5f0 | sizeof: 0x2c8 (712 bytes)
// C++ name: GrimroseProps
// Inheritance (RTTI primary bases): GrimroseProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: plants (RTTI root PlantPropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class GrimroseProps : public PlantPropertySheet {
public:
    // Member Fields (56 RtClass / accessed offsets):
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
    int32_t MaxPlantfoodKills; // +0x1c4 (GrimroseProps :: long, default=1)
    int32_t NumTimesToActivateWhenNotPowered; // +0x1c8 (GrimroseProps :: long, default=1)
    int32_t NumTimesToActivateWhenPowered; // +0x1cc (GrimroseProps :: long, default=3)
    int64_t ShadowStretcherProps; // +0x1d0 (GrimroseProps :: ComponentVisualStretcherProps)
    int64_t ZombieDeathExcludeList; // +0x2a8 (GrimroseProps :: std::vector<std::string>, default=[])
    int64_t ZombieDeathExcludeList_end; // +0x2b0 (GrimroseProps::ZombieDeathExcludeList.__end_ :: int64_t)
    float SlapDamage; // +0x2c0 (GrimroseProps :: float, default=200)

    // vtable[0] @ 0xe9dcac (104 bytes, 26 instructions)
    // strings: ["GrimroseProps"]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586c48));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586c48) = call_1_1;
            auto call_1_2 = PlantPropertySheet_getRtClass_0x60fcd0();
            call_1_1->vfunc_8("GrimroseProps", call_1_2, &GrimroseProps_construct_0xe9dd14);
            GrimroseProps_registerClass_0xe9dda8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586c48));
        }
        return x0;
        // 0xe9dcac..0xe9dd14: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe9de70 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe9de70..0xe9de78: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x10192d0 (136 bytes, 34 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_GrimroseProps;
        x20 = (int64_t)(this->ZombieDeathExcludeList);
        if (x20 != 0) {
            x8 = (int64_t)(this->ZombieDeathExcludeList_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ZombieDeathExcludeList);
                goto loc_1019334;
            }
            x0 = (int64_t)(x20);
            loc_1019334:
            this->ZombieDeathExcludeList_end = x20;
            operator_delete@plt(x0);
        }
        ComponentVisualStretcherProps_vfunc_2_0x8e0090(&this->ShadowStretcherProps);
        return PlantPropertySheet_vfunc_2_0x621274(this);
        // 0x10192d0..0x1019358: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1019358 (144 bytes, 36 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_GrimroseProps;
        x20 = (int64_t)(this->ZombieDeathExcludeList);
        if (x20 != 0) {
            x8 = (int64_t)(this->ZombieDeathExcludeList_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ZombieDeathExcludeList);
                goto loc_10193bc;
            }
            x0 = (int64_t)(x20);
            loc_10193bc:
            this->ZombieDeathExcludeList_end = x20;
            operator_delete@plt(x0);
        }
        ComponentVisualStretcherProps_vfunc_2_0x8e0090(&this->ShadowStretcherProps);
        PlantPropertySheet_vfunc_2_0x621274(this);
        return operator_delete@plt(this);
        // 0x1019358..0x10193e8: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x8de764 (508 bytes, 127 instructions, role=helper_d1, classCallers=4)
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

    // helper @ 0xe9dc44 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto GrimroseProps_getRtClass_0xe9dc44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586c48));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586c48) = call_1_1;
            auto call_1_2 = PlantPropertySheet_getRtClass_0x60fcd0();
            call_1_1->vfunc_8("GrimroseProps", call_1_2, &GrimroseProps_construct_0xe9dd14);
            GrimroseProps_registerClass_0xe9dda8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586c48));
        }
        return x0;
        // 0xe9dc44..0xe9dcac: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xe9dd14 (148 bytes, 37 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto GrimroseProps_construct_0xe9dd14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(712);
        sub_611410();
        *(int64_t*)(call_0_1) = &vtable_GrimroseProps;
        sub_8de764((call_0_1 + 464));
        *(int64_t*)((char*)(call_0_1) + 0x2b8) = 0;
        *(__int128*)((call_0_1 + 680)) = 0.0;
        *(double*)((call_0_1 + 452)) = simd_splat_imm(0x100000001);
        *(int32_t*)((char*)(call_0_1) + 0x1cc) = 3;
        *(int32_t*)((char*)(call_0_1) + 0x2c0) = 0x43480000;
        return call_0_1;
        // 0xe9dd14..0xe9dda8: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0xe9dda8 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto GrimroseProps_registerClass_0xe9dda8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GrimroseProps";
                auto vcall_2_1 = x0->vfunc_5(sp, &GrimroseProps_buildSymbols_0xe9de78, 712, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe9dda8..0xe9de70: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe9de78 (1272 bytes, 318 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto GrimroseProps_buildSymbols_0xe9de78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2586c48));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xc48) = call_1_1;
            auto call_1_2 = PlantPropertySheet_getRtClass_0x60fcd0();
            call_1_1->vfunc_8("GrimroseProps", call_1_2, &GrimroseProps_construct_0xe9dd14);
            GrimroseProps_registerClass_0xe9dda8();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xc48));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xc48));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xc48) = call_3_1;
            auto call_3_2 = PlantPropertySheet_getRtClass_0x60fcd0();
            call_3_1->vfunc_8("GrimroseProps", call_3_2, &GrimroseProps_construct_0xe9dd14);
            GrimroseProps_registerClass_0xe9dda8();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xc48));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "PlantPropertySheet";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_30 = "MaxPlantfoodKills";
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_30, 452, vcall_6_2);
        auto call_8_1 = operator_new@plt(48);
        local_40 = (int64_t)(call_8_1);
        *(uint8_t*)((char*)(call_8_1) + 0x20) = 0;
        *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_8_1) = *(__int128*)("NumTimesToActivateWhenNotPowered");
        *(__int128*)((char*)(call_8_1) + 0x10) = *(__int128*)((char*)("NumTimesToActivateWhenNotPowered") + 0x10);
        auto vcall_8_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_30, 456, vcall_8_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_10_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_10_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_10_1) + 0xd) = *(__int128*)((char*)("NumTimesToActivateWhenPowered") + 0xd);
        *(__int128*)(call_10_1) = *(__int128*)("NumTimesToActivateWhenPowered");
        *(uint8_t*)((char*)(call_10_1) + 0x1d) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        auto vcall_10_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_30, 460, vcall_10_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "ShadowStretcherProps";
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        auto call_12_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_12_1);
        *(__int128*)((char*)(call_12_1) + 0xd) = *(__int128*)((char*)("ComponentVisualStretcherProps") + 0xd);
        *(__int128*)(call_12_1) = *(__int128*)("ComponentVisualStretcherProps");
        *(__int128*)(&local_10) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_12_1) + 0x1d) = 0;
        auto call_12_2 = sub_161b22c(arg0, &local_10);
        arg0->vfunc_13(arg1, &sso_30, 464, call_12_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_30 = "ZombieDeathExcludeList";
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        auto call_16_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_16_1);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_16_1) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(call_16_1) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_16_1) + 0x18) = 0;
        auto call_16_2 = sub_5c2ba8(arg0, &local_10);
        arg0->vfunc_13(arg1, &sso_30, 680, call_16_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_30 = "SlapDamage";
        auto vcall_20_1 = arg0->vfunc_7(8, 4);
        auto vcall_20_2 = arg0->vfunc_13(arg1, &sso_30, 704, vcall_20_1);
        x0 = (int64_t)(vcall_20_2);
        return x0;
        // 0xe9de78..0xe9e370: 318 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 38 basic blocks (6 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x245b578) ---
    //   [0] 0xe9dcac  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe9de70  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x10192d0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1019358  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
