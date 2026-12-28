// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: TorchwoodProps | VTable: 0x2461d88 (14 virtual slots) | type_info 0x2461e00 | sizeof: 0x4e8 (1256 bytes)
// C++ name: TorchwoodProps
// Inheritance (RTTI primary bases): TorchwoodProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: plants (RTTI root PlantPropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class TorchwoodProps : public PlantPropertySheet {
public:
    // Member Fields (53 RtClass / accessed offsets):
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
    int64_t ConvertProjectiles; // +0x1c8 (TorchwoodProps :: std::vector<ConvertProjectileNameNode>, default=[])
    int64_t NormalWarmingRadius; // +0x1e0 (TorchwoodProps :: ComponentWarmingRadiusProps)
    int64_t PlantfoodWarmingRadius; // +0x360 (TorchwoodProps :: ComponentWarmingRadiusProps)
    int32_t LevelToStartAutoBoost; // +0x4e0 (TorchwoodProps :: long)

    // vtable[0] @ 0xed0350 (104 bytes, 26 instructions)
    // strings: ["TorchwoodProps"]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587078));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587078) = call_1_1;
            auto call_1_2 = PlantPropertySheet_getRtClass_0x60fcd0();
            call_1_1->vfunc_8("TorchwoodProps", call_1_2, &TorchwoodProps_construct_0xed03b8);
            TorchwoodProps_registerClass_0xed0450();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587078));
        }
        return x0;
        // 0xed0350..0xed03b8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xed059c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xed059c..0xed05a4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x101ac90 (72 bytes, 18 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_TorchwoodProps;
        sub_77c4f8(&this->PlantfoodWarmingRadius);
        sub_77c4f8(&this->NormalWarmingRadius);
        sub_102d720(&this->ConvertProjectiles);
        return PlantPropertySheet_vfunc_2_0x621274(this);
        // 0x101ac90..0x101acd8: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101acd8 (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_TorchwoodProps;
        sub_77c4f8(&this->PlantfoodWarmingRadius);
        sub_77c4f8(&this->NormalWarmingRadius);
        sub_102d720(&this->ConvertProjectiles);
        PlantPropertySheet_vfunc_2_0x621274(this);
        return operator_delete@plt(this);
        // 0x101acd8..0x101ad28: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x77c3cc (300 bytes, 75 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_77c3cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_77da60(arg0);
        *(int32_t*)((char*)(arg0) + 0xb8) = 0;
        sub_8ae3a8((arg0 + 192));
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int32_t*)((char*)(arg0) + 0xe8) = 0;
        *(int64_t*)((char*)(arg0) + 0x110) = 0;
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        *(int64_t*)((char*)(arg0) + 0x100) = 0;
        *(int64_t*)((char*)(arg0) + 0x108) = 0;
        *(int64_t*)((char*)(arg0) + 0xf0) = 0;
        *(int64_t*)((char*)(arg0) + 0xf8) = 0;
        *(int64_t*)((char*)(arg0) + 0xc0) = &vtable_DamageInfoProps;
        auto call_0_3 = sub_8ae3a8((arg0 + 288));
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        *(int64_t*)((char*)(arg0) + 0x138) = 0;
        *(int64_t*)((char*)(arg0) + 0x140) = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = &vtable_DamageInfoProps;
        *(int32_t*)((char*)(arg0) + 0x148) = 0;
        *(int64_t*)((char*)(arg0) + 0x170) = 0;
        *(int64_t*)((char*)(arg0) + 0x178) = 0;
        *(int64_t*)((char*)(arg0) + 0x160) = 0;
        *(int64_t*)((char*)(arg0) + 0x168) = 0;
        *(int64_t*)((char*)(arg0) + 0x150) = 0;
        *(int64_t*)((char*)(arg0) + 0x158) = 0;
        return call_0_3;
        // 0x77c3cc..0x77c4f8: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (3 unwind)
    }

    // helper @ 0x77c4f8 (328 bytes, 82 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_77c4f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = &vtable_DamageInfoProps;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x168));
        x22 = (int64_t)(&vtable_DamageInfoProps);
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x170) = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x150));
        x20 = (int64_t)((arg0 + 288));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x158) = x0;
            operator_delete@plt(x0);
        }
        *(int64_t*)((char*)(arg0) + 0x120) = &vtable_PropertySheetBase;
        x21 = (int64_t)(&vtable_PropertySheetBase);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
        if (x23 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x138));
            if (x8 != x23) {
                x24 = (int64_t)(x8);
                do {
                    x24 = (int64_t)((x24 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x24);
                } while (x23 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
                goto loc_77c594;
            }
            x0 = (int64_t)(x23);
            loc_77c594:
            *(int64_t*)((char*)(arg0) + 0x138) = x23;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(x20);
        *(int64_t*)((arg0 + 0xc0)) = (x22 + 16);
        x0 = (int64_t)(*(int64_t*)((char*)((arg0 + 0xc0)) + 0x48));
        x20 = (int64_t)((arg0 + 0xc0));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x110) = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf0));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0xf8) = x0;
            operator_delete@plt(x0);
        }
        *(int64_t*)((char*)(arg0) + 0xc0) = (x21 + 16);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
        if (x22 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd8));
            if (x8 != x22) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x21);
                } while (x22 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
                goto loc_77c618;
            }
            x0 = (int64_t)(x22);
            loc_77c618:
            *(int64_t*)((char*)(arg0) + 0xd8) = x22;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(x20);
        return sub_77dba4(arg0);
        // 0x77c4f8..0x77c640: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 27 basic blocks (0 unwind)
    }

    // helper @ 0xed02e8 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto TorchwoodProps_getRtClass_0xed02e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587078));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587078) = call_1_1;
            auto call_1_2 = PlantPropertySheet_getRtClass_0x60fcd0();
            call_1_1->vfunc_8("TorchwoodProps", call_1_2, &TorchwoodProps_construct_0xed03b8);
            TorchwoodProps_registerClass_0xed0450();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587078));
        }
        return x0;
        // 0xed02e8..0xed0350: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xed03b8 (152 bytes, 38 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    auto TorchwoodProps_construct_0xed03b8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(1256);
        sub_611410();
        *(int64_t*)((char*)(call_0_1) + 0x1d0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x1d8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x1c8) = 0;
        *(int64_t*)(call_0_1) = &vtable_TorchwoodProps;
        sub_77c3cc((call_0_1 + 480));
        sub_77c3cc((call_0_1 + 864));
        return call_0_1;
        // 0xed03b8..0xed0450: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (3 unwind)
    }

    // helper @ 0xed0450 (332 bytes, 83 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto TorchwoodProps_registerClass_0xed0450(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x19 = (int64_t)(call_1_1);
            if (x19 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
                *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("ConvertProjectileNameNode") + 0x9);
                *(__int128*)(call_2_1) = *(__int128*)("ConvertProjectileNameNode");
                *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
                x19->vfunc_5(sp, &ConvertProjectileNameNode_buildSymbols_0xed05a4, 96, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                std::string sso_0 = "TorchwoodProps";
                auto vcall_6_1 = x0->vfunc_5(sp, &TorchwoodProps_buildSymbols_0xed083c, 1256, 0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0xed0450..0xed059c: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xed05a4 (664 bytes, 166 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto ConvertProjectileNameNode_buildSymbols_0xed05a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        std::string sso_0 = "InputType";
        auto vcall_0_1 = arg0->vfunc_7(4, 1);
        auto vcall_0_2 = arg0->vfunc_10(0, vcall_0_1, 0);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_2);
        sso_0 = "OutputType";
        auto vcall_2_1 = arg0->vfunc_7(4, 1);
        auto vcall_2_2 = arg0->vfunc_10(0, vcall_2_1, 0);
        arg0->vfunc_13(arg1, sp, 24, vcall_2_2);
        sso_0 = "PFOutputType";
        auto vcall_4_1 = arg0->vfunc_7(4, 1);
        auto vcall_4_2 = arg0->vfunc_10(0, vcall_4_1, 0);
        arg0->vfunc_13(arg1, sp, 48, vcall_4_2);
        sso_0 = "AudioEventName";
        auto vcall_6_1 = arg0->vfunc_7(4, 1);
        auto vcall_6_2 = arg0->vfunc_10(0, vcall_6_1, 0);
        auto vcall_6_3 = arg0->vfunc_13(arg1, sp, 72, vcall_6_2);
        x0 = (int64_t)(vcall_6_3);
        return x0;
        // 0xed05a4..0xed083c: 166 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0xed083c (1104 bytes, 276 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto TorchwoodProps_buildSymbols_0xed083c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587078));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587078) = call_1_1;
            auto call_1_2 = PlantPropertySheet_getRtClass_0x60fcd0();
            call_1_1->vfunc_8("TorchwoodProps", call_1_2, &TorchwoodProps_construct_0xed03b8);
            TorchwoodProps_registerClass_0xed0450();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2587078));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587078));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587078) = call_3_1;
            auto call_3_2 = PlantPropertySheet_getRtClass_0x60fcd0();
            call_3_1->vfunc_8("TorchwoodProps", call_3_2, &TorchwoodProps_construct_0xed03b8);
            TorchwoodProps_registerClass_0xed0450();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2587078));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_50 = "PlantPropertySheet";
        auto vcall_4_1 = arg0->vfunc_11(&sso_50);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_50 = "ConvertProjectiles";
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_6_2 = operator_new@plt(48);
        local_40 = (int64_t)(call_6_2);
        *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
        *(int64_t*)((char*)(call_6_2) + 0x1e) = *(int64_t*)((char*)("std::vector<ConvertProjectileNameNode>") + 0x1e);
        *(__int128*)(call_6_2) = *(__int128*)("std::vector<ConvertProjectileNameNode>");
        *(__int128*)((char*)(call_6_2) + 0x10) = *(__int128*)((char*)("std::vector<ConvertProjectileNameNode>") + 0x10);
        *(uint8_t*)((char*)(call_6_2) + 0x26) = 0;
        auto call_6_3 = sub_102d7dc(arg0, &local_30);
        arg0->vfunc_13(arg1, &sso_50, 456, call_6_3);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_50 = "NormalWarmingRadius";
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_10_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_10_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)(&local_20) = *(__int128*)((char*)("ComponentWarmingRadiusProps") + 0xb);
        *(__int128*)((char*)(call_10_1) + 0xb) = *(__int128*)((char*)("ComponentWarmingRadiusProps") + 0xb);
        *(__int128*)(&local_0) = *(__int128*)("ComponentWarmingRadiusProps");
        *(__int128*)(call_10_1) = *(__int128*)("ComponentWarmingRadiusProps");
        *(uint8_t*)((char*)(call_10_1) + 0x1b) = 0;
        auto call_10_2 = sub_161b22c(arg0, &local_30);
        arg0->vfunc_13(arg1, &sso_50, 0x1e0, call_10_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_50 = "PlantfoodWarmingRadius";
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_14_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_14_1);
        *(uint8_t*)((char*)(call_14_1) + 0x1b) = 0;
        *(__int128*)(&local_30) = *(__int128*)(&local_10);
        *(__int128*)((char*)(call_14_1) + 0xb) = *(__int128*)(&local_20);
        *(__int128*)(call_14_1) = *(__int128*)(&local_0);
        auto call_14_2 = sub_161b22c(arg0, &local_30);
        arg0->vfunc_13(arg1, &sso_50, 864, call_14_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_50 = "LevelToStartAutoBoost";
        auto vcall_18_1 = arg0->vfunc_7(6, 4);
        auto vcall_18_2 = arg0->vfunc_13(arg1, &sso_50, 1248, vcall_18_1);
        x0 = (int64_t)(vcall_18_2);
        return x0;
        // 0xed083c..0xed0c8c: 276 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 35 basic blocks (5 unwind)
    }

    // helper @ 0x102d720 (188 bytes, 47 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_102d720(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 == x20) {
                x0 = (int64_t)(x20);
            } else {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x18))) & 1) != 0) goto loc_102d750;
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x30))) & 1) != 0) goto loc_102d760;
                    loc_102d784:
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x48))) & 1) != 0) {
                        loc_102d78c:
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x38));
                    }
                    loc_102d794:
                    x22 = (int64_t)((x21 - 96));
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x60))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x50));
                    }
                    x21 = (int64_t)(x22);
                } while (x20 != x21);
                x0 = (int64_t)(*(int64_t*)(arg0));
            }
            *(int64_t*)((char*)(arg0) + 0x8) = x20;
            return operator_delete@plt(x0);
        }
        return x0;
        loc_102d750: // loop header
        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x8));
        if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x30))) & 1) != 0) {
            loc_102d760: // loop header
            operator_delete@plt(*(int64_t*)((char*)(x21) - 0x20));
            if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x48))) & 1) != 0) goto loc_102d78c;
            goto loc_102d794;
        }
        goto loc_102d784;
        // 0x102d720..0x102d7dc: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x102d7dc (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_102d7dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_ConvertProjectileNameNode;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x102d7dc..0x102d8b0: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x2461d88) ---
    //   [0] 0xed0350  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xed059c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x101ac90  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x101acd8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
