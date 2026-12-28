// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: KiwiBeastProps | VTable: 0x2453ee8 (14 virtual slots) | type_info 0x2453f60 | sizeof: 0x710 (1808 bytes)
// C++ name: KiwiBeastProps
// Inheritance (RTTI primary bases): KiwiBeastProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: plants (RTTI root PlantPropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class KiwiBeastProps : public PlantPropertySheet {
public:
    // Member Fields (55 RtClass / accessed offsets):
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
    float GrowthStageOneDamageLimit; // +0x1c4 (KiwiBeastProps :: float)
    float GrowthStageTwoDamageLimit; // +0x1c8 (KiwiBeastProps :: float)
    int64_t GrowthStageOneDamageRadius; // +0x1d0 (KiwiBeastProps :: ComponentDamageRadiusProps)
    int64_t GrowthStageTwoDamageRadius; // +0x320 (KiwiBeastProps :: ComponentDamageRadiusProps)
    int64_t GrowthStageThreeDamageRadius; // +0x470 (KiwiBeastProps :: ComponentDamageRadiusProps)
    int64_t PlantfoodDamageRadius; // +0x5c0 (KiwiBeastProps :: ComponentDamageRadiusProps)

    // vtable[0] @ 0xe62acc (104 bytes, 26 instructions)
    // strings: ["KiwiBeastProps"]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25866a8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25866a8) = call_1_1;
            auto call_1_2 = PlantPropertySheet_getRtClass_0x60fcd0();
            call_1_1->vfunc_8("KiwiBeastProps", call_1_2, &KiwiBeastProps_construct_0xe62b34);
            KiwiBeastProps_registerClass_0xe62b74();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25866a8));
        }
        return x0;
        // 0xe62acc..0xe62b34: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe62ce4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe62ce4..0xe62cec: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x10157f4 (80 bytes, 20 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_KiwiBeastProps;
        sub_cfc234(&this->PlantfoodDamageRadius);
        sub_cfc234(&this->GrowthStageThreeDamageRadius);
        sub_cfc234(&this->GrowthStageTwoDamageRadius);
        sub_cfc234(&this->GrowthStageOneDamageRadius);
        return PlantPropertySheet_vfunc_2_0x621274(this);
        // 0x10157f4..0x1015844: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1015844 (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_KiwiBeastProps;
        sub_cfc234(&this->PlantfoodDamageRadius);
        sub_cfc234(&this->GrowthStageThreeDamageRadius);
        sub_cfc234(&this->GrowthStageTwoDamageRadius);
        sub_cfc234(&this->GrowthStageOneDamageRadius);
        PlantPropertySheet_vfunc_2_0x621274(this);
        return operator_delete@plt(this);
        // 0x1015844..0x101589c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xcfc188 (172 bytes, 43 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cfc188(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_77da60(arg0);
        *(int64_t*)((arg0 + 0xb8)) = 0;
        *(int64_t*)((char*)((arg0 + 0xb8)) + 0x10) = 0;
        *(int64_t*)((char*)((arg0 + 0xb8)) + 0x18) = 0;
        *(int64_t*)((char*)((arg0 + 0xb8)) + 0x8) = 0;
        *(uint8_t*)((char*)((arg0 + 0xb8)) + 0x1) = 0;
        *(int64_t*)((char*)((arg0 + 0xb8)) + 0x28) = 0;
        *(int64_t*)((char*)((arg0 + 0xb8)) + 0x30) = 0;
        *(int64_t*)((char*)((arg0 + 0xb8)) + 0x20) = 0;
        *(uint8_t*)((char*)((arg0 + 0xb8)) + 0x21) = 0;
        auto call_0_2 = sub_8ae3a8(((arg0 + 0xb8) + 56));
        *(int64_t*)((char*)(arg0) + 0x100) = 0;
        *(int64_t*)((char*)(arg0) + 0x108) = 0;
        *(int64_t*)((char*)(arg0) + 0x110) = 0;
        *(int32_t*)((char*)(arg0) + 0x118) = 0;
        *(int64_t*)((char*)(arg0) + 0x140) = 0;
        *(int64_t*)((char*)(arg0) + 0x148) = 0;
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        *(int64_t*)((char*)(arg0) + 0x138) = 0;
        *(int64_t*)((char*)(arg0) + 0xf0) = &vtable_DamageInfoProps;
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(int64_t*)((char*)(arg0) + 0x128) = 0;
        return call_0_2;
        // 0xcfc188..0xcfc234: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0xcfc234 (220 bytes, 55 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cfc234(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)((arg0 + 0xf0)) = &vtable_DamageInfoProps;
        x0 = (int64_t)(*(int64_t*)((char*)((arg0 + 0xf0)) + 0x48));
        x20 = (int64_t)((arg0 + 0xf0));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x140) = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x120));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x128) = x0;
            operator_delete@plt(x0);
        }
        *(int64_t*)((char*)(arg0) + 0xf0) = &vtable_PropertySheetBase;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
        if (x21 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x108));
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
                goto loc_cfc2cc;
            }
            x0 = (int64_t)(x21);
            loc_cfc2cc:
            *(int64_t*)((char*)(arg0) + 0x108) = x21;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xd8))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xe8));
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb8))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xc8));
        }
        return sub_77dba4(arg0);
        // 0xcfc234..0xcfc310: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0xe62a64 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto KiwiBeastProps_getRtClass_0xe62a64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25866a8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25866a8) = call_1_1;
            auto call_1_2 = PlantPropertySheet_getRtClass_0x60fcd0();
            call_1_1->vfunc_8("KiwiBeastProps", call_1_2, &KiwiBeastProps_construct_0xe62b34);
            KiwiBeastProps_registerClass_0xe62b74();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25866a8));
        }
        return x0;
        // 0xe62a64..0xe62acc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xe62b34 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    auto KiwiBeastProps_construct_0xe62b34(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(1808);
        sub_e62c38();
        return call_0_1;
        // 0xe62b34..0xe62b74: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xe62b74 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto KiwiBeastProps_registerClass_0xe62b74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "KiwiBeastProps";
                auto vcall_2_1 = x0->vfunc_5(sp, &KiwiBeastProps_buildSymbols_0xe62cec, 1808, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe62b74..0xe62c38: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe62c38 (172 bytes, 43 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e62c38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_611410(arg0);
        *(int64_t*)(arg0) = &vtable_KiwiBeastProps;
        sub_cfc188((arg0 + 464));
        sub_cfc188((arg0 + 800));
        sub_cfc188((arg0 + 1136));
        auto call_0_5 = sub_cfc188((arg0 + 1472));
        return call_0_5;
        // 0xe62c38..0xe62ce4: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (4 unwind)
    }

    // helper @ 0xe62cec (1424 bytes, 356 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto KiwiBeastProps_buildSymbols_0xe62cec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25866a8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x6a8) = call_1_1;
            auto call_1_2 = PlantPropertySheet_getRtClass_0x60fcd0();
            call_1_1->vfunc_8("KiwiBeastProps", call_1_2, &KiwiBeastProps_construct_0xe62b34);
            KiwiBeastProps_registerClass_0xe62b74();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x6a8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x6a8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x6a8) = call_3_1;
            auto call_3_2 = PlantPropertySheet_getRtClass_0x60fcd0();
            call_3_1->vfunc_8("KiwiBeastProps", call_3_2, &KiwiBeastProps_construct_0xe62b34);
            KiwiBeastProps_registerClass_0xe62b74();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x6a8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_50 = "PlantPropertySheet";
        auto vcall_4_1 = arg0->vfunc_11(&sso_50);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        auto call_6_2 = operator_new@plt(32);
        local_60 = (int64_t)(call_6_2);
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_6_2) + 0x9) = *(__int128*)((char*)("GrowthStageOneDamageLimit") + 0x9);
        *(__int128*)(call_6_2) = *(__int128*)("GrowthStageOneDamageLimit");
        *(uint8_t*)((char*)(call_6_2) + 0x19) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        auto vcall_6_3 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_50, 452, vcall_6_3);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto call_8_1 = operator_new@plt(32);
        local_60 = (int64_t)(call_8_1);
        *(__int128*)((char*)(call_8_1) + 0x9) = *(__int128*)((char*)("GrowthStageTwoDamageLimit") + 0x9);
        *(__int128*)(call_8_1) = *(__int128*)("GrowthStageTwoDamageLimit");
        *(__int128*)(&local_50) = *(__int128*)(&local_20);
        *(uint8_t*)((char*)(call_8_1) + 0x19) = 0;
        auto vcall_8_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_50, 456, vcall_8_2);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto call_10_1 = operator_new@plt(32);
        local_60 = (int64_t)(call_10_1);
        *(uint8_t*)((char*)(call_10_1) + 0x1a) = 0;
        local_30 = 0;
        local_38 = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_10_1) + 0xa) = *(__int128*)((char*)("GrowthStageOneDamageRadius") + 0xa);
        *(__int128*)(call_10_1) = *(__int128*)("GrowthStageOneDamageRadius");
        local_40 = 0;
        auto call_10_2 = operator_new@plt(32);
        local_40 = (int64_t)(call_10_2);
        *(__int128*)((char*)(call_10_2) + 0xa) = *(__int128*)((char*)("ComponentDamageRadiusProps") + 0xa);
        *(__int128*)(&local_0) = *(__int128*)("ComponentDamageRadiusProps");
        *(__int128*)(&local_10) = *(__int128*)((char*)("ComponentDamageRadiusProps") + 0xa);
        *(__int128*)(&local_30) = *(__int128*)(&local_20);
        *(__int128*)(call_10_2) = *(__int128*)("ComponentDamageRadiusProps");
        *(uint8_t*)((char*)(call_10_2) + 0x1a) = 0;
        auto call_10_3 = sub_161b22c(arg0, &local_30);
        arg0->vfunc_13(arg1, &local_50, 464, call_10_3);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto call_14_1 = operator_new@plt(32);
        *(__int128*)(&local_50) = *(__int128*)(&local_20);
        local_60 = (int64_t)(call_14_1);
        *(uint8_t*)((char*)(call_14_1) + 0x1a) = 0;
        local_30 = 0;
        local_38 = 0;
        *(__int128*)((char*)(call_14_1) + 0xa) = *(__int128*)((char*)("GrowthStageTwoDamageRadius") + 0xa);
        *(__int128*)(call_14_1) = *(__int128*)("GrowthStageTwoDamageRadius");
        local_40 = 0;
        auto call_14_2 = operator_new@plt(32);
        local_40 = (int64_t)(call_14_2);
        *(uint8_t*)((char*)(call_14_2) + 0x1a) = 0;
        *(__int128*)(&local_30) = *(__int128*)(&local_20);
        *(__int128*)((char*)(call_14_2) + 0xa) = *(__int128*)(&local_10);
        *(__int128*)(call_14_2) = *(__int128*)(&local_0);
        auto call_14_3 = sub_161b22c(arg0, &local_30);
        arg0->vfunc_13(arg1, &local_50, 800, call_14_3);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto call_18_1 = operator_new@plt(32);
        local_60 = (int64_t)(call_18_1);
        *(uint8_t*)((char*)(call_18_1) + 0x1c) = 0;
        local_30 = 0;
        local_38 = 0;
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_18_1) + 0xc) = *(__int128*)((char*)("GrowthStageThreeDamageRadius") + 0xc);
        *(__int128*)(call_18_1) = *(__int128*)("GrowthStageThreeDamageRadius");
        local_40 = 0;
        auto call_18_2 = operator_new@plt(32);
        local_40 = (int64_t)(call_18_2);
        *(uint8_t*)((char*)(call_18_2) + 0x1a) = 0;
        *(__int128*)(&local_30) = *(__int128*)(&local_20);
        *(__int128*)((char*)(call_18_2) + 0xa) = *(__int128*)(&local_10);
        *(__int128*)(call_18_2) = *(__int128*)(&local_0);
        auto call_18_3 = sub_161b22c(arg0, &local_30);
        arg0->vfunc_13(arg1, &local_50, 1136, call_18_3);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        sso_50 = "PlantfoodDamageRadius";
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_22_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_22_1);
        *(uint8_t*)((char*)(call_22_1) + 0x1a) = 0;
        *(__int128*)(&local_30) = *(__int128*)(&local_20);
        *(__int128*)((char*)(call_22_1) + 0xa) = *(__int128*)(&local_10);
        *(__int128*)(call_22_1) = *(__int128*)(&local_0);
        auto call_22_2 = sub_161b22c(arg0, &local_30);
        auto vcall_22_3 = arg0->vfunc_13(arg1, &sso_50, 1472, call_22_2);
        x0 = (int64_t)(vcall_22_3);
        if (((local_30) & 1) != 0) {
            auto call_23_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_23_1);
        }
        return x0;
        // 0xe62cec..0xe6327c: 356 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 44 basic blocks (6 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x2453ee8) ---
    //   [0] 0xe62acc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe62ce4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x10157f4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x1015844  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
