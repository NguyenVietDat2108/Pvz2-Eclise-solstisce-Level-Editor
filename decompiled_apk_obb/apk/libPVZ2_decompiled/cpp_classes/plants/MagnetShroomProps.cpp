// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: MagnetShroomProps | VTable: 0x237e518 (14 virtual slots) | type_info 0x237e590 | sizeof: 0x218 (536 bytes)
// C++ name: MagnetShroomProps
// Inheritance (RTTI primary bases): MagnetShroomProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: plants (RTTI root PlantPropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class MagnetShroomProps : public PlantPropertySheet {
public:
    // Member Fields (61 RtClass / accessed offsets):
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
    int32_t GridSquareRangeWidth; // +0x1c4 (MagnetShroomProps :: long, default=7)
    int32_t GridSquareRangeHeight; // +0x1c8 (MagnetShroomProps :: long, default=5)
    float InitialPulledObjectSpeed; // +0x1cc (MagnetShroomProps :: float, default=0)
    float PulledObjectAcceleration; // +0x1d0 (MagnetShroomProps :: float, default=1000)
    float DestroyPulledObjectsTime; // +0x1d4 (MagnetShroomProps :: float, default=10)
    int32_t MaxPlantFoodObjects; // +0x1d8 (MagnetShroomProps :: long, default=6)
    float PlantFoodCollectTime; // +0x1dc (MagnetShroomProps :: float, default=1.5)
    uint64_t PlantFoodProjectileType; // +0x1e0 (MagnetShroomProps :: RtWeakPtr<RtObject>)
    int64_t PullableZombieTypes; // +0x1e8 (MagnetShroomProps :: std::vector<std::string>, default=[])
    int64_t PullableZombieTypes_end; // +0x1f0 (MagnetShroomProps::PullableZombieTypes.__end_ :: int64_t)
    int64_t PullableZombieHeadTypes; // +0x200 (MagnetShroomProps :: std::vector<std::string>, default=[])
    int64_t PullableZombieHeadTypes_end; // +0x208 (MagnetShroomProps::PullableZombieHeadTypes.__end_ :: int64_t)

    // vtable[0] @ 0x61c4ec (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return MagnetShroomProps_getRtClass_0x61c43c(this);
        // 0x61c4ec..0x61c4f0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x61c670 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x61c670..0x61c678: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x621944 (208 bytes, 52 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_MagnetShroomProps;
        x20 = (int64_t)(this->PullableZombieHeadTypes);
        if (x20 != 0) {
            x8 = (int64_t)(this->PullableZombieHeadTypes_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->PullableZombieHeadTypes);
                goto loc_6219a8;
            }
            x0 = (int64_t)(x20);
            loc_6219a8:
            this->PullableZombieHeadTypes_end = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->PullableZombieTypes);
        if (x20 != 0) {
            x8 = (int64_t)(this->PullableZombieTypes_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->PullableZombieTypes);
                goto loc_6219f0;
            }
            x0 = (int64_t)(x20);
            loc_6219f0:
            this->PullableZombieTypes_end = x20;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154(&this->PlantFoodProjectileType);
        return PlantPropertySheet_vfunc_2_0x621274(this);
        // 0x621944..0x621a14: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x621a14 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        MagnetShroomProps_vfunc_2_0x621944(this);
        return operator_delete@plt(this);
        // 0x621a14..0x621a38: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x61c43c (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto MagnetShroomProps_getRtClass_0x61c43c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256aeb0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256aeb0) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x256ade0));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0xde0) = call_2_1;
                auto call_2_2 = PropertySheetBase_getRtClass_0xd1faf8();
                call_2_1->vfunc_8("PlantPropertySheet", call_2_2, &PlantPropertySheet_construct_0x60fda0);
                Rect_registerClass_0x60fde0();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xde0));
            }
            ((auto(*)(...))(x22))(x19, "MagnetShroomProps", x2, &MagnetShroomProps_construct_0x61c4f0);
            MagnetShroomProps_registerClass_0x61c5ac();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256aeb0));
        }
        return x0;
        // 0x61c43c..0x61c4ec: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x61c4f0 (188 bytes, 47 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    auto MagnetShroomProps_construct_0x61c4f0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(536);
        sub_611410();
        *(int64_t*)(call_0_1) = &vtable_MagnetShroomProps;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 480));
        *(__int128*)((call_0_1 + 520)) = 0.0;
        *(__int128*)((call_0_1 + 504)) = 0.0;
        *(__int128*)((call_0_1 + 488)) = 0.0;
        *(double*)((call_0_1 + 452)) = 1.06099789583e-313;
        *(int64_t*)((call_0_1 + 468)) = 0x641200000;
        *(float*)((call_0_1 + 460)) = 0.0f;
        *(float*)((char*)((call_0_1 + 460)) + 0x4) = 1000.0f;
        *(int32_t*)((char*)(call_0_1) + 0x1dc) = 0x3fc00000;
        return call_0_1;
        // 0x61c4f0..0x61c5ac: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x61c5ac (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto MagnetShroomProps_registerClass_0x61c5ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "MagnetShroomProps";
                auto vcall_2_1 = x0->vfunc_5(sp, &MagnetShroomProps_buildSymbols_0x61c678, 536, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x61c5ac..0x61c670: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x61c678 (1824 bytes, 456 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto MagnetShroomProps_buildSymbols_0x61c678(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_38 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_80 = 0;
        auto call_0_1 = MagnetShroomProps_getRtClass_0x61c43c(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = MagnetShroomProps_getRtClass_0x61c43c();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        std::string sso_70 = "PlantPropertySheet";
        auto vcall_0_4 = arg0->vfunc_11(&sso_70);
        auto vcall_0_5 = vcall_0_4->vfunc_13();
        x21 = (int64_t)(vcall_0_5);
        arg0->vfunc_12(arg1, x21, 0);
        sso_70 = "GridSquareRangeWidth";
        auto vcall_2_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_70, 452, vcall_2_2);
        sso_70 = "GridSquareRangeHeight";
        auto vcall_4_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_70, 456, vcall_4_1);
        auto call_6_1 = operator_new@plt(32);
        local_80 = (int64_t)(call_6_1);
        *(__int128*)(&local_70) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_6_1) + 0x10) = *(int64_t*)((char*)("InitialPulledObjectSpeed") + 0x10);
        *(__int128*)(call_6_1) = *(__int128*)("InitialPulledObjectSpeed");
        *(uint8_t*)((char*)(call_6_1) + 0x18) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_70, 460, vcall_6_2);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        auto call_8_1 = operator_new@plt(32);
        local_80 = (int64_t)(call_8_1);
        *(int64_t*)((char*)(call_8_1) + 0x10) = *(int64_t*)((char*)("PulledObjectAcceleration") + 0x10);
        *(__int128*)(call_8_1) = *(__int128*)("PulledObjectAcceleration");
        *(__int128*)(&local_70) = *(__int128*)(&local_20);
        *(uint8_t*)((char*)(call_8_1) + 0x18) = 0;
        auto vcall_8_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_70, 464, vcall_8_2);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        auto call_10_1 = operator_new@plt(32);
        local_80 = (int64_t)(call_10_1);
        *(int64_t*)((char*)(call_10_1) + 0x10) = *(int64_t*)((char*)("DestroyPulledObjectsTime") + 0x10);
        *(__int128*)(call_10_1) = *(__int128*)("DestroyPulledObjectsTime");
        *(__int128*)(&local_70) = *(__int128*)(&local_20);
        *(uint8_t*)((char*)(call_10_1) + 0x18) = 0;
        auto vcall_10_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_70, 468, vcall_10_2);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        sso_70 = "MaxPlantFoodObjects";
        auto vcall_12_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_70, 472, vcall_12_1);
        sso_70 = "PlantFoodCollectTime";
        auto vcall_14_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_70, 476, vcall_14_1);
        auto call_16_1 = operator_new@plt(32);
        *(int64_t*)((char*)(call_16_1) + 0xf) = *(int64_t*)((char*)("PlantFoodProjectileType") + 0xf);
        *(__int128*)(call_16_1) = *(__int128*)("PlantFoodProjectileType");
        local_60 = (int64_t)(call_16_1);
        *(uint8_t*)((char*)(call_16_1) + 0x17) = 0;
        local_38 = 0;
        local_38 = 38;
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        std::string sso_38 = "RtWeakPtr<RtObject>";
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        sub_161b388(&sso_38, /* sret_x8= */ &local_70);
        auto call_16_3 = sub_161b22c(arg0, &local_70);
        auto vcall_16_4 = arg0->vfunc_10(3, call_16_3, 0);
        x21 = (int64_t)(vcall_16_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &local_50, 0x1e0, x21);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        sso_70 = "PullableZombieTypes";
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_22_1 = operator_new@plt(32);
        local_60 = (int64_t)(call_22_1);
        *(int64_t*)((char*)(call_22_1) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(&local_0) = *(__int128*)("std::vector<std::string>");
        *(__int128*)(&local_50) = *(__int128*)(&local_20);
        *(__int128*)(call_22_1) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_22_1) + 0x18) = 0;
        auto call_22_2 = sub_5c2ba8(arg0, &local_50);
        arg0->vfunc_13(arg1, &sso_70, 488, call_22_2);
        x21 = (int64_t)(*(int64_t*)((char*)("std::vector<std::string>") + 0x10));
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto call_26_1 = operator_new@plt(32);
        *(__int128*)(&local_70) = *(__int128*)(&local_10);
        local_80 = (int64_t)(call_26_1);
        *(uint8_t*)((char*)(call_26_1) + 0x17) = 0;
        local_50 = 0;
        local_58 = 0;
        *(int64_t*)((char*)(call_26_1) + 0xf) = *(int64_t*)((char*)("PullableZombieHeadTypes") + 0xf);
        *(__int128*)(call_26_1) = *(__int128*)("PullableZombieHeadTypes");
        local_60 = 0;
        auto call_26_2 = operator_new@plt(32);
        local_60 = (int64_t)(call_26_2);
        *(int64_t*)((char*)(call_26_2) + 0x10) = x21;
        *(uint8_t*)((char*)(call_26_2) + 0x18) = 0;
        *(__int128*)(&local_50) = *(__int128*)(&local_20);
        *(__int128*)(call_26_2) = *(__int128*)(&local_0);
        auto call_26_3 = sub_5c2ba8(arg0, &local_50);
        auto vcall_26_4 = arg0->vfunc_13(arg1, &local_70, 0x200, call_26_3);
        x0 = (int64_t)(vcall_26_4);
        if (((local_50) & 1) != 0) {
            auto call_27_1 = operator_delete@plt(local_60);
            x0 = (int64_t)(call_27_1);
        }
        if (((local_70) & 1) != 0) {
            auto call_29_1 = operator_delete@plt(local_80);
            x0 = (int64_t)(call_29_1);
        }
        return x0;
        // 0x61c678..0x61cd98: 456 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 60 basic blocks (11 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x237e518) ---
    //   [0] 0x61c4ec  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x61c670  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x621944  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x621a14  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
