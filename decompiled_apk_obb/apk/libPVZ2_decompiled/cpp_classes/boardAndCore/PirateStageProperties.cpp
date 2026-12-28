// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PirateStageProperties | VTable: 0x24a5d90 (18 virtual slots) | type_info 0x24a5e20 | sizeof: 0x290 (656 bytes)
// C++ name: PirateStageProperties
// Inheritance (RTTI primary bases): PirateStageProperties -> StageModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: boardAndCore (RTTI root StageModuleProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class PirateStageProperties : public StageModuleProperties {
public:
    // Member Fields (30 RtClass / accessed offsets):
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
    float BreakerInterval; // +0x260 (PirateStageProperties :: float, default=5)
    int64_t PlantsWhichCannotBePlantedOnPlanks; // +0x268 (PirateStageProperties :: PlantRestrictionSet, default={"ListType":"excludelist","List":[]})
    int64_t ptr_278; // +0x278
    int64_t ptr_280; // +0x280

    // vtable[0] @ 0x11db1b0 (104 bytes, 26 instructions)
    // strings: ["PirateStageProperties"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258d5d0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258d5d0) = call_1_1;
            auto call_1_2 = StageModuleProperties_getRtClass_0x81d9b0();
            call_1_1->vfunc_8("PirateStageProperties", call_1_2, &PirateStageProperties_construct_0x11db218);
            PirateStageProperties_registerClass_0x11db2a8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258d5d0));
        }
        return x0;
        // 0x11db1b0..0x11db218: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x11db370 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x11db370..0x11db378: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x11e0ecc (156 bytes, 39 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_PirateStageProperties;
        this->PlantsWhichCannotBePlantedOnPlanks = &vtable_StringRestrictionSet;
        x20 = (int64_t)(&this->PlantsWhichCannotBePlantedOnPlanks);
        x21 = (int64_t)(this->ptr_278);
        if (x21 != 0) {
            x8 = (int64_t)(this->ptr_280);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(this->ptr_278);
                goto loc_11e0f44;
            }
            x0 = (int64_t)(x21);
            loc_11e0f44:
            this->ptr_280 = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        return StageModuleProperties_vfunc_2_0x6816a0(this);
        // 0x11e0ecc..0x11e0f68: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x11e0f68 (164 bytes, 41 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_PirateStageProperties;
        this->PlantsWhichCannotBePlantedOnPlanks = &vtable_StringRestrictionSet;
        x20 = (int64_t)(&this->PlantsWhichCannotBePlantedOnPlanks);
        x21 = (int64_t)(this->ptr_278);
        if (x21 != 0) {
            x8 = (int64_t)(this->ptr_280);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(this->ptr_278);
                goto loc_11e0fe0;
            }
            x0 = (int64_t)(x21);
            loc_11e0fe0:
            this->ptr_280 = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        StageModuleProperties_vfunc_2_0x6816a0(this);
        return operator_delete@plt(this);
        // 0x11e0f68..0x11e100c: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x11e100c (104 bytes, 26 instructions)
    // strings: ["PirateStage"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258d5d8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258d5d8) = call_1_1;
            auto call_1_2 = StageModule_getRtClass_0x8201fc();
            call_1_1->vfunc_8("PirateStage", call_1_2, &PirateStage_construct_0x11db710);
            PirateStage_registerClass_0x11db750();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258d5d8));
        }
        return x0;
        // 0x11e100c..0x11e1074: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x11db148 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto PirateStageProperties_getRtClass_0x11db148(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258d5d0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258d5d0) = call_1_1;
            auto call_1_2 = StageModuleProperties_getRtClass_0x81d9b0();
            call_1_1->vfunc_8("PirateStageProperties", call_1_2, &PirateStageProperties_construct_0x11db218);
            PirateStageProperties_registerClass_0x11db2a8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258d5d0));
        }
        return x0;
        // 0x11db148..0x11db1b0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x11db218 (144 bytes, 36 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    auto PirateStageProperties_construct_0x11db218(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(656);
        sub_681b0c();
        *(int64_t*)(call_0_1) = &vtable_PirateStageProperties;
        Sexy_RtObject_InitVtable_0x1639f68((call_0_1 + 616));
        *(int32_t*)((char*)(call_0_1) + 0x270) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x288) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x280) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x278) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x260) = 0x40a00000;
        *(int64_t*)((char*)(call_0_1) + 0x268) = &vtable_PlantRestrictionSet;
        return call_0_1;
        // 0x11db218..0x11db2a8: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x11db2a8 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto PirateStageProperties_registerClass_0x11db2a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PirateStageProperties";
                auto vcall_2_1 = x0->vfunc_5(sp, &PirateStageProperties_buildSymbols_0x11db378, 656, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x11db2a8..0x11db370: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x11db378 (712 bytes, 178 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto PirateStageProperties_buildSymbols_0x11db378(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_20 = 0, local_30 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258d5d0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258d5d0) = call_1_1;
            auto call_1_2 = StageModuleProperties_getRtClass_0x81d9b0();
            call_1_1->vfunc_8("PirateStageProperties", call_1_2, &PirateStageProperties_construct_0x11db218);
            PirateStageProperties_registerClass_0x11db2a8();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258d5d0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258d5d0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258d5d0) = call_3_1;
            auto call_3_2 = StageModuleProperties_getRtClass_0x81d9b0();
            call_3_1->vfunc_8("PirateStageProperties", call_3_2, &PirateStageProperties_construct_0x11db218);
            PirateStageProperties_registerClass_0x11db2a8();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258d5d0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "StageModuleProperties";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "BreakerInterval";
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 608, vcall_6_2);
        auto call_8_1 = operator_new@plt(48);
        *(uint16_t*)((char*)(call_8_1) + 0x20) = 29547;
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        local_30 = (int64_t)(call_8_1);
        *(__int128*)(call_8_1) = *(__int128*)("PlantsWhichCannotBePlantedOnPlanks");
        *(__int128*)((char*)(call_8_1) + 0x10) = *(__int128*)((char*)("PlantsWhichCannotBePlantedOnPlanks") + 0x10);
        *(uint8_t*)((char*)(call_8_1) + 0x22) = 0;
        std::string sso_8 = "PlantRestrictionSet";
        auto call_8_2 = sub_161b22c(arg0, &sso_8);
        auto vcall_8_3 = arg0->vfunc_13(arg1, &local_20, 616, call_8_2);
        x0 = (int64_t)(vcall_8_3);
        if (((local_20) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0x11db378..0x11db640: 178 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x24a5d90) ---
    //   [0] 0x11db1b0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x11db370  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x11e0ecc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x11e0f68  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0x11e100c  own implementation (rendered above); introduced by LevelModuleProperties
    //   [15] 0x5f5238  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [16] 0x5f5254  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [17] 0x11c7eac  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
};
