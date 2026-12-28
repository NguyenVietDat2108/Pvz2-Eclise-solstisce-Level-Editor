// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PokraProps | VTable: 0x2479298 (14 virtual slots) | type_info 0x2479310 | sizeof: 0x1f0 (496 bytes)
// C++ name: PokraProps
// Inheritance (RTTI primary bases): PokraProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: plants (RTTI root PlantPropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class PokraProps : public PlantPropertySheet {
public:
    // Member Fields (60 RtClass / accessed offsets):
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
    float RecoveryTime; // +0x1c4 (PokraProps :: float, default=1)
    float SlowDuration; // +0x1c8 (PokraProps :: float, default=0.5)
    float SlowDurationFinal; // +0x1cc (PokraProps :: float, default=1.5)
    float SlowDurationPF; // +0x1d0 (PokraProps :: float, default=1)
    float TimeBetweenAttacks; // +0x1d4 (PokraProps :: float, default=0)
    float PhaseOneAttackRateOverrideValue; // +0x1d8 (PokraProps :: float, default=1)
    float PhaseTwoAttackRateOverrideValue; // +0x1dc (PokraProps :: float, default=1)
    float PhaseThreeAttackRateOverrideValue; // +0x1e0 (PokraProps :: float, default=1)
    float PhaseFourAttackRateOverrideValue; // +0x1e4 (PokraProps :: float, default=1)
    float BasicProjectileAttackRateOverrideValue; // +0x1e8 (PokraProps :: float, default=1)
    float PlantfoodProjectileAttackRateOverrideValue; // +0x1ec (PokraProps :: float, default=1)

    // vtable[0] @ 0xf8fe78 (104 bytes, 26 instructions)
    // strings: ["PokraProps"]
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587978));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587978) = call_1_1;
            auto call_1_2 = PlantPropertySheet_getRtClass_0x60fcd0();
            call_1_1->vfunc_8("PokraProps", call_1_2, &PokraProps_construct_0xf8fee0);
            PokraProps_registerClass_0xf8ff64();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587978));
        }
        return x0;
        // 0xf8fe78..0xf8fee0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf9002c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf9002c..0xf90034: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1022338 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantPropertySheet_vfunc_2_0x621274(this);
        return operator_delete@plt(this);
        // 0x1022338..0x102235c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xf8fe10 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto PokraProps_getRtClass_0xf8fe10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587978));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587978) = call_1_1;
            auto call_1_2 = PlantPropertySheet_getRtClass_0x60fcd0();
            call_1_1->vfunc_8("PokraProps", call_1_2, &PokraProps_construct_0xf8fee0);
            PokraProps_registerClass_0xf8ff64();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587978));
        }
        return x0;
        // 0xf8fe10..0xf8fe78: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xf8fee0 (132 bytes, 33 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    auto PokraProps_construct_0xf8fee0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(0x1f0);
        sub_611410();
        *(int64_t*)(call_0_1) = &vtable_PokraProps;
        *(__int128*)((call_0_1 + 452)) = *(__int128*)(&g_data_0x1bf7c60) /* rodata 0x1bf7c60: f32x4={1.0f, 0.5f, 1.5f, 1.0f} */;
        *(__int128*)((call_0_1 + 468)) = *(__int128*)(&g_data_0x1bf7c70) /* rodata 0x1bf7c70: f32x4={0.0f, 1.0f, 1.0f, 1.0f} */;
        *(int64_t*)((call_0_1 + 484)) = 0x3f8000003f800000;
        *(int32_t*)((char*)(call_0_1) + 0x1ec) = 0x3f800000;
        return call_0_1;
        // 0xf8fee0..0xf8ff64: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xf8ff64 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto PokraProps_registerClass_0xf8ff64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PokraProps";
                auto vcall_2_1 = x0->vfunc_5(sp, &PokraProps_buildSymbols_0xf90034, 0x1f0, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xf8ff64..0xf9002c: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf90034 (1708 bytes, 427 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto PokraProps_buildSymbols_0xf90034(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587978));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x978) = call_1_1;
            auto call_1_2 = PlantPropertySheet_getRtClass_0x60fcd0();
            call_1_1->vfunc_8("PokraProps", call_1_2, &PokraProps_construct_0xf8fee0);
            PokraProps_registerClass_0xf8ff64();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x978));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x978));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x978) = call_3_1;
            auto call_3_2 = PlantPropertySheet_getRtClass_0x60fcd0();
            call_3_1->vfunc_8("PokraProps", call_3_2, &PokraProps_construct_0xf8fee0);
            PokraProps_registerClass_0xf8ff64();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x978));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_10 = "PlantPropertySheet";
        auto vcall_4_1 = arg0->vfunc_11(&sso_10);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_10 = "RecoveryTime";
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_10, 452, vcall_6_2);
        sso_10 = "SlowDuration";
        auto vcall_8_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_10, 456, vcall_8_1);
        sso_10 = "SlowDurationFinal";
        auto vcall_10_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_10, 460, vcall_10_1);
        sso_10 = "SlowDurationPF";
        auto vcall_12_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_10, 464, vcall_12_1);
        sso_10 = "TimeBetweenAttacks";
        auto vcall_14_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_10, 468, vcall_14_1);
        auto call_16_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_16_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_16_1) + 0xf) = *(__int128*)((char*)("PhaseOneAttackRateOverrideValue") + 0xf);
        *(__int128*)(call_16_1) = *(__int128*)("PhaseOneAttackRateOverrideValue");
        *(uint8_t*)((char*)(call_16_1) + 0x1f) = 0;
        auto vcall_16_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_10, 472, vcall_16_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_18_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_18_1);
        *(__int128*)((char*)(call_18_1) + 0xf) = *(__int128*)((char*)("PhaseTwoAttackRateOverrideValue") + 0xf);
        *(__int128*)(call_18_1) = *(__int128*)("PhaseTwoAttackRateOverrideValue");
        *(__int128*)(&local_10) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_18_1) + 0x1f) = 0;
        auto vcall_18_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_10, 476, vcall_18_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_20_1 = operator_new@plt(48);
        local_20 = (int64_t)(call_20_1);
        *(uint8_t*)((char*)(call_20_1) + 0x20) = 101;
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_20_1) = *(__int128*)("PhaseThreeAttackRateOverrideValue");
        *(__int128*)((char*)(call_20_1) + 0x10) = *(__int128*)((char*)("PhaseThreeAttackRateOverrideValue") + 0x10);
        *(uint8_t*)((char*)(call_20_1) + 0x21) = 0;
        auto vcall_20_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_10, 0x1e0, vcall_20_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_22_1 = operator_new@plt(48);
        local_20 = (int64_t)(call_22_1);
        *(uint8_t*)((char*)(call_22_1) + 0x20) = 0;
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_22_1) = *(__int128*)("PhaseFourAttackRateOverrideValue");
        *(__int128*)((char*)(call_22_1) + 0x10) = *(__int128*)((char*)("PhaseFourAttackRateOverrideValue") + 0x10);
        auto vcall_22_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_10, 484, vcall_22_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_24_1 = operator_new@plt(48);
        local_20 = (int64_t)(call_24_1);
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
        *(int64_t*)((char*)(call_24_1) + 0x1e) = *(int64_t*)((char*)("BasicProjectileAttackRateOverrideValue") + 0x1e);
        *(__int128*)(call_24_1) = *(__int128*)("BasicProjectileAttackRateOverrideValue");
        *(__int128*)((char*)(call_24_1) + 0x10) = *(__int128*)((char*)("BasicProjectileAttackRateOverrideValue") + 0x10);
        *(uint8_t*)((char*)(call_24_1) + 0x26) = 0;
        auto vcall_24_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_10, 488, vcall_24_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_26_1 = operator_new@plt(48);
        local_20 = (int64_t)(call_26_1);
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b9d6e0: i32x4={49, 0, 42, 0} */;
        *(__int128*)((char*)(call_26_1) + 0x1a) = *(__int128*)((char*)("PlantfoodProjectileAttackRateOverrideValue") + 0x1a);
        *(__int128*)(call_26_1) = *(__int128*)("PlantfoodProjectileAttackRateOverrideValue");
        *(__int128*)((char*)(call_26_1) + 0x10) = *(__int128*)((char*)("PlantfoodProjectileAttackRateOverrideValue") + 0x10);
        *(uint8_t*)((char*)(call_26_1) + 0x2a) = 0;
        auto vcall_26_2 = arg0->vfunc_7(8, 4);
        auto vcall_26_3 = arg0->vfunc_13(arg1, &local_10, 492, vcall_26_2);
        x0 = (int64_t)(vcall_26_3);
        if (((local_10) & 1) != 0) {
            auto call_27_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_27_1);
        }
        return x0;
        // 0xf90034..0xf906e0: 427 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 44 basic blocks (10 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x2479298) ---
    //   [0] 0xf8fe78  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf9002c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x621274  inherited, implemented by PlantPropertySheet; introduced by Sexy::RtObject
    //   [3] 0x1022338  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
