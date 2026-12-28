// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DarkStageProperties | VTable: 0x23bf8f8 (18 virtual slots) | type_info 0x23bf990 | sizeof: 0x278 (632 bytes)
// C++ name: DarkStageProperties
// Inheritance (RTTI primary bases): DarkStageProperties -> StageModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: boardAndCore (RTTI root StageModuleProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class DarkStageProperties : public StageModuleProperties {
public:
    // Member Fields (28 RtClass / accessed offsets):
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
    void* Armor3ZombieTypeName; // +0x260 (DarkStageProperties :: std::string, default="")
    char* Armor3ZombieTypeName_data; // +0x270 (DarkStageProperties::Armor3ZombieTypeName.__data_ :: char*)

    // vtable[0] @ 0xa0c4b0 (104 bytes, 26 instructions)
    // strings: ["DarkStageProperties"]
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2576988));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2576988) = call_1_1;
            auto call_1_2 = StageModuleProperties_getRtClass_0x81d9b0();
            call_1_1->vfunc_8("DarkStageProperties", call_1_2, &DarkStageProperties_construct_0xa0c518);
            DarkStageProperties_registerClass_0xa0c574();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2576988));
        }
        return x0;
        // 0xa0c4b0..0xa0c518: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa0c63c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xa0c63c..0xa0c644: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xa0d160 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_DarkStageProperties;
        if (((this->Armor3ZombieTypeName) & 1) != 0) {
            operator_delete@plt(this->Armor3ZombieTypeName_data);
        }
        return StageModuleProperties_vfunc_2_0x6816a0(this);
        // 0xa0d160..0xa0d1a0: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xa0d1a0 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_DarkStageProperties;
        if (((this->Armor3ZombieTypeName) & 1) != 0) {
            operator_delete@plt(this->Armor3ZombieTypeName_data);
        }
        StageModuleProperties_vfunc_2_0x6816a0(this);
        return operator_delete@plt(this);
        // 0xa0d1a0..0xa0d1e8: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[14] @ 0xa0d1e8 (104 bytes, 26 instructions)
    // strings: ["DarkStage"]
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2576980));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2576980) = call_1_1;
            auto call_1_2 = StageModule_getRtClass_0x8201fc();
            call_1_1->vfunc_8("DarkStage", call_1_2, &DarkStage_construct_0xa0bf34);
            DarkStage_registerClass_0xa0bfe0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2576980));
        }
        return x0;
        // 0xa0d1e8..0xa0d250: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xa0c448 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto DarkStageProperties_getRtClass_0xa0c448(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2576988));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2576988) = call_1_1;
            auto call_1_2 = StageModuleProperties_getRtClass_0x81d9b0();
            call_1_1->vfunc_8("DarkStageProperties", call_1_2, &DarkStageProperties_construct_0xa0c518);
            DarkStageProperties_registerClass_0xa0c574();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2576988));
        }
        return x0;
        // 0xa0c448..0xa0c4b0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa0c518 (92 bytes, 23 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    auto DarkStageProperties_construct_0xa0c518(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(632);
        sub_681b0c();
        *(int64_t*)((char*)(call_0_1) + 0x270) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x268) = 0;
        *(int64_t*)(call_0_1) = &vtable_DarkStageProperties;
        *(int64_t*)((char*)(call_0_1) + 0x260) = 0;
        return call_0_1;
        // 0xa0c518..0xa0c574: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xa0c574 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto DarkStageProperties_registerClass_0xa0c574(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "DarkStageProperties";
                auto vcall_2_1 = x0->vfunc_5(sp, &DarkStageProperties_buildSymbols_0xa0c644, 632, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xa0c574..0xa0c63c: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xa0c644 (540 bytes, 135 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto DarkStageProperties_buildSymbols_0xa0c644(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2576988));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x988) = call_1_1;
            auto call_1_2 = StageModuleProperties_getRtClass_0x81d9b0();
            call_1_1->vfunc_8("DarkStageProperties", call_1_2, &DarkStageProperties_construct_0xa0c518);
            DarkStageProperties_registerClass_0xa0c574();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x988));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x988));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x988) = call_3_1;
            auto call_3_2 = StageModuleProperties_getRtClass_0x81d9b0();
            call_3_1->vfunc_8("DarkStageProperties", call_3_2, &DarkStageProperties_construct_0xa0c518);
            DarkStageProperties_registerClass_0xa0c574();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x988));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "StageModuleProperties";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "Armor3ZombieTypeName";
        auto vcall_6_2 = arg0->vfunc_7(4, 1);
        auto vcall_6_3 = arg0->vfunc_10(0, vcall_6_2, 0);
        auto vcall_6_4 = arg0->vfunc_13(arg1, sp, 608, vcall_6_3);
        x0 = (int64_t)(vcall_6_4);
        return x0;
        // 0xa0c644..0xa0c860: 135 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x23bf8f8) ---
    //   [0] 0xa0c4b0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xa0c63c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xa0d160  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xa0d1a0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0xa0d1e8  own implementation (rendered above); introduced by LevelModuleProperties
    //   [15] 0x5f5238  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [16] 0x5f5254  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [17] 0x11c7eac  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
};
