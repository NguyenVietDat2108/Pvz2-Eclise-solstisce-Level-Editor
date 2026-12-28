// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PoisonPeashooterProps | VTable: 0x237ec98 (14 virtual slots) | type_info 0x237ed10 | sizeof: 0x200 (512 bytes)
// C++ name: PoisonPeashooterProps
// Inheritance (RTTI primary bases): PoisonPeashooterProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: plants (RTTI root PlantPropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class PoisonPeashooterProps : public PlantPropertySheet {
public:
    // Member Fields (63 RtClass / accessed offsets):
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
    int32_t MaxStacks; // +0x1c4 (PoisonPeashooterProps :: long, default=0)
    float PoisonDPSPerStack; // +0x1c8 (PoisonPeashooterProps :: float, default=0)
    float SpeedPercentDecreasePerStack; // +0x1cc (PoisonPeashooterProps :: float, default=0)
    float PoisonAndSlowDuration; // +0x1d0 (PoisonPeashooterProps :: float, default=0)
    float PlantfoodPoisonDPS; // +0x1d4 (PoisonPeashooterProps :: float, default=0)
    float PlantfoodSpeedPercentDecrease; // +0x1d8 (PoisonPeashooterProps :: float, default=0)
    float PlantfoodPoisonAndSlowDuration; // +0x1dc (PoisonPeashooterProps :: float, default=0)
    float PlantfoodKnockBackDistance; // +0x1e0 (PoisonPeashooterProps :: float, default=0)
    float PlantfoodKnockBackTime; // +0x1e4 (PoisonPeashooterProps :: float, default=0)
    float PlantfoodKnockBackHeight; // +0x1e8 (PoisonPeashooterProps :: float, default=0)
    float GridItemLifetime; // +0x1ec (PoisonPeashooterProps :: float, default=0)
    float GridItemPoisonAndSlowDuration; // +0x1f0 (PoisonPeashooterProps :: float, default=0)
    float GridItemSpeedPercentDebuff; // +0x1f4 (PoisonPeashooterProps :: float, default=0)
    float GridItemPoisonDPS; // +0x1f8 (PoisonPeashooterProps :: float, default=0)

    // vtable[0] @ 0x62035c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return PoisonPeashooterProps_getRtClass_0x6202ac(this);
        // 0x62035c..0x620360: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x6204b0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x6204b0..0x6204b8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x621f54 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantPropertySheet_vfunc_2_0x621274(this);
        return operator_delete@plt(this);
        // 0x621f54..0x621f78: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6202ac (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto PoisonPeashooterProps_getRtClass_0x6202ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256af10));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256af10) = call_1_1;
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
            ((auto(*)(...))(x22))(x19, "PoisonPeashooterProps", x2, &PoisonPeashooterProps_construct_0x620360);
            PoisonPeashooterProps_registerClass_0x6203e8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256af10));
        }
        return x0;
        // 0x6202ac..0x62035c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x620360 (136 bytes, 34 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    auto PoisonPeashooterProps_construct_0x620360(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(0x200);
        sub_611410();
        *(int64_t*)(call_0_1) = &vtable_PoisonPeashooterProps;
        *(int64_t*)((call_0_1 + 500)) = 0;
        *(int64_t*)((call_0_1 + 492)) = 0;
        *(int64_t*)((call_0_1 + 484)) = 0;
        *(int64_t*)((call_0_1 + 476)) = 0;
        *(int64_t*)((call_0_1 + 468)) = 0;
        *(int64_t*)((call_0_1 + 460)) = 0;
        *(int64_t*)((call_0_1 + 452)) = 0;
        return call_0_1;
        // 0x620360..0x6203e8: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x6203e8 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto PoisonPeashooterProps_registerClass_0x6203e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PoisonPeashooterProps";
                auto vcall_2_1 = x0->vfunc_5(sp, &PoisonPeashooterProps_buildSymbols_0x6204b8, 0x200, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x6203e8..0x6204b0: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x6204b8 (1908 bytes, 477 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto PoisonPeashooterProps_buildSymbols_0x6204b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        auto call_0_1 = PoisonPeashooterProps_getRtClass_0x6202ac(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = PoisonPeashooterProps_getRtClass_0x6202ac();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        std::string sso_20 = "PlantPropertySheet";
        auto vcall_0_4 = arg0->vfunc_11(&sso_20);
        auto vcall_0_5 = vcall_0_4->vfunc_13();
        x21 = (int64_t)(vcall_0_5);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "MaxStacks";
        auto vcall_2_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 452, vcall_2_2);
        sso_20 = "PoisonDPSPerStack";
        auto vcall_4_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 456, vcall_4_1);
        auto call_6_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_6_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_6_1) + 0xc) = *(__int128*)((char*)("SpeedPercentDecreasePerStack") + 0xc);
        *(__int128*)(call_6_1) = *(__int128*)("SpeedPercentDecreasePerStack");
        *(uint8_t*)((char*)(call_6_1) + 0x1c) = 0;
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_20, 460, vcall_6_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "PoisonAndSlowDuration";
        auto vcall_8_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 464, vcall_8_1);
        sso_20 = "PlantfoodPoisonDPS";
        auto vcall_10_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 468, vcall_10_1);
        auto call_12_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_12_1);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_12_1) + 0xd) = *(__int128*)((char*)("PlantfoodSpeedPercentDecrease") + 0xd);
        *(__int128*)(call_12_1) = *(__int128*)("PlantfoodSpeedPercentDecrease");
        *(uint8_t*)((char*)(call_12_1) + 0x1d) = 0;
        auto vcall_12_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_20, 472, vcall_12_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_14_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_14_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_14_1) + 0xe) = *(__int128*)((char*)("PlantfoodPoisonAndSlowDuration") + 0xe);
        *(__int128*)(call_14_1) = *(__int128*)("PlantfoodPoisonAndSlowDuration");
        *(uint8_t*)((char*)(call_14_1) + 0x1e) = 0;
        auto vcall_14_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_20, 476, vcall_14_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_16_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_16_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_16_1) + 0xa) = *(__int128*)((char*)("PlantfoodKnockBackDistance") + 0xa);
        *(__int128*)(call_16_1) = *(__int128*)("PlantfoodKnockBackDistance");
        *(uint8_t*)((char*)(call_16_1) + 0x1a) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        auto vcall_16_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_20, 0x1e0, vcall_16_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "PlantfoodKnockBackTime";
        auto vcall_18_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 484, vcall_18_1);
        auto call_20_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_20_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_20_1) + 0x10) = *(int64_t*)((char*)("PlantfoodKnockBackHeight") + 0x10);
        *(__int128*)(call_20_1) = *(__int128*)("PlantfoodKnockBackHeight");
        *(uint8_t*)((char*)(call_20_1) + 0x18) = 0;
        auto vcall_20_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_20, 488, vcall_20_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "GridItemLifetime";
        auto vcall_22_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 492, vcall_22_1);
        auto call_24_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_24_1);
        *(__int128*)((char*)(call_24_1) + 0xd) = *(__int128*)((char*)("GridItemPoisonAndSlowDuration") + 0xd);
        *(__int128*)(call_24_1) = *(__int128*)("GridItemPoisonAndSlowDuration");
        *(__int128*)(&local_20) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_24_1) + 0x1d) = 0;
        auto vcall_24_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_20, 0x1f0, vcall_24_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_26_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_26_1);
        *(__int128*)((char*)(call_26_1) + 0xa) = *(__int128*)((char*)("GridItemSpeedPercentDebuff") + 0xa);
        *(__int128*)(call_26_1) = *(__int128*)("GridItemSpeedPercentDebuff");
        *(__int128*)(&local_20) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_26_1) + 0x1a) = 0;
        auto vcall_26_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_20, 500, vcall_26_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "GridItemPoisonDPS";
        auto vcall_28_1 = arg0->vfunc_7(8, 4);
        auto vcall_28_2 = arg0->vfunc_13(arg1, &sso_20, 0x1f8, vcall_28_1);
        x0 = (int64_t)(vcall_28_2);
        return x0;
        // 0x6204b8..0x620c2c: 477 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 49 basic blocks (13 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x237ec98) ---
    //   [0] 0x62035c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x6204b0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x621274  inherited, implemented by PlantPropertySheet; introduced by Sexy::RtObject
    //   [3] 0x621f54  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
