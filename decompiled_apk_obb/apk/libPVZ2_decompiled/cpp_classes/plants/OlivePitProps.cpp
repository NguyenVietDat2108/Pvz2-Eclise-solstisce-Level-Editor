// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: OlivePitProps | VTable: 0x2464668 (14 virtual slots) | type_info 0x24646e0 | sizeof: 0x290 (656 bytes)
// C++ name: OlivePitProps
// Inheritance (RTTI primary bases): OlivePitProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: plants (RTTI root PlantPropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class OlivePitProps : public PlantPropertySheet {
public:
    // Member Fields (69 RtClass / accessed offsets):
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
    int32_t PitCapacity; // +0x1c4 (OlivePitProps :: long, default=1)
    float ChewTime; // +0x1c8 (OlivePitProps :: float, default=3)
    int64_t PitExcludelist; // +0x1d0 (OlivePitProps :: ClassRestrictionSet, default={"ListType":"excludelist","List":[]})
    int64_t ptr_1e0; // +0x1e0
    int64_t ptr_1e8; // +0x1e8
    int64_t PitCapacityExcludelist; // +0x1f8 (OlivePitProps :: ClassRestrictionSet, default={"ListType":"excludelist","List":[]})
    int64_t ptr_208; // +0x208
    int64_t ptr_210; // +0x210
    void* OilItemName; // +0x220 (OlivePitProps :: std::string, default="oil")
    char* OilItemName_data; // +0x230 (OlivePitProps::OilItemName.__data_ :: char*)
    float OilSpitRecharge; // +0x238 (OlivePitProps :: float, default=3)
    int32_t OilSpitRange; // +0x23c (OlivePitProps :: Rect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
    float OilDuration; // +0x24c (OlivePitProps :: float, default=3)
    int32_t OilCondition; // +0x250 (OlivePitProps :: ZombieConditions, default="speeddown3")
    int64_t CanBeTargetedByList; // +0x258 (OlivePitProps :: ClassRestrictionSet, default={"ListType":"excludelist","List":[]})
    int64_t ptr_268; // +0x268
    int64_t ptr_270; // +0x270
    float ZombieFallTime; // +0x280 (OlivePitProps :: float, default=3)
    float PFZombiePullTime; // +0x284 (OlivePitProps :: float, default=1)
    float PFZombieFallTime; // +0x288 (OlivePitProps :: float, default=1)

    // vtable[0] @ 0xfb3874 (104 bytes, 26 instructions)
    // strings: ["OlivePitProps"]
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587dd8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587dd8) = call_1_1;
            auto call_1_2 = PlantPropertySheet_getRtClass_0x60fcd0();
            call_1_1->vfunc_8("OlivePitProps", call_1_2, &OlivePitProps_construct_0xfb38dc);
            OlivePitProps_registerClass_0xfb391c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587dd8));
        }
        return x0;
        // 0xfb3874..0xfb38dc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xfb3be8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xfb3be8..0xfb3bf0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x101bea8 (360 bytes, 90 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        this->vtable = &vtable_OlivePitProps;
        this->CanBeTargetedByList = &vtable_StringRestrictionSet;
        x20 = (int64_t)(&this->CanBeTargetedByList);
        x21 = (int64_t)(&vtable_StringRestrictionSet);
        x22 = (int64_t)(this->ptr_268);
        if (x22 != 0) {
            x8 = (int64_t)(this->ptr_270);
            if (x8 != x22) {
                x23 = (int64_t)(x8);
                do {
                    x23 = (int64_t)((x23 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x23);
                } while (x22 != x8);
                x0 = (int64_t)(this->ptr_268);
                goto loc_101bf24;
            }
            x0 = (int64_t)(x22);
            loc_101bf24:
            this->ptr_270 = x22;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        if (((this->OilItemName) & 1) != 0) {
            operator_delete@plt(this->OilItemName_data);
        }
        this->PitCapacityExcludelist = (x21 + 16);
        x20 = (int64_t)(&this->PitCapacityExcludelist);
        x21 = (int64_t)((x21 + 16));
        x22 = (int64_t)(this->ptr_208);
        if (x22 != 0) {
            x8 = (int64_t)(this->ptr_210);
            if (x8 != x22) {
                x23 = (int64_t)(x8);
                do {
                    x23 = (int64_t)((x23 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x23);
                } while (x22 != x8);
                x0 = (int64_t)(this->ptr_208);
                goto loc_101bf90;
            }
            x0 = (int64_t)(x22);
            loc_101bf90:
            this->ptr_210 = x22;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        this->PitExcludelist = x21;
        x20 = (int64_t)(&this->PitExcludelist);
        x22 = (int64_t)(this->ptr_1e0);
        if (x22 != 0) {
            x8 = (int64_t)(this->ptr_1e8);
            if (x8 != x22) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x22 != x8);
                x0 = (int64_t)(this->ptr_1e0);
                goto loc_101bfe8;
            }
            x0 = (int64_t)(x22);
            loc_101bfe8:
            this->ptr_1e8 = x22;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        return PlantPropertySheet_vfunc_2_0x621274(this);
        // 0x101bea8..0x101c010: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 30 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101c010 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        OlivePitProps_vfunc_2_0x101bea8(this);
        return operator_delete@plt(this);
        // 0x101c010..0x101c034: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xfb380c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto OlivePitProps_getRtClass_0xfb380c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587dd8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587dd8) = call_1_1;
            auto call_1_2 = PlantPropertySheet_getRtClass_0x60fcd0();
            call_1_1->vfunc_8("OlivePitProps", call_1_2, &OlivePitProps_construct_0xfb38dc);
            OlivePitProps_registerClass_0xfb391c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587dd8));
        }
        return x0;
        // 0xfb380c..0xfb3874: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xfb38dc (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    auto OlivePitProps_construct_0xfb38dc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(656);
        sub_fb39e4();
        return call_0_1;
        // 0xfb38dc..0xfb391c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xfb391c (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto OlivePitProps_registerClass_0xfb391c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "OlivePitProps";
                auto vcall_2_1 = x0->vfunc_5(sp, &OlivePitProps_buildSymbols_0xfb3bf0, 656, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xfb391c..0xfb39e4: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xfb39e4 (516 bytes, 129 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_fb39e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_611410(arg0);
        *(int64_t*)(arg0) = &vtable_OlivePitProps;
        *(int64_t*)((arg0 + 452)) = 0x4040000000000001;
        Sexy_RtObject_InitVtable_0x1639f68((arg0 + 464));
        *(int32_t*)((char*)(arg0) + 0x1d8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1e8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1f0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1e0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1d0) = &vtable_ClassRestrictionSet;
        Sexy_RtObject_InitVtable_0x1639f68((arg0 + 504));
        *(__int128*)((char*)(arg0) + 0x210) = 0.0;
        *(__int128*)((char*)(arg0) + 0x220) = 0.0;
        *(uint8_t*)((char*)(arg0) + 0x220) = 6;
        *(int32_t*)((char*)(arg0) + 0x200) = 0;
        *(int64_t*)((char*)(arg0) + 0x208) = 0;
        *(int64_t*)((char*)(arg0) + 0x1f8) = &vtable_ClassRestrictionSet;
        *(int64_t*)((char*)(arg0) + 0x230) = 0;
        *(int32_t*)((arg0 + 545)) = 0x6c696f;
        *(int32_t*)((char*)(arg0) + 0x238) = 0x40400000;
        *(__int128*)((arg0 + 572)) = 0.0;
        *(int64_t*)((arg0 + 588)) = 0x2640400000;
        auto call_0_4 = Sexy_RtObject_InitVtable_0x1639f68((arg0 + 600));
        *(int32_t*)((char*)(arg0) + 0x260) = 0;
        *(int64_t*)((char*)(arg0) + 0x278) = 0;
        *(int64_t*)((char*)(arg0) + 0x270) = 0;
        *(int64_t*)((char*)(arg0) + 0x268) = 0;
        *(int64_t*)((char*)(arg0) + 0x258) = &vtable_ClassRestrictionSet;
        *(double*)((char*)(arg0) + 0x280) = 0.007812501869921107 /* rodata 0x1bf8070: f32x2={3.0f, 1.0f} */;
        *(int32_t*)((char*)(arg0) + 0x288) = 0x3f800000;
        return call_0_4;
        // 0xfb39e4..0xfb3be8: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 26 basic blocks (4 unwind)
    }

    // helper @ 0xfb3bf0 (2148 bytes, 537 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto OlivePitProps_buildSymbols_0xfb3bf0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_19 = 0, local_20 = 0, local_28 = 0, local_29 = 0, local_30 = 0, local_39 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587dd8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xdd8) = call_1_1;
            auto call_1_2 = PlantPropertySheet_getRtClass_0x60fcd0();
            call_1_1->vfunc_8("OlivePitProps", call_1_2, &OlivePitProps_construct_0xfb38dc);
            OlivePitProps_registerClass_0xfb391c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xdd8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xdd8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xdd8) = call_3_1;
            auto call_3_2 = PlantPropertySheet_getRtClass_0x60fcd0();
            call_3_1->vfunc_8("OlivePitProps", call_3_2, &OlivePitProps_construct_0xfb38dc);
            OlivePitProps_registerClass_0xfb391c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xdd8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "PlantPropertySheet";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_30 = "PitCapacity";
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_30, 452, vcall_6_2);
        local_30 = 0;
        local_40 = 0;
        local_30 = 16;
        local_39 = 0;
        auto vcall_8_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_30, 456, vcall_8_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 38;
        sso_30 = "PitExcludelist";
        local_28 = 0;
        *(__int128*)(&local_0) = *(__int128*)("ClassRestrictionSet");
        std::string sso_18 = "ClassRestrictionSet";
        auto call_10_1 = sub_161b22c(arg0, &sso_18);
        arg0->vfunc_13(arg1, &sso_30, 464, call_10_1);
        local_18 = 0;
        local_20 = 0;
        local_18 = 38;
        local_30 = 44;
        local_28 = 0;
        sso_30 = "PitCapacityExcludelist";
        *(__int128*)(&local_19) = *(__int128*)(&local_0);
        local_29 = 0x746553;
        auto call_14_1 = sub_161b22c(arg0, &local_18);
        arg0->vfunc_13(arg1, &sso_30, 0x1f8, call_14_1);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        sso_30 = "OilItemName";
        auto vcall_18_1 = arg0->vfunc_7(4, 1);
        auto vcall_18_2 = arg0->vfunc_10(0, vcall_18_1, 0);
        arg0->vfunc_13(arg1, &sso_30, 544, vcall_18_2);
        sso_30 = "OilSpitRecharge";
        auto vcall_20_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 568, vcall_20_1);
        sso_30 = "OilSpitRange";
        local_18 = 0;
        local_20 = 0;
        local_18 = 8;
        local_28 = 0;
        local_19 = 0x74636552;
        auto call_22_1 = sub_161b22c(arg0, &local_18);
        arg0->vfunc_13(arg1, &sso_30, 572, call_22_1);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        sso_30 = "OilDuration";
        auto vcall_26_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 588, vcall_26_1);
        sso_30 = "OilCondition";
        local_30 = 24;
        local_40 = 0;
        local_39 = 0x6e6f6974;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        sso_18 = "ZombieConditions";
        auto call_28_1 = sub_161b22c(arg0, &sso_18);
        arg0->vfunc_13(arg1, &local_30, 592, call_28_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "CanBeTargetedByList";
        local_30 = 38;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 38;
        *(__int128*)(&local_19) = *(__int128*)(&local_0);
        local_29 = 0x746553;
        auto call_32_1 = sub_161b22c(arg0, &local_18);
        arg0->vfunc_13(arg1, &local_30, 600, call_32_1);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "ZombieFallTime";
        auto vcall_36_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 640, vcall_36_1);
        sso_30 = "PFZombiePullTime";
        auto vcall_38_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 644, vcall_38_1);
        sso_30 = "PFZombieFallTime";
        auto vcall_40_1 = arg0->vfunc_7(8, 4);
        auto vcall_40_2 = arg0->vfunc_13(arg1, &sso_30, 648, vcall_40_1);
        x0 = (int64_t)(vcall_40_2);
        return x0;
        // 0xfb3bf0..0xfb4454: 537 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 63 basic blocks (11 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x2464668) ---
    //   [0] 0xfb3874  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xfb3be8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x101bea8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x101c010  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
