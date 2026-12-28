// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CactusProps | VTable: 0x2467228 (14 virtual slots) | type_info 0x24672a0 | sizeof: 0x230 (560 bytes)
// C++ name: CactusProps
// Inheritance (RTTI primary bases): CactusProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: plants (RTTI root PlantPropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class CactusProps : public PlantPropertySheet {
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
    int32_t DuckAndCoverRange; // +0x1c4 (CactusProps :: Rect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
    int32_t StayDuckedRange; // +0x1d4 (CactusProps :: Rect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
    int32_t SpikeRange; // +0x1e4 (CactusProps :: Rect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
    int32_t SpikeDamage; // +0x1f4 (CactusProps :: long, default=10)
    float SpikeCooldown; // +0x1f8 (CactusProps :: float, default=0.5)
    int32_t PFSpikeDamage; // +0x1fc (CactusProps :: long, default=10)
    float PFSpikeCooldown; // +0x200 (CactusProps :: float, default=0.5)
    int64_t ZombiesWhichDoNotCauseCower; // +0x208 (CactusProps :: ZombieRestrictionSet, default={"ListType":"excludelist","List":[]})
    int64_t ptr_218; // +0x218
    int64_t ptr_220; // +0x220

    // vtable[0] @ 0xf07dc0 (104 bytes, 26 instructions)
    // strings: ["CactusProps"]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587298));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587298) = call_1_1;
            auto call_1_2 = PlantPropertySheet_getRtClass_0x60fcd0();
            call_1_1->vfunc_8("CactusProps", call_1_2, &CactusProps_construct_0xf07e28);
            CactusProps_registerClass_0xf07ef8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587298));
        }
        return x0;
        // 0xf07dc0..0xf07e28: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf07fc0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf07fc0..0xf07fc8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x101d1f0 (156 bytes, 39 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_CactusProps;
        this->ZombiesWhichDoNotCauseCower = &vtable_StringRestrictionSet;
        x20 = (int64_t)(&this->ZombiesWhichDoNotCauseCower);
        x21 = (int64_t)(this->ptr_218);
        if (x21 != 0) {
            x8 = (int64_t)(this->ptr_220);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(this->ptr_218);
                goto loc_101d268;
            }
            x0 = (int64_t)(x21);
            loc_101d268:
            this->ptr_220 = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        return PlantPropertySheet_vfunc_2_0x621274(this);
        // 0x101d1f0..0x101d28c: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101d28c (164 bytes, 41 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_CactusProps;
        this->ZombiesWhichDoNotCauseCower = &vtable_StringRestrictionSet;
        x20 = (int64_t)(&this->ZombiesWhichDoNotCauseCower);
        x21 = (int64_t)(this->ptr_218);
        if (x21 != 0) {
            x8 = (int64_t)(this->ptr_220);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(this->ptr_218);
                goto loc_101d304;
            }
            x0 = (int64_t)(x21);
            loc_101d304:
            this->ptr_220 = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        PlantPropertySheet_vfunc_2_0x621274(this);
        return operator_delete@plt(this);
        // 0x101d28c..0x101d330: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xf07d58 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto CactusProps_getRtClass_0xf07d58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587298));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587298) = call_1_1;
            auto call_1_2 = PlantPropertySheet_getRtClass_0x60fcd0();
            call_1_1->vfunc_8("CactusProps", call_1_2, &CactusProps_construct_0xf07e28);
            CactusProps_registerClass_0xf07ef8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587298));
        }
        return x0;
        // 0xf07d58..0xf07dc0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xf07e28 (208 bytes, 52 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto CactusProps_construct_0xf07e28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(560);
        sub_611410();
        *(int64_t*)(call_0_1) = &vtable_CactusProps;
        *(int64_t*)((call_0_1 + 492)) = 0;
        *(int64_t*)((call_0_1 + 484)) = 0;
        *(int64_t*)((call_0_1 + 476)) = 0;
        *(int64_t*)((call_0_1 + 468)) = 0;
        *(int64_t*)((call_0_1 + 460)) = 0;
        *(int64_t*)((call_0_1 + 452)) = 0;
        Sexy_RtObject_InitVtable_0x1639f68((call_0_1 + 520));
        *(int32_t*)((char*)(call_0_1) + 0x210) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x228) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x220) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x218) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x208) = &vtable_ZombieRestrictionSet;
        *(int64_t*)((call_0_1 + 500)) = 0x3f0000000000000a;
        *(int64_t*)((call_0_1 + 508)) = 0x3f0000000000000a;
        return call_0_1;
        // 0xf07e28..0xf07ef8: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0xf07ef8 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto CactusProps_registerClass_0xf07ef8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "CactusProps";
                auto vcall_2_1 = x0->vfunc_5(sp, &CactusProps_buildSymbols_0xf07fc8, 560, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xf07ef8..0xf07fc0: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf07fc8 (1508 bytes, 377 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto CactusProps_buildSymbols_0xf07fc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0, local_9 = 0, local_d = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587298));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x298) = call_1_1;
            auto call_1_2 = PlantPropertySheet_getRtClass_0x60fcd0();
            call_1_1->vfunc_8("CactusProps", call_1_2, &CactusProps_construct_0xf07e28);
            CactusProps_registerClass_0xf07ef8();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x298));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x298));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x298) = call_3_1;
            auto call_3_2 = PlantPropertySheet_getRtClass_0x60fcd0();
            call_3_1->vfunc_8("CactusProps", call_3_2, &CactusProps_construct_0xf07e28);
            CactusProps_registerClass_0xf07ef8();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x298));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "PlantPropertySheet";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_30 = 0;
        local_20 = 0;
        local_28 = 0;
        local_20 = 34;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        sso_20 = "DuckAndCoverRange";
        local_8 = 8;
        local_9 = 0x74636552;
        local_d = 0;
        auto call_6_2 = sub_161b22c(arg0, &local_8);
        arg0->vfunc_13(arg1, &sso_20, 452, call_6_2);
        x23 = 0x74636552;
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 30;
        local_28 = (int64_t)(*(int64_t*)((char*)("StayDuckedRange") + 0x7));
        local_30 = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        sso_20 = "StayDuckedRange";
        local_8 = 8;
        local_9 = (int64_t)(((int32_t)x23));
        local_d = 0;
        auto call_10_1 = sub_161b22c(arg0, &local_8);
        arg0->vfunc_13(arg1, &sso_20, 468, call_10_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sso_20 = "SpikeRange";
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 8;
        local_9 = (int64_t)(((int32_t)x23));
        local_d = 0;
        auto call_14_1 = sub_161b22c(arg0, &local_8);
        arg0->vfunc_13(arg1, &sso_20, 484, call_14_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sso_20 = "SpikeDamage";
        auto vcall_18_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 500, vcall_18_1);
        sso_20 = "SpikeCooldown";
        auto vcall_20_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 0x1f8, vcall_20_1);
        sso_20 = "PFSpikeDamage";
        auto vcall_22_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 0x1fc, vcall_22_1);
        sso_20 = "PFSpikeCooldown";
        auto vcall_24_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 0x200, vcall_24_1);
        auto call_26_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_26_1);
        *(__int128*)((char*)(call_26_1) + 0xb) = *(__int128*)((char*)("ZombiesWhichDoNotCauseCower") + 0xb);
        *(uint8_t*)((char*)(call_26_1) + 0x1b) = 0;
        local_8 = 0;
        local_10 = 0;
        *(__int128*)(call_26_1) = *(__int128*)("ZombiesWhichDoNotCauseCower");
        local_18 = 0;
        local_8 = 40;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        std::string sso_8 = "ZombieRestrictionSet";
        auto call_26_2 = sub_161b22c(arg0, &sso_8);
        auto vcall_26_3 = arg0->vfunc_13(arg1, &local_20, 520, call_26_2);
        x0 = (int64_t)(vcall_26_3);
        if (((local_20) & 1) != 0) {
            auto call_29_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_29_1);
        }
        return x0;
        // 0xf07fc8..0xf085ac: 377 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 46 basic blocks (6 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x2467228) ---
    //   [0] 0xf07dc0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf07fc0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x101d1f0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x101d28c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
