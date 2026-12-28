// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: StageModuleProperties | VTable: 0x23a26d0 (18 virtual slots) | type_info 0x23a2760 | sizeof: 0x260 (608 bytes)
// C++ name: StageModuleProperties
// Inheritance (RTTI primary bases): StageModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: boardAndCore (RTTI root StageModuleProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class StageModuleProperties : public LevelModuleProperties {
public:
    // Member Fields (47 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ResourceGroupNames; // +0x28 (LevelModuleProperties :: std::vector<std::string>, default=[])
    uint64_t DifficultyProps; // +0x40 (LevelModuleProperties :: RtWeakPtr<>)
    void* IconImage; // +0x48 (LevelModuleProperties :: std::string, default="")
    void* IconText; // +0x60 (LevelModuleProperties :: std::string, default="")
    void* BackgroundResourceGroup; // +0x80 (StageModuleProperties :: std::string, default="")
    uint64_t BackgroundResourceGroup_size; // +0x88 (StageModuleProperties::BackgroundResourceGroup.__size_ :: uint64_t)
    char* BackgroundResourceGroup_data; // +0x90 (StageModuleProperties::BackgroundResourceGroup.__data_ :: char*)
    void* BackgroundImagePrefix; // +0x98 (StageModuleProperties :: std::string, default="")
    char* BackgroundImagePrefix_data; // +0xa8 (StageModuleProperties::BackgroundImagePrefix.__data_ :: char*)
    void* StagePrefix; // +0xb0 (StageModuleProperties :: std::string, default="")
    char* StagePrefix_data; // +0xc0 (StageModuleProperties::StagePrefix.__data_ :: char*)
    void* BasicZombieTypeName; // +0xc8 (StageModuleProperties :: std::string, default="")
    char* BasicZombieTypeName_data; // +0xd8 (StageModuleProperties::BasicZombieTypeName.__data_ :: char*)
    void* FlagZombieTypeName; // +0xe0 (StageModuleProperties :: std::string, default="")
    char* FlagZombieTypeName_data; // +0xf0 (StageModuleProperties::FlagZombieTypeName.__data_ :: char*)
    int64_t FlagVeteranZombieTypeNames; // +0xf8 (StageModuleProperties :: std::vector<std::string>, default=[])
    int64_t FlagVeteranZombieTypeNames_end; // +0x100 (StageModuleProperties::FlagVeteranZombieTypeNames.__end_ :: int64_t)
    void* Armor1ZombieTypeName; // +0x110 (StageModuleProperties :: std::string, default="")
    char* Armor1ZombieTypeName_data; // +0x120 (StageModuleProperties::Armor1ZombieTypeName.__data_ :: char*)
    void* Armor2ZombieTypeName; // +0x128 (StageModuleProperties :: std::string, default="")
    char* Armor2ZombieTypeName_data; // +0x138 (StageModuleProperties::Armor2ZombieTypeName.__data_ :: char*)
    void* Armor4ZombieTypeName; // +0x140 (StageModuleProperties :: std::string, default="")
    char* Armor4ZombieTypeName_data; // +0x150 (StageModuleProperties::Armor4ZombieTypeName.__data_ :: char*)
    void* MusicSuffix; // +0x158 (StageModuleProperties :: std::string, default="")
    char* MusicSuffix_data; // +0x168 (StageModuleProperties::MusicSuffix.__data_ :: char*)
    void* MusicSuffixMinigame; // +0x170 (StageModuleProperties :: std::string, default="")
    char* MusicSuffixMinigame_data; // +0x180 (StageModuleProperties::MusicSuffixMinigame.__data_ :: char*)
    void* AmbientAudioSuffix; // +0x188 (StageModuleProperties :: std::string, default="")
    char* AmbientAudioSuffix_data; // +0x198 (StageModuleProperties::AmbientAudioSuffix.__data_ :: char*)
    void* RailcartDefaultTypeName; // +0x1a0 (StageModuleProperties :: std::string, default="railcart_cowboy")
    char* RailcartDefaultTypeName_data; // +0x1b0 (StageModuleProperties::RailcartDefaultTypeName.__data_ :: char*)
    void* GravestoneDefaultTypeName; // +0x1b8 (StageModuleProperties :: std::string, default="gravestone_egypt")
    char* GravestoneDefaultTypeName_data; // +0x1c8 (StageModuleProperties::GravestoneDefaultTypeName.__data_ :: char*)
    void* DirtSpawnEffectName; // +0x1d0 (StageModuleProperties :: std::string, default="POPANIM_EFFECTS_DIRT_SPAWN_DIRT")
    char* DirtSpawnEffectName_data; // +0x1e0 (StageModuleProperties::DirtSpawnEffectName.__data_ :: char*)
    void* ZombieEventAudio; // +0x1e8 (StageModuleProperties :: std::string, default="")
    char* ZombieEventAudio_data; // +0x1f8 (StageModuleProperties::ZombieEventAudio.__data_ :: char*)
    void* LevelPowerupSet; // +0x200 (StageModuleProperties :: std::string, default="")
    char* LevelPowerupSet_data; // +0x210 (StageModuleProperties::LevelPowerupSet.__data_ :: char*)
    int64_t DisabledStreetCells; // +0x218 (StageModuleProperties :: std::vector<Point>, default=[])
    int64_t DisabledStreetCells_end; // +0x220 (StageModuleProperties::DisabledStreetCells.__end_ :: int64_t)
    void* ProgressFlagAsset; // +0x230 (StageModuleProperties :: std::string, default="IMAGE_UI_HUD_INGAME_PROGRESS_METER_FLAG_DEFAULT")
    char* ProgressFlagAsset_data; // +0x240 (StageModuleProperties::ProgressFlagAsset.__data_ :: char*)
    void* StarChallengeUnlockLevel; // +0x248 (StageModuleProperties :: std::string, default="")
    char* StarChallengeUnlockLevel_data; // +0x258 (StageModuleProperties::StarChallengeUnlockLevel.__data_ :: char*)

    // vtable[0] @ 0x81da18 (104 bytes, 26 instructions)
    // strings: ["StageModuleProperties"]
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2571a28));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2571a28) = call_1_1;
            auto call_1_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_1_1->vfunc_8("StageModuleProperties", call_1_2, &StageModuleProperties_construct_0x81da80);
            StageModuleProperties_registerClass_0x81dac0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2571a28));
        }
        return x0;
        // 0x81da18..0x81da80: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x81df28 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x81df28..0x81df30: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x6816a0 (584 bytes, 146 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_StageModuleProperties;
        if (((this->StarChallengeUnlockLevel) & 1) == 0) {
            if (((this->ProgressFlagAsset) & 1) != 0) goto loc_681798;
            loc_6816d4: // loop header
            x0 = (int64_t)(this->DisabledStreetCells);
            if (x0 != 0) {
                loc_6816dc: // loop header
                this->DisabledStreetCells_end = x0;
                operator_delete@plt(x0);
            }
            loc_6816e4: // loop header
            if (((this->LevelPowerupSet) & 1) != 0) goto loc_6817ac;
            if (((this->ZombieEventAudio) & 1) != 0) goto loc_6817bc;
            loc_6816f4: // loop header
            if (((this->DirtSpawnEffectName) & 1) != 0) goto loc_6817cc;
            loc_6816fc: // loop header
            if (((this->GravestoneDefaultTypeName) & 1) != 0) goto loc_6817dc;
            loc_681704: // loop header
            if (((this->RailcartDefaultTypeName) & 1) != 0) goto loc_6817ec;
            loc_68170c: // loop header
            if (((this->AmbientAudioSuffix) & 1) != 0) goto loc_6817fc;
            loc_681714: // loop header
            if (((this->MusicSuffixMinigame) & 1) != 0) goto loc_68180c;
            loc_68171c: // loop header
            if (((this->MusicSuffix) & 1) != 0) goto loc_68181c;
            loc_681724: // loop header
            if (((this->Armor4ZombieTypeName) & 1) != 0) goto loc_68182c;
            loc_68172c: // loop header
            if (((this->Armor2ZombieTypeName) & 1) != 0) goto loc_68183c;
            loc_681734: // loop header
            if (((this->Armor1ZombieTypeName) & 1) != 0) goto loc_68184c;
            loc_68173c: // loop header
            x20 = (int64_t)(this->FlagVeteranZombieTypeNames);
            if (x20 != 0) goto loc_68185c;
            loc_681744: // loop header
            if (((this->FlagZombieTypeName) & 1) != 0) goto loc_6818a4;
            loc_68174c: // loop header
            if (((this->BasicZombieTypeName) & 1) != 0) goto loc_6818b4;
            loc_681754: // loop header
            if (((this->StagePrefix) & 1) != 0) goto loc_6818c4;
            loc_68175c: // loop header
            if (((this->BackgroundImagePrefix) & 1) != 0) goto loc_6818d4;
            loc_681764: // loop header
            if (((this->BackgroundResourceGroup) & 1) != 0) {
                loc_68176c: // loop header
                operator_delete@plt(this->BackgroundResourceGroup_data);
            }
            loc_681774: // loop header
            return LevelModuleProperties_vfunc_2_0x5f50ac(this);
        }
        operator_delete@plt(this->StarChallengeUnlockLevel_data);
        if (((this->ProgressFlagAsset) & 1) == 0) goto loc_6816d4;
        loc_681798:
        operator_delete@plt(this->ProgressFlagAsset_data);
        x0 = (int64_t)(this->DisabledStreetCells);
        if (x0 != 0) goto loc_6816dc;
        goto loc_6816e4;
        loc_6817ac:
        operator_delete@plt(this->LevelPowerupSet_data);
        if (((this->ZombieEventAudio) & 1) == 0) goto loc_6816f4;
        loc_6817bc:
        operator_delete@plt(this->ZombieEventAudio_data);
        if (((this->DirtSpawnEffectName) & 1) == 0) goto loc_6816fc;
        loc_6817cc:
        operator_delete@plt(this->DirtSpawnEffectName_data);
        if (((this->GravestoneDefaultTypeName) & 1) == 0) goto loc_681704;
        loc_6817dc:
        operator_delete@plt(this->GravestoneDefaultTypeName_data);
        if (((this->RailcartDefaultTypeName) & 1) == 0) goto loc_68170c;
        loc_6817ec:
        operator_delete@plt(this->RailcartDefaultTypeName_data);
        if (((this->AmbientAudioSuffix) & 1) == 0) goto loc_681714;
        loc_6817fc:
        operator_delete@plt(this->AmbientAudioSuffix_data);
        if (((this->MusicSuffixMinigame) & 1) == 0) goto loc_68171c;
        loc_68180c:
        operator_delete@plt(this->MusicSuffixMinigame_data);
        if (((this->MusicSuffix) & 1) == 0) goto loc_681724;
        loc_68181c:
        operator_delete@plt(this->MusicSuffix_data);
        if (((this->Armor4ZombieTypeName) & 1) == 0) goto loc_68172c;
        loc_68182c:
        operator_delete@plt(this->Armor4ZombieTypeName_data);
        if (((this->Armor2ZombieTypeName) & 1) == 0) goto loc_681734;
        loc_68183c:
        operator_delete@plt(this->Armor2ZombieTypeName_data);
        if (((this->Armor1ZombieTypeName) & 1) == 0) goto loc_68173c;
        loc_68184c:
        operator_delete@plt(this->Armor1ZombieTypeName_data);
        x20 = (int64_t)(this->FlagVeteranZombieTypeNames);
        if (x20 == 0) goto loc_681744;
        loc_68185c:
        x8 = (int64_t)(this->FlagVeteranZombieTypeNames_end);
        if (x8 != x20) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(this->FlagVeteranZombieTypeNames);
            goto loc_681894;
        }
        x0 = (int64_t)(x20);
        loc_681894:
        this->FlagVeteranZombieTypeNames_end = x20;
        operator_delete@plt(x0);
        if (((this->FlagZombieTypeName) & 1) == 0) goto loc_68174c;
        loc_6818a4:
        operator_delete@plt(this->FlagZombieTypeName_data);
        if (((this->BasicZombieTypeName) & 1) == 0) goto loc_681754;
        loc_6818b4:
        operator_delete@plt(this->BasicZombieTypeName_data);
        if (((this->StagePrefix) & 1) == 0) goto loc_68175c;
        loc_6818c4:
        operator_delete@plt(this->StagePrefix_data);
        if (((this->BackgroundImagePrefix) & 1) == 0) goto loc_681764;
        loc_6818d4:
        operator_delete@plt(this->BackgroundImagePrefix_data);
        if (((this->BackgroundResourceGroup) & 1) != 0) goto loc_68176c;
        goto loc_681774;
        // 0x6816a0..0x6818e8: 146 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 50 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x8243b0 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        StageModuleProperties_vfunc_2_0x6816a0(this);
        return operator_delete@plt(this);
        // 0x8243b0..0x8243d4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x81ec3c (1144 bytes, 286 instructions)
    // strings: ["Music_%s_%s","Music_MainPath_%s"]
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0;
        LevelModuleProperties_vfunc_13_0x11c7bdc(this);
        x21 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 984));
        if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x2b0))) != 0) {
            local_30 = 0;
            local_40 = 0;
            sub_81f0b4(this, &local_30, /* sret_x8= */ &local_18);
            sub_14d5764("Music_%s_%s", ((((local_18) & 1) == 0) ? (&local_18 | 1) : local_28), ((((local_30) & 1) == 0) ? (&local_30 | 1) : local_40), /* sret_x8= */ sp);
            auto call_5_3 = sub_5cc9b8(arg1, &local_50, sp);
            x22 = (int64_t)(call_5_3);
            x28 = (int64_t)((&local_30 | 1));
            if (*(int64_t*)(x22) == 0) goto loc_81ee1c;
            if (((local_0) & 1) != 0) {
                loc_81ed7c: // loop header
                operator_delete@plt(local_10);
            }
            loc_81ed84: // loop header
            sub_14d5764("Music_MainPath_%s", ((((local_30) & 1) == 0) ? x28 : local_40), /* sret_x8= */ sp);
            auto call_8_2 = sub_5cc9b8(arg1, &local_50, sp);
            x22 = (int64_t)(call_8_2);
            if (*(int64_t*)(x22) == 0) goto loc_81ee50;
            if (((local_0) & 1) != 0) goto loc_81efd0;
            loc_81edc8: // loop header
            if (((local_18) & 1) != 0) goto loc_81efe0;
            loc_81edd0: // loop header
            if (((local_30) & 1) != 0) {
                loc_81edd8: // loop header
                operator_delete@plt(local_40);
            }
        }
        loc_81ede0: // loop header
        auto call_13_1 = sub_81f8e0(this, arg1);
        x0 = (int64_t)(call_13_1);
        return x0;
        loc_81ee1c:
        auto call_15_1 = operator_new@plt(56);
        *(int64_t*)((call_15_1 + 0x20)) = 0;
        *(int64_t*)((char*)((call_15_1 + 0x20)) + 0x8) = 0;
        *(int64_t*)((char*)((call_15_1 + 0x20)) + 0x10) = 0;
        x0 = (int64_t)((call_15_1 + 0x20));
        x21 = (int64_t)(call_15_1);
        if (((local_0) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = local_10;
            *(__int128*)(x0) = *(__int128*)(&local_0);
        } else {
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_81eff8;
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x21) + 0x20) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((x21 + 33));
                if (x23 != 0) goto loc_81eefc;
                goto loc_81ef0c;
            }
            auto call_27_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x21) + 0x28) = x23;
            *(int64_t*)((char*)(x21) + 0x30) = call_27_1;
            *(int64_t*)((char*)(x21) + 0x20) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_27_1);
            loc_81eefc:
            memcpy@plt(x25, x24, x23);
            loc_81ef0c:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        *(int64_t*)(x21) = 0;
        *(int64_t*)((char*)(x21) + 0x8) = 0;
        *(int64_t*)((char*)(x21) + 0x10) = local_50;
        *(int64_t*)(x22) = x21;
        x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
        if (x8 != 0) {
            *(int64_t*)(arg1) = x8;
            x21 = (int64_t)(*(int64_t*)(x22));
        }
        sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8), x21);
        *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
        if (((local_0) & 1) != 0) goto loc_81ed7c;
        goto loc_81ed84;
        loc_81ee50:
        auto call_17_1 = operator_new@plt(56);
        *(int64_t*)((call_17_1 + 0x20)) = 0;
        *(int64_t*)((char*)((call_17_1 + 0x20)) + 0x8) = 0;
        *(int64_t*)((char*)((call_17_1 + 0x20)) + 0x10) = 0;
        x0 = (int64_t)((call_17_1 + 0x20));
        x21 = (int64_t)(call_17_1);
        if (((local_0) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = local_10;
            *(__int128*)(x0) = *(__int128*)(&local_0);
        } else {
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_81effc;
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x21) + 0x20) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((x21 + 33));
                if (x23 != 0) goto loc_81ef78;
                goto loc_81ef88;
            }
            auto call_34_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x21) + 0x28) = x23;
            *(int64_t*)((char*)(x21) + 0x30) = call_34_1;
            *(int64_t*)((char*)(x21) + 0x20) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_34_1);
            loc_81ef78:
            memcpy@plt(x25, x24, x23);
            loc_81ef88:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        *(int64_t*)(x21) = 0;
        *(int64_t*)((char*)(x21) + 0x8) = 0;
        *(int64_t*)((char*)(x21) + 0x10) = local_50;
        *(int64_t*)(x22) = x21;
        x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
        if (x8 != 0) {
            *(int64_t*)(arg1) = x8;
            x21 = (int64_t)(*(int64_t*)(x22));
        }
        sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8), x21);
        *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
        if (((local_0) & 1) == 0) goto loc_81edc8;
        loc_81efd0:
        operator_delete@plt(local_10);
        if (((local_18) & 1) == 0) goto loc_81edd0;
        loc_81efe0:
        operator_delete@plt(local_28);
        if (((local_30) & 1) != 0) goto loc_81edd8;
        goto loc_81ede0;
        loc_81eff8:
        throw_length_error_0x5ac64c();
        loc_81effc:
        throw_length_error_0x5ac64c();
        // 0x81ec3c..0x81f0b4: 286 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 65 basic blocks (5 unwind)
    }

    // vtable[14] @ 0x8243d4 (104 bytes, 26 instructions)
    // strings: ["StageModule"]
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2571a30));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2571a30) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("StageModule", call_1_2, &StageModule_construct_0x8202cc);
            StageModule_registerClass_0x82030c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2571a30));
        }
        return x0;
        // 0x8243d4..0x82443c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x681b0c (732 bytes, 183 instructions, role=shared_helper_d1, classCallers=17)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_681b0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_5f5ad8(arg0);
        *(int64_t*)(arg0) = &vtable_StageModuleProperties;
        memset@plt((arg0 + 0x80), 0, 0x1e0);
        sub_5afa28((arg0 + 560), "IMAGE_UI_HUD_INGAME_PROGRESS_METER_FLAG_DEFAULT", 47);
        sub_5afa28((arg0 + 416), "railcart_cowboy", 15);
        sub_5afa28((arg0 + 440), "gravestone_egypt", 16);
        auto call_0_6 = sub_5afa28((arg0 + 464), "POPANIM_EFFECTS_DIRT_SPAWN_DIRT", 31);
        return call_0_6;
        // 0x681b0c..0x681de8: 183 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 52 basic blocks (3 unwind)
    }

    // helper @ 0x709ff8 (212 bytes, 53 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_709ff8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_Sexy_Point;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x709ff8..0x70a0cc: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x81d9b0 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto StageModuleProperties_getRtClass_0x81d9b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2571a28));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2571a28) = call_1_1;
            auto call_1_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_1_1->vfunc_8("StageModuleProperties", call_1_2, &StageModuleProperties_construct_0x81da80);
            StageModuleProperties_registerClass_0x81dac0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2571a28));
        }
        return x0;
        // 0x81d9b0..0x81da18: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x81da80 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    auto StageModuleProperties_construct_0x81da80(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(608);
        sub_681b0c();
        return call_0_1;
        // 0x81da80..0x81dac0: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x81dac0 (1128 bytes, 282 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto StageModuleProperties_registerClass_0x81dac0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_28 = 0;
        local_18 = 8;
        local_30 = 0;
        sub_5baa34(sp, &local_18);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        std::string sso_18 = "sandstorm";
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
        sso_18 = "raidingparty";
        local_30 = 2;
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
        sso_18 = "spiderrain";
        local_30 = 3;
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
        sso_18 = "snowstorm";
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
        auto call_18_1 = sub_1624024();
        if (call_18_1 != 0) {
            auto call_19_1 = sub_162413c();
            x0 = (int64_t)(call_19_1);
            if (x0 != 0) {
                sso_18 = "EventType";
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
                goto loc_81ddf0;
            }
            x0 = (int64_t)(x20);
            loc_81ddf0:
            operator_delete@plt(x0);
        }
        auto call_31_1 = sub_1624024();
        x0 = (int64_t)(call_31_1);
        if (x0 != 0) {
            auto call_32_1 = sub_162413c();
            x0 = (int64_t)(call_32_1);
            if (x0 != 0) {
                sso_18 = "StageModuleProperties";
                auto vcall_33_1 = x0->vfunc_5(&sso_18, &StageModuleProperties_buildSymbols_0x81df30, 608, 0);
                x0 = (int64_t)(vcall_33_1);
            }
        }
        return x0;
        // 0x81dac0..0x81df28: 282 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 59 basic blocks (7 unwind)
    }

    // helper @ 0x81df30 (3340 bytes, 835 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto StageModuleProperties_buildSymbols_0x81df30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2571a28));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xa28) = call_1_1;
            auto call_1_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_1_1->vfunc_8("StageModuleProperties", call_1_2, &StageModuleProperties_construct_0x81da80);
            StageModuleProperties_registerClass_0x81dac0();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa28));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa28));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xa28) = call_3_1;
            auto call_3_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_3_1->vfunc_8("StageModuleProperties", call_3_2, &StageModuleProperties_construct_0x81da80);
            StageModuleProperties_registerClass_0x81dac0();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa28));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_40 = "LevelModuleProperties";
        auto vcall_4_1 = arg0->vfunc_11(&sso_40);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        auto call_6_2 = operator_new@plt(32);
        local_50 = (int64_t)(call_6_2);
        *(uint8_t*)((char*)(call_6_2) + 0x17) = 0;
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_6_2) + 0xf) = *(int64_t*)((char*)("BackgroundResourceGroup") + 0xf);
        *(__int128*)(call_6_2) = *(__int128*)("BackgroundResourceGroup");
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        auto vcall_6_3 = arg0->vfunc_7(4, 1);
        auto vcall_6_4 = arg0->vfunc_10(0, vcall_6_3, 0);
        arg0->vfunc_13(arg1, &local_40, 128, vcall_6_4);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "BackgroundImagePrefix";
        auto vcall_8_1 = arg0->vfunc_7(4, 1);
        auto vcall_8_2 = arg0->vfunc_10(0, vcall_8_1, 0);
        arg0->vfunc_13(arg1, &sso_40, 152, vcall_8_2);
        sso_40 = "StagePrefix";
        auto vcall_10_1 = arg0->vfunc_7(4, 1);
        auto vcall_10_2 = arg0->vfunc_10(0, vcall_10_1, 0);
        arg0->vfunc_13(arg1, &sso_40, 176, vcall_10_2);
        sso_40 = "BasicZombieTypeName";
        auto vcall_12_1 = arg0->vfunc_7(4, 1);
        auto vcall_12_2 = arg0->vfunc_10(0, vcall_12_1, 0);
        arg0->vfunc_13(arg1, &sso_40, 200, vcall_12_2);
        sso_40 = "FlagZombieTypeName";
        auto vcall_14_1 = arg0->vfunc_7(4, 1);
        auto vcall_14_2 = arg0->vfunc_10(0, vcall_14_1, 0);
        arg0->vfunc_13(arg1, &sso_40, 224, vcall_14_2);
        auto call_16_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_16_1);
        *(uint8_t*)((char*)(call_16_1) + 0x1a) = 0;
        local_20 = 0;
        local_28 = 0;
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_16_1) + 0xa) = *(__int128*)((char*)("FlagVeteranZombieTypeNames") + 0xa);
        *(__int128*)(call_16_1) = *(__int128*)("FlagVeteranZombieTypeNames");
        local_30 = 0;
        auto call_16_2 = operator_new@plt(32);
        local_30 = (int64_t)(call_16_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_16_2) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(call_16_2) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_16_2) + 0x18) = 0;
        auto call_16_3 = sub_5c2ba8(arg0, &local_20);
        arg0->vfunc_13(arg1, &local_40, 248, call_16_3);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "Armor1ZombieTypeName";
        auto vcall_20_1 = arg0->vfunc_7(4, 1);
        auto vcall_20_2 = arg0->vfunc_10(0, vcall_20_1, 0);
        arg0->vfunc_13(arg1, &sso_40, 272, vcall_20_2);
        sso_40 = "Armor2ZombieTypeName";
        auto vcall_22_1 = arg0->vfunc_7(4, 1);
        auto vcall_22_2 = arg0->vfunc_10(0, vcall_22_1, 0);
        arg0->vfunc_13(arg1, &sso_40, 296, vcall_22_2);
        sso_40 = "Armor4ZombieTypeName";
        auto vcall_24_1 = arg0->vfunc_7(4, 1);
        auto vcall_24_2 = arg0->vfunc_10(0, vcall_24_1, 0);
        arg0->vfunc_13(arg1, &sso_40, 320, vcall_24_2);
        sso_40 = "MusicSuffix";
        auto vcall_26_1 = arg0->vfunc_7(4, 1);
        auto vcall_26_2 = arg0->vfunc_10(0, vcall_26_1, 0);
        arg0->vfunc_13(arg1, &sso_40, 344, vcall_26_2);
        sso_40 = "MusicSuffixMinigame";
        auto vcall_28_1 = arg0->vfunc_7(4, 1);
        auto vcall_28_2 = arg0->vfunc_10(0, vcall_28_1, 0);
        arg0->vfunc_13(arg1, &sso_40, 368, vcall_28_2);
        sso_40 = "AmbientAudioSuffix";
        auto vcall_30_1 = arg0->vfunc_7(4, 1);
        auto vcall_30_2 = arg0->vfunc_10(0, vcall_30_1, 0);
        arg0->vfunc_13(arg1, &sso_40, 392, vcall_30_2);
        auto call_32_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_32_1);
        *(uint8_t*)((char*)(call_32_1) + 0x17) = 0;
        *(int64_t*)((char*)(call_32_1) + 0xf) = *(int64_t*)((char*)("RailcartDefaultTypeName") + 0xf);
        *(__int128*)(&local_40) = *(__int128*)(&local_10);
        *(__int128*)(call_32_1) = *(__int128*)("RailcartDefaultTypeName");
        auto vcall_32_2 = arg0->vfunc_7(4, 1);
        auto vcall_32_3 = arg0->vfunc_10(0, vcall_32_2, 0);
        arg0->vfunc_13(arg1, &local_40, 416, vcall_32_3);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_34_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_34_1);
        *(uint8_t*)((char*)(call_34_1) + 0x19) = 0;
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_34_1) + 0x9) = *(__int128*)((char*)("GravestoneDefaultTypeName") + 0x9);
        *(__int128*)(call_34_1) = *(__int128*)("GravestoneDefaultTypeName");
        auto vcall_34_2 = arg0->vfunc_7(4, 1);
        auto vcall_34_3 = arg0->vfunc_10(0, vcall_34_2, 0);
        arg0->vfunc_13(arg1, &local_40, 440, vcall_34_3);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "DirtSpawnEffectName";
        auto vcall_36_1 = arg0->vfunc_7(4, 1);
        auto vcall_36_2 = arg0->vfunc_10(0, vcall_36_1, 0);
        arg0->vfunc_13(arg1, &sso_40, 464, vcall_36_2);
        sso_40 = "LevelPowerupSet";
        auto vcall_38_1 = arg0->vfunc_7(4, 1);
        auto vcall_38_2 = arg0->vfunc_10(0, vcall_38_1, 0);
        arg0->vfunc_13(arg1, &sso_40, 0x200, vcall_38_2);
        sso_40 = "ZombieEventAudio";
        auto vcall_40_1 = arg0->vfunc_7(4, 1);
        auto vcall_40_2 = arg0->vfunc_10(0, vcall_40_1, 0);
        arg0->vfunc_13(arg1, &sso_40, 488, vcall_40_2);
        sso_40 = "DisabledStreetCells";
        local_20 = 0;
        local_28 = 0;
        local_20 = 36;
        local_40 = 38;
        std::string sso_20 = "std::vector<Point>";
        auto call_42_1 = sub_709ff8(arg0, &sso_20);
        arg0->vfunc_13(arg1, &local_40, 536, call_42_1);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "ProgressFlagAsset";
        auto vcall_46_1 = arg0->vfunc_7(4, 1);
        auto vcall_46_2 = arg0->vfunc_10(0, vcall_46_1, 0);
        arg0->vfunc_13(arg1, &sso_40, 560, vcall_46_2);
        auto call_48_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_48_1);
        *(uint8_t*)((char*)(call_48_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_48_1) + 0x10) = *(int64_t*)((char*)("StarChallengeUnlockLevel") + 0x10);
        *(__int128*)(&local_40) = *(__int128*)(&local_0);
        *(__int128*)(call_48_1) = *(__int128*)("StarChallengeUnlockLevel");
        auto vcall_48_2 = arg0->vfunc_7(4, 1);
        auto vcall_48_3 = arg0->vfunc_10(0, vcall_48_2, 0);
        auto vcall_48_4 = arg0->vfunc_13(arg1, &local_40, 584, vcall_48_3);
        x0 = (int64_t)(vcall_48_4);
        if (((local_40) & 1) != 0) {
            auto call_49_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_49_1);
        }
        return x0;
        // 0x81df30..0x81ec3c: 835 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 79 basic blocks (19 unwind)
    }

    // helper @ 0x81f0b4 (2092 bytes, 523 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81f0b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_60 = 0, local_68 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0;
        x8 = (int64_t)((arg0 + 344));
        x20 = (int64_t)(arg1);
        x22 = (int64_t)(arg0);
        if (x8 != x20) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x158))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x168) : (x8 + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x158))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x158)) >> 1) : *(int64_t*)((char*)(arg0) + 0x160));
            sub_5afa28(arg1, v1_1, v1_2);
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 16;
        *(int64_t*)((char*)(sret_x8) + 0x1) = 0x687461506e69614d;
        *(uint8_t*)((char*)(sret_x8) + 0x9) = 0;
        auto call_2_1 = sub_75c2b8();
        std::string sso_10 = "DisableMinigameMusic";
        auto call_2_2 = sub_75c7c0(call_2_1, &sso_10);
        x0 = (int64_t)(call_2_2);
        x21 = (int64_t)(((int32_t)(call_2_2)));
        if ((((int32_t)x21) & 1) == 0) {
            sub_81fdd8();
            x23 = (int64_t)(call_5_4);
            x28 = 0x2593760;
            x21 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 984));
            auto call_9_2 = RtWeakPtr_Reset_0x14d9154(&local_98);
            x0 = (int64_t)(call_9_2);
            if (((int32_t)(*(uint8_t*)((char*)(x23) + 0x1b4))) != 0) {
                x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
                if (x0 == 0) {
                    auto call_11_1 = operator_new@plt(232);
                    sub_9ea554(call_11_1);
                    x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
                }
                auto vcall_12_1 = x0->vfunc_3();
                auto call_12_2 = sub_1429ba8();
                sub_1240f14(vcall_12_1, /* sret_x8= */ &local_10);
                auto call_12_4 = sub_d95720(call_12_2, &local_10);
                x20 = (int64_t)(vcall_12_1);
                x22 = (int64_t)(call_12_4);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
                auto call_14_1 = sub_14cf3cc((x22 + 56), /* sret_x8= */ &local_80);
                x0 = (int64_t)(call_14_1);
                x23 = (int64_t)(*(int64_t*)((char*)(x21) + 0x40));
                x24 = (int64_t)(*(int64_t*)((char*)(x21) + 0x48));
                if (x24 != x23) {
                    x21 = (int64_t)(((((local_80) & 1) == 0) ? ((uint64_t)(local_80) >> 1) : local_88));
                    x22 = (int64_t)(((((local_80) & 1) == 0) ? (&local_80 | 1) : local_90));
                    do {
                        auto v16_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                        x8 = (int64_t)(*(uint8_t*)(x23));
                        x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x23)) >> 1));
                        if (v16_1 == x21) {
                            x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)));
                            if ((((int32_t)x8) & 1) == 0) {
                                if (x21 == 0) goto loc_81f348;
                                x8 = (int64_t)((x23 + 1));
                                x9 = (int64_t)((-x9));
                                x10 = (int64_t)(x22);
                                do {
                                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_81f33c;
                                    x8 = (int64_t)((x8 + 1));
                                    x9 = (int64_t)((x9 + 1));
                                    x10 = (int64_t)((x10 + 1));
                                } while (x9 != 0);
                                goto loc_81f348;
                            }
                            if (x21 == 0) goto loc_81f348;
                            auto call_24_1 = memcmp@plt(x0, x22, x21);
                            x0 = (int64_t)(call_24_1);
                            if (((int32_t)(x0)) == 0) goto loc_81f348;
                        }
                        loc_81f33c:
                        x23 = (int64_t)((x23 + 24));
                    } while (x23 != x24);
                }
                loc_81f348:
                if (x24 == x23) goto loc_81f644;
                auto call_27_1 = sub_12443f4(x20, &local_80);
                sub_8200bc(&local_10, call_27_1);
                x8 = (int64_t)(local_28);
                if (((int32_t)(x8)) >= 3) {
                    sub_5afa28(sret_x8, (((((int32_t)x8) & 1) == 0) ? "MiniGame_B" : "MiniGame_A"), 10);
                }
                if (sret_x8 == 0) goto loc_81f624;
                x8 = (int64_t)(local_68);
                if (x8 == sret_x8) goto loc_81f618;
                do {
                    RtWeakPtr_Reset_0x14d9154((x8 - 8));
                    x8 = (int64_t)((x8 - 16));
                } while (sret_x8 != x8);
                x0 = (int64_t)(local_60);
                goto loc_81f61c;
            }
            local_18 = 0;
            local_20 = 0;
            local_10 = 0;
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                local_20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                *(__int128*)(&local_10) = *(__int128*)(arg1);
            } else {
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_81f750;
                x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x23) < (uint64_t)(23)) {
                    local_10 = (int64_t)(((int32_t)((x23 << 1))));
                    x25 = (int64_t)((&local_10 | 1));
                    if (x23 != 0) goto loc_81f440;
                    goto loc_81f450;
                }
                auto call_39_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                local_10 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                x25 = (int64_t)(call_39_1);
                loc_81f440:
                auto call_40_1 = memcpy@plt(x25, x24, x23);
                x0 = (int64_t)(call_40_1);
                loc_81f450:
                *(uint8_t*)((char*)(x25) + x23) = 0;
            }
            x8 = (int64_t)((arg0 + 368));
            x9 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x170));
            if (((x9) & 1) == 0) {
                x10 = (int64_t)(((uint64_t)(x9) >> 1));
            } else {
                x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x178));
            }
            if (&local_10 != x8) {
                if (x10 != 0) {
                    auto call_47_1 = sub_5afa28(&local_10, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x180) : (x8 + 1)), (((((int32_t)x9) & 1) == 0) ? ((uint64_t)(x9) >> 1) : *(int64_t*)((char*)(arg0) + 0x178)));
                    x0 = (int64_t)(call_47_1);
                }
            }
            x23 = (int64_t)(*(int64_t*)((char*)(x21) + 0x28));
            x24 = (int64_t)(*(int64_t*)((char*)(x21) + 0x30));
            if (x24 != x23) {
                x21 = (int64_t)(((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18));
                x22 = (int64_t)(((((local_10) & 1) == 0) ? (&local_10 | 1) : local_20));
                do {
                    auto v50_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                    x8 = (int64_t)(*(uint8_t*)(x23));
                    x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x23)) >> 1));
                    if (v50_1 == x21) {
                        x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)));
                        if ((((int32_t)x8) & 1) == 0) {
                            if (x21 == 0) goto loc_81f544;
                            x8 = (int64_t)((x23 + 1));
                            x9 = (int64_t)((-x9));
                            x10 = (int64_t)(x22);
                            do {
                                if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_81f538;
                                x8 = (int64_t)((x8 + 1));
                                x9 = (int64_t)((x9 + 1));
                                x10 = (int64_t)((x10 + 1));
                            } while (x9 != 0);
                            goto loc_81f544;
                        }
                        if (x21 == 0) goto loc_81f544;
                        auto call_58_1 = memcmp@plt(x0, x22, x21);
                        x0 = (int64_t)(call_58_1);
                        if (((int32_t)(x0)) == 0) goto loc_81f544;
                    }
                    loc_81f538:
                    x23 = (int64_t)((x23 + 24));
                } while (x23 != x24);
            }
            loc_81f544:
            if (x24 != x23) {
                x21 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(*(int64_t*)(x28)) + 0x9a8) + 984));
                local_88 = 0;
                local_90 = 0;
                local_80 = 0;
                if ((((int32_t)(*(uint8_t*)((char*)(x22) + 0x1e8))) & 1) == 0) {
                    local_90 = (int64_t)(*(int64_t*)((char*)((x22 + 488)) + 0x10));
                    *(__int128*)(&local_80) = *(__int128*)((x22 + 488));
                } else {
                    x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x1f0));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_81f758;
                    x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x1f8));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_80 = (int64_t)(((int32_t)((x21 << 1))));
                        x23 = (int64_t)((&local_80 | 1));
                        if (x21 != 0) goto loc_81f674;
                        goto loc_81f684;
                    }
                    auto call_79_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_80 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_79_1);
                    loc_81f674:
                    memcpy@plt(x23, x22, x21);
                    loc_81f684:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                auto call_82_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_82_1);
                x8 = (int64_t)(local_80);
                if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_88) != 0) {
                    x9 = (int64_t)(&local_80);
                    if (x9 != sret_x8) {
                        auto call_84_1 = sub_5afa28(sret_x8, (((((int32_t)x8) & 1) == 0) ? (x9 | 1) : local_90));
                        x0 = (int64_t)(call_84_1);
                    }
                    x8 = (int64_t)(&local_10);
                    if (x8 != arg1) {
                        auto call_86_1 = sub_5afa28(arg1, ((((local_10) & 1) == 0) ? (x8 | 1) : local_20), ((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18));
                        x0 = (int64_t)(call_86_1);
                    }
                }
                if (((local_80) & 1) != 0) {
                    auto call_88_1 = operator_delete@plt(local_90);
                    x0 = (int64_t)(call_88_1);
                }
            }
            if (((local_10) & 1) != 0) {
                x0 = (int64_t)(local_20);
                loc_81f718:
                auto call_91_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_91_1);
            }
        }
        loc_81f71c:
        return x0;
        loc_81f618:
        x0 = (int64_t)(sret_x8);
        loc_81f61c:
        operator_delete@plt(x0);
        loc_81f624:
        x0 = (int64_t)(local_38);
        if (x0 != 0) {
            auto call_74_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_74_1);
        }
        if (((local_10) & 1) != 0) {
            auto call_76_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_76_1);
        }
        loc_81f644:
        if (((local_80) & 1) != 0) {
            x0 = (int64_t)(local_90);
            goto loc_81f718;
        }
        goto loc_81f71c;
        loc_81f750:
        throw_length_error_0x5ac64c(&local_10);
        loc_81f758:
        throw_length_error_0x5ac64c(&local_80);
        // 0x81f0b4..0x81f8e0: 523 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 144 basic blocks (16 unwind)
    }

    // helper @ 0x81f8e0 (500 bytes, 125 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    auto sub_81f8e0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        x21 = (int64_t)(call_0_3);
        x20 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 984));
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_4_2);
        if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x1b5))) != 0) {
            sub_1330f5c();
            auto call_5_2 = sub_1330ff8();
            local_10 = 0;
            local_0 = 0;
            x8 = (int64_t)((this + 0x80));
            x21 = (int64_t)(call_5_2);
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                *(__int128*)(&local_0) = *(__int128*)(x8);
            } else {
                x22 = (int64_t)(this->BackgroundResourceGroup_size);
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_81fa84;
                x20 = (int64_t)(this->BackgroundResourceGroup_data);
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x22 << 1))));
                    x23 = (int64_t)((sp | 1));
                    if (x22 != 0) goto loc_81fa20;
                    goto loc_81fa30;
                }
                auto call_11_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_11_1);
                loc_81fa20:
                memcpy@plt(x23, x20, x22);
                loc_81fa30:
                *(uint8_t*)((char*)(x23) + x22) = 0;
            }
            auto call_14_1 = sub_11c28a8(x21, arg1, sp);
            x0 = (int64_t)(call_14_1);
            if (((local_0) & 1) != 0) {
                auto call_15_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_15_1);
            }
        }
        return x0;
        loc_81fa84:
        throw_length_error_0x5ac64c(sp);
        // 0x81f8e0..0x81fad4: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0x81fdd8 (460 bytes, 115 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81fdd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_18 = 0, local_8 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x20) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x19 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_14d8788();
        auto call_2_2 = sub_14d8934(call_2_1, "M");
        local_8 = (int64_t)(((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_3 = sub_14d8788();
        sub_14d89c4(call_2_3, ((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_5 = sub_14d8788();
        auto call_2_6 = sub_14d896c(call_2_5, ((int32_t)(((int32_t)(call_2_2)))));
        sub_81ffa4(x19, 10, &local_8, /* sret_x8= */ &local_18);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_8);
        return x19;
        // 0x81fdd8..0x81ffa4: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0x81ffa4 (280 bytes, 70 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81ffa4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_0 = (int64_t)(((int32_t)(*(int32_t*)(arg2))));
        auto call_0_1 = sub_14d8788(arg0);
        sub_14d89c4(call_0_1, ((int32_t)(*(int32_t*)(arg2))));
        auto call_0_3 = sub_14d8788();
        auto call_0_4 = sub_14d896c(call_0_3, ((int32_t)(*(int32_t*)(arg2))));
        local_8 = (int64_t)(call_0_4);
        sub_11bedc4(arg0, ((int32_t)(((int32_t)(arg1)))), sp, /* sret_x8= */ &local_10);
        auto call_0_6 = sub_14d8788();
        sub_14d89ec(call_0_6, local_0);
        local_8 = (int64_t)(g_data_0x1c48058);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_10);
        auto call_0_10 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_0_10);
        return x0;
        // 0x81ffa4..0x8200bc: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x11c28a8 (440 bytes, 110 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11c28a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_11c26fc();
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg2);
        if (x0 != 0) {
            x8 = (int64_t)(*(uint8_t*)((x0 + 0xf0)));
            if (((x8) & 1) == 0) {
                if (((uint64_t)(x8) >> 1) == 0) goto loc_11c2a38;
                loc_11c28ec: // loop header
                x8 = (int64_t)(*(uint8_t*)((char*)(x0) + 0x108));
                if (((x8) & 1) != 0) goto loc_11c290c;
                if (((uint64_t)(x8) >> 1) != 0) goto loc_11c2914;
                goto loc_11c2a38;
            }
            if (*(int64_t*)((char*)(x0) + 0xf8) != 0) goto loc_11c28ec;
        }
        loc_11c2a38:
        return x0;
        loc_11c290c:
        if (*(int64_t*)((char*)(x0) + 0x110) != 0) {
            loc_11c2914:
            auto call_9_1 = sub_7b8278(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x7c8));
            x0 = (int64_t)(call_9_1);
            if (x0 != 0) {
                auto call_10_1 = sub_11c26fc();
                auto call_10_2 = sub_75770c(arg1, arg2);
                x0 = (int64_t)(call_10_2);
                x20 = (int64_t)(call_10_1);
                x21 = (int64_t)(call_10_2);
                if ((arg1 + 8) != x0) {
                    x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                    if (x9 != 0) {
                        do {
                            x8 = (int64_t)(x9);
                            x9 = (int64_t)(*(int64_t*)(x9));
                        } while (*(int64_t*)(x8) != 0);
                        goto loc_11c2994;
                    }
                    x8 = (int64_t)(*(int64_t*)((x21 + 0x10)));
                    x9 = (int64_t)((x21 + 0x10));
                    if (*(int64_t*)(x8) != x21) {
                        do {
                            bool cond_15 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x9) + 0x10))) != *(int64_t*)(x9));
                            x8 = (int64_t)(*(int64_t*)((*(int64_t*)(x9) + 0x10)));
                            x9 = (int64_t)((*(int64_t*)(x9) + 0x10));
                        } while (cond_15);
                    }
                    loc_11c2994:
                    if (*(int64_t*)(arg1) == x21) {
                        *(int64_t*)(arg1) = x8;
                    }
                    *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) - 1);
                    sub_6ab0c0(*(int64_t*)((char*)(arg1) + 0x8), x21);
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) + 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) + 0x30));
                    }
                    operator_delete@plt(x21);
                    auto call_20_2 = sub_5cc9b8(arg1, &local_8, (x20 + 240));
                    x0 = (int64_t)(call_20_2);
                    int64_t prev_x20_20 = x20;
                    x20 = (int64_t)(call_20_2);
                    x21 = (int64_t)((prev_x20_20 + 240));
                    if (*(int64_t*)(x0) == 0) {
                        sub_5d0634(arg1, x21, /* sret_x8= */ &local_10);
                        *(int64_t*)(local_10) = 0;
                        *(int64_t*)((char*)(local_10) + 0x8) = 0;
                        *(int64_t*)((char*)(local_10) + 0x10) = local_8;
                        *(int64_t*)(x20) = local_10;
                        x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
                        if (x8 != 0) {
                            *(int64_t*)(arg1) = x8;
                        }
                        auto call_23_1 = sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8));
                        *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
                        x0 = (int64_t)(call_23_1);
                    }
                }
            }
        }
        goto loc_11c2a38;
        // 0x11c28a8..0x11c2a60: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 27 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x23a26d0) ---
    //   [0] 0x81da18  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x81df28  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x6816a0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x8243b0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x81ec3c  own implementation (rendered above); introduced by PropertySheetBase
    //   [14] 0x8243d4  own implementation (rendered above); introduced by LevelModuleProperties
    //   [15] 0x5f5238  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [16] 0x5f5254  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [17] 0x11c7eac  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
};
