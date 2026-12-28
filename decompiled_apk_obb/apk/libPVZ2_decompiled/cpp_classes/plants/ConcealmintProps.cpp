// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ConcealmintProps | VTable: 0x2473568 (14 virtual slots) | type_info 0x24735e0 | sizeof: 0x308 (776 bytes)
// C++ name: ConcealmintProps
// Inheritance (RTTI primary bases): ConcealmintProps -> EmpowermintProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: plants (RTTI root PlantPropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class ConcealmintProps : public EmpowermintProps {
public:
    // Member Fields (62 RtClass / accessed offsets):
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
    int32_t NumSwallowTargets; // +0x1fc (ConcealmintProps :: long, default=4)
    int64_t CannotBeSwallowed; // +0x200 (ConcealmintProps :: ZombieRestrictionSet, default={"ListType":"excludelist","List":[]})
    int64_t ptr_210; // +0x210
    int64_t ptr_218; // +0x218
    int64_t BoostRadius; // +0x228 (ConcealmintProps :: ComponentConditionRadiusProps)
    int64_t ptr_2e8; // +0x2e8
    int64_t ptr_2f0; // +0x2f0

    // vtable[0] @ 0xf66c7c (104 bytes, 26 instructions)
    // strings: ["ConcealmintProps"]
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25877c8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25877c8) = call_1_1;
            auto call_1_2 = EmpowermintProps_getRtClass_0x61f5a0();
            call_1_1->vfunc_8("ConcealmintProps", call_1_2, &ConcealmintProps_construct_0xf66ce4);
            ConcealmintProps_registerClass_0xf66d24();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25877c8));
        }
        return x0;
        // 0xf66c7c..0xf66ce4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf66f2c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf66f2c..0xf66f34: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1020c6c (180 bytes, 45 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_ConcealmintProps;
        x0 = (int64_t)(this->ptr_2e8);
        if (x0 != 0) {
            this->ptr_2f0 = x0;
            operator_delete@plt(x0);
        }
        sub_77dba4(&this->BoostRadius);
        this->CannotBeSwallowed = &vtable_StringRestrictionSet;
        x20 = (int64_t)(&this->CannotBeSwallowed);
        x21 = (int64_t)(this->ptr_210);
        if (x21 != 0) {
            x8 = (int64_t)(this->ptr_218);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(this->ptr_210);
                goto loc_1020cfc;
            }
            x0 = (int64_t)(x21);
            loc_1020cfc:
            this->ptr_218 = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        return PlantPropertySheet_vfunc_2_0x621274(this);
        // 0x1020c6c..0x1020d20: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1020d20 (188 bytes, 47 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_ConcealmintProps;
        x0 = (int64_t)(this->ptr_2e8);
        if (x0 != 0) {
            this->ptr_2f0 = x0;
            operator_delete@plt(x0);
        }
        sub_77dba4(&this->BoostRadius);
        this->CannotBeSwallowed = &vtable_StringRestrictionSet;
        x20 = (int64_t)(&this->CannotBeSwallowed);
        x21 = (int64_t)(this->ptr_210);
        if (x21 != 0) {
            x8 = (int64_t)(this->ptr_218);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(this->ptr_210);
                goto loc_1020db0;
            }
            x0 = (int64_t)(x21);
            loc_1020db0:
            this->ptr_218 = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        PlantPropertySheet_vfunc_2_0x621274(this);
        return operator_delete@plt(this);
        // 0x1020d20..0x1020ddc: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xf66c14 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto ConcealmintProps_getRtClass_0xf66c14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25877c8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25877c8) = call_1_1;
            auto call_1_2 = EmpowermintProps_getRtClass_0x61f5a0();
            call_1_1->vfunc_8("ConcealmintProps", call_1_2, &ConcealmintProps_construct_0xf66ce4);
            ConcealmintProps_registerClass_0xf66d24();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25877c8));
        }
        return x0;
        // 0xf66c14..0xf66c7c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xf66ce4 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    auto ConcealmintProps_construct_0xf66ce4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(776);
        sub_f66de4();
        return call_0_1;
        // 0xf66ce4..0xf66d24: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xf66d24 (192 bytes, 48 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto ConcealmintProps_registerClass_0xf66d24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ConcealmintProps";
                auto vcall_2_1 = x0->vfunc_5(sp, &ConcealmintProps_buildSymbols_0xf66f34, 776, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xf66d24..0xf66de4: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf66de4 (328 bytes, 82 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto sub_f66de4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_611410(arg0);
        *(int64_t*)((char*)(arg0) + 0x1c8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1d0) = 0;
        *(int64_t*)(arg0) = &vtable_EmpowermintProps;
        sub_153bb8c((arg0 + 476));
        sub_153bb8c((arg0 + 492));
        *(int32_t*)((char*)(arg0) + 0x1c4) = 0x41f00000;
        *(__int128*)((arg0 + 456)) = *(__int128*)(&g_data_0x1b921c0) /* rodata 0x1b921c0: i32x4={0, 0, 10, 10} */;
        *(uint16_t*)((char*)(arg0) + 0x1d8) = 0;
        *(int64_t*)(arg0) = &vtable_ConcealmintProps;
        Sexy_RtObject_InitVtable_0x1639f68((arg0 + 512));
        *(int32_t*)((char*)(arg0) + 0x208) = 0;
        *(int64_t*)((char*)(arg0) + 0x220) = 0;
        *(int64_t*)((char*)(arg0) + 0x218) = 0;
        *(int64_t*)((char*)(arg0) + 0x210) = 0;
        *(int64_t*)((char*)(arg0) + 0x200) = &vtable_ZombieRestrictionSet;
        auto call_0_5 = sub_77da60((arg0 + 552));
        *(uint8_t*)((char*)(arg0) + 0x300) = 0;
        *(__int128*)((char*)(arg0) + 0x2e0) = 0.0;
        *(__int128*)((char*)(arg0) + 0x2f0) = 0.0;
        *(int32_t*)((char*)(arg0) + 0x1fc) = 4;
        return call_0_5;
        // 0xf66de4..0xf66f2c: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0xf66f34 (896 bytes, 224 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto ConcealmintProps_buildSymbols_0xf66f34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25877c8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25877c8) = call_1_1;
            auto call_1_2 = EmpowermintProps_getRtClass_0x61f5a0();
            call_1_1->vfunc_8("ConcealmintProps", call_1_2, &ConcealmintProps_construct_0xf66ce4);
            ConcealmintProps_registerClass_0xf66d24();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25877c8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25877c8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25877c8) = call_3_1;
            auto call_3_2 = EmpowermintProps_getRtClass_0x61f5a0();
            call_3_1->vfunc_8("ConcealmintProps", call_3_2, &ConcealmintProps_construct_0xf66ce4);
            ConcealmintProps_registerClass_0xf66d24();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25877c8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "EmpowermintProps";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "NumSwallowTargets";
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 0x1fc, vcall_6_2);
        sso_20 = "CannotBeSwallowed";
        local_0 = 0;
        local_8 = 0;
        local_0 = 40;
        local_20 = 34;
        std::string sso_0 = "ZombieRestrictionSet";
        auto call_8_1 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &local_20, 0x200, call_8_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "BoostRadius";
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_12_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_12_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_12_1) + 0xd) = *(__int128*)((char*)("ComponentConditionRadiusProps") + 0xd);
        *(__int128*)(call_12_1) = *(__int128*)("ComponentConditionRadiusProps");
        *(uint8_t*)((char*)(call_12_1) + 0x1d) = 0;
        auto call_12_2 = sub_161b22c(arg0, sp);
        auto vcall_12_3 = arg0->vfunc_13(arg1, &sso_20, 552, call_12_2);
        x0 = (int64_t)(vcall_12_3);
        if (((local_0) & 1) != 0) {
            auto call_13_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        // 0xf66f34..0xf672b4: 224 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 28 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x2473568) ---
    //   [0] 0xf66c7c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf66f2c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1020c6c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1020d20  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
