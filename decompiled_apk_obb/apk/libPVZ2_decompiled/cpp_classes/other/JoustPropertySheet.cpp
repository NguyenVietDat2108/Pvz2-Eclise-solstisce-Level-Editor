// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: JoustPropertySheet | VTable: 0x2391c40 (14 virtual slots) | type_info 0x2391cb0 | sizeof: 0x150 (336 bytes)
// C++ name: JoustPropertySheet
// Inheritance (RTTI primary bases): JoustPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class JoustPropertySheet : public PropertySheetBase {
public:
    // Member Fields (27 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ScaledProps_end; // +0x18 (PropertySheetBase::ScaledProps.__end_ :: int64_t)
    float ReplayRecordEventBasePeriodSecondsMin; // +0x28 (JoustPropertySheet :: float, default=2)
    float ReplayRecordEventBasePeriodSecondsMax; // +0x2c (JoustPropertySheet :: float, default=4)
    float FreePlayRechargeTimeSeconds; // +0x30 (JoustPropertySheet :: float, default=3600)
    float NetworkTimeoutSeconds; // +0x34 (JoustPropertySheet :: float, default=5)
    int32_t MaxRewardStreakMultiplier; // +0x38 (JoustPropertySheet :: long, default=99)
    int64_t RewardStreakRetentionCost; // +0x40 (JoustPropertySheet :: std::vector<long>, default=[])
    int64_t RewardStreakRetentionCost_end; // +0x48 (JoustPropertySheet::RewardStreakRetentionCost.__end_ :: int64_t)
    int64_t LeagueIcons; // +0x58 (JoustPropertySheet :: std::vector<std::string>, default=[])
    int64_t LeagueIcons_end; // +0x60 (JoustPropertySheet::LeagueIcons.__end_ :: int64_t)
    int64_t LeagueNames; // +0x70 (JoustPropertySheet :: std::vector<std::string>, default=[])
    int64_t LeagueNames_end; // +0x78 (JoustPropertySheet::LeagueNames.__end_ :: int64_t)
    int64_t ShortLeagueNames; // +0x88 (JoustPropertySheet :: std::vector<std::string>, default=[])
    int64_t ShortLeagueNames_end; // +0x90 (JoustPropertySheet::ShortLeagueNames.__end_ :: int64_t)
    int64_t PlantReplayRestrictions; // +0xa0 (JoustPropertySheet :: PlantReplayRestrictionsData)
    int64_t ptr_a8; // +0xa8
    int64_t LeagueReplayRestrictions; // +0xc0 (JoustPropertySheet :: std::vector<LeagueReplayRestrictionEntry>, default=[])
    int64_t LeagueReplayRestrictions_end; // +0xc8 (JoustPropertySheet::LeagueReplayRestrictions.__end_ :: int64_t)
    int64_t PredefinedLoadouts; // +0xd8 (JoustPropertySheet :: std::vector<PredefinedLoadoutGroup>, default=[])
    int64_t HowToPlayData; // +0xf0 (JoustPropertySheet :: HowToPlayScreenData)
    uint8_t u8_f8; // +0xf8
    int64_t ptr_108; // +0x108
    int32_t PlantsRequiredToUnlock; // +0x130 (JoustPropertySheet :: long, default=10)
    int64_t EndOfTournamentManagement; // +0x134 (JoustPropertySheet :: EndOfTournamentManagementInfo, default={"ForcedMaintenanceTimeMin":0,"ForcedMaintenanceTimeMax":0,"LocalNoteMinDelayTime":10,"LocalNoteMaxDelayTime":300})
    int32_t MatchRequestRetryCount; // +0x14c (JoustPropertySheet :: long, default=0)

    // vtable[0] @ 0x713e20 (104 bytes, 26 instructions)
    // strings: ["JoustPropertySheet"]
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256e648));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256e648) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("JoustPropertySheet", call_1_2, &JoustPropertySheet_construct_0x713e88);
            TimedPlantExcludelistEntry_registerClass_0x713ec8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256e648));
        }
        return x0;
        // 0x713e20..0x713e88: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x7144d8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x7144d8..0x7144e0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x716f98 (540 bytes, 135 instructions) - deleting destructor (calls operator delete)
    // strings: [" >q"]
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_JoustPropertySheet;
        *(int64_t*)((this + 0xf0)) = &vtable_HowToPlayScreenData;
        sub_635804((this + 272));
        *(int64_t*)((this + 0xf0)) = &vtable_ObjectTypeDescriptor;
        x20 = (int64_t)((this + 0xf0));
        if (((this->u8_f8) & 1) != 0) {
            operator_delete@plt(this->ptr_108);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        sub_717394(&this->PredefinedLoadouts);
        x0 = (int64_t)(this->LeagueReplayRestrictions);
        if (x0 != 0) {
            this->LeagueReplayRestrictions_end = x0;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->PlantReplayRestrictions);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_a8);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->PlantReplayRestrictions);
                goto loc_717058;
            }
            x0 = (int64_t)(x20);
            loc_717058:
            this->ptr_a8 = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ShortLeagueNames);
        if (x20 != 0) {
            x8 = (int64_t)(this->ShortLeagueNames_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ShortLeagueNames);
                goto loc_7170a0;
            }
            x0 = (int64_t)(x20);
            loc_7170a0:
            this->ShortLeagueNames_end = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->LeagueNames);
        if (x20 != 0) {
            x8 = (int64_t)(this->LeagueNames_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->LeagueNames);
                goto loc_7170e8;
            }
            x0 = (int64_t)(x20);
            loc_7170e8:
            this->LeagueNames_end = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->LeagueIcons);
        if (x20 != 0) {
            x8 = (int64_t)(this->LeagueIcons_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->LeagueIcons);
                goto loc_717130;
            }
            x0 = (int64_t)(x20);
            loc_717130:
            this->LeagueIcons_end = x20;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->RewardStreakRetentionCost);
        if (x0 != 0) {
            this->RewardStreakRetentionCost_end = x0;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_PropertySheetBase;
        x20 = (int64_t)(this->ScaledProps);
        if (x20 != 0) {
            x8 = (int64_t)(this->ScaledProps_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ScaledProps);
                goto loc_717198;
            }
            x0 = (int64_t)(x20);
            loc_717198:
            this->ScaledProps_end = x20;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x716f98..0x7171b4: 135 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 52 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x7171b4 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        JoustPropertySheet_vfunc_2_0x716f98(this);
        return operator_delete@plt(this);
        // 0x7171b4..0x7171d8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x635804 (152 bytes, 38 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_635804(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 == x20) goto loc_635884;
            do {
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x18))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x8));
                }
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x30))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x20));
                }
                x22 = (int64_t)((x21 - 72));
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x48))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x38));
                }
                x21 = (int64_t)(x22);
            } while (x20 != x21);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_635888;
        }
        return x0;
        loc_635884:
        x0 = (int64_t)(x20);
        loc_635888:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x635804..0x63589c: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x713db8 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto JoustPropertySheet_getRtClass_0x713db8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256e648));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256e648) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("JoustPropertySheet", call_1_2, &JoustPropertySheet_construct_0x713e88);
            TimedPlantExcludelistEntry_registerClass_0x713ec8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256e648));
        }
        return x0;
        // 0x713db8..0x713e20: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x713e88 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    auto JoustPropertySheet_construct_0x713e88(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(336);
        sub_714268();
        return call_0_1;
        // 0x713e88..0x713ec8: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x713ec8 (928 bytes, 232 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto TimedPlantExcludelistEntry_registerClass_0x713ec8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PredefinedLoadoutEntry";
                x0->vfunc_5(sp, &PredefinedLoadoutEntry_buildSymbols_0x7144e0, 32, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        if (call_4_1 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                sso_0 = "PredefinedLoadoutGroup";
                x0->vfunc_5(sp, &PredefinedLoadoutGroup_buildSymbols_0x7146bc, 48, 0);
            }
        }
        auto call_8_1 = sub_1624024();
        if (call_8_1 != 0) {
            auto call_9_1 = sub_162413c();
            x19 = (int64_t)(call_9_1);
            if (x19 != 0) {
                auto call_10_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_10_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_10_1) + 0xa) = *(__int128*)((char*)("TimedPlantExcludelistEntry") + 0xa);
                *(__int128*)(call_10_1) = *(__int128*)("TimedPlantExcludelistEntry");
                *(uint8_t*)((char*)(call_10_1) + 0x1a) = 0;
                x19->vfunc_5(sp, &TimedPlantExcludelistEntry_buildSymbols_0x714888, 32, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_12_1 = sub_1624024();
        if (call_12_1 != 0) {
            auto call_13_1 = sub_162413c();
            x19 = (int64_t)(call_13_1);
            if (x19 != 0) {
                auto call_14_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_14_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
                *(__int128*)((char*)(call_14_1) + 0xb) = *(__int128*)((char*)("PlantReplayRestrictionsData") + 0xb);
                *(__int128*)(call_14_1) = *(__int128*)("PlantReplayRestrictionsData");
                *(uint8_t*)((char*)(call_14_1) + 0x1b) = 0;
                x19->vfunc_5(sp, &PlantReplayRestrictionsData_buildSymbols_0x7149ec, 32, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_16_1 = sub_1624024();
        if (call_16_1 != 0) {
            auto call_17_1 = sub_162413c();
            x19 = (int64_t)(call_17_1);
            if (x19 != 0) {
                auto call_18_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_18_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
                *(__int128*)((char*)(call_18_1) + 0xc) = *(__int128*)((char*)("LeagueReplayRestrictionEntry") + 0xc);
                *(__int128*)(call_18_1) = *(__int128*)("LeagueReplayRestrictionEntry");
                *(uint8_t*)((char*)(call_18_1) + 0x1c) = 0;
                x19->vfunc_5(sp, &LeagueReplayRestrictionEntry_buildSymbols_0x714ba0, 24, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_20_1 = sub_1624024();
        if (call_20_1 != 0) {
            auto call_21_1 = sub_162413c();
            x19 = (int64_t)(call_21_1);
            if (x19 != 0) {
                auto call_22_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_22_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
                *(__int128*)((char*)(call_22_1) + 0xd) = *(__int128*)((char*)("EndOfTournamentManagementInfo") + 0xd);
                *(__int128*)(call_22_1) = *(__int128*)("EndOfTournamentManagementInfo");
                *(uint8_t*)((char*)(call_22_1) + 0x1d) = 0;
                x19->vfunc_5(sp, &EndOfTournamentManagementInfo_buildSymbols_0x714e40, 16, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_24_1 = sub_1624024();
        x0 = (int64_t)(call_24_1);
        if (x0 != 0) {
            auto call_25_1 = sub_162413c();
            x0 = (int64_t)(call_25_1);
            if (x0 != 0) {
                sso_0 = "JoustPropertySheet";
                auto vcall_26_1 = x0->vfunc_5(sp, &JoustPropertySheet_buildSymbols_0x71508c, 336, 0);
                x0 = (int64_t)(vcall_26_1);
            }
        }
        return x0;
        // 0x713ec8..0x714268: 232 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 39 basic blocks (5 unwind)
    }

    // helper @ 0x714268 (624 bytes, 156 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_714268(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8ae3a8(arg0);
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)(arg0) = &vtable_JoustPropertySheet;
        memset@plt((arg0 + 64), 0, 120);
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int64_t*)((char*)(arg0) + 0xe8) = 0;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        *(int32_t*)((char*)(arg0) + 0xb8) = 6;
        *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        auto call_0_3 = Sexy_RtObject_InitVtable_0x1639f68((arg0 + 240));
        *(int32_t*)((char*)(arg0) + 0x38) = 99;
        *(int64_t*)((char*)(arg0) + 0x100) = 0;
        *(int64_t*)((char*)(arg0) + 0x108) = 0;
        *(__int128*)((char*)(arg0) + 0x28) = *(__int128*)(&g_data_0x1ba0840) /* rodata 0x1ba0840: f32x4={2.0f, 4.0f, 3600.0f, 5.0f} */;
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(int64_t*)((char*)(arg0) + 0x110) = 0;
        *(__int128*)((char*)(arg0) + 0x130) = *(__int128*)(&"\n") /* rodata 0x1ba0830: i32x4={10, 0, 0, 10} */;
        *(__int128*)((char*)(arg0) + 0x140) = *(__int128*)(&g_data_0x1ba0850) /* rodata 0x1ba0850: i32x4={300, 10, 300, 0} */;
        *(int64_t*)((char*)(arg0) + 0xf0) = &vtable_HowToPlayScreenData;
        *(int64_t*)((char*)(arg0) + 0xf8) = 0;
        return call_0_3;
        // 0x714268..0x7144d8: 156 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 51 basic blocks (1 unwind)
    }

    // helper @ 0x7144e0 (476 bytes, 119 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto PredefinedLoadoutEntry_buildSymbols_0x7144e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        std::string sso_0 = "PlantType";
        auto vcall_0_1 = arg0->vfunc_7(4, 1);
        auto vcall_0_2 = arg0->vfunc_10(0, vcall_0_1, 0);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_2);
        sso_0 = "PlantLevel";
        auto vcall_2_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 24, vcall_2_1);
        sso_0 = "IsImitater";
        auto vcall_4_1 = arg0->vfunc_7(3, 1);
        auto vcall_4_2 = arg0->vfunc_13(arg1, sp, 28, vcall_4_1);
        x0 = (int64_t)(vcall_4_2);
        return x0;
        // 0x7144e0..0x7146bc: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x7146bc (460 bytes, 115 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto PredefinedLoadoutGroup_buildSymbols_0x7146bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_30 = 0;
        local_20 = 0;
        local_28 = 0;
        local_20 = 8;
        local_30 = 0;
        local_21 = 0x656d614e;
        auto vcall_0_1 = arg0->vfunc_7(4, 1);
        auto vcall_0_2 = arg0->vfunc_10(0, vcall_0_1, 0);
        arg0->vfunc_13(arg1, &local_20, 0, vcall_0_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 16;
        local_21 = 0x7374756f64616f4c;
        local_0 = 0;
        local_10 = 0;
        auto call_2_1 = operator_new@plt(64);
        local_10 = (int64_t)(call_2_1);
        *(__int128*)(&local_0) = *(__int128*)(&"A") /* rodata 0x1ba0860: i32x4={65, 0, 48, 0} */;
        *(__int128*)(call_2_1) = *(__int128*)("std::vector<std::vector<PredefinedLoadoutEntry>>");
        *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("std::vector<std::vector<PredefinedLoadoutEntry>>") + 0x10);
        *(__int128*)((char*)(call_2_1) + 0x20) = *(__int128*)((char*)("std::vector<std::vector<PredefinedLoadoutEntry>>") + 0x20);
        *(uint8_t*)((char*)(call_2_1) + 0x30) = 0;
        auto call_2_2 = sub_7174b0(arg0, sp);
        auto vcall_2_3 = arg0->vfunc_13(arg1, &local_20, 24, call_2_2);
        x0 = (int64_t)(vcall_2_3);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x7146bc..0x714888: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x714888 (356 bytes, 89 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto TimedPlantExcludelistEntry_buildSymbols_0x714888(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        local_0 = 10;
        local_10 = 0;
        auto vcall_0_1 = arg0->vfunc_7(4, 1);
        auto vcall_0_2 = arg0->vfunc_10(0, vcall_0_1, 0);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        std::string sso_0 = "UnvaultDate";
        auto vcall_2_1 = arg0->vfunc_7(7, 8);
        auto vcall_2_2 = arg0->vfunc_13(arg1, sp, 24, vcall_2_1);
        x0 = (int64_t)(vcall_2_2);
        return x0;
        // 0x714888..0x7149ec: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x7149ec (436 bytes, 109 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto PlantReplayRestrictionsData_buildSymbols_0x7149ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        std::string sso_20 = "InvalidPlants";
        local_0 = 0;
        local_10 = 0;
        auto call_0_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_0_1);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b9aab0: i32x4={49, 0, 39, 0} */;
        *(int64_t*)((char*)(call_0_1) + 0x1f) = *(int64_t*)((char*)("std::vector<TimedPlantExcludelistEntry>") + 0x1f);
        *(__int128*)(call_0_1) = *(__int128*)("std::vector<TimedPlantExcludelistEntry>");
        *(__int128*)((char*)(call_0_1) + 0x10) = *(__int128*)((char*)("std::vector<TimedPlantExcludelistEntry>") + 0x10);
        *(uint8_t*)((char*)(call_0_1) + 0x27) = 0;
        auto call_0_2 = sub_717fa8(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 0, call_0_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_20 = "MaxNumberOfPlants";
        auto vcall_4_1 = arg0->vfunc_7(6, 4);
        auto vcall_4_2 = arg0->vfunc_13(arg1, &sso_20, 24, vcall_4_1);
        x0 = (int64_t)(vcall_4_2);
        return x0;
        // 0x7149ec..0x714ba0: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x714ba0 (672 bytes, 168 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto LeagueReplayRestrictionEntry_buildSymbols_0x714ba0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        std::string sso_0 = "MaxAveragePlantLevel";
        auto vcall_0_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_1);
        sso_0 = "MaxSinglePlantLevel";
        auto vcall_2_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 4, vcall_2_1);
        sso_0 = "MaxAveragePlantMastery";
        auto vcall_4_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 8, vcall_4_1);
        sso_0 = "MaxSinglePlantMastery";
        auto vcall_6_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 12, vcall_6_1);
        local_0 = 0;
        local_10 = 0;
        local_0 = 16;
        auto vcall_8_1 = arg0->vfunc_7(7, 8);
        auto vcall_8_2 = arg0->vfunc_13(arg1, sp, 16, vcall_8_1);
        x0 = (int64_t)(vcall_8_2);
        if (((local_0) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0x714ba0..0x714e40: 168 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (3 unwind)
    }

    // helper @ 0x714e40 (588 bytes, 147 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto EndOfTournamentManagementInfo_buildSymbols_0x714e40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        auto call_0_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_0_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_0_1) + 0x10) = *(int64_t*)((char*)("ForcedMaintenanceTimeMin") + 0x10);
        *(__int128*)(call_0_1) = *(__int128*)("ForcedMaintenanceTimeMin");
        *(uint8_t*)((char*)(call_0_1) + 0x18) = 0;
        auto vcall_0_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_10, 0, vcall_0_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_2_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_2_1);
        *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("ForcedMaintenanceTimeMax") + 0x10);
        *(__int128*)(call_2_1) = *(__int128*)("ForcedMaintenanceTimeMax");
        *(__int128*)(&local_10) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
        auto vcall_2_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_10, 4, vcall_2_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        std::string sso_10 = "LocalNoteMinDelayTime";
        auto vcall_4_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_10, 8, vcall_4_1);
        sso_10 = "LocalNoteMaxDelayTime";
        auto vcall_6_1 = arg0->vfunc_7(6, 4);
        auto vcall_6_2 = arg0->vfunc_13(arg1, &sso_10, 12, vcall_6_1);
        x0 = (int64_t)(vcall_6_2);
        return x0;
        // 0x714e40..0x71508c: 147 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x71508c (2916 bytes, 729 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto JoustPropertySheet_buildSymbols_0x71508c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256e648));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x648) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("JoustPropertySheet", call_1_2, &JoustPropertySheet_construct_0x713e88);
            TimedPlantExcludelistEntry_registerClass_0x713ec8();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x648));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x648));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x648) = call_3_1;
            auto call_3_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_3_1->vfunc_8("JoustPropertySheet", call_3_2, &JoustPropertySheet_construct_0x713e88);
            TimedPlantExcludelistEntry_registerClass_0x713ec8();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x648));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_60 = "PropertySheetBase";
        auto vcall_4_1 = arg0->vfunc_11(&sso_60);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        auto call_6_2 = operator_new@plt(48);
        local_70 = (int64_t)(call_6_2);
        *(__int128*)(&local_60) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
        *(int64_t*)((char*)(call_6_2) + 0x1d) = *(int64_t*)((char*)("ReplayRecordEventBasePeriodSecondsMin") + 0x1d);
        *(__int128*)(call_6_2) = *(__int128*)("ReplayRecordEventBasePeriodSecondsMin");
        *(__int128*)((char*)(call_6_2) + 0x10) = *(__int128*)((char*)("ReplayRecordEventBasePeriodSecondsMin") + 0x10);
        *(uint8_t*)((char*)(call_6_2) + 0x25) = 0;
        *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
        auto vcall_6_3 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_60, 40, vcall_6_3);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        auto call_8_1 = operator_new@plt(48);
        local_70 = (int64_t)(call_8_1);
        *(int64_t*)((char*)(call_8_1) + 0x1d) = *(int64_t*)((char*)("ReplayRecordEventBasePeriodSecondsMax") + 0x1d);
        *(__int128*)(call_8_1) = *(__int128*)("ReplayRecordEventBasePeriodSecondsMax");
        *(__int128*)((char*)(call_8_1) + 0x10) = *(__int128*)((char*)("ReplayRecordEventBasePeriodSecondsMax") + 0x10);
        *(__int128*)(&local_60) = *(__int128*)(&local_30);
        *(uint8_t*)((char*)(call_8_1) + 0x25) = 0;
        auto vcall_8_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_60, 44, vcall_8_2);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        auto call_10_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_10_1);
        *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_10_1) + 0xb) = *(__int128*)((char*)("FreePlayRechargeTimeSeconds") + 0xb);
        *(__int128*)(call_10_1) = *(__int128*)("FreePlayRechargeTimeSeconds");
        *(uint8_t*)((char*)(call_10_1) + 0x1b) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        auto vcall_10_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_60, 48, vcall_10_2);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "NetworkTimeoutSeconds";
        auto vcall_12_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_60, 52, vcall_12_1);
        auto call_14_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_14_1);
        *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_14_1) + 0x9) = *(__int128*)((char*)("MaxRewardStreakMultiplier") + 0x9);
        *(__int128*)(call_14_1) = *(__int128*)("MaxRewardStreakMultiplier");
        *(uint8_t*)((char*)(call_14_1) + 0x19) = 0;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        auto vcall_14_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_60, 56, vcall_14_2);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        auto call_16_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_16_1);
        *(uint8_t*)((char*)(call_16_1) + 0x19) = 0;
        *(__int128*)((char*)(call_16_1) + 0x9) = *(__int128*)((char*)("RewardStreakRetentionCost") + 0x9);
        *(__int128*)(&local_60) = *(__int128*)(&local_10);
        *(__int128*)(call_16_1) = *(__int128*)("RewardStreakRetentionCost");
        std::string sso_40 = "std::vector<int>";
        auto call_16_2 = sub_5cfcd0(arg0, &sso_40);
        arg0->vfunc_13(arg1, &local_60, 64, call_16_2);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "LeagueIcons";
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_20_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_20_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_20_1) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(&local_20) = *(__int128*)("std::vector<std::string>");
        *(__int128*)(call_20_1) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_20_1) + 0x18) = 0;
        auto call_20_2 = sub_5c2ba8(arg0, &local_40);
        arg0->vfunc_13(arg1, &sso_60, 88, call_20_2);
        x21 = (int64_t)(*(int64_t*)((char*)("std::vector<std::string>") + 0x10));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_60 = "LeagueNames";
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_24_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_24_1);
        *(int64_t*)((char*)(call_24_1) + 0x10) = x21;
        *(uint8_t*)((char*)(call_24_1) + 0x18) = 0;
        *(__int128*)(&local_40) = *(__int128*)(&local_30);
        *(__int128*)(call_24_1) = *(__int128*)(&local_20);
        auto call_24_2 = sub_5c2ba8(arg0, &local_40);
        arg0->vfunc_13(arg1, &sso_60, 112, call_24_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_60 = "ShortLeagueNames";
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_28_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_28_1);
        *(int64_t*)((char*)(call_28_1) + 0x10) = x21;
        *(uint8_t*)((char*)(call_28_1) + 0x18) = 0;
        *(__int128*)(&local_40) = *(__int128*)(&local_30);
        *(__int128*)(call_28_1) = *(__int128*)(&local_20);
        auto call_28_2 = sub_5c2ba8(arg0, &local_40);
        arg0->vfunc_13(arg1, &sso_60, 136, call_28_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_32_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_32_1);
        *(uint8_t*)((char*)(call_32_1) + 0x17) = 0;
        local_40 = 0;
        local_48 = 0;
        *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_32_1) + 0xf) = *(int64_t*)((char*)("PlantReplayRestrictions") + 0xf);
        *(__int128*)(call_32_1) = *(__int128*)("PlantReplayRestrictions");
        local_50 = 0;
        auto call_32_2 = operator_new@plt(32);
        local_50 = (int64_t)(call_32_2);
        *(__int128*)((char*)(call_32_2) + 0xb) = *(__int128*)((char*)("PlantReplayRestrictionsData") + 0xb);
        *(__int128*)(call_32_2) = *(__int128*)("PlantReplayRestrictionsData");
        *(__int128*)(&local_40) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_32_2) + 0x1b) = 0;
        auto call_32_3 = sub_161b22c(arg0, &local_40);
        arg0->vfunc_13(arg1, &local_60, 160, call_32_3);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        auto call_36_1 = operator_new@plt(32);
        *(__int128*)(&local_60) = *(__int128*)(&local_30);
        local_70 = (int64_t)(call_36_1);
        *(uint8_t*)((char*)(call_36_1) + 0x18) = 0;
        local_40 = 0;
        local_48 = 0;
        *(int64_t*)((char*)(call_36_1) + 0x10) = *(int64_t*)((char*)("LeagueReplayRestrictions") + 0x10);
        *(__int128*)(call_36_1) = *(__int128*)("LeagueReplayRestrictions");
        local_50 = 0;
        auto call_36_2 = operator_new@plt(48);
        local_50 = (int64_t)(call_36_2);
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b8fba0: i32x4={49, 0, 41, 0} */;
        *(__int128*)((char*)(call_36_2) + 0x19) = *(__int128*)((char*)("std::vector<LeagueReplayRestrictionEntry>") + 0x19);
        *(__int128*)(call_36_2) = *(__int128*)("std::vector<LeagueReplayRestrictionEntry>");
        *(__int128*)((char*)(call_36_2) + 0x10) = *(__int128*)((char*)("std::vector<LeagueReplayRestrictionEntry>") + 0x10);
        *(uint8_t*)((char*)(call_36_2) + 0x29) = 0;
        auto call_36_3 = sub_7184e0(arg0, &local_40);
        arg0->vfunc_13(arg1, &local_60, 192, call_36_3);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "PredefinedLoadouts";
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_40_1 = operator_new@plt(48);
        local_50 = (int64_t)(call_40_1);
        *(uint8_t*)((char*)(call_40_1) + 0x22) = 62;
        *(uint16_t*)((char*)(call_40_1) + 0x20) = 28789;
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        *(__int128*)(call_40_1) = *(__int128*)("std::vector<PredefinedLoadoutGroup>");
        *(__int128*)((char*)(call_40_1) + 0x10) = *(__int128*)((char*)("std::vector<PredefinedLoadoutGroup>") + 0x10);
        *(uint8_t*)((char*)(call_40_1) + 0x23) = 0;
        auto call_40_2 = sub_718a80(arg0, &local_40);
        arg0->vfunc_13(arg1, &sso_60, 216, call_40_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_40 = 38;
        sso_60 = "HowToPlayData";
        sso_40 = "HowToPlayScreenData";
        auto call_44_1 = sub_161b22c(arg0, &sso_40);
        arg0->vfunc_13(arg1, &sso_60, 240, call_44_1);
        sso_60 = "PlantsRequiredToUnlock";
        auto vcall_48_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_60, 304, vcall_48_1);
        auto call_50_1 = operator_new@plt(32);
        *(__int128*)(&local_60) = *(__int128*)(&local_10);
        local_70 = (int64_t)(call_50_1);
        *(uint8_t*)((char*)(call_50_1) + 0x19) = 0;
        local_40 = 0;
        local_48 = 0;
        *(__int128*)((char*)(call_50_1) + 0x9) = *(__int128*)((char*)("EndOfTournamentManagement") + 0x9);
        *(__int128*)(call_50_1) = *(__int128*)("EndOfTournamentManagement");
        local_50 = 0;
        auto call_50_2 = operator_new@plt(32);
        local_50 = (int64_t)(call_50_2);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_50_2) + 0xd) = *(__int128*)((char*)("EndOfTournamentManagementInfo") + 0xd);
        *(__int128*)(call_50_2) = *(__int128*)("EndOfTournamentManagementInfo");
        *(uint8_t*)((char*)(call_50_2) + 0x1d) = 0;
        auto call_50_3 = sub_161b22c(arg0, &local_40);
        arg0->vfunc_13(arg1, &local_60, 308, call_50_3);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "MatchRequestRetryCount";
        auto vcall_54_1 = arg0->vfunc_7(6, 4);
        auto vcall_54_2 = arg0->vfunc_13(arg1, &sso_60, 332, vcall_54_1);
        x0 = (int64_t)(vcall_54_2);
        return x0;
        // 0x71508c..0x715bf0: 729 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 86 basic blocks (20 unwind)
    }

    // helper @ 0x717394 (284 bytes, 71 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_717394(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 == x20) goto loc_71748c;
            do {
                x22 = (int64_t)((x21 - 48));
                x23 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                if (x23 != 0) {
                    x25 = (int64_t)(*(int64_t*)((char*)(x21) - 0x10));
                    if (x25 != x23) {
                        x24 = (int64_t)(x25);
                        do {
                            int64_t prev_x24_5 = x24;
                            x24 = (int64_t)((x24 - 0x18));
                            x26 = (int64_t)(*(int64_t*)((prev_x24_5 - 0x18)));
                            if (*(int64_t*)(x24) != 0) {
                                x8 = (int64_t)(*(int64_t*)((char*)(x25) - 0x10));
                                if (x8 != x26) {
                                    x27 = (int64_t)(x8);
                                    do {
                                        x27 = (int64_t)((x27 - 0x20));
                                        if ((((int32_t)(*(uint8_t*)(x27))) & 1) != 0) {
                                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                                        }
                                        x8 = (int64_t)(x27);
                                    } while (x26 != x8);
                                    x0 = (int64_t)(*(int64_t*)(x24));
                                    goto loc_717424;
                                }
                                x0 = (int64_t)(x26);
                                loc_717424:
                                *(int64_t*)((char*)(x25) - 0x10) = x26;
                                operator_delete@plt(x0);
                            }
                            x25 = (int64_t)(x24);
                        } while (x25 != x23);
                        x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                        goto loc_717444;
                    }
                    x0 = (int64_t)(x23);
                    loc_717444:
                    *(int64_t*)((char*)(x21) - 0x10) = x23;
                    operator_delete@plt(x0);
                }
                if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x20));
                }
                x21 = (int64_t)(x22);
            } while (x21 != x20);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_717490;
        }
        return x0;
        loc_71748c:
        x0 = (int64_t)(x20);
        loc_717490:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x717394..0x7174b0: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x7174b0 (212 bytes, 53 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_7174b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_717584(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_std_vector_PredefinedLoadoutEntry;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x7174b0..0x717584: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x717584 (212 bytes, 53 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_717584(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_PredefinedLoadoutEntry;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x717584..0x717658: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x717fa8 (212 bytes, 53 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_717fa8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_TimedPlantExcludelistEntry;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x717fa8..0x71807c: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x7184e0 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_7184e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_LeagueReplayRestrictionEntry;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x7184e0..0x7185b4: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x718a80 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_718a80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_PredefinedLoadoutGroup;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x718a80..0x718b54: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x2391c40) ---
    //   [0] 0x713e20  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x7144d8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x716f98  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x7171b4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
