// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CaulipowerProps | VTable: 0x246e278 (14 virtual slots) | type_info 0x246e2f0 | sizeof: 0x220 (544 bytes)
// C++ name: CaulipowerProps
// Inheritance (RTTI primary bases): CaulipowerProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: plants (RTTI root PlantPropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class CaulipowerProps : public PlantPropertySheet {
public:
    // Member Fields (64 RtClass / accessed offsets):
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
    int32_t PlantFoodTargets; // +0x1c4 (CaulipowerProps :: long, default=3)
    float PlantFoodAttackCooldown; // +0x1c8 (CaulipowerProps :: float, default=2)
    float PlantFoodPushBackDistance; // +0x1cc (CaulipowerProps :: float, default=100)
    float PlantFoodPushBackHeight; // +0x1d0 (CaulipowerProps :: float, default=100)
    float PlantFoodPushBackTime; // +0x1d4 (CaulipowerProps :: float, default=1)
    int32_t NormalHypnoTargets; // +0x1d8 (CaulipowerProps :: long, default=1)
    float NormalAttackCooldown; // +0x1dc (CaulipowerProps :: float, default=2)
    bool HealsOnHypnosis; // +0x1e0 (CaulipowerProps :: bool, default=false)
    float HypnotismHealPercentage; // +0x1e4 (CaulipowerProps :: float, default=1)
    int32_t WeightTargetNormalZombie; // +0x1e8 (CaulipowerProps :: long, default=1)
    int32_t WeightTargetGargantuarZombie; // +0x1ec (CaulipowerProps :: long, default=1)
    int32_t WeightTargetOtherZombie; // +0x1f0 (CaulipowerProps :: long, default=1)
    int64_t CannotBeHypnotized; // +0x1f8 (CaulipowerProps :: ZombieRestrictionSet, default={"ListType":"excludelist","List":[]})
    int64_t ptr_208; // +0x208
    int64_t ptr_210; // +0x210

    // vtable[0] @ 0xf461b8 (104 bytes, 26 instructions)
    // strings: ["CaulipowerProps"]
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587520));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587520) = call_1_1;
            auto call_1_2 = PlantPropertySheet_getRtClass_0x60fcd0();
            call_1_1->vfunc_8("CaulipowerProps", call_1_2, &CaulipowerProps_construct_0xf46220);
            CaulipowerProps_registerClass_0xf462e8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587520));
        }
        return x0;
        // 0xf461b8..0xf46220: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf463ac (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf463ac..0xf463b4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x101f4b0 (156 bytes, 39 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_CaulipowerProps;
        this->CannotBeHypnotized = &vtable_StringRestrictionSet;
        x20 = (int64_t)(&this->CannotBeHypnotized);
        x21 = (int64_t)(this->ptr_208);
        if (x21 != 0) {
            x8 = (int64_t)(this->ptr_210);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(this->ptr_208);
                goto loc_101f528;
            }
            x0 = (int64_t)(x21);
            loc_101f528:
            this->ptr_210 = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        return PlantPropertySheet_vfunc_2_0x621274(this);
        // 0x101f4b0..0x101f54c: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101f54c (164 bytes, 41 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_CaulipowerProps;
        this->CannotBeHypnotized = &vtable_StringRestrictionSet;
        x20 = (int64_t)(&this->CannotBeHypnotized);
        x21 = (int64_t)(this->ptr_208);
        if (x21 != 0) {
            x8 = (int64_t)(this->ptr_210);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(this->ptr_208);
                goto loc_101f5c4;
            }
            x0 = (int64_t)(x21);
            loc_101f5c4:
            this->ptr_210 = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        PlantPropertySheet_vfunc_2_0x621274(this);
        return operator_delete@plt(this);
        // 0x101f54c..0x101f5f0: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xf46150 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto CaulipowerProps_getRtClass_0xf46150(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587520));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587520) = call_1_1;
            auto call_1_2 = PlantPropertySheet_getRtClass_0x60fcd0();
            call_1_1->vfunc_8("CaulipowerProps", call_1_2, &CaulipowerProps_construct_0xf46220);
            CaulipowerProps_registerClass_0xf462e8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587520));
        }
        return x0;
        // 0xf46150..0xf461b8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xf46220 (200 bytes, 50 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    auto CaulipowerProps_construct_0xf46220(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(544);
        sub_611410();
        *(int64_t*)(call_0_1) = &vtable_CaulipowerProps;
        Sexy_RtObject_InitVtable_0x1639f68((call_0_1 + 504));
        *(int32_t*)((char*)(call_0_1) + 0x200) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x218) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x210) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x208) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x1c4) = 3;
        *(int64_t*)((char*)(call_0_1) + 0x1f8) = &vtable_ZombieRestrictionSet;
        *(__int128*)((call_0_1 + 456)) = *(__int128*)(&g_data_0x1bf7c50) /* rodata 0x1bf7c50: f32x4={2.0f, 100.0f, 100.0f, 1.0f} */;
        *(int64_t*)((char*)(call_0_1) + 0x1d8) = 0x4000000000000001;
        *(uint8_t*)((char*)(call_0_1) + 0x1e0) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x1e4) = 0x3f800000;
        *(double*)((char*)(call_0_1) + 0x1e8) = simd_splat_imm(0x100000001);
        *(int32_t*)((char*)(call_0_1) + 0x1f0) = 1;
        return call_0_1;
        // 0xf46220..0xf462e8: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0xf462e8 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto CaulipowerProps_registerClass_0xf462e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "CaulipowerProps";
                auto vcall_2_1 = x0->vfunc_5(sp, &CaulipowerProps_buildSymbols_0xf463b4, 544, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xf462e8..0xf463ac: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf463b4 (2028 bytes, 507 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto CaulipowerProps_buildSymbols_0xf463b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_30 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587520));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x520) = call_1_1;
            auto call_1_2 = PlantPropertySheet_getRtClass_0x60fcd0();
            call_1_1->vfunc_8("CaulipowerProps", call_1_2, &CaulipowerProps_construct_0xf46220);
            CaulipowerProps_registerClass_0xf462e8();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x520));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x520));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x520) = call_3_1;
            auto call_3_2 = PlantPropertySheet_getRtClass_0x60fcd0();
            call_3_1->vfunc_8("CaulipowerProps", call_3_2, &CaulipowerProps_construct_0xf46220);
            CaulipowerProps_registerClass_0xf462e8();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x520));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "PlantPropertySheet";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_30 = "PlantFoodTargets";
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_30, 452, vcall_6_2);
        auto call_8_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_8_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_8_1) + 0xf) = *(int64_t*)((char*)("PlantFoodAttackCooldown") + 0xf);
        *(__int128*)(call_8_1) = *(__int128*)("PlantFoodAttackCooldown");
        *(uint8_t*)((char*)(call_8_1) + 0x17) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        auto vcall_8_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_30, 456, vcall_8_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_10_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_10_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_10_1) + 0x9) = *(__int128*)((char*)("PlantFoodPushBackDistance") + 0x9);
        *(__int128*)(call_10_1) = *(__int128*)("PlantFoodPushBackDistance");
        *(uint8_t*)((char*)(call_10_1) + 0x19) = 0;
        auto vcall_10_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_30, 460, vcall_10_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_12_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_12_1);
        *(int64_t*)((char*)(call_12_1) + 0xf) = *(int64_t*)((char*)("PlantFoodPushBackHeight") + 0xf);
        *(__int128*)(call_12_1) = *(__int128*)("PlantFoodPushBackHeight");
        *(__int128*)(&local_30) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_12_1) + 0x17) = 0;
        auto vcall_12_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_30, 464, vcall_12_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "PlantFoodPushBackTime";
        auto vcall_14_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 468, vcall_14_1);
        sso_30 = "NormalHypnoTargets";
        auto vcall_16_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_30, 472, vcall_16_1);
        sso_30 = "NormalAttackCooldown";
        auto vcall_18_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 476, vcall_18_1);
        sso_30 = "HealsOnHypnosis";
        auto vcall_20_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_30, 0x1e0, vcall_20_1);
        auto call_22_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_22_1);
        *(int64_t*)((char*)(call_22_1) + 0xf) = *(int64_t*)((char*)("HypnotismHealPercentage") + 0xf);
        *(__int128*)(call_22_1) = *(__int128*)("HypnotismHealPercentage");
        *(__int128*)(&local_30) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_22_1) + 0x17) = 0;
        auto vcall_22_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_30, 484, vcall_22_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_24_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_24_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_24_1) + 0x10) = *(int64_t*)((char*)("WeightTargetNormalZombie") + 0x10);
        *(__int128*)(call_24_1) = *(__int128*)("WeightTargetNormalZombie");
        *(uint8_t*)((char*)(call_24_1) + 0x18) = 0;
        auto vcall_24_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_30, 488, vcall_24_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_26_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_26_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_26_1) + 0xc) = *(__int128*)((char*)("WeightTargetGargantuarZombie") + 0xc);
        *(__int128*)(call_26_1) = *(__int128*)("WeightTargetGargantuarZombie");
        *(uint8_t*)((char*)(call_26_1) + 0x1c) = 0;
        auto vcall_26_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_30, 492, vcall_26_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_28_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_28_1);
        *(int64_t*)((char*)(call_28_1) + 0xf) = *(int64_t*)((char*)("WeightTargetOtherZombie") + 0xf);
        *(__int128*)(call_28_1) = *(__int128*)("WeightTargetOtherZombie");
        *(__int128*)(&local_30) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_28_1) + 0x17) = 0;
        auto vcall_28_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_30, 0x1f0, vcall_28_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "CannotBeHypnotized";
        local_18 = 0;
        local_18 = 40;
        local_30 = 36;
        std::string sso_18 = "ZombieRestrictionSet";
        auto call_30_1 = sub_161b22c(arg0, &sso_18);
        auto vcall_30_2 = arg0->vfunc_13(arg1, &local_30, 0x1f8, call_30_1);
        x0 = (int64_t)(vcall_30_2);
        if (((local_30) & 1) != 0) {
            auto call_33_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_33_1);
        }
        return x0;
        // 0xf463b4..0xf46ba0: 507 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 55 basic blocks (13 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x246e278) ---
    //   [0] 0xf461b8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf463ac  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x101f4b0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x101f54c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
