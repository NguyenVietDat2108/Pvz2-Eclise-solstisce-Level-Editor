// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantPropertySheet | VTable: 0x237d620 (14 virtual slots) | type_info 0x237d690 | sizeof: 0x1c8 (456 bytes)
// C++ name: PlantPropertySheet
// Inheritance (RTTI primary bases): PlantPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: plants (RTTI root PlantPropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantPropertySheet : public PropertySheetBase {
public:
    // Member Fields (60 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ScaledProps_end; // +0x18 (PropertySheetBase::ScaledProps.__end_ :: int64_t)
    void* TypeName; // +0x28 (PlantPropertySheet :: std::string, default="")
    char* TypeName_data; // +0x38 (PlantPropertySheet::TypeName.__data_ :: char*)
    int32_t Cost; // +0x40 (PlantPropertySheet :: long, default=0)
    int32_t BeghouledCost; // +0x44 (PlantPropertySheet :: long, default=0)
    float Hitpoints; // +0x48 (PlantPropertySheet :: float, default=0)
    float PacketCooldown; // +0x4c (PlantPropertySheet :: float, default=0)
    float StartingCooldown; // +0x50 (PlantPropertySheet :: float, default=0)
    float PlantFoodDurationSeconds; // +0x54 (PlantPropertySheet :: float, default=0)
    int32_t PlantFoodPlayCount; // +0x58 (PlantPropertySheet :: long, default=0)
    float PlantFoodShineTime; // +0x5c (PlantPropertySheet :: float, default=0.75)
    void* PlantFoodActivationSound; // +0x60 (PlantPropertySheet :: std::string, default="")
    char* PlantFoodActivationSound_data; // +0x70 (PlantPropertySheet::PlantFoodActivationSound.__data_ :: char*)
    void* HelpedActivationSound; // +0x78 (PlantPropertySheet :: std::string, default="")
    char* HelpedActivationSound_data; // +0x88 (PlantPropertySheet::HelpedActivationSound.__data_ :: char*)
    int32_t PlantGridType; // +0x90 (PlantPropertySheet :: PlantGridPlantingType, default="ground")
    int32_t MultiPlantLayer; // +0x94 (PlantPropertySheet :: MultiPlantGridLayer, default="main")
    int64_t Actions; // +0x98 (PlantPropertySheet :: std::vector<PlantAction>, default=[])
    int64_t Actions_end; // +0xa0 (PlantPropertySheet::Actions.__end_ :: int64_t)
    int64_t Powers; // +0xb0 (PlantPropertySheet :: PowerSet, default={"List":[]})
    int64_t ptr_b8; // +0xb8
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
    int64_t Boosts_end; // +0x128 (PlantPropertySheet::Boosts.__end_ :: int64_t)
    int32_t RestrictPlantingToGridArea; // +0x138 (PlantPropertySheet :: Rect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
    int64_t PlantStats; // +0x148 (PlantPropertySheet :: std::vector<BoardEntityStat>, default=[])
    int64_t PlantStats_end; // +0x150 (PlantPropertySheet::PlantStats.__end_ :: int64_t)
    int64_t ValidStages; // +0x160 (PlantPropertySheet :: std::vector<std::string>, default=[])
    int64_t ValidStages_end; // +0x168 (PlantPropertySheet::ValidStages.__end_ :: int64_t)
    int64_t SuggestionAlts; // +0x178 (PlantPropertySheet :: std::vector<std::string>, default=[])
    int64_t SuggestionAlts_end; // +0x180 (PlantPropertySheet::SuggestionAlts.__end_ :: int64_t)
    bool CanReceiveFirstAid; // +0x190 (PlantPropertySheet :: bool, default=false)
    bool IsConsumable; // +0x191 (PlantPropertySheet :: bool, default=false)
    bool IsInstant; // +0x192 (PlantPropertySheet :: bool, default=false)
    bool CanLiveOnWaves; // +0x193 (PlantPropertySheet :: bool, default=false)
    bool CanPlantAgainToUpgrade; // +0x194 (PlantPropertySheet :: bool, default=false)
    int64_t IdleAnimationWeights; // +0x198 (PlantPropertySheet :: std::map<std::string,long>, default={})
    int64_t ptr_1a0; // +0x1a0
    uint64_t AnimRigProps; // +0x1b0 (PlantPropertySheet :: RtWeakPtr<PlantAnimRigPropertySheet>)
    bool HidePlantingEffects; // +0x1b8 (PlantPropertySheet :: bool, default=false)
    float MasteryBoostChance; // +0x1bc (PlantPropertySheet :: float, default=0)
    float MasteryResistancePiercing; // +0x1c0 (PlantPropertySheet :: float, default=0)

    // vtable[0] @ 0x60fd38 (104 bytes, 26 instructions)
    // strings: ["PlantPropertySheet"]
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256ade0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256ade0) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("PlantPropertySheet", call_1_2, &PlantPropertySheet_construct_0x60fda0);
            Rect_registerClass_0x60fde0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256ade0));
        }
        return x0;
        // 0x60fd38..0x60fda0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x611760 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x611760..0x611768: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x621274 (612 bytes, 153 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_PlantPropertySheet;
        RtWeakPtr_Reset_0x14d9154(&this->AnimRigProps);
        sub_5ac5a0(&this->IdleAnimationWeights, this->ptr_1a0);
        x20 = (int64_t)(this->SuggestionAlts);
        if (x20 != 0) {
            x8 = (int64_t)(this->SuggestionAlts_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->SuggestionAlts);
                goto loc_6212ec;
            }
            x0 = (int64_t)(x20);
            loc_6212ec:
            this->SuggestionAlts_end = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ValidStages);
        if (x20 != 0) {
            x8 = (int64_t)(this->ValidStages_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ValidStages);
                goto loc_621334;
            }
            x0 = (int64_t)(x20);
            loc_621334:
            this->ValidStages_end = x20;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->PlantStats);
        if (x0 != 0) {
            this->PlantStats_end = x0;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->Boosts);
        if (x21 != 0) {
            x20 = (int64_t)(this->Boosts_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 16));
                    x20 = (int64_t)((x20 - 16));
                } while (x21 != x20);
                x0 = (int64_t)(this->Boosts);
                goto loc_621380;
            }
            x0 = (int64_t)(x21);
            loc_621380:
            this->Boosts_end = x21;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->Powers);
        if (x20 != 0) {
            x21 = (int64_t)(this->ptr_b8);
            if (x21 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x22 = (int64_t)((x21 - 40));
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x10));
                    }
                    x21 = (int64_t)(x22);
                } while (x20 != x21);
                x0 = (int64_t)(this->Powers);
                goto loc_6213d0;
            }
            x0 = (int64_t)(x20);
            loc_6213d0:
            this->ptr_b8 = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->Actions);
        if (x20 != 0) {
            x21 = (int64_t)(this->Actions_end);
            if (x21 != x20) {
                do {
                    x22 = (int64_t)((x21 - 120));
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x30))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x20));
                    }
                    RtWeakPtr_Reset_0x14d9154((x21 - 112));
                    x21 = (int64_t)(x22);
                } while (x20 != x21);
                x0 = (int64_t)(this->Actions);
                goto loc_621420;
            }
            x0 = (int64_t)(x20);
            loc_621420:
            this->Actions_end = x20;
            operator_delete@plt(x0);
        }
        if (((this->HelpedActivationSound) & 1) == 0) {
            if (((this->PlantFoodActivationSound) & 1) != 0) goto loc_6214a4;
            loc_621438: // loop header
            if (((this->TypeName) & 1) != 0) {
                loc_621440: // loop header
                operator_delete@plt(this->TypeName_data);
            }
            loc_621448: // loop header
            this->vtable = &vtable_PropertySheetBase;
            x20 = (int64_t)(this->ScaledProps);
            if (x20 == 0) goto loc_6214c4;
            x8 = (int64_t)(this->ScaledProps_end);
            if (x8 == x20) goto loc_6214b8;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x28));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(this->ScaledProps);
            goto loc_6214bc;
        }
        operator_delete@plt(this->HelpedActivationSound_data);
        if (((this->PlantFoodActivationSound) & 1) == 0) goto loc_621438;
        loc_6214a4:
        operator_delete@plt(this->PlantFoodActivationSound_data);
        if (((this->TypeName) & 1) != 0) goto loc_621440;
        goto loc_621448;
        loc_6214b8:
        x0 = (int64_t)(x20);
        loc_6214bc:
        this->ScaledProps_end = x20;
        operator_delete@plt(x0);
        loc_6214c4:
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x621274..0x6214d8: 153 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 59 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x6210f0 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantPropertySheet_vfunc_2_0x621274(this);
        return operator_delete@plt(this);
        // 0x6210f0..0x621114: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5b2114 (212 bytes, 53 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b2114(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_BoardEntityStat;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x5b2114..0x5b21e8: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x6044e4 (224 bytes, 56 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_6044e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b708(arg1, /* sret_x8= */ sp);
        auto vcall_0_2 = arg0->vfunc_7(6, 4);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdMapManipulator_int;
        auto vcall_0_4 = arg0->vfunc_10(6, vcall_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x6044e4..0x6045c4: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x60fcd0 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto PlantPropertySheet_getRtClass_0x60fcd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256ade0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256ade0) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("PlantPropertySheet", call_1_2, &PlantPropertySheet_construct_0x60fda0);
            Rect_registerClass_0x60fde0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256ade0));
        }
        return x0;
        // 0x60fcd0..0x60fd38: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x60fda0 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    auto PlantPropertySheet_construct_0x60fda0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(456);
        sub_611410();
        return call_0_1;
        // 0x60fda0..0x60fde0: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x60fde0 (5680 bytes, 1420 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto Rect_registerClass_0x60fde0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_19 = 0, local_1d = 0, local_1f = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_1624024();
        x20 = 0x74636552;
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                local_18 = 0;
                local_20 = 0;
                local_28 = 0;
                local_18 = 8;
                local_19 = (int64_t)(((int32_t)x20));
                local_1d = 0;
                x0->vfunc_5(&local_18, &Rect_buildSymbols_0x611768, 16, 0);
                if (((local_18) & 1) != 0) {
                    operator_delete@plt(local_28);
                }
            }
        }
        auto call_4_1 = sub_1624024();
        if (call_4_1 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                std::string sso_18 = "PowerNode";
                x0->vfunc_5(&sso_18, &PowerNode_buildSymbols_0x61196c, 40, 0);
            }
        }
        auto call_8_1 = sub_1624024();
        if (call_8_1 != 0) {
            auto call_9_1 = sub_162413c();
            x0 = (int64_t)(call_9_1);
            if (x0 != 0) {
                local_18 = 0;
                local_20 = 0;
                local_18 = 16;
                local_28 = 0;
                local_19 = 0x7465537265776f50;
                local_21 = 0;
                x0->vfunc_5(&local_18, &PowerSet_buildSymbols_0x611bb4, 24, 0);
                if (((local_18) & 1) != 0) {
                    operator_delete@plt(local_28);
                }
            }
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        sso_18 = "projectile";
        local_30 = 0;
        sub_5baa34(sp, &sso_18);
        local_18 = 0;
        local_20 = 0;
        local_18 = 14;
        local_19 = 0x65646f6c707865;
        local_28 = 0;
        local_30 = 1;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 6;
        local_19 = 0x6e7573;
        local_28 = 0;
        local_30 = 2;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 14;
        local_19 = 0x6c616963657073;
        local_28 = 0;
        local_30 = 3;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 8;
        local_28 = 0;
        local_19 = 0x656e6f6e;
        local_1d = 0;
        local_30 = -1;
        x8 = (int64_t)(local_8);
        x21 = 0x656e6f6e;
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        auto call_30_1 = sub_1624024();
        if (call_30_1 != 0) {
            auto call_31_1 = sub_162413c();
            x0 = (int64_t)(call_31_1);
            if (x0 != 0) {
                sso_18 = "PlantActionType";
                x0->vfunc_6(&sso_18, sp, 0);
            }
        }
        if (x22 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != x22) {
                x23 = (int64_t)(x8);
                do {
                    x23 = (int64_t)((x23 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x23);
                } while (x22 != x8);
                x0 = (int64_t)(local_0);
                goto loc_610228;
            }
            x0 = (int64_t)(x22);
            loc_610228:
            operator_delete@plt(x0);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 8;
        local_19 = (int64_t)(((int32_t)x21));
        local_1d = 0;
        local_30 = -1;
        sub_5baa34(sp, &local_18);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_18 = 12;
        local_20 = 0;
        local_28 = 0;
        local_1d = 29557;
        local_19 = 0x69646172;
        local_1f = 0;
        local_30 = 0;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        sso_18 = "large_radius";
        local_30 = 1;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 6;
        local_19 = 0x776f72;
        local_28 = 0;
        local_30 = 2;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 12;
        local_20 = 0;
        local_28 = 0;
        local_1d = 28269;
        local_19 = 0x756c6f63;
        local_1f = 0;
        local_30 = 3;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        sso_18 = "column_gridwide";
        local_30 = 4;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 12;
        local_20 = 0;
        local_28 = 0;
        local_1d = 25970;
        local_19 = 0x61757173;
        local_1f = 0;
        local_30 = 5;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 10;
        local_1d = 121;
        local_28 = 0;
        local_19 = 0x6d656e65;
        local_30 = 6;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        auto call_73_1 = sub_1624024();
        if (call_73_1 != 0) {
            auto call_74_1 = sub_162413c();
            x0 = (int64_t)(call_74_1);
            if (x0 != 0) {
                sso_18 = "SplashDamageType";
                x0->vfunc_6(&sso_18, sp, 0);
            }
        }
        if (x22 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != x22) {
                x23 = (int64_t)(x8);
                do {
                    x23 = (int64_t)((x23 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x23);
                } while (x22 != x8);
                x0 = (int64_t)(local_0);
                goto loc_6106ac;
            }
            x0 = (int64_t)(x22);
            loc_6106ac:
            operator_delete@plt(x0);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 8;
        local_19 = (int64_t)(((int32_t)x21));
        local_1d = 0;
        local_30 = -1;
        sub_5baa34(sp, &local_18);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 14;
        local_28 = 0;
        local_19 = 0x746e6174736e69;
        local_30 = 0;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 12;
        local_20 = 0;
        local_28 = 0;
        local_1d = 28269;
        local_19 = 0x756c6f63;
        local_1f = 0;
        local_30 = 1;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 6;
        local_19 = 0x776f72;
        local_28 = 0;
        local_30 = 2;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 8;
        local_28 = 0;
        local_19 = (int64_t)(((int32_t)((((int32_t)x20) + 32))));
        local_1d = 0;
        local_30 = 3;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        sso_18 = "rect_grid";
        local_30 = 4;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 12;
        local_20 = 0;
        local_28 = 0;
        local_1d = 27745;
        local_19 = 0x756e616d;
        local_1f = 0;
        local_30 = 5;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 10;
        local_1d = 100;
        local_28 = 0;
        local_19 = 0x72616f62;
        local_30 = 6;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 16;
        local_28 = 0;
        local_19 = 0x746e6f72666c6c61;
        local_21 = 0;
        local_30 = 7;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        auto call_120_1 = sub_1624024();
        if (call_120_1 != 0) {
            auto call_121_1 = sub_162413c();
            x0 = (int64_t)(call_121_1);
            if (x0 != 0) {
                sso_18 = "PlantActionTriggerType";
                x0->vfunc_6(&sso_18, sp, 0);
            }
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_0);
                goto loc_610ba4;
            }
            x0 = (int64_t)(x20);
            loc_610ba4:
            operator_delete@plt(x0);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 12;
        local_1d = 25710;
        local_19 = 0x756f7267;
        local_1f = 0;
        local_30 = 0;
        sub_5baa34(sp, &local_18);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 10;
        local_1d = 114;
        local_28 = 0;
        local_19 = 0x65746177;
        local_30 = 1;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 6;
        local_19 = 0x796e61;
        local_28 = 0;
        local_30 = 2;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        auto call_143_1 = sub_1624024();
        if (call_143_1 != 0) {
            auto call_144_1 = sub_162413c();
            x0 = (int64_t)(call_144_1);
            if (x0 != 0) {
                sso_18 = "PlantGridPlantingType";
                x0->vfunc_6(&sso_18, sp, 0);
            }
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_0);
                goto loc_610d9c;
            }
            x0 = (int64_t)(x20);
            loc_610d9c:
            operator_delete@plt(x0);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 10;
        local_19 = 0x65776f70;
        local_1d = 114;
        local_30 = 3;
        sub_5baa34(sp, &local_18);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 10;
        local_28 = 0;
        local_19 = 0x6f6d7261;
        local_1d = 114;
        local_30 = 0;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 8;
        local_28 = 0;
        local_19 = 0x6e69616d;
        local_1d = 0;
        local_30 = 1;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 12;
        local_20 = 0;
        local_28 = 0;
        local_1d = 25710;
        local_19 = 0x756f7267;
        local_1f = 0;
        local_30 = 2;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        auto call_170_1 = sub_1624024();
        if (call_170_1 != 0) {
            auto call_171_1 = sub_162413c();
            x0 = (int64_t)(call_171_1);
            if (x0 != 0) {
                sso_18 = "MultiPlantGridLayer";
                x0->vfunc_6(&sso_18, sp, 0);
            }
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_0);
                goto loc_611018;
            }
            x0 = (int64_t)(x20);
            loc_611018:
            operator_delete@plt(x0);
        }
        auto call_183_1 = sub_1624024();
        if (call_183_1 != 0) {
            auto call_184_1 = sub_162413c();
            x0 = (int64_t)(call_184_1);
            if (x0 != 0) {
                sso_18 = "PlantAction";
                x0->vfunc_5(&sso_18, &PlantAction_buildSymbols_0x611ccc, 120, 0);
            }
        }
        auto call_187_1 = sub_1624024();
        if (call_187_1 != 0) {
            auto call_188_1 = sub_162413c();
            x0 = (int64_t)(call_188_1);
            if (x0 != 0) {
                sso_18 = "PlantBoost";
                x0->vfunc_5(&sso_18, &PlantBoost_buildSymbols_0x612870, 16, 0);
            }
        }
        auto call_191_1 = sub_1624024();
        x0 = (int64_t)(call_191_1);
        if (x0 != 0) {
            auto call_192_1 = sub_162413c();
            x0 = (int64_t)(call_192_1);
            if (x0 != 0) {
                sso_18 = "PlantPropertySheet";
                auto vcall_193_1 = x0->vfunc_5(&sso_18, &PlantPropertySheet_buildSymbols_0x612b18, 456, 0);
                x0 = (int64_t)(vcall_193_1);
            }
        }
        return x0;
        // 0x60fde0..0x611410: 1420 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 32 stack-frame save/restore/adjust; 292 basic blocks (38 unwind)
    }

    // helper @ 0x611410 (848 bytes, 212 instructions, role=shared_helper_d1, classCallers=162)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_611410(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8ae3a8(arg0);
        *(int64_t*)(arg0) = &vtable_PlantPropertySheet;
        *(__int128*)((char*)(arg0) + 0x10) = 0.0;
        *(__int128*)((char*)(arg0) + 0x20) = 0.0;
        *(__int128*)((char*)(arg0) + 0x30) = 0.0;
        *(__int128*)((arg0 + 0x60)) = 0.0;
        *(__int128*)((arg0 + 0x98)) = 0.0;
        *(__int128*)((char*)(arg0) + 0xf8) = 0.0;
        *(__int128*)((char*)(arg0) + 0x1a0) = 0.0;
        *(__int128*)((char*)(arg0) + 0x70) = 0.0;
        *(__int128*)((char*)(arg0) + 0x80) = 0.0;
        *(__int128*)((char*)(arg0) + 0xb8) = 0.0;
        *(__int128*)((char*)(arg0) + 0xa8) = 0.0;
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int64_t*)((char*)(arg0) + 0xe8) = 0;
        *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        memset@plt((arg0 + 288), 0, 112);
        *(int64_t*)((char*)(arg0) + 0x198) = (arg0 + 416);
        auto call_0_3 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 432));
        *(double*)((char*)(arg0) + 0xc8) = simd_splat_imm(0x100000001);
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        *(int64_t*)((char*)(arg0) + 0x58) = 0x3f40000000000000;
        *(double*)((char*)(arg0) + 0x108) = 2.121995790975e-312;
        *(int32_t*)((char*)(arg0) + 0x11c) = -1;
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)((char*)(arg0) + 0x48) = 0;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        *(uint16_t*)((char*)(arg0) + 0x110) = 0;
        *(int32_t*)((char*)(arg0) + 0x118) = 0;
        *(int32_t*)((char*)(arg0) + 0x114) = 0;
        *(int64_t*)((char*)(arg0) + 0x138) = 0;
        *(int64_t*)((char*)(arg0) + 0x140) = 0;
        *(uint8_t*)((char*)(arg0) + 0x194) = 0;
        *(int32_t*)((char*)(arg0) + 0x190) = 0;
        *(uint8_t*)((char*)(arg0) + 0x1b8) = 0;
        *(int32_t*)((char*)(arg0) + 0x1bc) = 0;
        *(int32_t*)((char*)(arg0) + 0x1c0) = 0;
        *(double*)((char*)(arg0) + 0xf0) = 0.025000009633367883 /* rodata 0x1b92098: f32x2={0.6f, 1.2f} */;
        *(int32_t*)((char*)(arg0) + 0x90) = 0;
        *(int32_t*)((char*)(arg0) + 0x94) = 1;
        return call_0_3;
        // 0x611410..0x611760: 212 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 59 basic blocks (1 unwind)
    }

    // helper @ 0x611768 (516 bytes, 129 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto Rect_buildSymbols_0x611768(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_3 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_0 = 4;
        local_10 = 0;
        local_1 = 22637;
        local_3 = 0;
        auto vcall_0_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 4;
        local_1 = 22893;
        local_3 = 0;
        auto vcall_2_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 4, vcall_2_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_8 = 0;
        local_10 = 0;
        local_0 = 12;
        local_1 = 0x6469576d;
        auto vcall_4_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 8, vcall_4_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 14;
        local_1 = 0x7468676965486d;
        auto vcall_6_1 = arg0->vfunc_7(6, 4);
        auto vcall_6_2 = arg0->vfunc_13(arg1, sp, 12, vcall_6_1);
        x0 = (int64_t)(vcall_6_2);
        if (((local_0) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x611768..0x61196c: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x61196c (584 bytes, 146 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto PowerNode_buildSymbols_0x61196c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_20 = 0, local_21 = 0, local_25 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_20 = 0;
        local_28 = 0;
        local_20 = 8;
        local_8 = 0;
        local_10 = 0;
        local_8 = 18;
        local_30 = 0;
        local_21 = 0x65707954;
        local_25 = 0;
        std::string sso_8 = "PowerType";
        auto call_0_1 = sub_161b22c(arg0, &sso_8);
        arg0->vfunc_13(arg1, &local_20, 0, call_0_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 14;
        local_8 = 0;
        local_10 = 0;
        local_8 = 24;
        local_30 = 0;
        local_21 = 0x747865746e6f43;
        sso_8 = "PowerContext";
        auto call_4_1 = sub_161b22c(arg0, &sso_8);
        arg0->vfunc_13(arg1, &local_20, 4, call_4_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 10;
        local_21 = 0x706f7250;
        local_25 = 115;
        auto vcall_8_1 = arg0->vfunc_7(4, 1);
        auto vcall_8_2 = arg0->vfunc_10(0, vcall_8_1, 0);
        auto vcall_8_3 = arg0->vfunc_13(arg1, &local_20, 8, vcall_8_2);
        x0 = (int64_t)(vcall_8_3);
        if (((local_20) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0x61196c..0x611bb4: 146 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x611bb4 (280 bytes, 70 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto PowerSet_buildSymbols_0x611bb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_30 = 0;
        local_20 = 0;
        local_20 = 8;
        local_30 = 0;
        std::string sso_8 = "std::vector<PowerNode>";
        auto call_0_1 = sub_6220e0(arg0, &sso_8);
        auto vcall_0_2 = arg0->vfunc_13(arg1, &local_20, 0, call_0_1);
        x0 = (int64_t)(vcall_0_2);
        if (((local_20) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x611bb4..0x611ccc: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x611ccc (2980 bytes, 745 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto PlantAction_buildSymbols_0x611ccc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_31 = 0, local_35 = 0, local_38 = 0, local_39 = 0, local_40 = 0;
        local_30 = 0;
        local_38 = 0;
        local_30 = 8;
        local_18 = 0;
        local_20 = 0;
        local_18 = 30;
        local_40 = 0;
        local_31 = 0x65707954;
        local_35 = 0;
        std::string sso_18 = "PlantActionType";
        auto call_0_1 = sub_161b22c(arg0, &sso_18);
        arg0->vfunc_13(arg1, &local_30, 0, call_0_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_18 = "Projectile";
        local_0 = 0;
        local_10 = 0;
        auto call_4_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_4_1);
        *(uint16_t*)((char*)(call_4_1) + 0x20) = 15988;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(__int128*)(call_4_1) = *(__int128*)("RtWeakPtr<ProjectilePropertySheet>");
        *(__int128*)((char*)(call_4_1) + 0x10) = *(__int128*)((char*)("RtWeakPtr<ProjectilePropertySheet>") + 0x10);
        *(uint8_t*)((char*)(call_4_1) + 0x22) = 0;
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_4_3 = sub_161b22c(arg0, &local_30);
        auto vcall_4_4 = arg0->vfunc_10(3, call_4_3, 0);
        x21 = (int64_t)(vcall_4_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_18, 8, x21);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        std::string sso_30 = "ExplodeType";
        local_30 = 22;
        local_40 = 0;
        local_39 = 0x657079;
        sso_18 = "SplashDamageType";
        auto call_10_1 = sub_161b22c(arg0, &sso_18);
        arg0->vfunc_13(arg1, &local_30, 16, call_10_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "ExplodeRadius";
        auto vcall_14_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 20, vcall_14_1);
        local_30 = 0;
        local_38 = 0;
        local_30 = 22;
        local_39 = 0x657079;
        local_40 = 0;
        local_18 = 44;
        sso_30 = "TriggerType";
        sso_18 = "PlantActionTriggerType";
        auto call_16_1 = sub_161b22c(arg0, &sso_18);
        arg0->vfunc_13(arg1, &sso_30, 24, call_16_1);
        sso_30 = "DieAfterExplode";
        auto vcall_20_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_30, 28, vcall_20_1);
        sso_30 = "InitialMinCooldownTime";
        auto vcall_22_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 32, vcall_22_1);
        sso_30 = "CooldownTimeMin";
        auto vcall_24_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 36, vcall_24_1);
        sso_30 = "CooldownTimeMax";
        auto vcall_26_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 40, vcall_26_1);
        sso_30 = "XVelocityOverride";
        auto vcall_28_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 52, vcall_28_1);
        local_38 = 0;
        local_40 = 0;
        local_30 = 12;
        local_35 = 25959;
        local_31 = 0x616d6144;
        auto vcall_30_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_30, 44, vcall_30_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "SplashDamage";
        auto vcall_32_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_30, 48, vcall_32_1);
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 10;
        local_31 = 0x6e727542;
        local_35 = 115;
        auto vcall_34_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &local_30, 29, vcall_34_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "PushbackAmount";
        auto vcall_36_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_30, 56, vcall_36_1);
        sso_30 = "ChillDuration";
        auto vcall_38_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 60, vcall_38_1);
        sso_30 = "FreezeDuration";
        auto vcall_40_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 64, vcall_40_1);
        sso_30 = "StunDuration";
        auto vcall_42_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 68, vcall_42_1);
        local_18 = 0;
        local_20 = 0;
        local_18 = 8;
        local_30 = 0;
        local_38 = 0;
        local_30 = 32;
        local_40 = 0;
        local_28 = 0;
        sso_30 = "RectTriggerRange";
        auto call_44_1 = sub_161b22c(arg0, &local_18);
        arg0->vfunc_13(arg1, &sso_30, 96, call_44_1);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        sso_30 = "ProjectileLaunchSound";
        auto vcall_48_1 = arg0->vfunc_7(4, 1);
        auto vcall_48_2 = arg0->vfunc_10(0, vcall_48_1, 0);
        arg0->vfunc_13(arg1, &sso_30, 72, vcall_48_2);
        local_30 = 0;
        local_38 = 0;
        local_30 = 22;
        local_18 = 0;
        local_20 = 0;
        local_18 = 22;
        sso_30 = "SpawnOffset";
        sso_18 = "SexyVector2";
        auto call_50_1 = sub_161b22c(arg0, &sso_18);
        arg0->vfunc_13(arg1, &sso_30, 112, call_50_1);
        sso_30 = "SecondaryAction";
        auto vcall_54_1 = arg0->vfunc_7(3, 1);
        auto vcall_54_2 = arg0->vfunc_13(arg1, &sso_30, 30, vcall_54_1);
        x0 = (int64_t)(vcall_54_2);
        return x0;
        // 0x611ccc..0x612870: 745 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 95 basic blocks (21 unwind)
    }

    // helper @ 0x612870 (680 bytes, 170 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto PlantBoost_buildSymbols_0x612870(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_30 = 0, local_40 = 0;
        local_18 = 0;
        local_18 = 30;
        local_0 = 0;
        local_10 = 0;
        std::string sso_18 = "PlantBoostProps";
        auto call_0_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_0_1);
        *(uint16_t*)((char*)(call_0_1) + 0x20) = 15988;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(__int128*)(call_0_1) = *(__int128*)("RtWeakPtr<PlantBoostPropertySheet>");
        *(__int128*)((char*)(call_0_1) + 0x10) = *(__int128*)((char*)("RtWeakPtr<PlantBoostPropertySheet>") + 0x10);
        *(uint8_t*)((char*)(call_0_1) + 0x22) = 0;
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_0_3 = sub_161b22c(arg0, &local_30);
        auto vcall_0_4 = arg0->vfunc_10(3, call_0_3, 0);
        x21 = (int64_t)(vcall_0_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_18, 0, x21);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_30 = 0;
        local_40 = 0;
        local_30 = 10;
        auto vcall_6_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_30, 8, vcall_6_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_8_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_8_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_8_1) + 0xf) = *(int64_t*)((char*)("CooldownDurationSeconds") + 0xf);
        *(__int128*)(call_8_1) = *(__int128*)("CooldownDurationSeconds");
        *(uint8_t*)((char*)(call_8_1) + 0x17) = 0;
        auto vcall_8_2 = arg0->vfunc_7(8, 4);
        auto vcall_8_3 = arg0->vfunc_13(arg1, &local_30, 12, vcall_8_2);
        x0 = (int64_t)(vcall_8_3);
        if (((local_30) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0x612870..0x612b18: 170 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 28 basic blocks (4 unwind)
    }

    // helper @ 0x612b18 (6944 bytes, 1736 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto PlantPropertySheet_buildSymbols_0x612b18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_41 = 0, local_45 = 0, local_48 = 0, local_49 = 0, local_50 = 0, local_60 = 0, local_61 = 0, local_65 = 0, local_67 = 0, local_68 = 0, local_70 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256ade0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xde0) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("PlantPropertySheet", call_1_2, &PlantPropertySheet_construct_0x60fda0);
            Rect_registerClass_0x60fde0();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xde0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xde0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xde0) = call_3_1;
            auto call_3_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_3_1->vfunc_8("PlantPropertySheet", call_3_2, &PlantPropertySheet_construct_0x60fda0);
            Rect_registerClass_0x60fde0();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xde0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_60 = "PropertySheetBase";
        auto vcall_4_1 = arg0->vfunc_11(&sso_60);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 16;
        local_61 = 0x656d614e65707954;
        auto vcall_6_2 = arg0->vfunc_7(4, 1);
        auto vcall_6_3 = arg0->vfunc_10(0, vcall_6_2, 0);
        arg0->vfunc_13(arg1, &local_60, 40, vcall_6_3);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 8;
        local_61 = 0x74736f43;
        local_65 = 0;
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_60, 64, vcall_8_1);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "BeghouledCost";
        auto vcall_10_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_60, 68, vcall_10_1);
        sso_60 = "Hitpoints";
        auto vcall_12_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_60, 72, vcall_12_1);
        sso_60 = "PacketCooldown";
        auto vcall_14_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_60, 76, vcall_14_1);
        sso_60 = "StartingCooldown";
        auto vcall_16_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_60, 80, vcall_16_1);
        auto call_18_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_18_1);
        *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_18_1) + 0x10) = *(int64_t*)((char*)("PlantFoodDurationSeconds") + 0x10);
        *(__int128*)(call_18_1) = *(__int128*)("PlantFoodDurationSeconds");
        *(uint8_t*)((char*)(call_18_1) + 0x18) = 0;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        auto vcall_18_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_60, 84, vcall_18_2);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "PlantFoodPlayCount";
        auto vcall_20_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_60, 88, vcall_20_1);
        sso_60 = "PlantFoodShineTime";
        auto vcall_22_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_60, 92, vcall_22_1);
        auto call_24_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_24_1);
        *(uint8_t*)((char*)(call_24_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_24_1) + 0x10) = *(int64_t*)((char*)("PlantFoodActivationSound") + 0x10);
        *(__int128*)(&local_60) = *(__int128*)(&local_10);
        *(__int128*)(call_24_1) = *(__int128*)("PlantFoodActivationSound");
        auto vcall_24_2 = arg0->vfunc_7(4, 1);
        auto vcall_24_3 = arg0->vfunc_10(0, vcall_24_2, 0);
        arg0->vfunc_13(arg1, &local_60, 96, vcall_24_3);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "HelpedActivationSound";
        auto vcall_26_1 = arg0->vfunc_7(4, 1);
        auto vcall_26_2 = arg0->vfunc_10(0, vcall_26_1, 0);
        arg0->vfunc_13(arg1, &sso_60, 120, vcall_26_2);
        sso_60 = "PlantGridType";
        std::string sso_40 = "PlantGridPlantingType";
        auto call_28_1 = sub_161b22c(arg0, &sso_40);
        arg0->vfunc_13(arg1, &sso_60, 144, call_28_1);
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 14;
        local_61 = 0x736e6f69746341;
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_32_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_32_1);
        *(int64_t*)((char*)(call_32_1) + 0x10) = *(int64_t*)((char*)("std::vector<PlantAction>") + 0x10);
        *(__int128*)(call_32_1) = *(__int128*)("std::vector<PlantAction>");
        *(__int128*)(&local_40) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_32_1) + 0x18) = 0;
        auto call_32_2 = sub_6227c4(arg0, &local_40);
        arg0->vfunc_13(arg1, &local_60, 152, call_32_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_65 = 29554;
        local_61 = 0x65776f50;
        local_40 = 0;
        local_48 = 0;
        local_40 = 16;
        local_68 = 0;
        local_70 = 0;
        local_60 = 12;
        local_67 = 0;
        local_50 = 0;
        local_41 = 0x7465537265776f50;
        local_49 = 0;
        auto call_36_1 = sub_161b22c(arg0, &local_40);
        arg0->vfunc_13(arg1, &local_60, 176, call_36_1);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "GridWidth";
        auto vcall_40_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_60, 200, vcall_40_1);
        sso_60 = "GridHeight";
        auto vcall_42_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_60, 204, vcall_42_1);
        sso_60 = "GridItemDamage";
        auto vcall_44_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_60, 208, vcall_44_1);
        sso_60 = "PlantingOffsetY";
        auto vcall_46_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_60, 212, vcall_46_1);
        local_60 = 0;
        local_68 = 0;
        local_60 = 38;
        local_40 = 0;
        local_48 = 0;
        local_40 = 22;
        local_70 = 0;
        local_50 = 0;
        local_49 = 0x32726f;
        sso_60 = "CursorPreviewOffset";
        auto call_48_1 = sub_161b22c(arg0, &local_40);
        arg0->vfunc_13(arg1, &sso_60, 216, call_48_1);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_60 = "ArtCenter";
        local_40 = 0;
        local_48 = 0;
        local_40 = 22;
        local_50 = 0;
        local_49 = 0x32726f;
        auto call_52_1 = sub_161b22c(arg0, &local_40);
        arg0->vfunc_13(arg1, &sso_60, 224, call_52_1);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_40 = 22;
        local_60 = 0;
        local_68 = 0;
        local_60 = 30;
        local_68 = (int64_t)(*(int64_t*)((char*)("ZenGardenOffset") + 0x7));
        local_70 = 0;
        local_50 = 0;
        sso_60 = "ZenGardenOffset";
        local_49 = 0x32726f;
        auto call_56_1 = sub_161b22c(arg0, &local_40);
        arg0->vfunc_13(arg1, &sso_60, 232, call_56_1);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_60 = "ZenGardenSmallScale";
        auto vcall_60_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_60, 240, vcall_60_1);
        sso_60 = "ZenGardenLargeScale";
        auto vcall_62_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_60, 244, vcall_62_1);
        sso_60 = "HitRectAdjust";
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        local_40 = 8;
        local_41 = 0x74636552;
        local_45 = 0;
        auto call_64_1 = sub_161b22c(arg0, &local_40);
        arg0->vfunc_13(arg1, &sso_60, 248, call_64_1);
        x21 = 0x74636552;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_65 = 29800;
        local_61 = 0x67696548;
        local_40 = 0;
        local_48 = 0;
        local_40 = 34;
        local_68 = 0;
        local_70 = 0;
        local_60 = 12;
        local_67 = 0;
        sso_40 = "BoardEntityHeight";
        auto call_68_1 = sub_161b22c(arg0, &sso_40);
        arg0->vfunc_13(arg1, &local_60, 264, call_68_1);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "DangerRoomWeight";
        auto vcall_72_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_60, 268, vcall_72_1);
        sso_60 = "ZenGardenSproutWeight";
        auto vcall_74_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_60, 276, vcall_74_1);
        sso_60 = "ZenGardenBoostCost";
        auto vcall_76_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_60, 280, vcall_76_1);
        auto call_78_1 = operator_new@plt(48);
        local_70 = (int64_t)(call_78_1);
        *(uint8_t*)((char*)(call_78_1) + 0x20) = 0;
        *(__int128*)(&local_60) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_78_1) = *(__int128*)("ZenGardenDurationOverrideSeconds");
        *(__int128*)((char*)(call_78_1) + 0x10) = *(__int128*)((char*)("ZenGardenDurationOverrideSeconds") + 0x10);
        auto vcall_78_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_60, 284, vcall_78_2);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        auto call_80_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_80_1);
        *(int64_t*)((char*)(call_80_1) + 0x10) = *(int64_t*)((char*)("IsZenGardenTreasurePlant") + 0x10);
        *(__int128*)(call_80_1) = *(__int128*)("IsZenGardenTreasurePlant");
        *(__int128*)(&local_60) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_80_1) + 0x18) = 0;
        auto vcall_80_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &local_60, 272, vcall_80_2);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "IsZenGardenWaterPlant";
        auto vcall_82_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_60, 273, vcall_82_1);
        local_68 = 0;
        local_70 = 0;
        local_60 = 12;
        local_65 = 29556;
        local_61 = 0x736f6f42;
        local_67 = 0;
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_84_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_84_1);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_84_1) + 0xf) = *(int64_t*)((char*)("std::vector<PlantBoost>") + 0xf);
        *(__int128*)(call_84_1) = *(__int128*)("std::vector<PlantBoost>");
        *(uint8_t*)((char*)(call_84_1) + 0x17) = 0;
        auto call_84_2 = sub_622f18(arg0, &local_40);
        arg0->vfunc_13(arg1, &local_60, 288, call_84_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "PlantStats";
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_88_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_88_1);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_88_1) + 0xc) = *(__int128*)((char*)("std::vector<BoardEntityStat>") + 0xc);
        *(__int128*)(call_88_1) = *(__int128*)("std::vector<BoardEntityStat>");
        *(uint8_t*)((char*)(call_88_1) + 0x1c) = 0;
        auto call_88_2 = sub_5b2114(arg0, &local_40);
        arg0->vfunc_13(arg1, &sso_60, 328, call_88_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_60 = "ValidStages";
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_92_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_92_1);
        *(int64_t*)((char*)(call_92_1) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(&local_0) = *(__int128*)("std::vector<std::string>");
        *(__int128*)(&local_40) = *(__int128*)(&local_10);
        *(__int128*)(call_92_1) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_92_1) + 0x18) = 0;
        auto call_92_2 = sub_5c2ba8(arg0, &local_40);
        arg0->vfunc_13(arg1, &sso_60, 352, call_92_2);
        x23 = (int64_t)(*(int64_t*)((char*)("std::vector<std::string>") + 0x10));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_60 = "SuggestionAlts";
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_96_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_96_1);
        *(int64_t*)((char*)(call_96_1) + 0x10) = x23;
        *(uint8_t*)((char*)(call_96_1) + 0x18) = 0;
        *(__int128*)(&local_40) = *(__int128*)(&local_10);
        *(__int128*)(call_96_1) = *(__int128*)(&local_0);
        auto call_96_2 = sub_5c2ba8(arg0, &local_40);
        arg0->vfunc_13(arg1, &sso_60, 376, call_96_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_100_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_100_1);
        *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(uint8_t*)((char*)(call_100_1) + 0x1a) = 0;
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        *(__int128*)((char*)(call_100_1) + 0xa) = *(__int128*)((char*)("RestrictPlantingToGridArea") + 0xa);
        local_40 = 8;
        local_41 = (int64_t)(((int32_t)x21));
        *(__int128*)(call_100_1) = *(__int128*)("RestrictPlantingToGridArea");
        local_45 = 0;
        auto call_100_2 = sub_161b22c(arg0, &local_40);
        arg0->vfunc_13(arg1, &local_60, 312, call_100_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "CanReceiveFirstAid";
        auto vcall_104_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_60, 400, vcall_104_1);
        sso_60 = "IsConsumable";
        auto vcall_106_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_60, 401, vcall_106_1);
        sso_60 = "IsInstant";
        auto vcall_108_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_60, 402, vcall_108_1);
        sso_60 = "CanLiveOnWaves";
        auto vcall_110_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_60, 403, vcall_110_1);
        sso_60 = "IdleAnimationWeights";
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_112_1 = operator_new@plt(48);
        local_50 = (int64_t)(call_112_1);
        *(uint16_t*)((char*)(call_112_1) + 0x20) = 15988;
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(__int128*)(call_112_1) = *(__int128*)("std::map<std::string RT_COMMA int>");
        *(__int128*)((char*)(call_112_1) + 0x10) = *(__int128*)((char*)("std::map<std::string RT_COMMA int>") + 0x10);
        *(uint8_t*)((char*)(call_112_1) + 0x22) = 0;
        auto call_112_2 = sub_6044e4(arg0, &local_40);
        arg0->vfunc_13(arg1, &sso_60, 408, call_112_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "AnimRigProps";
        local_20 = 0;
        local_30 = 0;
        auto call_116_1 = operator_new@plt(48);
        local_30 = (int64_t)(call_116_1);
        *(int32_t*)((char*)(call_116_1) + 0x20) = ((int32_t)(0x3e746565 /* 0.23866804f */));
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
        *(__int128*)(call_116_1) = *(__int128*)("RtWeakPtr<PlantAnimRigPropertySheet>");
        *(__int128*)((char*)(call_116_1) + 0x10) = *(__int128*)((char*)("RtWeakPtr<PlantAnimRigPropertySheet>") + 0x10);
        *(uint8_t*)((char*)(call_116_1) + 0x24) = 0;
        sub_161b388(&local_20, /* sret_x8= */ &local_60);
        auto call_116_3 = sub_161b22c(arg0, &local_60);
        auto vcall_116_4 = arg0->vfunc_10(3, call_116_3, 0);
        x21 = (int64_t)(vcall_116_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_40, 432, x21);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_60 = "HidePlantingEffects";
        auto vcall_122_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_60, 440, vcall_122_1);
        sso_60 = "MasteryBoostChance";
        auto vcall_124_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_60, 444, vcall_124_1);
        auto call_126_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_126_1);
        *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_126_1) + 0x9) = *(__int128*)((char*)("MasteryResistancePiercing") + 0x9);
        *(__int128*)(call_126_1) = *(__int128*)("MasteryResistancePiercing");
        *(uint8_t*)((char*)(call_126_1) + 0x19) = 0;
        auto vcall_126_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_60, 0x1c0, vcall_126_2);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_40 = 0;
        local_48 = 0;
        local_40 = 38;
        local_60 = 0;
        local_68 = 0;
        local_60 = 30;
        local_68 = (int64_t)(*(int64_t*)((char*)("MultiPlantLayer") + 0x7));
        local_70 = 0;
        local_50 = 0;
        sso_60 = "MultiPlantLayer";
        sso_40 = "MultiPlantGridLayer";
        auto call_128_1 = sub_161b22c(arg0, &sso_40);
        arg0->vfunc_13(arg1, &sso_60, 148, call_128_1);
        sso_60 = "CanPlantAgainToUpgrade";
        auto vcall_132_1 = arg0->vfunc_7(3, 1);
        auto vcall_132_2 = arg0->vfunc_13(arg1, &sso_60, 404, vcall_132_1);
        x0 = (int64_t)(vcall_132_2);
        return x0;
        // 0x612b18..0x614638: 1736 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 206 basic blocks (54 unwind)
    }

    // helper @ 0x6220e0 (212 bytes, 53 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_6220e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_PowerNode;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x6220e0..0x6221b4: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x6227c4 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_6227c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_PlantAction;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x6227c4..0x622898: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x622f18 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_622f18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_PlantBoost;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x622f18..0x622fec: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x161b708 (852 bytes, 213 instructions, role=helper_d2, classCallers=17)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_161b708(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = (int64_t)(arg0);
        x24 = (int64_t)(v0_1);
        x26 = (int64_t)(*(uint8_t*)(arg0));
        if (x24 != 0) {
            auto v1_1 = *(uint8_t*)((char*)(((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)) + x24)) - 0x1);
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x22 = (int64_t)((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
            if (((int32_t)(v1_1)) != 62) goto loc_161b854;
            auto call_2_1 = memchr@plt(x22, 60, x24);
            x0 = (int64_t)(call_2_1);
            if (x0 == 0) goto loc_161b854;
            if ((x0 - x22) == -1) goto loc_161b854;
            if (x24 < 8) goto loc_161b854;
            x0 = (int64_t)(x22);
            x8 = (int64_t)(x24);
            x27 = (int64_t)((x22 + x24));
            x28 = 0x414d4d4f435f5452;
            do {
                if ((x8 - 7) == 0) goto loc_161b854;
                auto call_7_1 = memchr@plt(x0, 82);
                x0 = (int64_t)(call_7_1);
                if (x0 == 0) goto loc_161b854;
                if (*(int64_t*)(x0) == x28) goto loc_161b800;
                int64_t prev_x0_9 = x0;
                x0 = (int64_t)((x0 + 1));
                x8 = (int64_t)((x27 - (prev_x0_9 + 1)));
            } while ((x27 - x0) >= 8);
            goto loc_161b854;
        }
        auto call_11_1 = sub_14d5a1c("CRefManualTypeBuilder::GetMapInnerTemplateTypeName: empty type name, probably resulting from a GetType<T>() without an inTypeName argument");
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x0 = (int64_t)(call_11_1);
        loc_161b8c8: // loop header
        return x0;
        loc_161b800:
        if (x0 != x27) {
            x8 = (int64_t)((x0 - x22));
            if (x8 != -1) {
                local_20 = 0;
                local_28 = 0;
                local_30 = 0;
                x20 = (int64_t)((x24 - (x8 + 8)));
                x26 = (int64_t)((x8 + 8));
                if ((uint64_t)(x20) < (uint64_t)(0)) goto loc_161ba20;
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_161ba28;
                if ((uint64_t)(x20) >= (uint64_t)(23)) goto loc_161b8f8;
                local_20 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((&local_20 | 1));
                x23 = (int64_t)((&local_20 | 1));
                if (x20 != 0) goto loc_161b920;
                goto loc_161b930;
            }
        }
        loc_161b854:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        if ((((int32_t)x26) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(arg0) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(arg0);
        } else {
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_161ba18;
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_161b8b4;
                goto loc_161b8c4;
            }
            auto call_25_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_25_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_25_1);
            loc_161b8b4:
            auto call_26_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_26_1);
            loc_161b8c4:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        goto loc_161b8c8;
        loc_161b8f8:
        auto call_30_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
        local_20 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
        x21 = (int64_t)(call_30_1);
        x23 = (int64_t)((&local_20 | 1));
        loc_161b920:
        memcpy@plt(x21, (x22 + x26), x20);
        loc_161b930:
        *(uint8_t*)((char*)(x21) + x20) = 0;
        local_8 = 0;
        local_18 = 0;
        auto v32_1 = (((uint64_t)(((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28)) < (uint64_t)((((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28) - 1))) ? ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28) : (((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28) - 1));
        x20 = (int64_t)(v32_1);
        x21 = (int64_t)(((((local_20) & 1) == 0) ? x23 : local_30));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((&local_8 | 1));
                if (x20 != 0) goto loc_161b9a8;
                goto loc_161b9b8;
            }
            auto call_36_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_36_1);
            loc_161b9a8:
            memcpy@plt(x22, x21, x20);
            loc_161b9b8:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            if (((local_20) & 1) == 0) {
                local_20 = 0;
            } else {
                *(uint8_t*)(local_30) = 0;
                local_28 = 0;
            }
            sub_5c4644(&local_20, 0);
            local_30 = (int64_t)(local_18);
            *(__int128*)(&local_20) = *(__int128*)(&local_8);
            auto call_41_2 = sub_14cfebc(&local_20, /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_41_2);
            if (((local_20) & 1) == 0) goto loc_161b8c8;
            auto call_42_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_42_1);
            goto loc_161b8c8;
        }
        throw_length_error_0x5ac64c(&local_8);
        loc_161ba18:
        throw_length_error_0x5ac64c(sret_x8);
        loc_161ba20:
        throw_length_error_0x6aab58(&local_20);
        loc_161ba28:
        throw_length_error_0x5ac64c(&local_20);
        // 0x161b708..0x161ba5c: 213 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 51 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x237d620) ---
    //   [0] 0x60fd38  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x611760  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x621274  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x6210f0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
