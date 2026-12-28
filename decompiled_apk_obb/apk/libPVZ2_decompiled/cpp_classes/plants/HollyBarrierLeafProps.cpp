// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: HollyBarrierLeafProps | VTable: 0x246f9b8 (14 virtual slots) | type_info 0x246fa30 | sizeof: 0x220 (544 bytes)
// C++ name: HollyBarrierLeafProps
// Inheritance (RTTI primary bases): HollyBarrierLeafProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: plants (RTTI root PlantPropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class HollyBarrierLeafProps : public PlantPropertySheet {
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
    void* AttackEffectPopAnimID; // +0x1c8 (HollyBarrierLeafProps :: std::string, default="")
    char* AttackEffectPopAnimID_data; // +0x1d8 (HollyBarrierLeafProps::AttackEffectPopAnimID.__data_ :: char*)
    void* AttackEffectAnim; // +0x1e0 (HollyBarrierLeafProps :: std::string, default="")
    char* AttackEffectAnim_data; // +0x1f0 (HollyBarrierLeafProps::AttackEffectAnim.__data_ :: char*)
    int64_t DamagePhases; // +0x1f8 (HollyBarrierLeafProps :: DamageLifetime, default={"Phases":[]})
    int64_t ptr_200; // +0x200
    int64_t ptr_208; // +0x208
    bool IsFromPlantFood; // +0x218 (HollyBarrierLeafProps :: bool)

    // vtable[0] @ 0xf56d50 (104 bytes, 26 instructions)
    // strings: ["HollyBarrierLeafProps"]
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25876e0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25876e0) = call_1_1;
            auto call_1_2 = PlantPropertySheet_getRtClass_0x60fcd0();
            call_1_1->vfunc_8("HollyBarrierLeafProps", call_1_2, &HollyBarrierLeafProps_construct_0xf56db8);
            HollyBarrierLeafProps_registerClass_0xf56e78();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25876e0));
        }
        return x0;
        // 0xf56d50..0xf56db8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf56f40 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf56f40..0xf56f48: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x101ff40 (180 bytes, 45 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_HollyBarrierLeafProps;
        this->DamagePhases = &vtable_DamageLifetime;
        x20 = (int64_t)(&this->DamagePhases);
        x22 = (int64_t)(this->ptr_200);
        if (x22 != 0) {
            x21 = (int64_t)(this->ptr_208);
            if (x21 != x22) {
                do {
                    ((RtObject*)((x21 - 0x40)))->vfunc_2();
                    x21 = (int64_t)((x21 - 0x40));
                } while (x22 != x21);
                x0 = (int64_t)(this->ptr_200);
                goto loc_101ffb0;
            }
            x0 = (int64_t)(x22);
            loc_101ffb0:
            this->ptr_208 = x22;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        if (((this->AttackEffectAnim) & 1) != 0) {
            operator_delete@plt(this->AttackEffectAnim_data);
        }
        if (((this->AttackEffectPopAnimID) & 1) != 0) {
            operator_delete@plt(this->AttackEffectPopAnimID_data);
        }
        return PlantPropertySheet_vfunc_2_0x621274(this);
        // 0x101ff40..0x101fff4: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101fff4 (188 bytes, 47 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_HollyBarrierLeafProps;
        this->DamagePhases = &vtable_DamageLifetime;
        x20 = (int64_t)(&this->DamagePhases);
        x22 = (int64_t)(this->ptr_200);
        if (x22 != 0) {
            x21 = (int64_t)(this->ptr_208);
            if (x21 != x22) {
                do {
                    ((RtObject*)((x21 - 0x40)))->vfunc_2();
                    x21 = (int64_t)((x21 - 0x40));
                } while (x22 != x21);
                x0 = (int64_t)(this->ptr_200);
                goto loc_1020064;
            }
            x0 = (int64_t)(x22);
            loc_1020064:
            this->ptr_208 = x22;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        if (((this->AttackEffectAnim) & 1) != 0) {
            operator_delete@plt(this->AttackEffectAnim_data);
        }
        if (((this->AttackEffectPopAnimID) & 1) != 0) {
            operator_delete@plt(this->AttackEffectPopAnimID_data);
        }
        PlantPropertySheet_vfunc_2_0x621274(this);
        return operator_delete@plt(this);
        // 0x101fff4..0x10200b0: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xf56ce8 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto HollyBarrierLeafProps_getRtClass_0xf56ce8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25876e0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25876e0) = call_1_1;
            auto call_1_2 = PlantPropertySheet_getRtClass_0x60fcd0();
            call_1_1->vfunc_8("HollyBarrierLeafProps", call_1_2, &HollyBarrierLeafProps_construct_0xf56db8);
            HollyBarrierLeafProps_registerClass_0xf56e78();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25876e0));
        }
        return x0;
        // 0xf56ce8..0xf56d50: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xf56db8 (192 bytes, 48 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    auto HollyBarrierLeafProps_construct_0xf56db8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(544);
        sub_611410();
        *(int64_t*)((char*)(call_0_1) + 0x1e8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x1f0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x1d8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x1e0) = 0;
        *(int64_t*)(call_0_1) = &vtable_HollyBarrierLeafProps;
        *(int64_t*)((char*)(call_0_1) + 0x1c8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x1d0) = 0;
        Sexy_RtObject_InitVtable_0x1639f68((call_0_1 + 504));
        *(int64_t*)((char*)(call_0_1) + 0x210) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x208) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x1f8) = &vtable_DamageLifetime;
        *(int64_t*)((char*)(call_0_1) + 0x200) = 0;
        return call_0_1;
        // 0xf56db8..0xf56e78: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 8 basic blocks (2 unwind)
    }

    // helper @ 0xf56e78 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto HollyBarrierLeafProps_registerClass_0xf56e78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "HollyBarrierLeafProps";
                auto vcall_2_1 = x0->vfunc_5(sp, &HollyBarrierLeafProps_buildSymbols_0xf56f48, 544, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xf56e78..0xf56f40: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf56f48 (976 bytes, 244 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto HollyBarrierLeafProps_buildSymbols_0xf56f48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_20 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25876e0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x6e0) = call_1_1;
            auto call_1_2 = PlantPropertySheet_getRtClass_0x60fcd0();
            call_1_1->vfunc_8("HollyBarrierLeafProps", call_1_2, &HollyBarrierLeafProps_construct_0xf56db8);
            HollyBarrierLeafProps_registerClass_0xf56e78();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x6e0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x6e0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x6e0) = call_3_1;
            auto call_3_2 = PlantPropertySheet_getRtClass_0x60fcd0();
            call_3_1->vfunc_8("HollyBarrierLeafProps", call_3_2, &HollyBarrierLeafProps_construct_0xf56db8);
            HollyBarrierLeafProps_registerClass_0xf56e78();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x6e0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "PlantPropertySheet";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "AttackEffectPopAnimID";
        auto vcall_6_2 = arg0->vfunc_7(4, 1);
        auto vcall_6_3 = arg0->vfunc_10(0, vcall_6_2, 0);
        arg0->vfunc_13(arg1, &sso_20, 456, vcall_6_3);
        sso_20 = "AttackEffectAnim";
        auto vcall_8_1 = arg0->vfunc_7(4, 1);
        auto vcall_8_2 = arg0->vfunc_10(0, vcall_8_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 0x1e0, vcall_8_2);
        local_20 = 0;
        local_20 = 24;
        sso_20 = "DamagePhases";
        std::string sso_8 = "DamageLifetime";
        auto call_10_1 = sub_161b22c(arg0, &sso_8);
        arg0->vfunc_13(arg1, &sso_20, 0x1f8, call_10_1);
        sso_20 = "IsFromPlantFood";
        auto vcall_14_1 = arg0->vfunc_7(3, 1);
        auto vcall_14_2 = arg0->vfunc_13(arg1, &sso_20, 536, vcall_14_1);
        x0 = (int64_t)(vcall_14_2);
        return x0;
        // 0xf56f48..0xf57318: 244 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x246f9b8) ---
    //   [0] 0xf56d50  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf56f40  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x101ff40  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x101fff4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
