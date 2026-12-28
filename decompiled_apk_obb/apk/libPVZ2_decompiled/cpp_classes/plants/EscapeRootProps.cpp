// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EscapeRootProps | VTable: 0x246a1c8 (14 virtual slots) | type_info 0x246a240 | sizeof: 0x218 (536 bytes)
// C++ name: EscapeRootProps
// Inheritance (RTTI primary bases): EscapeRootProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: plants (RTTI root PlantPropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class EscapeRootProps : public PlantPropertySheet {
public:
    // Member Fields (57 RtClass / accessed offsets):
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
    float TimeUntilArmed; // +0x1c4 (EscapeRootProps :: float)
    float SwapCooldownTime; // +0x1c8 (EscapeRootProps :: float)
    int32_t PlantfoodAttackCount; // +0x1cc (EscapeRootProps :: long)
    int64_t ExplodingPlantWeights; // +0x1d0 (EscapeRootProps :: std::vector<PlantWeights>, default=[])
    int64_t ExplodingPlantWeights_end; // +0x1d8 (EscapeRootProps::ExplodingPlantWeights.__end_ :: int64_t)
    int64_t UnswappablePlants; // +0x1e8 (EscapeRootProps :: PlantingRestrictionSet, default={"ListType":"excludelist","List":[],"BlockedPlantingReason":0})
    int64_t ptr_1f8; // +0x1f8
    int64_t ptr_200; // +0x200

    // vtable[0] @ 0xf1c5a4 (104 bytes, 26 instructions)
    // strings: ["EscapeRootProps"]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25873c0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25873c0) = call_1_1;
            auto call_1_2 = PlantPropertySheet_getRtClass_0x60fcd0();
            call_1_1->vfunc_8("EscapeRootProps", call_1_2, &EscapeRootProps_construct_0xf1c60c);
            EscapeRootProps_registerClass_0xf1c6f8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25873c0));
        }
        return x0;
        // 0xf1c5a4..0xf1c60c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf1c7bc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf1c7bc..0xf1c7c4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x101e1a0 (220 bytes, 55 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_EscapeRootProps;
        this->UnswappablePlants = &vtable_StringRestrictionSet;
        x20 = (int64_t)(&this->UnswappablePlants);
        x21 = (int64_t)(this->ptr_1f8);
        if (x21 != 0) {
            x8 = (int64_t)(this->ptr_200);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(this->ptr_1f8);
                goto loc_101e218;
            }
            x0 = (int64_t)(x21);
            loc_101e218:
            this->ptr_200 = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        x21 = (int64_t)(this->ExplodingPlantWeights);
        if (x21 != 0) {
            x20 = (int64_t)(this->ExplodingPlantWeights_end);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x40)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x40));
                } while (x21 != x20);
                x0 = (int64_t)(this->ExplodingPlantWeights);
                goto loc_101e260;
            }
            x0 = (int64_t)(x21);
            loc_101e260:
            this->ExplodingPlantWeights_end = x21;
            operator_delete@plt(x0);
        }
        return PlantPropertySheet_vfunc_2_0x621274(this);
        // 0x101e1a0..0x101e27c: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101e27c (228 bytes, 57 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_EscapeRootProps;
        this->UnswappablePlants = &vtable_StringRestrictionSet;
        x20 = (int64_t)(&this->UnswappablePlants);
        x21 = (int64_t)(this->ptr_1f8);
        if (x21 != 0) {
            x8 = (int64_t)(this->ptr_200);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(this->ptr_1f8);
                goto loc_101e2f4;
            }
            x0 = (int64_t)(x21);
            loc_101e2f4:
            this->ptr_200 = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        x21 = (int64_t)(this->ExplodingPlantWeights);
        if (x21 != 0) {
            x20 = (int64_t)(this->ExplodingPlantWeights_end);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x40)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x40));
                } while (x21 != x20);
                x0 = (int64_t)(this->ExplodingPlantWeights);
                goto loc_101e33c;
            }
            x0 = (int64_t)(x21);
            loc_101e33c:
            this->ExplodingPlantWeights_end = x21;
            operator_delete@plt(x0);
        }
        PlantPropertySheet_vfunc_2_0x621274(this);
        return operator_delete@plt(this);
        // 0x101e27c..0x101e360: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xf1c53c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto EscapeRootProps_getRtClass_0xf1c53c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25873c0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25873c0) = call_1_1;
            auto call_1_2 = PlantPropertySheet_getRtClass_0x60fcd0();
            call_1_1->vfunc_8("EscapeRootProps", call_1_2, &EscapeRootProps_construct_0xf1c60c);
            EscapeRootProps_registerClass_0xf1c6f8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25873c0));
        }
        return x0;
        // 0xf1c53c..0xf1c5a4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xf1c60c (236 bytes, 59 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto EscapeRootProps_construct_0xf1c60c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(536);
        sub_611410();
        *(int64_t*)((char*)(call_0_1) + 0x1d8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x1e0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x1d0) = 0;
        *(int64_t*)(call_0_1) = &vtable_EscapeRootProps;
        Sexy_RtObject_InitVtable_0x1639f68((call_0_1 + 488));
        *(int32_t*)((char*)(call_0_1) + 0x1f0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x208) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x1f8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x200) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x210) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x1e8) = &vtable_PlantingRestrictionSet;
        return call_0_1;
        // 0xf1c60c..0xf1c6f8: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 10 basic blocks (3 unwind)
    }

    // helper @ 0xf1c6f8 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto EscapeRootProps_registerClass_0xf1c6f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "EscapeRootProps";
                auto vcall_2_1 = x0->vfunc_5(sp, &EscapeRootProps_buildSymbols_0xf1c7c4, 536, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xf1c6f8..0xf1c7bc: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf1c7c4 (1112 bytes, 278 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto EscapeRootProps_buildSymbols_0xf1c7c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25873c0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25873c0) = call_1_1;
            auto call_1_2 = PlantPropertySheet_getRtClass_0x60fcd0();
            call_1_1->vfunc_8("EscapeRootProps", call_1_2, &EscapeRootProps_construct_0xf1c60c);
            EscapeRootProps_registerClass_0xf1c6f8();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25873c0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25873c0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25873c0) = call_3_1;
            auto call_3_2 = PlantPropertySheet_getRtClass_0x60fcd0();
            call_3_1->vfunc_8("EscapeRootProps", call_3_2, &EscapeRootProps_construct_0xf1c60c);
            EscapeRootProps_registerClass_0xf1c6f8();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25873c0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "PlantPropertySheet";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "UnswappablePlants";
        local_20 = 34;
        std::string sso_0 = "PlantingRestrictionSet";
        auto call_6_2 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &local_20, 488, call_6_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "ExplodingPlantWeights";
        local_0 = 0;
        local_10 = 0;
        auto call_10_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_10_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_10_1) + 0x9) = *(__int128*)((char*)("std::vector<PlantWeights>") + 0x9);
        *(__int128*)(call_10_1) = *(__int128*)("std::vector<PlantWeights>");
        *(uint8_t*)((char*)(call_10_1) + 0x19) = 0;
        auto call_10_2 = sub_102eb5c(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 464, call_10_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_20 = "TimeUntilArmed";
        auto vcall_14_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 452, vcall_14_1);
        sso_20 = "SwapCooldownTime";
        auto vcall_16_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 456, vcall_16_1);
        sso_20 = "PlantfoodAttackCount";
        auto vcall_18_1 = arg0->vfunc_7(6, 4);
        auto vcall_18_2 = arg0->vfunc_13(arg1, &sso_20, 460, vcall_18_1);
        x0 = (int64_t)(vcall_18_2);
        return x0;
        // 0xf1c7c4..0xf1cc1c: 278 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 34 basic blocks (4 unwind)
    }

    // helper @ 0x102eb5c (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_102eb5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_PlantWeights;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x102eb5c..0x102ec30: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x246a1c8) ---
    //   [0] 0xf1c5a4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf1c7bc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x101e1a0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x101e27c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
