// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ElectricBlueberryProps | VTable: 0x2467978 (14 virtual slots) | type_info 0x24679f0 | sizeof: 0x1f8 (504 bytes)
// C++ name: ElectricBlueberryProps
// Inheritance (RTTI primary bases): ElectricBlueberryProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: plants (RTTI root PlantPropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class ElectricBlueberryProps : public PlantPropertySheet {
public:
    // Member Fields (62 RtClass / accessed offsets):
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
    int32_t PlantFoodLightningTargets; // +0x1c4 (ElectricBlueberryProps :: long, default=3)
    float PlantFoodCloudSpeed; // +0x1c8 (ElectricBlueberryProps :: float, default=15)
    float PlantFoodLightningBoltDamage; // +0x1cc (ElectricBlueberryProps :: float, default=20)
    float PlantFoodResistantLightningBoltDamage; // +0x1d0 (ElectricBlueberryProps :: float, default=20)
    float PlantFoodAttackCooldown; // +0x1d4 (ElectricBlueberryProps :: float, default=2)
    int32_t NormalLightningTargets; // +0x1d8 (ElectricBlueberryProps :: long, default=1)
    float NormalCloudSpeed; // +0x1dc (ElectricBlueberryProps :: float, default=15)
    float NormalLightningBoltDamage; // +0x1e0 (ElectricBlueberryProps :: float, default=20)
    float NormalResistantLightningBoltDamage; // +0x1e4 (ElectricBlueberryProps :: float, default=20)
    float NormalAttackCooldown; // +0x1e8 (ElectricBlueberryProps :: float, default=2)
    int32_t WeightTargetNormalZombie; // +0x1ec (ElectricBlueberryProps :: long, default=1)
    int32_t WeightTargetGargantuarZombie; // +0x1f0 (ElectricBlueberryProps :: long, default=1)
    int32_t WeightTargetOtherZombie; // +0x1f4 (ElectricBlueberryProps :: long, default=1)

    // vtable[0] @ 0xf09b7c (104 bytes, 26 instructions)
    // strings: ["ElectricBlueberryProps"]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25872b8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25872b8) = call_1_1;
            auto call_1_2 = PlantPropertySheet_getRtClass_0x60fcd0();
            call_1_1->vfunc_8("ElectricBlueberryProps", call_1_2, &ElectricBlueberryProps_construct_0xf09be4);
            ElectricBlueberryProps_registerClass_0xf09c6c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25872b8));
        }
        return x0;
        // 0xf09b7c..0xf09be4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf09d2c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf09d2c..0xf09d34: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101d5d8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantPropertySheet_vfunc_2_0x621274(this);
        return operator_delete@plt(this);
        // 0x101d5d8..0x101d5fc: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xf09b14 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto ElectricBlueberryProps_getRtClass_0xf09b14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25872b8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25872b8) = call_1_1;
            auto call_1_2 = PlantPropertySheet_getRtClass_0x60fcd0();
            call_1_1->vfunc_8("ElectricBlueberryProps", call_1_2, &ElectricBlueberryProps_construct_0xf09be4);
            ElectricBlueberryProps_registerClass_0xf09c6c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25872b8));
        }
        return x0;
        // 0xf09b14..0xf09b7c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xf09be4 (136 bytes, 34 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto ElectricBlueberryProps_construct_0xf09be4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(0x1f8);
        sub_611410();
        *(int32_t*)((char*)(call_0_1) + 0x1c4) = 3;
        *(int64_t*)(call_0_1) = &vtable_ElectricBlueberryProps;
        *(__int128*)((call_0_1 + 456)) = *(__int128*)(&g_data_0x1bf7c20) /* rodata 0x1bf7c20: f32x4={15.0f, 20.0f, 20.0f, 2.0f} */;
        *(int32_t*)((char*)(call_0_1) + 0x1d8) = 1;
        *(__int128*)((call_0_1 + 476)) = *(__int128*)(&g_data_0x1bf7c20) /* rodata 0x1bf7c20: f32x4={15.0f, 20.0f, 20.0f, 2.0f} */;
        *(double*)((call_0_1 + 492)) = simd_splat_imm(0x100000001);
        *(int32_t*)((char*)(call_0_1) + 0x1f4) = 1;
        return call_0_1;
        // 0xf09be4..0xf09c6c: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xf09c6c (192 bytes, 48 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto ElectricBlueberryProps_registerClass_0xf09c6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ElectricBlueberryProps";
                auto vcall_2_1 = x0->vfunc_5(sp, &ElectricBlueberryProps_buildSymbols_0xf09d34, 0x1f8, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xf09c6c..0xf09d2c: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf09d34 (1960 bytes, 490 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto ElectricBlueberryProps_buildSymbols_0xf09d34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25872b8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x2b8) = call_1_1;
            auto call_1_2 = PlantPropertySheet_getRtClass_0x60fcd0();
            call_1_1->vfunc_8("ElectricBlueberryProps", call_1_2, &ElectricBlueberryProps_construct_0xf09be4);
            ElectricBlueberryProps_registerClass_0xf09c6c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x2b8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x2b8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x2b8) = call_3_1;
            auto call_3_2 = PlantPropertySheet_getRtClass_0x60fcd0();
            call_3_1->vfunc_8("ElectricBlueberryProps", call_3_2, &ElectricBlueberryProps_construct_0xf09be4);
            ElectricBlueberryProps_registerClass_0xf09c6c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x2b8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "PlantPropertySheet";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        auto call_6_2 = operator_new@plt(32);
        local_40 = (int64_t)(call_6_2);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_6_2) + 0x9) = *(__int128*)((char*)("PlantFoodLightningTargets") + 0x9);
        *(__int128*)(call_6_2) = *(__int128*)("PlantFoodLightningTargets");
        *(uint8_t*)((char*)(call_6_2) + 0x19) = 0;
        auto vcall_6_3 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_30, 452, vcall_6_3);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "PlantFoodCloudSpeed";
        auto vcall_8_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 456, vcall_8_1);
        auto call_10_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_10_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_10_1) + 0xc) = *(__int128*)((char*)("PlantFoodLightningBoltDamage") + 0xc);
        *(__int128*)(call_10_1) = *(__int128*)("PlantFoodLightningBoltDamage");
        *(uint8_t*)((char*)(call_10_1) + 0x1c) = 0;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        auto vcall_10_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_30, 460, vcall_10_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_12_1 = operator_new@plt(48);
        local_40 = (int64_t)(call_12_1);
        *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
        *(int64_t*)((char*)(call_12_1) + 0x1d) = *(int64_t*)((char*)("PlantFoodResistantLightningBoltDamage") + 0x1d);
        *(__int128*)(call_12_1) = *(__int128*)("PlantFoodResistantLightningBoltDamage");
        *(__int128*)((char*)(call_12_1) + 0x10) = *(__int128*)((char*)("PlantFoodResistantLightningBoltDamage") + 0x10);
        *(uint8_t*)((char*)(call_12_1) + 0x25) = 0;
        auto vcall_12_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_30, 464, vcall_12_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_14_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_14_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_14_1) + 0xf) = *(int64_t*)((char*)("PlantFoodAttackCooldown") + 0xf);
        *(__int128*)(call_14_1) = *(__int128*)("PlantFoodAttackCooldown");
        *(uint8_t*)((char*)(call_14_1) + 0x17) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        auto vcall_14_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_30, 468, vcall_14_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "NormalLightningTargets";
        auto vcall_16_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_30, 472, vcall_16_1);
        sso_30 = "NormalCloudSpeed";
        auto vcall_18_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 476, vcall_18_1);
        auto call_20_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_20_1);
        *(__int128*)((char*)(call_20_1) + 0x9) = *(__int128*)((char*)("NormalLightningBoltDamage") + 0x9);
        *(__int128*)(call_20_1) = *(__int128*)("NormalLightningBoltDamage");
        *(__int128*)(&local_30) = *(__int128*)(&local_20);
        *(uint8_t*)((char*)(call_20_1) + 0x19) = 0;
        auto vcall_20_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_30, 0x1e0, vcall_20_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_22_1 = operator_new@plt(48);
        local_40 = (int64_t)(call_22_1);
        *(uint16_t*)((char*)(call_22_1) + 0x20) = 25959;
        *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(__int128*)(call_22_1) = *(__int128*)("NormalResistantLightningBoltDamage");
        *(__int128*)((char*)(call_22_1) + 0x10) = *(__int128*)((char*)("NormalResistantLightningBoltDamage") + 0x10);
        *(uint8_t*)((char*)(call_22_1) + 0x22) = 0;
        auto vcall_22_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_30, 484, vcall_22_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "NormalAttackCooldown";
        auto vcall_24_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 488, vcall_24_1);
        auto call_26_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_26_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_26_1) + 0x10) = *(int64_t*)((char*)("WeightTargetNormalZombie") + 0x10);
        *(__int128*)(call_26_1) = *(__int128*)("WeightTargetNormalZombie");
        *(uint8_t*)((char*)(call_26_1) + 0x18) = 0;
        auto vcall_26_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_30, 492, vcall_26_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_28_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_28_1);
        *(__int128*)((char*)(call_28_1) + 0xc) = *(__int128*)((char*)("WeightTargetGargantuarZombie") + 0xc);
        *(__int128*)(call_28_1) = *(__int128*)("WeightTargetGargantuarZombie");
        *(__int128*)(&local_30) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_28_1) + 0x1c) = 0;
        auto vcall_28_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_30, 0x1f0, vcall_28_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_30_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_30_1);
        *(int64_t*)((char*)(call_30_1) + 0xf) = *(int64_t*)((char*)("WeightTargetOtherZombie") + 0xf);
        *(__int128*)(call_30_1) = *(__int128*)("WeightTargetOtherZombie");
        *(__int128*)(&local_30) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_30_1) + 0x17) = 0;
        auto vcall_30_2 = arg0->vfunc_7(6, 4);
        auto vcall_30_3 = arg0->vfunc_13(arg1, &local_30, 500, vcall_30_2);
        x0 = (int64_t)(vcall_30_3);
        if (((local_30) & 1) != 0) {
            auto call_31_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_31_1);
        }
        return x0;
        // 0xf09d34..0xf0a4dc: 490 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 50 basic blocks (12 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x2467978) ---
    //   [0] 0xf09b7c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf09d2c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x621274  inherited, implemented by PlantPropertySheet; introduced by Sexy::RtObject
    //   [3] 0x101d5d8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
