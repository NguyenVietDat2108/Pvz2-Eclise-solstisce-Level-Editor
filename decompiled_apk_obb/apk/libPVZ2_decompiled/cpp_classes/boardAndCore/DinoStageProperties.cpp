// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DinoStageProperties | VTable: 0x2384d60 (18 virtual slots) | type_info 0x2384df0 | sizeof: 0x260 (608 bytes)
// C++ name: DinoStageProperties
// Inheritance (RTTI primary bases): DinoStageProperties -> StageModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: boardAndCore (RTTI root StageModuleProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class DinoStageProperties : public StageModuleProperties {
public:
    // Member Fields (26 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ResourceGroupNames; // +0x28 (LevelModuleProperties :: std::vector<std::string>, default=[])
    uint64_t DifficultyProps; // +0x40 (LevelModuleProperties :: RtWeakPtr<>)
    void* IconImage; // +0x48 (LevelModuleProperties :: std::string, default="")
    void* IconText; // +0x60 (LevelModuleProperties :: std::string, default="")
    void* BackgroundResourceGroup; // +0x80 (StageModuleProperties :: std::string, default="")
    void* BackgroundImagePrefix; // +0x98 (StageModuleProperties :: std::string, default="")
    void* StagePrefix; // +0xb0 (StageModuleProperties :: std::string, default="")
    void* BasicZombieTypeName; // +0xc8 (StageModuleProperties :: std::string, default="")
    void* FlagZombieTypeName; // +0xe0 (StageModuleProperties :: std::string, default="")
    int64_t FlagVeteranZombieTypeNames; // +0xf8 (StageModuleProperties :: std::vector<std::string>, default=[])
    void* Armor1ZombieTypeName; // +0x110 (StageModuleProperties :: std::string, default="")
    void* Armor2ZombieTypeName; // +0x128 (StageModuleProperties :: std::string, default="")
    void* Armor4ZombieTypeName; // +0x140 (StageModuleProperties :: std::string, default="")
    void* MusicSuffix; // +0x158 (StageModuleProperties :: std::string, default="")
    void* MusicSuffixMinigame; // +0x170 (StageModuleProperties :: std::string, default="")
    void* AmbientAudioSuffix; // +0x188 (StageModuleProperties :: std::string, default="")
    void* RailcartDefaultTypeName; // +0x1a0 (StageModuleProperties :: std::string, default="railcart_cowboy")
    void* GravestoneDefaultTypeName; // +0x1b8 (StageModuleProperties :: std::string, default="gravestone_egypt")
    void* DirtSpawnEffectName; // +0x1d0 (StageModuleProperties :: std::string, default="POPANIM_EFFECTS_DIRT_SPAWN_DIRT")
    void* ZombieEventAudio; // +0x1e8 (StageModuleProperties :: std::string, default="")
    void* LevelPowerupSet; // +0x200 (StageModuleProperties :: std::string, default="")
    int64_t DisabledStreetCells; // +0x218 (StageModuleProperties :: std::vector<Point>, default=[])
    void* ProgressFlagAsset; // +0x230 (StageModuleProperties :: std::string, default="IMAGE_UI_HUD_INGAME_PROGRESS_METER_FLAG_DEFAULT")
    void* StarChallengeUnlockLevel; // +0x248 (StageModuleProperties :: std::string, default="")

    // vtable[0] @ 0x680d4c (104 bytes, 26 instructions)
    // strings: ["DinoStageProperties"]
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256c7f8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256c7f8) = call_1_1;
            auto call_1_2 = StageModuleProperties_getRtClass_0x81d9b0();
            call_1_1->vfunc_8("DinoStageProperties", call_1_2, &DinoStageProperties_construct_0x680db4);
            DinoStageProperties_registerClass_0x680e04();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256c7f8));
        }
        return x0;
        // 0x680d4c..0x680db4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x680ecc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x680ecc..0x680ed4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x6818e8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        StageModuleProperties_vfunc_2_0x6816a0(this);
        return operator_delete@plt(this);
        // 0x6818e8..0x68190c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x68190c (104 bytes, 26 instructions)
    // strings: ["DinoStage"]
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256c800));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256c800) = call_1_1;
            auto call_1_2 = StageModule_getRtClass_0x8201fc();
            call_1_1->vfunc_8("DinoStage", call_1_2, &DinoStage_construct_0x681130);
            DinoStage_registerClass_0x681180();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256c800));
        }
        return x0;
        // 0x68190c..0x681974: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x680ce4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto DinoStageProperties_getRtClass_0x680ce4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256c7f8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256c7f8) = call_1_1;
            auto call_1_2 = StageModuleProperties_getRtClass_0x81d9b0();
            call_1_1->vfunc_8("DinoStageProperties", call_1_2, &DinoStageProperties_construct_0x680db4);
            DinoStageProperties_registerClass_0x680e04();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256c7f8));
        }
        return x0;
        // 0x680ce4..0x680d4c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x680db4 (80 bytes, 20 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    auto DinoStageProperties_construct_0x680db4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(608);
        sub_681b0c();
        *(int64_t*)(call_0_1) = &vtable_DinoStageProperties;
        return call_0_1;
        // 0x680db4..0x680e04: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x680e04 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto DinoStageProperties_registerClass_0x680e04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "DinoStageProperties";
                auto vcall_2_1 = x0->vfunc_5(sp, &DinoStageProperties_buildSymbols_0x680ed4, 608, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x680e04..0x680ecc: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x680ed4 (396 bytes, 99 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto DinoStageProperties_buildSymbols_0x680ed4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256c7f8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256c7f8) = call_1_1;
            auto call_1_2 = StageModuleProperties_getRtClass_0x81d9b0();
            call_1_1->vfunc_8("DinoStageProperties", call_1_2, &DinoStageProperties_construct_0x680db4);
            DinoStageProperties_registerClass_0x680e04();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256c7f8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256c7f8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256c7f8) = call_3_1;
            auto call_3_2 = StageModuleProperties_getRtClass_0x81d9b0();
            call_3_1->vfunc_8("DinoStageProperties", call_3_2, &DinoStageProperties_construct_0x680db4);
            DinoStageProperties_registerClass_0x680e04();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256c7f8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "StageModuleProperties";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x680ed4..0x681060: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x2384d60) ---
    //   [0] 0x680d4c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x680ecc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x6816a0  inherited, implemented by StageModuleProperties; introduced by Sexy::RtObject
    //   [3] 0x6818e8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x81ec3c  inherited, implemented by StageModuleProperties; introduced by PropertySheetBase
    //   [14] 0x68190c  own implementation (rendered above); introduced by LevelModuleProperties
    //   [15] 0x5f5238  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [16] 0x5f5254  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [17] 0x11c7eac  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
};
