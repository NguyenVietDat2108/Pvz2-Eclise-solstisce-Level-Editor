// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DartichokeProps | VTable: 0x247b788 (14 virtual slots) | type_info 0x247b800 | sizeof: 0x218 (536 bytes)
// C++ name: DartichokeProps
// Inheritance (RTTI primary bases): DartichokeProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: plants (RTTI root PlantPropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class DartichokeProps : public PlantPropertySheet {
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
    int32_t ThistlePlantfoodUnaimedRepeatCount; // +0x1c4 (DartichokeProps :: long, default=5)
    int32_t ThistleUnaimedOffsetStart; // +0x1c8 (DartichokeProps :: long, default=-8)
    int32_t ThistleAimedOffsetStart; // +0x1cc (DartichokeProps :: long, default=-4)
    int32_t ThistleUnaimedSlotDegrees; // +0x1d0 (DartichokeProps :: long, default=15)
    float DartichokeNormalBoostChance; // +0x1d4 (DartichokeProps :: float, default=0)
    int32_t DartichokeMaxAmmo; // +0x1d8 (DartichokeProps :: long, default=2)
    float DartichokeOutOfAmmoSadSeconds; // +0x1dc (DartichokeProps :: float, default=6)
    int64_t MainTargetPriority; // +0x1e0 (DartichokeProps :: ClassBucketFilter, default={"Buckets":[]})
    int64_t ptr_1e8; // +0x1e8
    int64_t ptr_1f0; // +0x1f0
    int64_t PlantfoodStartOffset; // +0x200 (DartichokeProps :: std::vector<ValueRange>, default=[])
    int64_t PlantfoodStartOffset_end; // +0x208 (DartichokeProps::PlantfoodStartOffset.__end_ :: int64_t)

    // vtable[0] @ 0xfa632c (104 bytes, 26 instructions)
    // strings: ["DartichokeProps"]
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587b18));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587b18) = call_1_1;
            auto call_1_2 = PlantPropertySheet_getRtClass_0x60fcd0();
            call_1_1->vfunc_8("DartichokeProps", call_1_2, &DartichokeProps_construct_0xfa6394);
            DartichokeProps_registerClass_0xfa6440();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587b18));
        }
        return x0;
        // 0xfa632c..0xfa6394: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xfa6504 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xfa6504..0xfa650c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1022f78 (164 bytes, 41 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_DartichokeProps;
        x0 = (int64_t)(this->PlantfoodStartOffset);
        if (x0 != 0) {
            this->PlantfoodStartOffset_end = x0;
            operator_delete@plt(x0);
        }
        this->MainTargetPriority = &vtable_ClassBucketFilter;
        x20 = (int64_t)(&this->MainTargetPriority);
        x22 = (int64_t)(this->ptr_1e8);
        if (x22 != 0) {
            x21 = (int64_t)(this->ptr_1f0);
            if (x21 != x22) {
                do {
                    ((RtObject*)((x21 - 0x28)))->vfunc_2();
                    x21 = (int64_t)((x21 - 0x28));
                } while (x22 != x21);
                x0 = (int64_t)(this->ptr_1e8);
                goto loc_1022ff8;
            }
            x0 = (int64_t)(x22);
            loc_1022ff8:
            this->ptr_1f0 = x22;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        return PlantPropertySheet_vfunc_2_0x621274(this);
        // 0x1022f78..0x102301c: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x102301c (172 bytes, 43 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_DartichokeProps;
        x0 = (int64_t)(this->PlantfoodStartOffset);
        if (x0 != 0) {
            this->PlantfoodStartOffset_end = x0;
            operator_delete@plt(x0);
        }
        this->MainTargetPriority = &vtable_ClassBucketFilter;
        x20 = (int64_t)(&this->MainTargetPriority);
        x22 = (int64_t)(this->ptr_1e8);
        if (x22 != 0) {
            x21 = (int64_t)(this->ptr_1f0);
            if (x21 != x22) {
                do {
                    ((RtObject*)((x21 - 0x28)))->vfunc_2();
                    x21 = (int64_t)((x21 - 0x28));
                } while (x22 != x21);
                x0 = (int64_t)(this->ptr_1e8);
                goto loc_102309c;
            }
            x0 = (int64_t)(x22);
            loc_102309c:
            this->ptr_1f0 = x22;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        PlantPropertySheet_vfunc_2_0x621274(this);
        return operator_delete@plt(this);
        // 0x102301c..0x10230c8: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x67dcc8 (212 bytes, 53 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_67dcc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_ValueRange;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x67dcc8..0x67dd9c: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xfa62c4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto DartichokeProps_getRtClass_0xfa62c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587b18));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587b18) = call_1_1;
            auto call_1_2 = PlantPropertySheet_getRtClass_0x60fcd0();
            call_1_1->vfunc_8("DartichokeProps", call_1_2, &DartichokeProps_construct_0xfa6394);
            DartichokeProps_registerClass_0xfa6440();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587b18));
        }
        return x0;
        // 0xfa62c4..0xfa632c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xfa6394 (172 bytes, 43 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    auto DartichokeProps_construct_0xfa6394(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(536);
        sub_611410();
        *(int64_t*)(call_0_1) = &vtable_DartichokeProps;
        Sexy_RtObject_InitVtable_0x1639f68((call_0_1 + 480));
        *(int64_t*)((char*)(call_0_1) + 0x1e0) = &vtable_ClassBucketFilter;
        *(int64_t*)((char*)(call_0_1) + 0x210) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x208) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x1f8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x200) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x1e8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x1f0) = 0;
        *(__int128*)((call_0_1 + 452)) = *(__int128*)(&g_data_0x1bf7c80) /* rodata 0x1bf7c80: i32x4={5, -8, -4, 15} */;
        *(int64_t*)((call_0_1 + 468)) = 0x200000000;
        *(int32_t*)((char*)(call_0_1) + 0x1dc) = 0x40c00000;
        return call_0_1;
        // 0xfa6394..0xfa6440: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0xfa6440 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto DartichokeProps_registerClass_0xfa6440(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "DartichokeProps";
                auto vcall_2_1 = x0->vfunc_5(sp, &DartichokeProps_buildSymbols_0xfa650c, 536, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xfa6440..0xfa6504: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xfa650c (1640 bytes, 410 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto DartichokeProps_buildSymbols_0xfa650c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587b18));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xb18) = call_1_1;
            auto call_1_2 = PlantPropertySheet_getRtClass_0x60fcd0();
            call_1_1->vfunc_8("DartichokeProps", call_1_2, &DartichokeProps_construct_0xfa6394);
            DartichokeProps_registerClass_0xfa6440();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xb18));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xb18));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xb18) = call_3_1;
            auto call_3_2 = PlantPropertySheet_getRtClass_0x60fcd0();
            call_3_1->vfunc_8("DartichokeProps", call_3_2, &DartichokeProps_construct_0xfa6394);
            DartichokeProps_registerClass_0xfa6440();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xb18));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_40 = "PlantPropertySheet";
        auto vcall_4_1 = arg0->vfunc_11(&sso_40);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        auto call_6_2 = operator_new@plt(48);
        local_50 = (int64_t)(call_6_2);
        *(uint16_t*)((char*)(call_6_2) + 0x20) = 29806;
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(__int128*)(call_6_2) = *(__int128*)("ThistlePlantfoodUnaimedRepeatCount");
        *(__int128*)((char*)(call_6_2) + 0x10) = *(__int128*)((char*)("ThistlePlantfoodUnaimedRepeatCount") + 0x10);
        *(uint8_t*)((char*)(call_6_2) + 0x22) = 0;
        auto vcall_6_3 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_40, 452, vcall_6_3);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_8_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_8_1);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_8_1) + 0x9) = *(__int128*)((char*)("ThistleUnaimedOffsetStart") + 0x9);
        *(__int128*)(call_8_1) = *(__int128*)("ThistleUnaimedOffsetStart");
        *(uint8_t*)((char*)(call_8_1) + 0x19) = 0;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        auto vcall_8_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_40, 456, vcall_8_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_10_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_10_1);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_10_1) + 0xf) = *(int64_t*)((char*)("ThistleAimedOffsetStart") + 0xf);
        *(__int128*)(call_10_1) = *(__int128*)("ThistleAimedOffsetStart");
        *(uint8_t*)((char*)(call_10_1) + 0x17) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        auto vcall_10_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_40, 460, vcall_10_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_12_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_12_1);
        *(__int128*)((char*)(call_12_1) + 0x9) = *(__int128*)((char*)("ThistleUnaimedSlotDegrees") + 0x9);
        *(__int128*)(call_12_1) = *(__int128*)("ThistleUnaimedSlotDegrees");
        *(__int128*)(&local_40) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_12_1) + 0x19) = 0;
        auto vcall_12_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_40, 464, vcall_12_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_14_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_14_1);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_14_1) + 0xb) = *(__int128*)((char*)("DartichokeNormalBoostChance") + 0xb);
        *(__int128*)(call_14_1) = *(__int128*)("DartichokeNormalBoostChance");
        *(uint8_t*)((char*)(call_14_1) + 0x1b) = 0;
        auto vcall_14_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_40, 468, vcall_14_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "MainTargetPriority";
        local_20 = 0;
        local_28 = 0;
        local_20 = 34;
        local_40 = 36;
        local_30 = 0;
        std::string sso_20 = "ClassBucketFilter";
        auto call_16_1 = sub_161b22c(arg0, &sso_20);
        arg0->vfunc_13(arg1, &local_40, 0x1e0, call_16_1);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "PlantfoodStartOffset";
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_20_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_20_1);
        *(int64_t*)((char*)(call_20_1) + 0xf) = *(int64_t*)((char*)("std::vector<ValueRange>") + 0xf);
        *(__int128*)(call_20_1) = *(__int128*)("std::vector<ValueRange>");
        *(__int128*)(&local_20) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_20_1) + 0x17) = 0;
        auto call_20_2 = sub_67dcc8(arg0, &local_20);
        arg0->vfunc_13(arg1, &sso_40, 0x200, call_20_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_40 = "DartichokeMaxAmmo";
        auto vcall_24_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_40, 472, vcall_24_1);
        auto call_26_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_26_1);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_26_1) + 0xd) = *(__int128*)((char*)("DartichokeOutOfAmmoSadSeconds") + 0xd);
        *(__int128*)(call_26_1) = *(__int128*)("DartichokeOutOfAmmoSadSeconds");
        *(uint8_t*)((char*)(call_26_1) + 0x1d) = 0;
        auto vcall_26_2 = arg0->vfunc_7(8, 4);
        auto vcall_26_3 = arg0->vfunc_13(arg1, &local_40, 476, vcall_26_2);
        x0 = (int64_t)(vcall_26_3);
        if (((local_40) & 1) != 0) {
            auto call_27_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_27_1);
        }
        return x0;
        // 0xfa650c..0xfa6b74: 410 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 46 basic blocks (8 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x247b788) ---
    //   [0] 0xfa632c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xfa6504  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1022f78  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x102301c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
