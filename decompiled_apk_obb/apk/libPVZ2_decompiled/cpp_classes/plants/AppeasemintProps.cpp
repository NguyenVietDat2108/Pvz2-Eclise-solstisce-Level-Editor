// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AppeasemintProps | VTable: 0x2475518 (14 virtual slots) | type_info 0x2475590 | sizeof: 0x208 (520 bytes)
// C++ name: AppeasemintProps
// Inheritance (RTTI primary bases): AppeasemintProps -> EmpowermintProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: plants (RTTI root PlantPropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class AppeasemintProps : public EmpowermintProps {
public:
    // Member Fields (58 RtClass / accessed offsets):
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
    int32_t NumberOfProjectiles; // +0x1fc (AppeasemintProps :: long, default=3)
    int32_t NumberOfChildProjectiles; // +0x200 (AppeasemintProps :: long, default=6)
    float TimeBetweenShots; // +0x204 (AppeasemintProps :: float, default=0.25)

    // vtable[0] @ 0xf74048 (104 bytes, 26 instructions)
    // strings: ["AppeasemintProps"]
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587830));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587830) = call_1_1;
            auto call_1_2 = EmpowermintProps_getRtClass_0x61f5a0();
            call_1_1->vfunc_8("AppeasemintProps", call_1_2, &AppeasemintProps_construct_0xf740b0);
            AppeasemintProps_registerClass_0xf74168();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587830));
        }
        return x0;
        // 0xf74048..0xf740b0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf74228 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf74228..0xf74230: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10212a8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantPropertySheet_vfunc_2_0x621274(this);
        return operator_delete@plt(this);
        // 0x10212a8..0x10212cc: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xf73fe0 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto AppeasemintProps_getRtClass_0xf73fe0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587830));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587830) = call_1_1;
            auto call_1_2 = EmpowermintProps_getRtClass_0x61f5a0();
            call_1_1->vfunc_8("AppeasemintProps", call_1_2, &AppeasemintProps_construct_0xf740b0);
            AppeasemintProps_registerClass_0xf74168();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587830));
        }
        return x0;
        // 0xf73fe0..0xf74048: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xf740b0 (184 bytes, 46 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    auto AppeasemintProps_construct_0xf740b0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(520);
        sub_611410();
        *(int64_t*)((char*)(call_0_1) + 0x1c8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x1d0) = 0;
        *(int64_t*)(call_0_1) = &vtable_EmpowermintProps;
        sub_153bb8c((call_0_1 + 476));
        sub_153bb8c((call_0_1 + 492));
        *(int32_t*)((char*)(call_0_1) + 0x1c4) = 0x41f00000;
        *(__int128*)((call_0_1 + 456)) = *(__int128*)(&g_data_0x1b921c0) /* rodata 0x1b921c0: i32x4={0, 0, 10, 10} */;
        *(int64_t*)(call_0_1) = &vtable_AppeasemintProps;
        *(uint16_t*)((char*)(call_0_1) + 0x1d8) = 0;
        *(double*)((call_0_1 + 508)) = 1.27319747473e-313;
        *(int32_t*)((char*)(call_0_1) + 0x204) = 0x3e800000;
        return call_0_1;
        // 0xf740b0..0xf74168: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0xf74168 (192 bytes, 48 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto AppeasemintProps_registerClass_0xf74168(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "AppeasemintProps";
                auto vcall_2_1 = x0->vfunc_5(sp, &AppeasemintProps_buildSymbols_0xf74230, 520, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xf74168..0xf74228: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf74230 (736 bytes, 184 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto AppeasemintProps_buildSymbols_0xf74230(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587830));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x830) = call_1_1;
            auto call_1_2 = EmpowermintProps_getRtClass_0x61f5a0();
            call_1_1->vfunc_8("AppeasemintProps", call_1_2, &AppeasemintProps_construct_0xf740b0);
            AppeasemintProps_registerClass_0xf74168();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x830));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x830));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x830) = call_3_1;
            auto call_3_2 = EmpowermintProps_getRtClass_0x61f5a0();
            call_3_1->vfunc_8("AppeasemintProps", call_3_2, &AppeasemintProps_construct_0xf740b0);
            AppeasemintProps_registerClass_0xf74168();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x830));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "EmpowermintProps";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "NumberOfProjectiles";
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 0x1fc, vcall_6_2);
        auto call_8_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_8_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_8_1) + 0x10) = *(int64_t*)((char*)("NumberOfChildProjectiles") + 0x10);
        *(__int128*)(call_8_1) = *(__int128*)("NumberOfChildProjectiles");
        *(uint8_t*)((char*)(call_8_1) + 0x18) = 0;
        auto vcall_8_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 0x200, vcall_8_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "TimeBetweenShots";
        auto vcall_10_1 = arg0->vfunc_7(8, 4);
        auto vcall_10_2 = arg0->vfunc_13(arg1, sp, 516, vcall_10_1);
        x0 = (int64_t)(vcall_10_2);
        return x0;
        // 0xf74230..0xf74510: 184 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x2475518) ---
    //   [0] 0xf74048  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf74228  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x621274  inherited, implemented by PlantPropertySheet; introduced by Sexy::RtObject
    //   [3] 0x10212a8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
