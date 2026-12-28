// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SporeshroomProps | VTable: 0x244fc28 (14 virtual slots) | type_info 0x244fca0 | sizeof: 0x270 (624 bytes)
// C++ name: SporeshroomProps
// Inheritance (RTTI primary bases): SporeshroomProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: plants (RTTI root PlantPropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class SporeshroomProps : public PlantPropertySheet {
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
    int64_t DuplicatableZombies; // +0x1c8 (SporeshroomProps :: ZombieRestrictionSet, default={"ListType":"excludelist","List":[]})
    int64_t ptr_1d8; // +0x1d8
    int64_t ptr_1e0; // +0x1e0
    int64_t NormalLaunchProps; // +0x1f0 (SporeshroomProps :: PultProjectileProps)
    int64_t ptr_200; // +0x200
    int64_t ptr_208; // +0x208
    int64_t PlantfoodLaunchProps; // +0x230 (SporeshroomProps :: PultProjectileProps)
    int64_t ptr_240; // +0x240
    int64_t ptr_248; // +0x248

    // vtable[0] @ 0xe3eb80 (104 bytes, 26 instructions)
    // strings: ["SporeshroomProps"]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586428));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586428) = call_1_1;
            auto call_1_2 = PlantPropertySheet_getRtClass_0x60fcd0();
            call_1_1->vfunc_8("SporeshroomProps", call_1_2, &SporeshroomProps_construct_0xe3ebe8);
            SporeshroomProps_registerClass_0xe3ec28();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586428));
        }
        return x0;
        // 0xe3eb80..0xe3ebe8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe3eeac (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe3eeac..0xe3eeb4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x10148fc (352 bytes, 88 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        this->vtable = &vtable_SporeshroomProps;
        this->PlantfoodLaunchProps = &vtable_PropertySheetBase;
        x20 = (int64_t)(&this->PlantfoodLaunchProps);
        x21 = (int64_t)(&vtable_PropertySheetBase);
        x22 = (int64_t)(this->ptr_240);
        if (x22 != 0) {
            x8 = (int64_t)(this->ptr_248);
            if (x8 != x22) {
                x23 = (int64_t)(x8);
                do {
                    x23 = (int64_t)((x23 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x23);
                } while (x22 != x8);
                x0 = (int64_t)(this->ptr_240);
                goto loc_1014978;
            }
            x0 = (int64_t)(x22);
            loc_1014978:
            this->ptr_248 = x22;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(x20);
        this->NormalLaunchProps = x21;
        x20 = (int64_t)(&this->NormalLaunchProps);
        x22 = (int64_t)(this->ptr_200);
        if (x22 != 0) {
            x8 = (int64_t)(this->ptr_208);
            if (x8 != x22) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x21);
                } while (x22 != x8);
                x0 = (int64_t)(this->ptr_200);
                goto loc_10149d0;
            }
            x0 = (int64_t)(x22);
            loc_10149d0:
            this->ptr_208 = x22;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(x20);
        this->DuplicatableZombies = &vtable_StringRestrictionSet;
        x20 = (int64_t)(&this->DuplicatableZombies);
        x21 = (int64_t)(this->ptr_1d8);
        if (x21 != 0) {
            x8 = (int64_t)(this->ptr_1e0);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(this->ptr_1d8);
                goto loc_1014a34;
            }
            x0 = (int64_t)(x21);
            loc_1014a34:
            this->ptr_1e0 = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        return PlantPropertySheet_vfunc_2_0x621274(this);
        // 0x10148fc..0x1014a5c: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1014a5c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        SporeshroomProps_vfunc_2_0x10148fc(this);
        return operator_delete@plt(this);
        // 0x1014a5c..0x1014a80: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xe3eb18 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto SporeshroomProps_getRtClass_0xe3eb18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586428));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586428) = call_1_1;
            auto call_1_2 = PlantPropertySheet_getRtClass_0x60fcd0();
            call_1_1->vfunc_8("SporeshroomProps", call_1_2, &SporeshroomProps_construct_0xe3ebe8);
            SporeshroomProps_registerClass_0xe3ec28();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586428));
        }
        return x0;
        // 0xe3eb18..0xe3eb80: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xe3ebe8 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    auto SporeshroomProps_construct_0xe3ebe8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(624);
        sub_e3ece8();
        return call_0_1;
        // 0xe3ebe8..0xe3ec28: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xe3ec28 (192 bytes, 48 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto SporeshroomProps_registerClass_0xe3ec28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "SporeshroomProps";
                auto vcall_2_1 = x0->vfunc_5(sp, &SporeshroomProps_buildSymbols_0xe3eeb4, 624, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe3ec28..0xe3ece8: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe3ece8 (452 bytes, 113 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e3ece8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0;
        sub_611410(arg0);
        *(int64_t*)(arg0) = &vtable_SporeshroomProps;
        Sexy_RtObject_InitVtable_0x1639f68((arg0 + 456));
        *(int32_t*)((char*)(arg0) + 0x1d0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1e0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1e8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1d8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1c8) = &vtable_ZombieRestrictionSet;
        sub_8ae3a8((arg0 + 496));
        *(int64_t*)((char*)(arg0) + 0x208) = 0;
        *(int64_t*)((char*)(arg0) + 0x200) = 0;
        *(int64_t*)((char*)(arg0) + 0x210) = 0;
        *(int64_t*)((char*)(arg0) + 0x1f0) = &vtable_PultProjectileProps;
        *(__int128*)(&local_0) = *(__int128*)(&g_data_0x1b92130) /* rodata 0x1b92130: f32x4={1.2f, 0.1f, 350.0f, 0.1f} */;
        *(__int128*)((arg0 + 536)) = *(__int128*)(&g_data_0x1b92130) /* rodata 0x1b92130: f32x4={1.2f, 0.1f, 350.0f, 0.1f} */;
        *(uint8_t*)((char*)(arg0) + 0x228) = 1;
        auto call_0_4 = sub_8ae3a8((arg0 + 560));
        *(int64_t*)((char*)(arg0) + 0x248) = 0;
        *(int64_t*)((char*)(arg0) + 0x240) = 0;
        *(int64_t*)((char*)(arg0) + 0x250) = 0;
        *(int64_t*)((char*)(arg0) + 0x230) = &vtable_PultProjectileProps;
        *(__int128*)((arg0 + 600)) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(arg0) + 0x268) = 1;
        return call_0_4;
        // 0xe3ece8..0xe3eeac: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 24 basic blocks (4 unwind)
    }

    // helper @ 0xe3eeb4 (928 bytes, 232 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto SporeshroomProps_buildSymbols_0xe3eeb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_18 = 0, local_19 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2586428));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586428) = call_1_1;
            auto call_1_2 = PlantPropertySheet_getRtClass_0x60fcd0();
            call_1_1->vfunc_8("SporeshroomProps", call_1_2, &SporeshroomProps_construct_0xe3ebe8);
            SporeshroomProps_registerClass_0xe3ec28();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2586428));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2586428));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586428) = call_3_1;
            auto call_3_2 = PlantPropertySheet_getRtClass_0x60fcd0();
            call_3_1->vfunc_8("SporeshroomProps", call_3_2, &SporeshroomProps_construct_0xe3ebe8);
            SporeshroomProps_registerClass_0xe3ec28();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2586428));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "PlantPropertySheet";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_30 = "DuplicatableZombies";
        local_18 = 0;
        local_20 = 0;
        local_18 = 40;
        local_30 = 38;
        std::string sso_18 = "ZombieRestrictionSet";
        auto call_6_2 = sub_161b22c(arg0, &sso_18);
        arg0->vfunc_13(arg1, &local_30, 456, call_6_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "NormalLaunchProps";
        local_18 = 0;
        local_20 = 0;
        local_18 = 38;
        local_30 = 34;
        local_28 = 0;
        *(__int128*)(&local_0) = *(__int128*)("PultProjectileProps");
        sso_18 = "PultProjectileProps";
        auto call_10_1 = sub_161b22c(arg0, &sso_18);
        arg0->vfunc_13(arg1, &local_30, 0x1f0, call_10_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "PlantfoodLaunchProps";
        local_18 = 0;
        local_20 = 0;
        local_18 = 38;
        local_30 = 40;
        local_28 = 0;
        *(__int128*)(&local_19) = *(__int128*)(&local_0);
        auto call_14_1 = sub_161b22c(arg0, &local_18);
        auto vcall_14_2 = arg0->vfunc_13(arg1, &local_30, 560, call_14_1);
        x0 = (int64_t)(vcall_14_2);
        if (((local_18) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_15_1);
        }
        if (((local_30) & 1) != 0) {
            auto call_17_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        // 0xe3eeb4..0xe3f254: 232 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 28 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x244fc28) ---
    //   [0] 0xe3eb80  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe3eeac  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x10148fc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1014a5c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
