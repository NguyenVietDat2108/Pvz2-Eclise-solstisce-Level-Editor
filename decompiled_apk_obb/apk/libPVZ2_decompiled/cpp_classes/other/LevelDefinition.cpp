// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: LevelDefinition | VTable: 0x24a63b0 (14 virtual slots) | type_info 0x24a6420 | sizeof: 0x458 (1112 bytes)
// C++ name: LevelDefinition
// Inheritance (RTTI primary bases): LevelDefinition -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class LevelDefinition : public PropertySheetBase {
public:
    // Member Fields (86 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ScaledProps_end; // +0x18 (PropertySheetBase::ScaledProps.__end_ :: int64_t)
    void* Name; // +0x28 (LevelDefinition :: std::string, default="")
    char* Name_data; // +0x38 (LevelDefinition::Name.__data_ :: char*)
    void* Description; // +0x40 (LevelDefinition :: std::string, default="")
    char* Description_data; // +0x50 (LevelDefinition::Description.__data_ :: char*)
    void* MainObjective; // +0x58 (LevelDefinition :: std::string, default="[SURVIVE_ZOMBIE_ATTACK]")
    char* MainObjective_data; // +0x68 (LevelDefinition::MainObjective.__data_ :: char*)
    int16_t StartingSun; // +0x70 (LevelDefinition :: short, default=50)
    bool AddBonusStartingSun; // +0x72 (LevelDefinition :: bool, default=true)
    bool SuppressSunSpawn; // +0x73 (LevelDefinition :: bool, default=false)
    int32_t LevelNumber; // +0x74 (LevelDefinition :: long, default=0)
    int32_t FlickPowerupRightEdgeOffset; // +0x78 (LevelDefinition :: long, default=0)
    uint64_t StageModule; // +0x80 (LevelDefinition :: RtWeakPtr<StageModuleProperties>)
    uint64_t VictoryModule; // +0x88 (LevelDefinition :: RtWeakPtr<OutroModuleProperties>)
    uint64_t LossModule; // +0x90 (LevelDefinition :: RtWeakPtr<OutroModuleProperties>)
    uint64_t LevelMutator; // +0x98 (LevelDefinition :: RtWeakPtr<LevelMutatorModuleProperties>)
    int64_t Modules; // +0xa0 (LevelDefinition :: std::vector<RtWeakPtr<>>, default=[])
    int64_t Modules_end; // +0xa8 (LevelDefinition::Modules.__end_ :: int64_t)
    uint64_t Loot; // +0xb8 (LevelDefinition :: RtWeakPtr<LootConfig>)
    void* NormalPresentTable; // +0xc0 (LevelDefinition :: std::string, default="")
    char* NormalPresentTable_data; // +0xd0 (LevelDefinition::NormalPresentTable.__data_ :: char*)
    void* ShinyPresentTable; // +0xd8 (LevelDefinition :: std::string, default="")
    char* ShinyPresentTable_data; // +0xe8 (LevelDefinition::ShinyPresentTable.__data_ :: char*)
    bool SuppressAwardScreen; // +0xf0 (LevelDefinition :: bool, default=false)
    int32_t FirstRewardType; // +0xf4 (LevelDefinition :: AwardType)
    void* FirstRewardParam; // +0xf8 (LevelDefinition :: std::string, default="")
    char* FirstRewardParam_data; // +0x108 (LevelDefinition::FirstRewardParam.__data_ :: char*)
    int32_t ReplayRewardType; // +0x110 (LevelDefinition :: AwardType)
    void* ReplayRewardParam; // +0x118 (LevelDefinition :: std::string, default="")
    char* ReplayRewardParam_data; // +0x128 (LevelDefinition::ReplayRewardParam.__data_ :: char*)
    bool GameOverDialogShowBrain; // +0x130 (LevelDefinition :: bool)
    bool ShowZombieThreatAlerts; // +0x131 (LevelDefinition :: bool, default=true)
    void* FirstIntroNarrative; // +0x138 (LevelDefinition :: std::string, default="")
    char* FirstIntroNarrative_data; // +0x148 (LevelDefinition::FirstIntroNarrative.__data_ :: char*)
    void* ReplayIntroNarrative; // +0x150 (LevelDefinition :: std::string, default="")
    char* ReplayIntroNarrative_data; // +0x160 (LevelDefinition::ReplayIntroNarrative.__data_ :: char*)
    void* FirstOutroNarrative; // +0x168 (LevelDefinition :: std::string, default="")
    char* FirstOutroNarrative_data; // +0x178 (LevelDefinition::FirstOutroNarrative.__data_ :: char*)
    void* ReplayOutroNarrative; // +0x180 (LevelDefinition :: std::string, default="")
    char* ReplayOutroNarrative_data; // +0x190 (LevelDefinition::ReplayOutroNarrative.__data_ :: char*)
    void* ForceNextLevel; // +0x198 (LevelDefinition :: std::string, default="")
    char* ForceNextLevel_data; // +0x1a8 (LevelDefinition::ForceNextLevel.__data_ :: char*)
    bool ForceWarpTunnel; // +0x1b0 (LevelDefinition :: bool, default=false)
    bool ForceToWorldMap; // +0x1b1 (LevelDefinition :: bool)
    bool RepeatPlayForceToWorldMap; // +0x1b2 (LevelDefinition :: bool)
    bool IsVasebreaker; // +0x1b3 (LevelDefinition :: bool, default=false)
    bool IsDangerRoom; // +0x1b4 (LevelDefinition :: bool, default=false)
    bool IsLevelOfTheDay; // +0x1b5 (LevelDefinition :: bool, default=false)
    bool DisableRestart; // +0x1b6 (LevelDefinition :: bool)
    void* CompletionAchievement; // +0x1b8 (LevelDefinition :: std::string, default="")
    char* CompletionAchievement_data; // +0x1c8 (LevelDefinition::CompletionAchievement.__data_ :: char*)
    int64_t GameFeaturesToUnlock; // +0x1d0 (LevelDefinition :: std::vector<GameFeature>, default=[])
    int64_t GameFeaturesToUnlock_end; // +0x1d8 (LevelDefinition::GameFeaturesToUnlock.__end_ :: int64_t)
    void* MusicType; // +0x1e8 (LevelDefinition :: std::string, default="")
    char* MusicType_data; // +0x1f8 (LevelDefinition::MusicType.__data_ :: char*)
    void* DraperPromo; // +0x200 (LevelDefinition :: std::string, default="")
    char* DraperPromo_data; // +0x210 (LevelDefinition::DraperPromo.__data_ :: char*)
    void* LevelPowerupSet; // +0x218 (LevelDefinition :: std::string, default="")
    char* LevelPowerupSet_data; // +0x228 (LevelDefinition::LevelPowerupSet.__data_ :: char*)
    void* LevelJam; // +0x230 (LevelDefinition :: std::string, default="")
    char* LevelJam_data; // +0x240 (LevelDefinition::LevelJam.__data_ :: char*)
    bool DoMusicChanges; // +0x248 (LevelDefinition :: bool)
    int64_t ResourceGroupNames; // +0x250 (LevelDefinition :: std::vector<std::string>, default=[])
    int64_t ResourceGroupNames_end; // +0x258 (LevelDefinition::ResourceGroupNames.__end_ :: int64_t)
    int64_t LevelPrerequisites; // +0x268 (LevelDefinition :: std::vector<std::string>, default=[])
    int64_t LevelPrerequisites_end; // +0x270 (LevelDefinition::LevelPrerequisites.__end_ :: int64_t)
    int64_t GroupsToUnloadForAds; // +0x280 (LevelDefinition :: std::vector<std::string>, default=[])
    int64_t GroupsToUnloadForAds_end; // +0x288 (LevelDefinition::GroupsToUnloadForAds.__end_ :: int64_t)
    int64_t RandomLevelSet; // +0x298 (LevelDefinition :: std::vector<std::string>, default=[])
    int64_t RandomLevelSet_end; // +0x2a0 (LevelDefinition::RandomLevelSet.__end_ :: int64_t)
    bool LoadDefaultMusic; // +0x2b0 (LevelDefinition :: bool)
    bool SuppressDynamicTutorial; // +0x2b1 (LevelDefinition :: bool)
    int32_t ZombieLevel; // +0x2b4 (LevelDefinition :: long)
    int32_t GridItemLevel; // +0x2b8 (LevelDefinition :: long)
    int32_t FixedPlantLevel; // +0x2bc (LevelDefinition :: long)
    bool SuppressPlantfoodPurchase; // +0x2c0 (LevelDefinition :: bool)
    bool SuppressAccountUpgrades; // +0x2c1 (LevelDefinition :: bool)
    bool DisablePlantBoosts; // +0x2c2 (LevelDefinition :: bool)
    bool DisableSaveGame; // +0x2c3 (LevelDefinition :: bool)
    int64_t GeneratorResults; // +0x2c8 (LevelDefinition :: LevelGenResults)
    int64_t PerksDisabledInLevel; // +0x428 (LevelDefinition :: std::vector<std::string>, default=[])
    int64_t PerksDisabledInLevel_end; // +0x430 (LevelDefinition::PerksDisabledInLevel.__end_ :: int64_t)
    int64_t PerksDisabledPerDifficulty; // +0x440 (LevelDefinition :: std::vector<std::vector<std::string>>, default=[])
    int64_t PerksDisabledPerDifficulty_end; // +0x448 (LevelDefinition::PerksDisabledPerDifficulty.__end_ :: int64_t)

    // vtable[0] @ 0x11e4db0 (104 bytes, 26 instructions)
    // strings: ["LevelDefinition"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258d6c8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258d6c8) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("LevelDefinition", call_1_2, &LevelDefinition_construct_0x11e4e18);
            LevelDefinition_registerClass_0x11e4e58();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258d6c8));
        }
        return x0;
        // 0x11e4db0..0x11e4e18: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x11e4f1c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x11e4f1c..0x11e4f24: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x7c39a0 (1168 bytes, 292 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        this->vtable = &vtable_LevelDefinition;
        x20 = (int64_t)(this->PerksDisabledPerDifficulty);
        if (x20 != 0) {
            x22 = (int64_t)(this->PerksDisabledPerDifficulty_end);
            if (x22 != x20) {
                x21 = (int64_t)(x22);
                do {
                    int64_t prev_x21_3 = x21;
                    x21 = (int64_t)((x21 - 0x18));
                    x23 = (int64_t)(*(int64_t*)((prev_x21_3 - 0x18)));
                    if (*(int64_t*)(x21) != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x22) - 0x10));
                        if (x8 != x23) {
                            x24 = (int64_t)(x8);
                            do {
                                x24 = (int64_t)((x24 - 0x18));
                                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                }
                                x8 = (int64_t)(x24);
                            } while (x23 != x8);
                            x0 = (int64_t)(*(int64_t*)(x21));
                            goto loc_7c3a20;
                        }
                        x0 = (int64_t)(x23);
                        loc_7c3a20:
                        *(int64_t*)((char*)(x22) - 0x10) = x23;
                        operator_delete@plt(x0);
                    }
                    x22 = (int64_t)(x21);
                } while (x22 != x20);
                x0 = (int64_t)(this->PerksDisabledPerDifficulty);
                goto loc_7c3a40;
            }
            x0 = (int64_t)(x20);
            loc_7c3a40:
            this->PerksDisabledPerDifficulty_end = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->PerksDisabledInLevel);
        if (x20 != 0) {
            x8 = (int64_t)(this->PerksDisabledInLevel_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->PerksDisabledInLevel);
                goto loc_7c3a88;
            }
            x0 = (int64_t)(x20);
            loc_7c3a88:
            this->PerksDisabledInLevel_end = x20;
            operator_delete@plt(x0);
        }
        sub_7c3e30(&this->GeneratorResults);
        x20 = (int64_t)(this->RandomLevelSet);
        if (x20 != 0) {
            x8 = (int64_t)(this->RandomLevelSet_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->RandomLevelSet);
                goto loc_7c3ad8;
            }
            x0 = (int64_t)(x20);
            loc_7c3ad8:
            this->RandomLevelSet_end = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->GroupsToUnloadForAds);
        if (x20 != 0) {
            x8 = (int64_t)(this->GroupsToUnloadForAds_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->GroupsToUnloadForAds);
                goto loc_7c3b20;
            }
            x0 = (int64_t)(x20);
            loc_7c3b20:
            this->GroupsToUnloadForAds_end = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->LevelPrerequisites);
        if (x20 != 0) {
            x8 = (int64_t)(this->LevelPrerequisites_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->LevelPrerequisites);
                goto loc_7c3b68;
            }
            x0 = (int64_t)(x20);
            loc_7c3b68:
            this->LevelPrerequisites_end = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ResourceGroupNames);
        if (x20 != 0) {
            x8 = (int64_t)(this->ResourceGroupNames_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ResourceGroupNames);
                goto loc_7c3bb0;
            }
            x0 = (int64_t)(x20);
            loc_7c3bb0:
            this->ResourceGroupNames_end = x20;
            operator_delete@plt(x0);
        }
        if (((this->LevelJam) & 1) == 0) {
            if (((this->LevelPowerupSet) & 1) != 0) goto loc_7c3c88;
            loc_7c3bc8: // loop header
            if (((this->DraperPromo) & 1) != 0) goto loc_7c3c98;
            loc_7c3bd0: // loop header
            if (((this->MusicType) & 1) != 0) goto loc_7c3ca8;
            loc_7c3bd8: // loop header
            x0 = (int64_t)(this->GameFeaturesToUnlock);
            if (x0 != 0) {
                loc_7c3be0: // loop header
                this->GameFeaturesToUnlock_end = x0;
                operator_delete@plt(x0);
            }
            loc_7c3be8: // loop header
            if (((this->CompletionAchievement) & 1) != 0) goto loc_7c3cbc;
            if (((this->ForceNextLevel) & 1) != 0) goto loc_7c3ccc;
            loc_7c3bf8: // loop header
            if (((this->ReplayOutroNarrative) & 1) != 0) goto loc_7c3cdc;
            loc_7c3c00: // loop header
            if (((this->FirstOutroNarrative) & 1) != 0) goto loc_7c3cec;
            loc_7c3c08: // loop header
            if (((this->ReplayIntroNarrative) & 1) != 0) goto loc_7c3cfc;
            loc_7c3c10: // loop header
            if (((this->FirstIntroNarrative) & 1) != 0) goto loc_7c3d0c;
            loc_7c3c18: // loop header
            if (((this->ReplayRewardParam) & 1) != 0) goto loc_7c3d1c;
            loc_7c3c20: // loop header
            if (((this->FirstRewardParam) & 1) != 0) goto loc_7c3d2c;
            loc_7c3c28: // loop header
            if (((this->ShinyPresentTable) & 1) != 0) goto loc_7c3d3c;
            loc_7c3c30: // loop header
            if (((this->NormalPresentTable) & 1) != 0) {
                loc_7c3c38: // loop header
                operator_delete@plt(this->NormalPresentTable_data);
            }
            loc_7c3c40: // loop header
            RtWeakPtr_Reset_0x14d9154(&this->Loot);
            x21 = (int64_t)(this->Modules);
            if (x21 == 0) goto loc_7c3d5c;
            x20 = (int64_t)(this->Modules_end);
            if (x20 == x21) goto loc_7c3d50;
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
            } while (x21 != x20);
            x0 = (int64_t)(this->Modules);
            goto loc_7c3d54;
        }
        operator_delete@plt(this->LevelJam_data);
        if (((this->LevelPowerupSet) & 1) == 0) goto loc_7c3bc8;
        loc_7c3c88:
        operator_delete@plt(this->LevelPowerupSet_data);
        if (((this->DraperPromo) & 1) == 0) goto loc_7c3bd0;
        loc_7c3c98:
        operator_delete@plt(this->DraperPromo_data);
        if (((this->MusicType) & 1) == 0) goto loc_7c3bd8;
        loc_7c3ca8:
        operator_delete@plt(this->MusicType_data);
        x0 = (int64_t)(this->GameFeaturesToUnlock);
        if (x0 != 0) goto loc_7c3be0;
        goto loc_7c3be8;
        loc_7c3cbc:
        operator_delete@plt(this->CompletionAchievement_data);
        if (((this->ForceNextLevel) & 1) == 0) goto loc_7c3bf8;
        loc_7c3ccc:
        operator_delete@plt(this->ForceNextLevel_data);
        if (((this->ReplayOutroNarrative) & 1) == 0) goto loc_7c3c00;
        loc_7c3cdc:
        operator_delete@plt(this->ReplayOutroNarrative_data);
        if (((this->FirstOutroNarrative) & 1) == 0) goto loc_7c3c08;
        loc_7c3cec:
        operator_delete@plt(this->FirstOutroNarrative_data);
        if (((this->ReplayIntroNarrative) & 1) == 0) goto loc_7c3c10;
        loc_7c3cfc:
        operator_delete@plt(this->ReplayIntroNarrative_data);
        if (((this->FirstIntroNarrative) & 1) == 0) goto loc_7c3c18;
        loc_7c3d0c:
        operator_delete@plt(this->FirstIntroNarrative_data);
        if (((this->ReplayRewardParam) & 1) == 0) goto loc_7c3c20;
        loc_7c3d1c:
        operator_delete@plt(this->ReplayRewardParam_data);
        if (((this->FirstRewardParam) & 1) == 0) goto loc_7c3c28;
        loc_7c3d2c:
        operator_delete@plt(this->FirstRewardParam_data);
        if (((this->ShinyPresentTable) & 1) == 0) goto loc_7c3c30;
        loc_7c3d3c:
        operator_delete@plt(this->ShinyPresentTable_data);
        if (((this->NormalPresentTable) & 1) != 0) goto loc_7c3c38;
        goto loc_7c3c40;
        loc_7c3d50:
        x0 = (int64_t)(x21);
        loc_7c3d54:
        this->Modules_end = x21;
        operator_delete@plt(x0);
        loc_7c3d5c:
        RtWeakPtr_Reset_0x14d9154(&this->LevelMutator);
        RtWeakPtr_Reset_0x14d9154(&this->LossModule);
        RtWeakPtr_Reset_0x14d9154(&this->VictoryModule);
        RtWeakPtr_Reset_0x14d9154(&this->StageModule);
        if (((this->MainObjective) & 1) == 0) {
            if (((this->Description) & 1) != 0) goto loc_7c3df8;
            loc_7c3d8c: // loop header
            if (((this->Name) & 1) != 0) {
                loc_7c3d94: // loop header
                operator_delete@plt(this->Name_data);
            }
            loc_7c3d9c: // loop header
            this->vtable = &vtable_PropertySheetBase;
            x20 = (int64_t)(this->ScaledProps);
            if (x20 == 0) goto loc_7c3e18;
            x8 = (int64_t)(this->ScaledProps_end);
            if (x8 == x20) goto loc_7c3e0c;
            x21 = (int64_t)(x8);
            loc_7c3dc4: // loop header
            x21 = (int64_t)((x21 - 0x28));
            if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
            }
            x8 = (int64_t)(x21);
            if (x20 != x8) goto loc_7c3dc4;
            x0 = (int64_t)(this->ScaledProps);
            goto loc_7c3e10;
        }
        operator_delete@plt(this->MainObjective_data);
        if (((this->Description) & 1) == 0) goto loc_7c3d8c;
        loc_7c3df8:
        operator_delete@plt(this->Description_data);
        if (((this->Name) & 1) != 0) goto loc_7c3d94;
        goto loc_7c3d9c;
        loc_7c3e0c:
        x0 = (int64_t)(x20);
        loc_7c3e10:
        this->ScaledProps_end = x20;
        operator_delete@plt(x0);
        loc_7c3e18:
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x7c39a0..0x7c3e30: 292 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 116 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x11e7ca4 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        LevelDefinition_vfunc_2_0x7c39a0(this);
        return operator_delete@plt(this);
        // 0x11e7ca4..0x11e7cc8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x11e7a88 (540 bytes, 135 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x21 = (int64_t)(this->ResourceGroupNames);
        x25 = (int64_t)(this->ResourceGroupNames_end);
        if (x21 != x21_end) {
            x22 = (int64_t)((arg1 + 8));
            do {
                auto call_2_1 = sub_8daa04(arg1, x22, &local_8, sp, x21);
                x23 = (int64_t)(call_2_1);
                if (*(int64_t*)(x23) == 0) {
                    sub_5d0634(arg1, x21, /* sret_x8= */ &local_10);
                    *(int64_t*)(local_10) = 0;
                    *(int64_t*)((char*)(local_10) + 0x8) = 0;
                    *(int64_t*)((char*)(local_10) + 0x10) = local_8;
                    *(int64_t*)(x23) = local_10;
                    x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
                    if (x8 != 0) {
                        *(int64_t*)(arg1) = x8;
                    }
                    sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8));
                    *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
                }
                x21 = (int64_t)((x21 + 24));
            } while (x25 != x21);
        }
        x21 = (int64_t)RtWeakPtr_Resolve(&this->StageModule);
        x21->vfunc_13(arg1);
        x21 = (int64_t)RtWeakPtr_Resolve(&this->VictoryModule);
        x21->vfunc_13(arg1);
        auto call_15_3 = sub_ce4db4();
        sub_11fa98c(call_15_3, &this->FirstIntroNarrative, arg1);
        auto call_15_5 = sub_ce4db4();
        sub_11fa98c(call_15_5, &this->ReplayIntroNarrative, arg1);
        auto call_15_7 = sub_ce4db4();
        sub_11fa98c(call_15_7, &this->FirstOutroNarrative, arg1);
        auto call_15_9 = sub_ce4db4();
        auto call_15_10 = sub_11fa98c(call_15_9, &this->ReplayOutroNarrative, arg1);
        x0 = (int64_t)(call_15_10);
        return x0;
        // 0x11e7a88..0x11e7ca4: 135 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5c2660 (228 bytes, 57 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c2660(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto vcall_0_2 = arg0->vfunc_10(3, 0, 0);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_Sexy_RtId;
        auto vcall_0_4 = arg0->vfunc_10(2, vcall_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x5c2660..0x5c2744: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x6cbdd8 (212 bytes, 53 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6cbdd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_GameFeature;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x6cbdd8..0x6cbeac: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x7c3e30 (800 bytes, 200 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7c3e30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x148));
        if (x20 != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x150));
            if (x21 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x22 = (int64_t)((x21 - 40));
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x10));
                    }
                    x21 = (int64_t)(x22);
                } while (x20 != x21);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x148));
                goto loc_7c3e90;
            }
            x0 = (int64_t)(x20);
            loc_7c3e90:
            *(int64_t*)((char*)(arg0) + 0x150) = x20;
            operator_delete@plt(x0);
        }
        *(int64_t*)((char*)(arg0) + 0x108) = &vtable_BoardGridMapProps;
        x20 = (int64_t)((arg0 + 264));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
        if (x21 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x138));
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x0 = (int64_t)(*(int64_t*)((x22 - 0x18)));
                    x22 = (int64_t)((x22 - 0x18));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x8) - 0x10) = x0;
                        operator_delete@plt(x0);
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
                goto loc_7c3eec;
            }
            x0 = (int64_t)(x21);
            loc_7c3eec:
            *(int64_t*)((char*)(arg0) + 0x138) = x21;
            operator_delete@plt(x0);
        }
        *(int64_t*)((char*)(arg0) + 0x108) = &vtable_PropertySheetBase;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x118));
        if (x21 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x120));
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x118));
                goto loc_7c3f44;
            }
            x0 = (int64_t)(x21);
            loc_7c3f44:
            *(int64_t*)((char*)(arg0) + 0x120) = x21;
            operator_delete@plt(x0);
        }
        auto call_26_1 = GameObject_vfunc_2_0x8ae3f4(x20);
        x0 = (int64_t)(call_26_1);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf0));
        if (x20 != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf8));
            if (x21 != x20) {
                do {
                    x22 = (int64_t)((x21 - 40));
                    x23 = (int64_t)(*(int64_t*)((char*)(x21) - 0x20));
                    if (x23 != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                        if (x8 != x23) {
                            x24 = (int64_t)(x8);
                            do {
                                x24 = (int64_t)((x24 - 0x18));
                                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                }
                                x8 = (int64_t)(x24);
                            } while (x23 != x8);
                            x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x20));
                            goto loc_7c3fac;
                        }
                        x0 = (int64_t)(x23);
                        loc_7c3fac:
                        *(int64_t*)((char*)(x21) - 0x18) = x23;
                        operator_delete@plt(x0);
                    }
                    x21 = (int64_t)(x22);
                } while (x21 != x20);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf0));
                goto loc_7c3fcc;
            }
            x0 = (int64_t)(x20);
            loc_7c3fcc:
            *(int64_t*)((char*)(arg0) + 0xf8) = x20;
            auto call_40_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_40_1);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd8));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
                goto loc_7c4014;
            }
            x0 = (int64_t)(x20);
            loc_7c4014:
            *(int64_t*)((char*)(arg0) + 0xd8) = x20;
            auto call_49_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_49_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb0))) & 1) != 0) {
            auto call_51_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xc0));
            x0 = (int64_t)(call_51_1);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x98));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa0));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x98));
                goto loc_7c406c;
            }
            x0 = (int64_t)(x20);
            loc_7c406c:
            *(int64_t*)((char*)(arg0) + 0xa0) = x20;
            auto call_60_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_60_1);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x80));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x80));
                goto loc_7c40b4;
            }
            x0 = (int64_t)(x20);
            loc_7c40b4:
            *(int64_t*)((char*)(arg0) + 0x88) = x20;
            auto call_69_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_69_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x60))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x48))) & 1) != 0) goto loc_7c4108;
            loc_7c40cc: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) & 1) != 0) goto loc_7c4118;
            loc_7c40d4: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) != 0) goto loc_7c4128;
            loc_7c40dc: // loop header
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) goto loc_7c4138;
            loc_7c40e4: // loop header
            return x0;
        }
        auto call_76_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x70));
        x0 = (int64_t)(call_76_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x48))) & 1) == 0) goto loc_7c40cc;
        loc_7c4108:
        auto call_77_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x58));
        x0 = (int64_t)(call_77_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) & 1) == 0) goto loc_7c40d4;
        loc_7c4118:
        auto call_78_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x40));
        x0 = (int64_t)(call_78_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) goto loc_7c40dc;
        loc_7c4128:
        auto call_79_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x28));
        x0 = (int64_t)(call_79_1);
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) goto loc_7c40e4;
        loc_7c4138:
        return operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x10));
        // 0x7c3e30..0x7c4150: 200 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 81 basic blocks (0 unwind)
    }

    // helper @ 0xa2459c (644 bytes, 161 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a2459c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        memset@plt(arg0, 0, 125);
        *(int64_t*)((arg0 + 0xf0)) = 0;
        *(int64_t*)((char*)((arg0 + 0xf0)) - 0x18) = 0;
        *(int64_t*)((char*)((arg0 + 0xf0)) - 0x10) = 0;
        *(int64_t*)(((arg0 + 0xf0) - 0x20)) = 0;
        *(int64_t*)((char*)((arg0 + 0xf0)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xf0)) + 0x10) = 0;
        memset@plt(((arg0 + 0xf0) - 112), 0, 72);
        auto call_0_3 = sub_a760b8(((arg0 + 0xf0) + 24));
        *(int64_t*)((char*)(arg0) + 0x148) = 0;
        *(int64_t*)((char*)(arg0) + 0x150) = 0;
        *(int64_t*)((char*)(arg0) + 0x158) = 0;
        return call_0_3;
        // 0xa2459c..0xa24820: 161 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 56 basic blocks (1 unwind)
    }

    // helper @ 0xa760b8 (312 bytes, 78 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a760b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        sub_8ae3a8(arg0);
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)(arg0) = &vtable_BoardGridMapProps;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_0_2 = operator_new@plt(36);
        *(int32_t*)((char*)(call_0_2) + 0x20) = 0;
        *(__int128*)(call_0_2) = 0.0;
        *(__int128*)((char*)(call_0_2) + 0x10) = 0.0;
        local_0 = (int64_t)(call_0_2);
        local_8 = (int64_t)((call_0_2 + 36));
        local_10 = (int64_t)((call_0_2 + 36));
        sub_a761f0((arg0 + 40), 5, sp);
        x0 = (int64_t)(local_0);
        if (x0 != 0) {
            local_8 = (int64_t)(x0);
            auto call_1_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0xa760b8..0xa761f0: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // helper @ 0xa761f0 (360 bytes, 90 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a761f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x0 = (int64_t)(arg0);
        x22 = (int64_t)(arg1);
        if (x22 != 0) {
            if ((uint64_t)(arg1) >= (uint64_t)(0xaaaaaaaaaaaaaab)) goto loc_a762d8;
            auto call_2_1 = operator_new@plt(((arg1 + (arg1 << 1)) << 3));
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (arg1 * 24));
            x21 = (int64_t)(call_2_1);
            do {
                *(int64_t*)((char*)(x21) + 0x8) = 0;
                *(int64_t*)((char*)(x21) + 0x10) = 0;
                *(int64_t*)(x21) = 0;
                x0 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) - *(int64_t*)(arg2)));
                if (x0 != 0) {
                    x24 = (int64_t)(((int64_t)(x0) >> 2));
                    if (((uint64_t)(x24) >> 62) != 0) goto loc_a762d0;
                    auto call_5_1 = operator_new@plt(x0);
                    *(int64_t*)(x21) = call_5_1;
                    *(int64_t*)((char*)(x21) + 0x8) = call_5_1;
                    *(int64_t*)((char*)(x21) + 0x10) = (call_5_1 + (x24 << 2));
                    x0 = (int64_t)(call_5_1);
                    x1 = (int64_t)(*(int64_t*)(arg2));
                    x23 = (int64_t)(call_5_1);
                    x24 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) - *(int64_t*)(arg2)));
                    if ((*(int64_t*)((char*)(arg2) + 0x8) - x1) >= 1) {
                        auto call_6_1 = memcpy@plt(x23, x1, x24);
                        *(int64_t*)((char*)(x21) + 0x8) = (x23 + x24);
                        x0 = (int64_t)(call_6_1);
                    }
                }
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                x22 = (int64_t)((x22 - 1));
            } while (x22 != 0);
        }
        return x0;
        loc_a762d0:
        throw_length_error_0x5ac8b8(x21);
        loc_a762d8:
        throw_length_error_0x5ac8b8(arg0);
        // 0xa761f0..0xa76358: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // helper @ 0xce4db4 (20 bytes, 5 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce4db4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xaf0);
        // 0xce4db4..0xce4dc8: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xda3bc0 (212 bytes, 53 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_da3bc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_5c2ba8(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_std_vector_std_string;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0xda3bc0..0xda3c94: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x11e4d48 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto LevelDefinition_getRtClass_0x11e4d48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258d6c8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258d6c8) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("LevelDefinition", call_1_2, &LevelDefinition_construct_0x11e4e18);
            LevelDefinition_registerClass_0x11e4e58();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258d6c8));
        }
        return x0;
        // 0x11e4d48..0x11e4db0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x11e4e18 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    auto LevelDefinition_construct_0x11e4e18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(1112);
        sub_11e71a8();
        return call_0_1;
        // 0x11e4e18..0x11e4e58: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x11e4e58 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto LevelDefinition_registerClass_0x11e4e58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "LevelDefinition";
                auto vcall_2_1 = x0->vfunc_5(sp, &LevelDefinition_buildSymbols_0x11e4f24, 1112, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x11e4e58..0x11e4f1c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x11e4f24 (8836 bytes, 2209 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto LevelDefinition_buildSymbols_0x11e4f24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_69 = 0, local_70 = 0, local_80 = 0, local_81 = 0, local_88 = 0, local_90 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258d6c8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x6c8) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("LevelDefinition", call_1_2, &LevelDefinition_construct_0x11e4e18);
            LevelDefinition_registerClass_0x11e4e58();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x6c8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x6c8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x6c8) = call_3_1;
            auto call_3_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_3_1->vfunc_8("LevelDefinition", call_3_2, &LevelDefinition_construct_0x11e4e18);
            LevelDefinition_registerClass_0x11e4e58();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x6c8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_80 = "PropertySheetBase";
        auto vcall_4_1 = arg0->vfunc_11(&sso_80);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        local_80 = 8;
        local_81 = 0x656d614e;
        auto vcall_6_2 = arg0->vfunc_7(4, 1);
        auto vcall_6_3 = arg0->vfunc_10(0, vcall_6_2, 0);
        arg0->vfunc_13(arg1, &local_80, 40, vcall_6_3);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        sso_80 = "Description";
        auto vcall_8_1 = arg0->vfunc_7(4, 1);
        auto vcall_8_2 = arg0->vfunc_10(0, vcall_8_1, 0);
        arg0->vfunc_13(arg1, &sso_80, 64, vcall_8_2);
        sso_80 = "MainObjective";
        auto vcall_10_1 = arg0->vfunc_7(4, 1);
        auto vcall_10_2 = arg0->vfunc_10(0, vcall_10_1, 0);
        arg0->vfunc_13(arg1, &sso_80, 88, vcall_10_2);
        sso_80 = "StartingSun";
        auto vcall_12_1 = arg0->vfunc_7(6, 2);
        arg0->vfunc_13(arg1, &sso_80, 112, vcall_12_1);
        sso_80 = "AddBonusStartingSun";
        auto vcall_14_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_80, 114, vcall_14_1);
        sso_80 = "LevelNumber";
        auto vcall_16_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_80, 116, vcall_16_1);
        sso_80 = "SuppressSunSpawn";
        auto vcall_18_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_80, 115, vcall_18_1);
        auto call_20_1 = operator_new@plt(32);
        local_90 = (int64_t)(call_20_1);
        *(__int128*)(&local_80) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_20_1) + 0xb) = *(__int128*)((char*)("FlickPowerupRightEdgeOffset") + 0xb);
        *(__int128*)(call_20_1) = *(__int128*)("FlickPowerupRightEdgeOffset");
        *(uint8_t*)((char*)(call_20_1) + 0x1b) = 0;
        auto vcall_20_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_80, 120, vcall_20_2);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        std::string sso_60 = "StageModule";
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_22_1 = operator_new@plt(48);
        local_50 = (int64_t)(call_22_1);
        *(uint8_t*)((char*)(call_22_1) + 0x20) = 0;
        *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_22_1) = *(__int128*)("RtWeakPtr<StageModuleProperties>");
        *(__int128*)((char*)(call_22_1) + 0x10) = *(__int128*)((char*)("RtWeakPtr<StageModuleProperties>") + 0x10);
        sub_161b388(&local_40, /* sret_x8= */ &local_80);
        auto call_22_3 = sub_161b22c(arg0, &local_80);
        auto vcall_22_4 = arg0->vfunc_10(3, call_22_3, 0);
        x21 = (int64_t)(vcall_22_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_60, 128, x21);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_60 = "VictoryModule";
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_28_1 = operator_new@plt(48);
        local_50 = (int64_t)(call_28_1);
        *(uint8_t*)((char*)(call_28_1) + 0x20) = 0;
        *(__int128*)(&local_10) = *(__int128*)("RtWeakPtr<OutroModuleProperties>");
        *(__int128*)(&local_20) = *(__int128*)((char*)("RtWeakPtr<OutroModuleProperties>") + 0x10);
        *(__int128*)(&local_40) = *(__int128*)(&local_30);
        *(__int128*)(call_28_1) = *(__int128*)("RtWeakPtr<OutroModuleProperties>");
        *(__int128*)((char*)(call_28_1) + 0x10) = *(__int128*)((char*)("RtWeakPtr<OutroModuleProperties>") + 0x10);
        sub_161b388(&local_40, /* sret_x8= */ &local_80);
        auto call_28_3 = sub_161b22c(arg0, &local_80);
        auto vcall_28_4 = arg0->vfunc_10(3, call_28_3, 0);
        x21 = (int64_t)(vcall_28_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_60, 136, x21);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_60 = "LossModule";
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_34_1 = operator_new@plt(48);
        local_50 = (int64_t)(call_34_1);
        *(uint8_t*)((char*)(call_34_1) + 0x20) = 0;
        *(__int128*)(&local_40) = *(__int128*)(&local_30);
        *(__int128*)(call_34_1) = *(__int128*)(&local_10);
        *(__int128*)((char*)(call_34_1) + 0x10) = *(__int128*)(&local_20);
        sub_161b388(&local_40, /* sret_x8= */ &local_80);
        auto call_34_3 = sub_161b22c(arg0, &local_80);
        auto vcall_34_4 = arg0->vfunc_10(3, call_34_3, 0);
        x21 = (int64_t)(vcall_34_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_60, 144, x21);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_60 = "LevelMutator";
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_40_1 = operator_new@plt(48);
        local_50 = (int64_t)(call_40_1);
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b9aab0: i32x4={49, 0, 39, 0} */;
        *(int64_t*)((char*)(call_40_1) + 0x1f) = *(int64_t*)((char*)("RtWeakPtr<LevelMutatorModuleProperties>") + 0x1f);
        *(__int128*)(call_40_1) = *(__int128*)("RtWeakPtr<LevelMutatorModuleProperties>");
        *(__int128*)((char*)(call_40_1) + 0x10) = *(__int128*)((char*)("RtWeakPtr<LevelMutatorModuleProperties>") + 0x10);
        *(uint8_t*)((char*)(call_40_1) + 0x27) = 0;
        sub_161b388(&local_40, /* sret_x8= */ &local_80);
        auto call_40_3 = sub_161b22c(arg0, &local_80);
        auto vcall_40_4 = arg0->vfunc_10(3, call_40_3, 0);
        x21 = (int64_t)(vcall_40_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_60, 152, x21);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_80 = 0;
        local_88 = 0;
        local_81 = 0x73656c75646f4d;
        local_60 = 0;
        local_68 = 0;
        local_60 = 34;
        local_80 = 14;
        local_90 = 0;
        sso_60 = "std::vector<RtId>";
        auto call_46_1 = sub_5c2660(arg0, &sso_60);
        arg0->vfunc_13(arg1, &local_80, 160, call_46_1);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        local_60 = 0;
        local_68 = 0;
        local_60 = 8;
        local_70 = 0;
        std::string sso_40 = "RtWeakPtr<LootConfig>";
        sub_161b388(&sso_40, /* sret_x8= */ &local_80);
        auto call_50_2 = sub_161b22c(arg0, &local_80);
        auto vcall_50_3 = arg0->vfunc_10(3, call_50_2, 0);
        x21 = (int64_t)(vcall_50_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &local_60, 184, x21);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_80 = "NormalPresentTable";
        auto vcall_56_1 = arg0->vfunc_7(4, 1);
        auto vcall_56_2 = arg0->vfunc_10(0, vcall_56_1, 0);
        arg0->vfunc_13(arg1, &sso_80, 192, vcall_56_2);
        sso_80 = "ShinyPresentTable";
        auto vcall_58_1 = arg0->vfunc_7(4, 1);
        auto vcall_58_2 = arg0->vfunc_10(0, vcall_58_1, 0);
        arg0->vfunc_13(arg1, &sso_80, 216, vcall_58_2);
        sso_80 = "SuppressAwardScreen";
        auto vcall_60_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_80, 240, vcall_60_1);
        local_80 = 0;
        local_88 = 0;
        local_80 = 30;
        local_88 = (int64_t)(*(int64_t*)((char*)("FirstRewardType") + 0x7));
        local_90 = 0;
        local_60 = 0;
        local_68 = 0;
        local_60 = 18;
        local_70 = 0;
        sso_80 = "FirstRewardType";
        local_69 = 101;
        auto call_62_1 = sub_161b22c(arg0, &local_60);
        arg0->vfunc_13(arg1, &sso_80, 244, call_62_1);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_80 = "FirstRewardParam";
        auto vcall_66_1 = arg0->vfunc_7(4, 1);
        auto vcall_66_2 = arg0->vfunc_10(0, vcall_66_1, 0);
        arg0->vfunc_13(arg1, &sso_80, 248, vcall_66_2);
        local_60 = 0;
        local_68 = 0;
        local_60 = 18;
        local_80 = 0;
        local_88 = 0;
        local_80 = 32;
        local_90 = 0;
        local_70 = 0;
        sso_80 = "ReplayRewardType";
        local_69 = 101;
        auto call_68_1 = sub_161b22c(arg0, &local_60);
        arg0->vfunc_13(arg1, &sso_80, 272, call_68_1);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_80 = "ReplayRewardParam";
        auto vcall_72_1 = arg0->vfunc_7(4, 1);
        auto vcall_72_2 = arg0->vfunc_10(0, vcall_72_1, 0);
        arg0->vfunc_13(arg1, &sso_80, 280, vcall_72_2);
        auto call_74_1 = operator_new@plt(32);
        local_90 = (int64_t)(call_74_1);
        *(__int128*)(&local_80) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_74_1) + 0xf) = *(int64_t*)((char*)("GameOverDialogShowBrain") + 0xf);
        *(__int128*)(call_74_1) = *(__int128*)("GameOverDialogShowBrain");
        *(uint8_t*)((char*)(call_74_1) + 0x17) = 0;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        auto vcall_74_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &local_80, 304, vcall_74_2);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        sso_80 = "ShowZombieThreatAlerts";
        auto vcall_76_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_80, 305, vcall_76_1);
        sso_80 = "FirstIntroNarrative";
        auto vcall_78_1 = arg0->vfunc_7(4, 1);
        auto vcall_78_2 = arg0->vfunc_10(0, vcall_78_1, 0);
        arg0->vfunc_13(arg1, &sso_80, 312, vcall_78_2);
        sso_80 = "ReplayIntroNarrative";
        auto vcall_80_1 = arg0->vfunc_7(4, 1);
        auto vcall_80_2 = arg0->vfunc_10(0, vcall_80_1, 0);
        arg0->vfunc_13(arg1, &sso_80, 336, vcall_80_2);
        sso_80 = "FirstOutroNarrative";
        auto vcall_82_1 = arg0->vfunc_7(4, 1);
        auto vcall_82_2 = arg0->vfunc_10(0, vcall_82_1, 0);
        arg0->vfunc_13(arg1, &sso_80, 360, vcall_82_2);
        sso_80 = "ReplayOutroNarrative";
        auto vcall_84_1 = arg0->vfunc_7(4, 1);
        auto vcall_84_2 = arg0->vfunc_10(0, vcall_84_1, 0);
        arg0->vfunc_13(arg1, &sso_80, 0x180, vcall_84_2);
        sso_80 = "ForceNextLevel";
        auto vcall_86_1 = arg0->vfunc_7(4, 1);
        auto vcall_86_2 = arg0->vfunc_10(0, vcall_86_1, 0);
        arg0->vfunc_13(arg1, &sso_80, 408, vcall_86_2);
        sso_80 = "ForceWarpTunnel";
        auto vcall_88_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_80, 432, vcall_88_1);
        sso_80 = "ForceToWorldMap";
        auto vcall_90_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_80, 433, vcall_90_1);
        auto call_92_1 = operator_new@plt(32);
        local_90 = (int64_t)(call_92_1);
        *(__int128*)(&local_80) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_92_1) + 0x9) = *(__int128*)((char*)("RepeatPlayForceToWorldMap") + 0x9);
        *(__int128*)(call_92_1) = *(__int128*)("RepeatPlayForceToWorldMap");
        *(uint8_t*)((char*)(call_92_1) + 0x19) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        auto vcall_92_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &local_80, 434, vcall_92_2);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        sso_80 = "IsVasebreaker";
        auto vcall_94_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_80, 435, vcall_94_1);
        sso_80 = "IsDangerRoom";
        auto vcall_96_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_80, 436, vcall_96_1);
        sso_80 = "IsLevelOfTheDay";
        auto vcall_98_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_80, 437, vcall_98_1);
        sso_80 = "DisableRestart";
        auto vcall_100_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_80, 438, vcall_100_1);
        sso_80 = "CompletionAchievement";
        auto vcall_102_1 = arg0->vfunc_7(4, 1);
        auto vcall_102_2 = arg0->vfunc_10(0, vcall_102_1, 0);
        arg0->vfunc_13(arg1, &sso_80, 440, vcall_102_2);
        sso_80 = "GameFeaturesToUnlock";
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_104_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_104_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_104_1) + 0x10) = *(int64_t*)((char*)("std::vector<GameFeature>") + 0x10);
        *(__int128*)(call_104_1) = *(__int128*)("std::vector<GameFeature>");
        *(uint8_t*)((char*)(call_104_1) + 0x18) = 0;
        auto call_104_2 = sub_6cbdd8(arg0, &local_60);
        arg0->vfunc_13(arg1, &sso_80, 464, call_104_2);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_80 = "MusicType";
        auto vcall_108_1 = arg0->vfunc_7(4, 1);
        auto vcall_108_2 = arg0->vfunc_10(0, vcall_108_1, 0);
        arg0->vfunc_13(arg1, &sso_80, 488, vcall_108_2);
        sso_80 = "ResourceGroupNames";
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_110_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_110_1);
        *(int64_t*)((char*)(call_110_1) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(&local_20) = *(__int128*)("std::vector<std::string>");
        *(__int128*)(&local_60) = *(__int128*)(&local_30);
        *(__int128*)(call_110_1) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_110_1) + 0x18) = 0;
        auto call_110_2 = sub_5c2ba8(arg0, &local_60);
        arg0->vfunc_13(arg1, &sso_80, 592, call_110_2);
        x21 = (int64_t)(*(int64_t*)((char*)("std::vector<std::string>") + 0x10));
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_80 = "GroupsToUnloadForAds";
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_114_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_114_1);
        *(int64_t*)((char*)(call_114_1) + 0x10) = x21;
        *(uint8_t*)((char*)(call_114_1) + 0x18) = 0;
        *(__int128*)(&local_60) = *(__int128*)(&local_30);
        *(__int128*)(call_114_1) = *(__int128*)(&local_20);
        auto call_114_2 = sub_5c2ba8(arg0, &local_60);
        arg0->vfunc_13(arg1, &sso_80, 640, call_114_2);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_80 = "LevelPrerequisites";
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_118_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_118_1);
        *(int64_t*)((char*)(call_118_1) + 0x10) = x21;
        *(uint8_t*)((char*)(call_118_1) + 0x18) = 0;
        *(__int128*)(&local_60) = *(__int128*)(&local_30);
        *(__int128*)(call_118_1) = *(__int128*)(&local_20);
        auto call_118_2 = sub_5c2ba8(arg0, &local_60);
        arg0->vfunc_13(arg1, &sso_80, 616, call_118_2);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_80 = "DraperPromo";
        auto vcall_122_1 = arg0->vfunc_7(4, 1);
        auto vcall_122_2 = arg0->vfunc_10(0, vcall_122_1, 0);
        arg0->vfunc_13(arg1, &sso_80, 0x200, vcall_122_2);
        sso_80 = "LevelPowerupSet";
        auto vcall_124_1 = arg0->vfunc_7(4, 1);
        auto vcall_124_2 = arg0->vfunc_10(0, vcall_124_1, 0);
        arg0->vfunc_13(arg1, &sso_80, 536, vcall_124_2);
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        local_80 = 16;
        local_81 = 0x6d614a6c6576654c;
        auto vcall_126_1 = arg0->vfunc_7(4, 1);
        auto vcall_126_2 = arg0->vfunc_10(0, vcall_126_1, 0);
        arg0->vfunc_13(arg1, &local_80, 560, vcall_126_2);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        sso_80 = "DoMusicChanges";
        auto vcall_128_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_80, 584, vcall_128_1);
        sso_80 = "RandomLevelSet";
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_130_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_130_1);
        *(int64_t*)((char*)(call_130_1) + 0x10) = x21;
        *(uint8_t*)((char*)(call_130_1) + 0x18) = 0;
        *(__int128*)(&local_60) = *(__int128*)(&local_30);
        *(__int128*)(call_130_1) = *(__int128*)(&local_20);
        auto call_130_2 = sub_5c2ba8(arg0, &local_60);
        arg0->vfunc_13(arg1, &sso_80, 664, call_130_2);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_80 = "LoadDefaultMusic";
        auto vcall_134_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_80, 688, vcall_134_1);
        auto call_136_1 = operator_new@plt(32);
        local_90 = (int64_t)(call_136_1);
        *(int64_t*)((char*)(call_136_1) + 0xf) = *(int64_t*)((char*)("SuppressDynamicTutorial") + 0xf);
        *(__int128*)(call_136_1) = *(__int128*)("SuppressDynamicTutorial");
        *(__int128*)(&local_80) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_136_1) + 0x17) = 0;
        auto vcall_136_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &local_80, 689, vcall_136_2);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        sso_80 = "ZombieLevel";
        auto vcall_138_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_80, 692, vcall_138_1);
        sso_80 = "GridItemLevel";
        auto vcall_140_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_80, 696, vcall_140_1);
        sso_80 = "FixedPlantLevel";
        auto vcall_142_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_80, 700, vcall_142_1);
        auto call_144_1 = operator_new@plt(32);
        local_90 = (int64_t)(call_144_1);
        *(__int128*)((char*)(call_144_1) + 0x9) = *(__int128*)((char*)("SuppressPlantfoodPurchase") + 0x9);
        *(__int128*)(call_144_1) = *(__int128*)("SuppressPlantfoodPurchase");
        *(__int128*)(&local_80) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_144_1) + 0x19) = 0;
        auto vcall_144_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &local_80, 704, vcall_144_2);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        auto call_146_1 = operator_new@plt(32);
        local_90 = (int64_t)(call_146_1);
        *(int64_t*)((char*)(call_146_1) + 0xf) = *(int64_t*)((char*)("SuppressAccountUpgrades") + 0xf);
        *(__int128*)(call_146_1) = *(__int128*)("SuppressAccountUpgrades");
        *(__int128*)(&local_80) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_146_1) + 0x17) = 0;
        auto vcall_146_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &local_80, 705, vcall_146_2);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        sso_80 = "DisablePlantBoosts";
        auto vcall_148_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_80, 706, vcall_148_1);
        sso_80 = "DisableSaveGame";
        auto vcall_150_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_80, 707, vcall_150_1);
        local_80 = 0;
        local_88 = 0;
        local_80 = 32;
        local_60 = 0;
        local_68 = 0;
        local_60 = 30;
        local_90 = 0;
        local_68 = (int64_t)(*(int64_t*)((char*)("LevelGenResults") + 0x7));
        local_70 = 0;
        sso_80 = "GeneratorResults";
        sso_60 = "LevelGenResults";
        auto call_152_1 = sub_161b22c(arg0, &sso_60);
        arg0->vfunc_13(arg1, &sso_80, 712, call_152_1);
        sso_80 = "PerksDisabledInLevel";
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_156_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_156_1);
        *(int64_t*)((char*)(call_156_1) + 0x10) = x21;
        *(uint8_t*)((char*)(call_156_1) + 0x18) = 0;
        *(__int128*)(&local_60) = *(__int128*)(&local_30);
        *(__int128*)(call_156_1) = *(__int128*)(&local_20);
        auto call_156_2 = sub_5c2ba8(arg0, &local_60);
        arg0->vfunc_13(arg1, &sso_80, 1064, call_156_2);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        auto call_160_1 = operator_new@plt(32);
        local_90 = (int64_t)(call_160_1);
        *(uint8_t*)((char*)(call_160_1) + 0x1a) = 0;
        local_60 = 0;
        local_68 = 0;
        *(__int128*)(&local_80) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_160_1) + 0xa) = *(__int128*)((char*)("PerksDisabledPerDifficulty") + 0xa);
        *(__int128*)(call_160_1) = *(__int128*)("PerksDisabledPerDifficulty");
        local_70 = 0;
        auto call_160_2 = operator_new@plt(48);
        local_70 = (int64_t)(call_160_2);
        *(__int128*)(&local_60) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
        *(int64_t*)((char*)(call_160_2) + 0x1d) = *(int64_t*)((char*)("std::vector<std::vector<std::string>>") + 0x1d);
        *(__int128*)(call_160_2) = *(__int128*)("std::vector<std::vector<std::string>>");
        *(__int128*)((char*)(call_160_2) + 0x10) = *(__int128*)((char*)("std::vector<std::vector<std::string>>") + 0x10);
        *(uint8_t*)((char*)(call_160_2) + 0x25) = 0;
        auto call_160_3 = sub_da3bc0(arg0, &local_60);
        auto vcall_160_4 = arg0->vfunc_13(arg1, &local_80, 1088, call_160_3);
        x0 = (int64_t)(vcall_160_4);
        if (((local_60) & 1) != 0) {
            auto call_161_1 = operator_delete@plt(local_70);
            x0 = (int64_t)(call_161_1);
        }
        if (((local_80) & 1) != 0) {
            auto call_163_1 = operator_delete@plt(local_90);
            x0 = (int64_t)(call_163_1);
        }
        return x0;
        // 0x11e4f24..0x11e71a8: 2209 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 256 basic blocks (68 unwind)
    }

    // helper @ 0x11e71a8 (2272 bytes, 568 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11e71a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x23 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_70 = 0, local_78 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0;
        sub_8ae3a8(arg0);
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        local_78 = (int64_t)((arg0 + 88));
        *(int64_t*)(arg0) = &vtable_LevelDefinition;
        memset@plt((arg0 + 40), 0, 72);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 128));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 136));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 144));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 152));
        *(int64_t*)((arg0 + 0xa0)) = 0;
        *(int64_t*)((char*)((arg0 + 0xa0)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xa0)) + 0x10) = 0;
        RtWeakPtr_InitNull_0x14d90dc(((arg0 + 0xa0) + 24));
        *(int64_t*)((arg0 + 0xc0)) = 0;
        *(int64_t*)((char*)((arg0 + 0xc0)) + 0x40) = 0;
        *(int64_t*)((char*)((arg0 + 0xc0)) + 0x48) = 0;
        local_70 = (int64_t)(((arg0 + 0xc0) + 368));
        *(int64_t*)(((arg0 + 0xc0) + 0x38)) = 0;
        *(int64_t*)(((arg0 + 0xc0) + 0x58)) = 0;
        *(int64_t*)((char*)((arg0 + 0xc0)) + 0x60) = 0;
        *(int64_t*)((char*)((arg0 + 0xc0)) + 0x68) = 0;
        *(int64_t*)((char*)((arg0 + 0xc0)) + 0x20) = 0;
        *(int64_t*)((char*)((arg0 + 0xc0)) + 0x28) = 0;
        *(int64_t*)((char*)((arg0 + 0xc0)) + 0x10) = 0;
        *(int64_t*)((char*)((arg0 + 0xc0)) + 0x18) = 0;
        *(int64_t*)((char*)((arg0 + 0xc0)) + 0x8) = 0;
        memset@plt(((arg0 + 0xc0) + 120), 0, 120);
        memset@plt(((arg0 + 0xc0) + 248), 0, 144);
        memset@plt(((arg0 + 0xc0) + 400), 0, 96);
        sub_a2459c(((arg0 + 0xc0) + 520));
        *(__int128*)((arg0 + 1096)) = 0.0;
        *(__int128*)((arg0 + 1080)) = 0.0;
        *(__int128*)((arg0 + 1064)) = 0.0;
        *(uint16_t*)((char*)(arg0) + 0x70) = 50;
        *(int32_t*)((char*)(arg0) + 0x74) = 0;
        *(int32_t*)((char*)(arg0) + 0x78) = 0;
        *(uint8_t*)((char*)(arg0) + 0x72) = 1;
        sub_5afa28(local_78, "[SURVIVE_ZOMBIE_ATTACK]", 23);
        *(uint8_t*)((char*)(arg0) + 0xf0) = 0;
        *(uint16_t*)((arg0 + 435)) = 0;
        *(uint8_t*)((char*)(arg0) + 0x1b5) = 0;
        *(uint8_t*)((char*)(arg0) + 0x1b0) = 0;
        *(uint8_t*)((char*)(arg0) + 0x131) = 1;
        *(uint8_t*)((char*)(arg0) + 0x73) = 0;
        auto call_0_13 = sub_75c2b8();
        local_a0 = 0;
        local_a8 = 0;
        local_b0 = 0;
        auto call_0_14 = operator_new@plt(32);
        local_b0 = (int64_t)(call_0_14);
        *(__int128*)(&local_a0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_0_14) + 0xd) = *(__int128*)((char*)("RemoveLevelDefaultCollectible") + 0xd);
        *(__int128*)(call_0_14) = *(__int128*)("RemoveLevelDefaultCollectible");
        *(uint8_t*)((char*)(call_0_14) + 0x1d) = 0;
        auto call_0_15 = sub_75c7c0(call_0_13, &local_a0);
        x23 = (int64_t)((arg0 + 136));
        x26 = (int64_t)(((int32_t)(call_0_15)));
        x27 = (int64_t)(((arg0 + 0xc0) + 0x38));
        x28 = (int64_t)(((arg0 + 0xc0) + 0x58));
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        if ((((int32_t)x26) & 1) != 0) {
            *(int32_t*)((char*)(arg0) + 0xf4) = 0;
            *(int32_t*)((char*)(arg0) + 0x110) = 0;
        } else {
            *(int32_t*)((char*)(arg0) + 0xf4) = 2;
            sub_5afa28(arg0, "moneybag", 8);
            *(int32_t*)((char*)(arg0) + 0x110) = 2;
            sub_5afa28(arg0, "moneybag", 8);
        }
        *(uint8_t*)((char*)(arg0) + 0x130) = 1;
        *(uint16_t*)((arg0 + 433)) = 0;
        *(uint8_t*)((char*)(arg0) + 0x1b6) = 0;
        auto call_5_1 = sub_14d8788();
        auto call_5_2 = sub_14d8934(call_5_1, "V");
        local_a0 = (int64_t)(((int32_t)(call_5_2)));
        auto call_5_3 = sub_14d8788();
        sub_14d89c4(call_5_3, local_a0);
        auto call_5_5 = sub_14d8788();
        auto call_5_6 = sub_14d896c(call_5_5, local_a0);
        local_a8 = (int64_t)(call_5_6);
        auto call_5_7 = sub_14d8788();
        auto call_5_8 = sub_14d8934(call_5_7, "L");
        local_80 = (int64_t)(((int32_t)(call_5_8)));
        auto call_5_9 = sub_14d8788();
        sub_14d89c4(call_5_9, local_80);
        auto call_5_11 = sub_14d8788();
        auto call_5_12 = sub_14d896c(call_5_11, local_80);
        sub_14d913c(&local_90, &local_a0, &local_80);
        RtWeakPtr_InitNull_0x14d90dc(&local_98);
        RtWeakPtr_CopyAssign_0x14d920c(&local_98, &local_90);
        sub_14d91c8(x23, &local_98);
        RtWeakPtr_Reset_0x14d9154(&local_98);
        RtWeakPtr_Reset_0x14d9154(&local_90);
        auto call_5_19 = sub_14d8788();
        sub_14d89ec(call_5_19, local_80);
        auto call_5_21 = sub_14d8788();
        sub_14d89ec(call_5_21, local_a0);
        *(uint8_t*)((char*)(arg0) + 0x2b0) = 1;
        auto call_5_23 = sub_5afa28(local_70, g_data_0x1c7dc30, 0);
        *(uint8_t*)((char*)(arg0) + 0x248) = 1;
        *(uint8_t*)((char*)(arg0) + 0x2b1) = 0;
        *(__int128*)((arg0 + 692)) = *(__int128*)(&g_data_0x1c21130) /* rodata 0x1c21130: i32x4={1, 1, -1, 0} */;
        x0 = (int64_t)(call_5_23);
        return x0;
        // 0x11e71a8..0x11e7a88: 568 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 149 basic blocks (18 unwind)
    }

    // helper @ 0x11fa98c (1712 bytes, 428 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_11fa98c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_8c = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (v0_1 != 0) {
            local_b0 = 0;
            local_b8 = 0;
            local_90 = 0;
            local_a8 = (int64_t)(((char*)(&local_a8) + 8));
            local_a0 = 0;
            auto call_1_1 = sub_11fb03c(x0, x1, &local_90, &local_8c, /* sret_x8= */ &local_a8);
            x0 = (int64_t)(call_1_1);
            x20 = (int64_t)(local_8c);
            x27 = (int64_t)(((char*)(&local_a8) + 8));
            x28 = (int64_t)((&local_50 | 4));
            loc_11faa10: // loop header
            sub_11fb17c(x0, &local_90, ((int32_t)x20), /* sret_x8= */ &local_70);
            auto call_3_2 = sub_14a3530(&local_70);
            x0 = (int64_t)(call_3_2);
            if (((x0) & 1) != 0) {
                auto call_4_1 = sub_14a2e4c(&local_70, /* sret_x8= */ &local_50);
                x0 = (int64_t)(call_4_1);
                x8 = (int64_t)((((local_50) & 1) == 0));
                x9 = (int64_t)(((((local_50) & 1) == 0) ? ((uint64_t)(local_50) >> 1) : local_58));
                if (((int32_t)((x8 ? ((uint64_t)(local_50) >> 1) : local_58))) < 1) {
                } else {
                    loc_11fab58: // loop header
                    x2 = -1;
                    x3 = 0;
                    x9 = (int64_t)(((int32_t)(x9)));
                    x10 = (int64_t)((((((int32_t)x8) & 1) != 0) ? x28 : local_60));
                    x11 = 0;
                    do {
                        x12 = (int64_t)(*(int32_t*)((char*)(x10) + (x3 << 2)));
                        if ((((int32_t)x11) & 1) != 0) {
                            if (((int32_t)x12) == 125) goto loc_11faba8;
                            x11 = 1;
                            goto loc_11fab98;
                        }
                        x2 = (int64_t)(((((int32_t)x12) == 123) ? ((int32_t)x3) : ((int32_t)x2)));
                        x11 = (int64_t)((((int32_t)x12) == 123));
                        loc_11fab98:
                        x3 = (int64_t)((x3 + 1));
                    } while (x3 < x9);
                }
                loc_11fac90:
                local_8c = (int64_t)(((int32_t)((((int32_t)(local_8c)) + 1))));
                x20 = (int64_t)((((int32_t)(local_8c)) + 1));
                if ((((int32_t)x8) & 1) == 0) {
                    auto call_39_1 = operator_delete@plt(local_60);
                    x0 = (int64_t)(call_39_1);
                }
                if (((local_70) & 1) == 0) goto loc_11faa10;
                goto loc_11faa08;
            }
            if (((local_70) & 1) != 0) {
                auto call_43_1 = operator_delete@plt(local_80);
                x0 = (int64_t)(call_43_1);
            }
            x25 = (int64_t)(local_a8);
            if (x25 != x27) {
                x24 = (int64_t)((&local_70 | 1));
                do {
                    local_80 = 0;
                    local_70 = 0;
                    x8 = (int64_t)((x25 + 0x20));
                    if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                        local_80 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                        *(__int128*)(&local_70) = *(__int128*)(x8);
                    } else {
                        x20 = (int64_t)(*(int64_t*)((char*)(x25) + 0x28));
                        if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_11faf00;
                        x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x30));
                        if ((uint64_t)(x20) < (uint64_t)(23)) {
                            local_70 = (int64_t)(((int32_t)((x20 << 1))));
                            x22 = (int64_t)(x24);
                            if (x20 != 0) goto loc_11fad4c;
                            goto loc_11fad5c;
                        }
                        auto call_52_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                        local_70 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                        x22 = (int64_t)(call_52_1);
                        loc_11fad4c:
                        auto call_53_1 = memcpy@plt(x22, x21, x20);
                        x0 = (int64_t)(call_53_1);
                        loc_11fad5c:
                        *(uint8_t*)((char*)(x22) + x20) = 0;
                    }
                    sub_11fa250(x0, &local_70, /* sret_x8= */ &local_38);
                    auto call_55_2 = RtObjectIdMgr_GetInstance_0x14d925c(&local_38);
                    if (((call_55_2) & 1) != 0) {
                        x20 = (int64_t)RtWeakPtr_Resolve(&local_38);
                        if (x20 != 0) {
                            x20 = (int64_t)RtWeakPtr_Resolve(&local_38);
                            x20->vfunc_13(arg2);
                        }
                    }
                    auto call_66_1 = RtWeakPtr_Reset_0x14d9154(&local_38);
                    x0 = (int64_t)(call_66_1);
                    if (((local_70) & 1) != 0) {
                        auto call_67_1 = operator_delete@plt(local_80);
                        x0 = (int64_t)(call_67_1);
                    }
                    x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                    if (x8 != 0) {
                        do {
                            int64_t prev_x8_69 = x8;
                            x8 = (int64_t)(*(int64_t*)(x8));
                            x25 = (int64_t)(prev_x8_69);
                        } while (x25 != 0);
                        goto loc_11faea4;
                    }
                    x8 = (int64_t)((x25 + 0x10));
                    x9 = (int64_t)(*(int64_t*)((x25 + 0x10)));
                    if (*(int64_t*)(*(int64_t*)(x8)) != x25) {
                        do {
                            bool cond_72 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                            int64_t prev_x8_72 = x8;
                            x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                            x25 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_72) + 0x10)));
                        } while (cond_72);
                        goto loc_11faea4;
                    }
                    x25 = (int64_t)(x9);
                    loc_11faea4:
                } while (x25 != x27);
            }
            if (((local_90) & 1) != 0) {
                operator_delete@plt(local_a0);
            }
            auto call_78_1 = sub_5c95e4(&local_a8, local_b0);
            x0 = (int64_t)(call_78_1);
        }
        return x0;
        loc_11faa08: // loop header
        auto call_2_1 = operator_delete@plt(local_80);
        x0 = (int64_t)(call_2_1);
        goto loc_11faa10;
        loc_11faa5c: // loop header
        auto call_6_1 = operator_new@plt(56);
        *(int64_t*)((call_6_1 + 0x20)) = 0;
        *(int64_t*)((char*)((call_6_1 + 0x20)) + 0x8) = 0;
        *(int64_t*)((char*)((call_6_1 + 0x20)) + 0x10) = 0;
        x0 = (int64_t)((call_6_1 + 0x20));
        x20 = (int64_t)(call_6_1);
        if (((local_20) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = local_30;
            *(__int128*)(x0) = *(__int128*)(&local_20);
        } else {
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_11faef8;
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x20) + 0x20) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((x20 + 33));
                if (x22 != 0) goto loc_11faadc;
                goto loc_11faaec;
            }
            auto call_12_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x28) = x22;
            *(int64_t*)((char*)(x20) + 0x30) = call_12_1;
            *(int64_t*)((char*)(x20) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_12_1);
            loc_11faadc:
            memcpy@plt(x24, x23, x22);
            loc_11faaec:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(int64_t*)(x20) = 0;
        *(int64_t*)((char*)(x20) + 0x8) = 0;
        *(int64_t*)((char*)(x20) + 0x10) = local_c0;
        *(int64_t*)(x21) = x20;
        x8 = (int64_t)(*(int64_t*)(local_a8));
        if (x8 != 0) {
            local_a8 = (int64_t)(x8);
            x20 = (int64_t)(*(int64_t*)(x21));
        }
        auto call_17_1 = sub_5ad004(local_b0, x20);
        local_b8 = (int64_t)((local_b8 + 1));
        x0 = (int64_t)(call_17_1);
        if (((local_8) & 1) != 0) {
            loc_11fab34: // loop header
            auto call_18_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_18_1);
            if (((local_20) & 1) == 0) goto loc_11fac60;
            loc_11fab44: // loop header
            auto call_19_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_19_1);
            if (((local_38) & 1) != 0) goto loc_11fac68;
            goto loc_11fac70;
        }
        loc_11fac58:
        if (((local_20) & 1) != 0) goto loc_11fab44;
        loc_11fac60:
        if (((local_38) & 1) != 0) {
            loc_11fac68:
            auto call_36_1 = operator_delete@plt(local_48);
            x0 = (int64_t)(call_36_1);
        }
        loc_11fac70:
        x8 = (int64_t)((((local_50) & 1) == 0));
        x9 = (int64_t)(((((local_50) & 1) == 0) ? ((uint64_t)(local_50) >> 1) : local_58));
        if (((int32_t)((x8 ? ((uint64_t)(local_50) >> 1) : local_58))) > 0) goto loc_11fab58;
        goto loc_11fac90;
        loc_11faba8:
        local_38 = 0;
        local_48 = 0;
        sub_11fb344(x0, &local_50, x2, x3, &local_38, /* sret_x8= */ &local_20);
        if (((local_50) & 1) == 0) {
            local_50 = 0;
        } else {
            *(int32_t*)(local_60) = 0;
            local_58 = 0;
        }
        auto call_31_1 = sub_5b5f6c(&local_50, 0);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_8 = 0;
        local_60 = (int64_t)(local_30);
        *(__int128*)(&local_50) = *(__int128*)(&local_20);
        local_18 = 0;
        auto call_31_2 = sub_11fb55c(call_31_1, &local_38, &local_20, &local_8);
        x0 = (int64_t)(call_31_2);
        if (((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28) != 0) {
            auto call_32_1 = sub_5cc9b8(&local_a8, &local_c0, &local_20);
            x0 = (int64_t)(call_32_1);
            x21 = (int64_t)(call_32_1);
            if (*(int64_t*)(x0) == 0) goto loc_11faa5c;
        }
        if (((local_8) & 1) != 0) goto loc_11fab34;
        goto loc_11fac58;
        loc_11faef8:
        throw_length_error_0x5ac64c();
        loc_11faf00:
        throw_length_error_0x5ac64c(&local_70);
        // 0x11fa98c..0x11fb03c: 428 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 118 basic blocks (12 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x24a63b0) ---
    //   [0] 0x11e4db0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x11e4f1c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x7c39a0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x11e7ca4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x11e7a88  own implementation (rendered above); introduced by PropertySheetBase
};
