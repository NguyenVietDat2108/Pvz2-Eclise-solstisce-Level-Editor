// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ChosenPlantsLevelQuestData | VTable: 0x238bf48 (16 virtual slots) | type_info 0x238bfd0 | sizeof: 0x1e8 (488 bytes)
// C++ name: ChosenPlantsLevelQuestData
// Inheritance (RTTI primary bases): ChosenPlantsLevelQuestData -> QuestData -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ChosenPlantsLevelQuestData : public QuestData {
public:
    // Member Fields (22 RtClass / accessed offsets):
    int64_t Prerequisites; // +0x8 (QuestData :: QuestPrerequisites)
    int64_t CompletionAwards; // +0x80 (QuestData :: GeneralAwardSet, default={"Awards":[]})
    int64_t QuestsToResetOnCompletion; // +0xa0 (QuestData :: std::vector<std::string>, default=[])
    int32_t Priority; // +0xb8 (QuestData :: QuestPriority, default="Secondary")
    int32_t Slot; // +0xbc (QuestData :: QuestSlot, default=0)
    void* UniqueID; // +0xc0 (QuestData :: std::string, default="")
    void* QuestName; // +0xd8 (QuestData :: std::string, default="")
    void* Description; // +0xf0 (QuestData :: std::string, default="")
    void* FeatureItemAndroid; // +0x108 (QuestData :: std::string, default="")
    void* FeatureItemIOS; // +0x120 (QuestData :: std::string, default="")
    void* OverrideQuestTheme; // +0x138 (QuestData :: std::string, default="")
    void* QuestCategory; // +0x150 (QuestData :: std::string, default="Unknown")
    void* OverridePanelImage; // +0x168 (QuestData :: std::string, default="")
    void* OverrideClaimedBorderImage; // +0x180 (QuestData :: std::string, default="")
    bool Disabled; // +0x198 (QuestData :: bool, default=false)
    bool Repeatable; // +0x199 (QuestData :: bool, default=false)
    void* LevelName; // +0x1a0 (ChosenPlantsLevelQuestData :: std::string, default="")
    char* LevelName_data; // +0x1b0 (ChosenPlantsLevelQuestData::LevelName.__data_ :: char*)
    int64_t PresetPlants; // +0x1b8 (ChosenPlantsLevelQuestData :: std::vector<PresetPlantEntry>, default=[])
    int64_t PresetPlants_end; // +0x1c0 (ChosenPlantsLevelQuestData::PresetPlants.__end_ :: int64_t)
    void* PresetSeedBankSelectionMethod; // +0x1d0 (ChosenPlantsLevelQuestData :: std::string, default="")
    char* PresetSeedBankSelectionMethod_data; // +0x1e0 (ChosenPlantsLevelQuestData::PresetSeedBankSelectionMethod.__data_ :: char*)

    // vtable[0] @ 0x6c86c4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ChosenPlantsLevelQuestData_getRtClass_0x6c8614(this);
        // 0x6c86c4..0x6c86c8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x6c8898 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x6c8898..0x6c88a0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x6ca5e0 (160 bytes, 40 instructions) - deleting destructor (calls operator delete)
    // strings: ["Ćl"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ChosenPlantsLevelQuestData;
        if (((this->PresetSeedBankSelectionMethod) & 1) != 0) {
            operator_delete@plt(this->PresetSeedBankSelectionMethod_data);
        }
        x20 = (int64_t)(this->PresetPlants);
        if (x20 != 0) {
            x8 = (int64_t)(this->PresetPlants_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->PresetPlants);
                goto loc_6ca654;
            }
            x0 = (int64_t)(x20);
            loc_6ca654:
            this->PresetPlants_end = x20;
            operator_delete@plt(x0);
        }
        if (((this->LevelName) & 1) != 0) {
            operator_delete@plt(this->LevelName_data);
        }
        return QuestData_vfunc_2_0x6c90b4(this);
        // 0x6ca5e0..0x6ca680: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x6ca680 (168 bytes, 42 instructions) - deleting destructor (calls operator delete)
    // strings: ["Ćl"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ChosenPlantsLevelQuestData;
        if (((this->PresetSeedBankSelectionMethod) & 1) != 0) {
            operator_delete@plt(this->PresetSeedBankSelectionMethod_data);
        }
        x20 = (int64_t)(this->PresetPlants);
        if (x20 != 0) {
            x8 = (int64_t)(this->PresetPlants_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->PresetPlants);
                goto loc_6ca6f4;
            }
            x0 = (int64_t)(x20);
            loc_6ca6f4:
            this->PresetPlants_end = x20;
            operator_delete@plt(x0);
        }
        if (((this->LevelName) & 1) != 0) {
            operator_delete@plt(this->LevelName_data);
        }
        QuestData_vfunc_2_0x6c90b4(this);
        return operator_delete@plt(this);
        // 0x6ca680..0x6ca728: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x6c8b98 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ChosenPlantsLevelQuest_getRtClass_0x884a4c(this);
        // 0x6c8b98..0x6c8b9c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x6c8b9c (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1429ba8(this);
        return sub_d95a2c(call_0_1, &this->LevelName);
        // 0x6c8b9c..0x6c8bc0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6c8614 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto ChosenPlantsLevelQuestData_getRtClass_0x6c8614(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256d688));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256d688) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x256d5d0));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0x5d0) = call_2_1;
                auto call_2_2 = RtObject_getRtClass_0x1639f80();
                call_2_1->vfunc_8("QuestData", call_2_2, g_data_0x6bd6fc);
                QuestPrerequisites_registerClass_0x6bd704();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x5d0));
            }
            ((auto(*)(...))(x22))(x19, "ChosenPlantsLevelQuestData", x2, &ChosenPlantsLevelQuestData_construct_0x6c86c8);
            ChosenPlantsLevelQuestData_registerClass_0x6c87b8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256d688));
        }
        return x0;
        // 0x6c8614..0x6c86c4: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x6c86c8 (240 bytes, 60 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    auto ChosenPlantsLevelQuestData_construct_0x6c86c8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(488);
        Sexy_RtObject_InitVtable_0x1639f68();
        memset@plt((call_0_1 + 8), 0, 96);
        *(uint8_t*)((char*)(call_0_1) + 0x70) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0x7c) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x74) = -1;
        *(int64_t*)((char*)(call_0_1) + 0xa8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xb0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x98) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xa0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x88) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x90) = 0;
        *(double*)((char*)(call_0_1) + 0x68) = simd_splat_imm(0xffffffffffffffff);
        *(uint8_t*)((char*)(call_0_1) + 0x78) = 1;
        *(int32_t*)((char*)(call_0_1) + 0xb8) = 1;
        *(int64_t*)((char*)(call_0_1) + 0x80) = &vtable_GeneralAwardSet;
        memset@plt((call_0_1 + 188), 0, 172);
        *(uint8_t*)((char*)(call_0_1) + 0x150) = 14;
        *(int64_t*)((call_0_1 + 337)) = 0x6e776f6e6b6e55;
        *(int64_t*)((char*)(call_0_1) + 0x188) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x190) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x178) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x180) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x168) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x170) = 0;
        *(uint16_t*)((char*)(call_0_1) + 0x198) = 0;
        *(int64_t*)(call_0_1) = &vtable_ChosenPlantsLevelQuestData;
        memset@plt((call_0_1 + 416), 0, 72);
        return call_0_1;
        // 0x6c86c8..0x6c87b8: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x6c87b8 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto ChosenPlantsLevelQuestData_registerClass_0x6c87b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xa) = *(__int128*)((char*)("ChosenPlantsLevelQuestData") + 0xa);
                *(__int128*)(call_2_1) = *(__int128*)("ChosenPlantsLevelQuestData");
                *(uint8_t*)((char*)(call_2_1) + 0x1a) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ChosenPlantsLevelQuestData_buildSymbols_0x6c88a0, 488, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x6c87b8..0x6c8898: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x6c88a0 (760 bytes, 190 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto ChosenPlantsLevelQuestData_buildSymbols_0x6c88a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0;
        auto call_0_1 = ChosenPlantsLevelQuestData_getRtClass_0x6c8614(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = ChosenPlantsLevelQuestData_getRtClass_0x6c8614();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        std::string sso_30 = "QuestData";
        auto vcall_0_4 = arg0->vfunc_11(&sso_30);
        auto vcall_0_5 = vcall_0_4->vfunc_13();
        x21 = (int64_t)(vcall_0_5);
        arg0->vfunc_12(arg1, x21, 0);
        sso_30 = "LevelName";
        auto vcall_2_2 = arg0->vfunc_7(4, 1);
        auto vcall_2_3 = arg0->vfunc_10(0, vcall_2_2, 0);
        arg0->vfunc_13(arg1, &sso_30, 416, vcall_2_3);
        sso_30 = "PresetPlants";
        local_10 = 0;
        local_20 = 0;
        auto call_4_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_4_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_4_1) + 0xd) = *(__int128*)((char*)("std::vector<PresetPlantEntry>") + 0xd);
        *(__int128*)(call_4_1) = *(__int128*)("std::vector<PresetPlantEntry>");
        *(uint8_t*)((char*)(call_4_1) + 0x1d) = 0;
        auto call_4_2 = sub_6cc284(arg0, &local_10);
        arg0->vfunc_13(arg1, &sso_30, 440, call_4_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_8_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_8_1);
        *(uint8_t*)((char*)(call_8_1) + 0x1d) = 0;
        *(__int128*)((char*)(call_8_1) + 0xd) = *(__int128*)((char*)("PresetSeedBankSelectionMethod") + 0xd);
        *(__int128*)(&local_30) = *(__int128*)(&local_0);
        *(__int128*)(call_8_1) = *(__int128*)("PresetSeedBankSelectionMethod");
        auto vcall_8_2 = arg0->vfunc_7(4, 1);
        auto vcall_8_3 = arg0->vfunc_10(0, vcall_8_2, 0);
        auto vcall_8_4 = arg0->vfunc_13(arg1, &local_30, 464, vcall_8_3);
        x0 = (int64_t)(vcall_8_4);
        if (((local_30) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0x6c88a0..0x6c8b98: 190 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (3 unwind)
    }

    // helper @ 0x6cc284 (212 bytes, 53 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6cc284(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_PresetPlantEntry;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x6cc284..0x6cc358: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (16 slots of 0x238bf48) ---
    //   [0] 0x6c86c4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x6c8898  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x6ca5e0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x6ca680  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x6c8b98  own implementation (rendered above); introduced by QuestData
    //   [8] 0x6c5ac4  inherited, implemented by QuestData; introduced by QuestData
    //   [9] 0x6c9284  inherited, implemented by QuestData; introduced by QuestData
    //   [10] 0x6c935c  inherited, implemented by QuestData; introduced by QuestData
    //   [11] 0x6c1b20  inherited, implemented by QuestData; introduced by QuestData
    //   [12] 0x6c0d6c  inherited, implemented by QuestData; introduced by QuestData
    //   [13] 0x6c8b9c  own implementation (rendered above); introduced by QuestData
    //   [14] 0x6c936c  inherited, implemented by QuestData; introduced by QuestData
    //   [15] 0x6c0dbc  inherited, implemented by QuestData; introduced by QuestData
};
