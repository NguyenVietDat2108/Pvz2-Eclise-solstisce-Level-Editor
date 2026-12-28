// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: FilamintProps | VTable: 0x2470488 (14 virtual slots) | type_info 0x2470500 | sizeof: 0x210 (528 bytes)
// C++ name: FilamintProps
// Inheritance (RTTI primary bases): FilamintProps -> EmpowermintProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: plants (RTTI root PlantPropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class FilamintProps : public EmpowermintProps {
public:
    // Member Fields (59 RtClass / accessed offsets):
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
    float PlantLifetime; // +0x1c4 (EmpowermintProps :: float, default=30)
    int32_t PowerUpRegion; // +0x1c8 (EmpowermintProps :: Rect, default={"mX":0,"mY":0,"mWidth":10,"mHeight":10})
    bool HealPlants; // +0x1d8 (EmpowermintProps :: bool, default=false)
    bool PlantfoodPlants; // +0x1d9 (EmpowermintProps :: bool, default=false)
    int64_t BoardFlashColor; // +0x1dc (EmpowermintProps :: Color, default={"mRed":0,"mGreen":0,"mBlue":0,"mAlpha":255})
    int64_t GlowEffectColor; // +0x1ec (EmpowermintProps :: Color, default={"mRed":0,"mGreen":0,"mBlue":0,"mAlpha":255})
    int32_t NumShotBounces; // +0x1fc (FilamintProps :: long, default=3)
    float BounceDamagePercent; // +0x200 (FilamintProps :: float, default=0.5)
    float BounceDelay; // +0x204 (FilamintProps :: float, default=0.15)
    float DecayDelay; // +0x208 (FilamintProps :: float, default=0.45)

    // vtable[0] @ 0xf5a53c (104 bytes, 26 instructions)
    // strings: ["FilamintProps"]
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587710));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587710) = call_1_1;
            auto call_1_2 = EmpowermintProps_getRtClass_0x61f5a0();
            call_1_1->vfunc_8("FilamintProps", call_1_2, &FilamintProps_construct_0xf5a5a4);
            FilamintProps_registerClass_0xf5a664();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587710));
        }
        return x0;
        // 0xf5a53c..0xf5a5a4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf5a72c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf5a72c..0xf5a734: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10204fc (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantPropertySheet_vfunc_2_0x621274(this);
        return operator_delete@plt(this);
        // 0x10204fc..0x1020520: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xf5a4d4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto FilamintProps_getRtClass_0xf5a4d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587710));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587710) = call_1_1;
            auto call_1_2 = EmpowermintProps_getRtClass_0x61f5a0();
            call_1_1->vfunc_8("FilamintProps", call_1_2, &FilamintProps_construct_0xf5a5a4);
            FilamintProps_registerClass_0xf5a664();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587710));
        }
        return x0;
        // 0xf5a4d4..0xf5a53c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xf5a5a4 (192 bytes, 48 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    auto FilamintProps_construct_0xf5a5a4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(528);
        sub_611410();
        *(int64_t*)((char*)(call_0_1) + 0x1c8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x1d0) = 0;
        *(int64_t*)(call_0_1) = &vtable_EmpowermintProps;
        sub_153bb8c((call_0_1 + 476));
        sub_153bb8c((call_0_1 + 492));
        *(int32_t*)((char*)(call_0_1) + 0x1c4) = 0x41f00000;
        *(__int128*)((call_0_1 + 456)) = *(__int128*)(&g_data_0x1b921c0) /* rodata 0x1b921c0: i32x4={0, 0, 10, 10} */;
        *(int64_t*)(call_0_1) = &vtable_FilamintProps;
        *(uint16_t*)((char*)(call_0_1) + 0x1d8) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x1fc) = 3;
        *(double*)((char*)(call_0_1) + 0x200) = 1.4901166932312915e-9 /* rodata 0x1bf7ff8: f32x2={0.5f, 0.15f} */;
        *(int32_t*)((char*)(call_0_1) + 0x208) = ((int32_t)(0x3ee66666 /* 0.45f */));
        return call_0_1;
        // 0xf5a5a4..0xf5a664: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0xf5a664 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto FilamintProps_registerClass_0xf5a664(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "FilamintProps";
                auto vcall_2_1 = x0->vfunc_5(sp, &FilamintProps_buildSymbols_0xf5a734, 528, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xf5a664..0xf5a72c: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf5a734 (848 bytes, 212 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto FilamintProps_buildSymbols_0xf5a734(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587710));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587710) = call_1_1;
            auto call_1_2 = EmpowermintProps_getRtClass_0x61f5a0();
            call_1_1->vfunc_8("FilamintProps", call_1_2, &FilamintProps_construct_0xf5a5a4);
            FilamintProps_registerClass_0xf5a664();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2587710));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587710));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587710) = call_3_1;
            auto call_3_2 = EmpowermintProps_getRtClass_0x61f5a0();
            call_3_1->vfunc_8("FilamintProps", call_3_2, &FilamintProps_construct_0xf5a5a4);
            FilamintProps_registerClass_0xf5a664();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2587710));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "EmpowermintProps";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "NumShotBounces";
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 0x1fc, vcall_6_2);
        sso_0 = "BounceDamagePercent";
        auto vcall_8_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 0x200, vcall_8_1);
        sso_0 = "BounceDelay";
        auto vcall_10_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 516, vcall_10_1);
        sso_0 = "DecayDelay";
        auto vcall_12_1 = arg0->vfunc_7(8, 4);
        auto vcall_12_2 = arg0->vfunc_13(arg1, sp, 520, vcall_12_1);
        x0 = (int64_t)(vcall_12_2);
        return x0;
        // 0xf5a734..0xf5aa84: 212 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x2470488) ---
    //   [0] 0xf5a53c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf5a72c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x621274  inherited, implemented by PlantPropertySheet; introduced by Sexy::RtObject
    //   [3] 0x10204fc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
