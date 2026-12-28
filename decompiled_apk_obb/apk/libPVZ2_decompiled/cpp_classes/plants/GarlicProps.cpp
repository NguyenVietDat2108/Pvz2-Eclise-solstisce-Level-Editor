// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GarlicProps | VTable: 0x244eff8 (14 virtual slots) | type_info 0x244f070 | sizeof: 0x2f0 (752 bytes)
// C++ name: GarlicProps
// Inheritance (RTTI primary bases): GarlicProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: plants (RTTI root PlantPropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class GarlicProps : public PlantPropertySheet {
public:
    // Member Fields (70 RtClass / accessed offsets):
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
    int64_t FromEating; // +0x1c8 (GarlicProps :: GarlicStateInfo)
    uint8_t u8_1e0; // +0x1e0
    int64_t ptr_1f0; // +0x1f0
    uint8_t u8_1f8; // +0x1f8
    int64_t ptr_208; // +0x208
    uint8_t u8_210; // +0x210
    int64_t ptr_220; // +0x220
    int64_t FromPlantfood; // +0x230 (GarlicProps :: GarlicStateInfo)
    uint8_t u8_248; // +0x248
    int64_t ptr_258; // +0x258
    uint8_t u8_260; // +0x260
    int64_t ptr_270; // +0x270
    uint8_t u8_278; // +0x278
    int64_t ptr_288; // +0x288
    float PlantFoodGasEffectDelay; // +0x298 (GarlicProps :: float, default=0)
    int64_t ZombiesAffectedByEating; // +0x2a0 (GarlicProps :: ZombieRestrictionSet, default={"ListType":"excludelist","List":[]})
    int64_t ptr_2b0; // +0x2b0
    int64_t ptr_2b8; // +0x2b8
    int64_t ZombiesAffectedByPlantfood; // +0x2c8 (GarlicProps :: ZombieRestrictionSet, default={"ListType":"excludelist","List":[]})
    int64_t ptr_2d8; // +0x2d8
    int64_t ptr_2e0; // +0x2e0

    // vtable[0] @ 0xe39554 (104 bytes, 26 instructions)
    // strings: ["GarlicProps"]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586400));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586400) = call_1_1;
            auto call_1_2 = PlantPropertySheet_getRtClass_0x60fcd0();
            call_1_1->vfunc_8("GarlicProps", call_1_2, &GarlicProps_construct_0xe395bc);
            GarlicStateInfo_registerClass_0xe395fc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586400));
        }
        return x0;
        // 0xe39554..0xe395bc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe3990c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe3990c..0xe39914: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x10144c8 (392 bytes, 98 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        this->vtable = &vtable_GarlicProps;
        this->ZombiesAffectedByPlantfood = &vtable_StringRestrictionSet;
        x20 = (int64_t)(&this->ZombiesAffectedByPlantfood);
        x21 = (int64_t)(&vtable_StringRestrictionSet);
        x22 = (int64_t)(this->ptr_2d8);
        if (x22 != 0) {
            x8 = (int64_t)(this->ptr_2e0);
            if (x8 != x22) {
                x23 = (int64_t)(x8);
                do {
                    x23 = (int64_t)((x23 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x23);
                } while (x22 != x8);
                x0 = (int64_t)(this->ptr_2d8);
                goto loc_1014544;
            }
            x0 = (int64_t)(x22);
            loc_1014544:
            this->ptr_2e0 = x22;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        this->ZombiesAffectedByEating = x21;
        x20 = (int64_t)(&this->ZombiesAffectedByEating);
        x22 = (int64_t)(this->ptr_2b0);
        if (x22 != 0) {
            x8 = (int64_t)(this->ptr_2b8);
            if (x8 != x22) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x22 != x8);
                x0 = (int64_t)(this->ptr_2b0);
                goto loc_101459c;
            }
            x0 = (int64_t)(x22);
            loc_101459c:
            this->ptr_2b8 = x22;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        if (((this->u8_278) & 1) == 0) {
            if (((this->u8_260) & 1) != 0) goto loc_101460c;
            loc_10145bc: // loop header
            if (((this->u8_248) & 1) != 0) goto loc_101461c;
            loc_10145c4: // loop header
            if (((this->u8_210) & 1) != 0) goto loc_101462c;
            loc_10145cc: // loop header
            if (((this->u8_1f8) & 1) != 0) goto loc_101463c;
            loc_10145d4: // loop header
            if (((this->u8_1e0) & 1) != 0) {
                loc_10145dc: // loop header
                operator_delete@plt(this->ptr_1f0);
            }
            loc_10145e4: // loop header
            return PlantPropertySheet_vfunc_2_0x621274(this);
        }
        operator_delete@plt(this->ptr_288);
        if (((this->u8_260) & 1) == 0) goto loc_10145bc;
        loc_101460c:
        operator_delete@plt(this->ptr_270);
        if (((this->u8_248) & 1) == 0) goto loc_10145c4;
        loc_101461c:
        operator_delete@plt(this->ptr_258);
        if (((this->u8_210) & 1) == 0) goto loc_10145cc;
        loc_101462c:
        operator_delete@plt(this->ptr_220);
        if (((this->u8_1f8) & 1) == 0) goto loc_10145d4;
        loc_101463c:
        operator_delete@plt(this->ptr_208);
        if (((this->u8_1e0) & 1) != 0) goto loc_10145dc;
        goto loc_10145e4;
        // 0x10144c8..0x1014650: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 32 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1014650 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        GarlicProps_vfunc_2_0x10144c8(this);
        return operator_delete@plt(this);
        // 0x1014650..0x1014674: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xe394ec (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto GarlicProps_getRtClass_0xe394ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586400));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586400) = call_1_1;
            auto call_1_2 = PlantPropertySheet_getRtClass_0x60fcd0();
            call_1_1->vfunc_8("GarlicProps", call_1_2, &GarlicProps_construct_0xe395bc);
            GarlicStateInfo_registerClass_0xe395fc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586400));
        }
        return x0;
        // 0xe394ec..0xe39554: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xe395bc (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    auto GarlicProps_construct_0xe395bc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(752);
        sub_e39730();
        return call_0_1;
        // 0xe395bc..0xe395fc: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xe395fc (308 bytes, 77 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto GarlicStateInfo_registerClass_0xe395fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GarlicStateInfo";
                x0->vfunc_5(sp, &GarlicStateInfo_buildSymbols_0xe39914, 104, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                sso_0 = "GarlicProps";
                auto vcall_6_1 = x0->vfunc_5(sp, &GarlicProps_buildSymbols_0xe39de0, 752, 0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0xe395fc..0xe39730: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xe39730 (476 bytes, 119 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e39730(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_611410(arg0);
        *(int64_t*)(arg0) = &vtable_GarlicProps;
        memset@plt((arg0 + 480), 0, 72);
        *(uint8_t*)((char*)(arg0) + 0x228) = 1;
        memset@plt((arg0 + 584), 0, 72);
        *(uint8_t*)((char*)(arg0) + 0x290) = 1;
        *(int32_t*)((char*)(arg0) + 0x298) = 0;
        Sexy_RtObject_InitVtable_0x1639f68((arg0 + 672));
        *(int32_t*)((char*)(arg0) + 0x2a8) = 0;
        *(int64_t*)((char*)(arg0) + 0x2c0) = 0;
        *(int64_t*)((char*)(arg0) + 0x2b8) = 0;
        *(int64_t*)((char*)(arg0) + 0x2b0) = 0;
        *(int64_t*)((char*)(arg0) + 0x2a0) = &vtable_ZombieRestrictionSet;
        auto call_0_5 = Sexy_RtObject_InitVtable_0x1639f68((arg0 + 712));
        *(int32_t*)((char*)(arg0) + 0x2d0) = 0;
        *(int64_t*)((char*)(arg0) + 0x2e8) = 0;
        *(int64_t*)((char*)(arg0) + 0x2e0) = 0;
        *(int64_t*)((char*)(arg0) + 0x2d8) = 0;
        *(int64_t*)((char*)(arg0) + 0x2c8) = &vtable_ZombieRestrictionSet;
        return call_0_5;
        // 0xe39730..0xe3990c: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0xe39914 (1228 bytes, 307 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto GarlicStateInfo_buildSymbols_0xe39914(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        std::string sso_0 = "EatDuration";
        auto vcall_0_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_1);
        sso_0 = "RegretfulDuration";
        auto vcall_2_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 4, vcall_2_1);
        sso_0 = "LaneChangeDuration";
        auto vcall_4_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 8, vcall_4_1);
        sso_0 = "StunDuration";
        auto vcall_6_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 12, vcall_6_1);
        sso_0 = "IndifferenceDuration";
        auto vcall_8_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 16, vcall_8_1);
        sso_0 = "SoundOfRegret";
        auto vcall_10_1 = arg0->vfunc_7(4, 1);
        auto vcall_10_2 = arg0->vfunc_10(0, vcall_10_1, 0);
        arg0->vfunc_13(arg1, sp, 24, vcall_10_2);
        sso_0 = "SoundOfMoveUp";
        auto vcall_12_1 = arg0->vfunc_7(4, 1);
        auto vcall_12_2 = arg0->vfunc_10(0, vcall_12_1, 0);
        arg0->vfunc_13(arg1, sp, 48, vcall_12_2);
        sso_0 = "SoundOfMoveDown";
        auto vcall_14_1 = arg0->vfunc_7(4, 1);
        auto vcall_14_2 = arg0->vfunc_10(0, vcall_14_1, 0);
        arg0->vfunc_13(arg1, sp, 72, vcall_14_2);
        sso_0 = "ShouldRegret";
        auto vcall_16_1 = arg0->vfunc_7(3, 1);
        auto vcall_16_2 = arg0->vfunc_13(arg1, sp, 96, vcall_16_1);
        x0 = (int64_t)(vcall_16_2);
        return x0;
        // 0xe39914..0xe39de0: 307 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 31 basic blocks (7 unwind)
    }

    // helper @ 0xe39de0 (1216 bytes, 304 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto GarlicProps_buildSymbols_0xe39de0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_19 = 0, local_20 = 0, local_28 = 0, local_29 = 0, local_30 = 0, local_38 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2586400));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x400) = call_1_1;
            auto call_1_2 = PlantPropertySheet_getRtClass_0x60fcd0();
            call_1_1->vfunc_8("GarlicProps", call_1_2, &GarlicProps_construct_0xe395bc);
            GarlicStateInfo_registerClass_0xe395fc();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x400));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x400));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x400) = call_3_1;
            auto call_3_2 = PlantPropertySheet_getRtClass_0x60fcd0();
            call_3_1->vfunc_8("GarlicProps", call_3_2, &GarlicProps_construct_0xe395bc);
            GarlicStateInfo_registerClass_0xe395fc();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x400));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "PlantPropertySheet";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_30 = 0;
        local_38 = 0;
        local_30 = 20;
        local_18 = 0;
        local_20 = 0;
        local_18 = 30;
        sso_30 = "FromEating";
        local_28 = 0;
        auto call_6_2 = sub_161b22c(arg0, &local_18);
        arg0->vfunc_13(arg1, &sso_30, 456, call_6_2);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_30 = 0;
        local_38 = 0;
        local_30 = 26;
        local_18 = 0;
        local_20 = 0;
        local_18 = 30;
        sso_30 = "FromPlantfood";
        local_28 = 0;
        auto call_10_1 = sub_161b22c(arg0, &local_18);
        arg0->vfunc_13(arg1, &sso_30, 560, call_10_1);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        auto call_14_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_14_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_14_1) + 0xf) = *(int64_t*)((char*)("PlantFoodGasEffectDelay") + 0xf);
        *(__int128*)(call_14_1) = *(__int128*)("PlantFoodGasEffectDelay");
        *(uint8_t*)((char*)(call_14_1) + 0x17) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        auto vcall_14_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_30, 664, vcall_14_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_16_1 = operator_new@plt(32);
        *(__int128*)(&local_30) = *(__int128*)(&local_0);
        *(int64_t*)((char*)(call_16_1) + 0xf) = *(int64_t*)((char*)("ZombiesAffectedByEating") + 0xf);
        *(__int128*)(call_16_1) = *(__int128*)("ZombiesAffectedByEating");
        local_40 = (int64_t)(call_16_1);
        *(uint8_t*)((char*)(call_16_1) + 0x17) = 0;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 40;
        local_29 = 0x7465536e;
        *(__int128*)(&local_0) = *(__int128*)("ZombieRestrictionSet");
        std::string sso_18 = "ZombieRestrictionSet";
        auto call_16_2 = sub_161b22c(arg0, &sso_18);
        arg0->vfunc_13(arg1, &local_30, 672, call_16_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_20_1 = operator_new@plt(32);
        local_18 = 0;
        local_20 = 0;
        local_18 = 40;
        local_28 = 0;
        *(__int128*)(&local_19) = *(__int128*)(&local_0);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        local_40 = (int64_t)(call_20_1);
        *(uint8_t*)((char*)(call_20_1) + 0x1a) = 0;
        local_29 = 0x7465536e;
        *(__int128*)((char*)(call_20_1) + 0xa) = *(__int128*)((char*)("ZombiesAffectedByPlantfood") + 0xa);
        *(__int128*)(call_20_1) = *(__int128*)("ZombiesAffectedByPlantfood");
        auto call_20_2 = sub_161b22c(arg0, &local_18);
        auto vcall_20_3 = arg0->vfunc_13(arg1, &local_30, 712, call_20_2);
        x0 = (int64_t)(vcall_20_3);
        if (((local_18) & 1) != 0) {
            auto call_21_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_21_1);
        }
        if (((local_30) & 1) != 0) {
            auto call_23_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_23_1);
        }
        return x0;
        // 0xe39de0..0xe3a2a0: 304 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 37 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x244eff8) ---
    //   [0] 0xe39554  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe3990c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x10144c8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1014650  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
