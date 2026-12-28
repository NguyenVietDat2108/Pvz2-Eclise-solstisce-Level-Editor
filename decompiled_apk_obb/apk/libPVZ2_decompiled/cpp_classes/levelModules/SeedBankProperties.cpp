// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SeedBankProperties | VTable: 0x2499b80 (20 virtual slots) | type_info 0x2499c20 | sizeof: 0x138 (312 bytes)
// C++ name: SeedBankProperties
// Inheritance (RTTI primary bases): SeedBankProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModuleProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class SeedBankProperties : public LevelModuleProperties {
public:
    // Member Fields (24 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ResourceGroupNames; // +0x28 (LevelModuleProperties :: std::vector<std::string>, default=[])
    uint64_t DifficultyProps; // +0x40 (LevelModuleProperties :: RtWeakPtr<>)
    void* IconImage; // +0x48 (LevelModuleProperties :: std::string, default="")
    void* IconText; // +0x60 (LevelModuleProperties :: std::string, default="")
    int32_t SelectionMethod; // +0x7c (SeedBankProperties :: SeedBankSelectionMethod, default="chooser")
    bool AlwaysUseChooser; // +0x80 (SeedBankProperties :: bool, default=false)
    int64_t PresetPlantList; // +0x88 (SeedBankProperties :: std::vector<PresetPlantEntry>, default=[])
    int64_t PresetPlantList_end; // +0x90 (SeedBankProperties::PresetPlantList.__end_ :: int64_t)
    int64_t PresetPlantCostumeList; // +0xa0 (SeedBankProperties :: std::vector<PresetPlantCostumeEntry>, default=[])
    int64_t PresetPlantCostumeList_end; // +0xa8 (SeedBankProperties::PresetPlantCostumeList.__end_ :: int64_t)
    int64_t BeghouledUpgradeList; // +0xb8 (SeedBankProperties :: std::vector<std::string>, default=[])
    int64_t BeghouledUpgradeList_end; // +0xc0 (SeedBankProperties::BeghouledUpgradeList.__end_ :: int64_t)
    int64_t SuggestPlantList; // +0xd0 (SeedBankProperties :: std::vector<std::vector<std::string>>, default=[])
    int64_t SuggestPlantList_end; // +0xd8 (SeedBankProperties::SuggestPlantList.__end_ :: int64_t)
    int64_t PlantIncludeList; // +0xe8 (SeedBankProperties :: std::vector<std::string>, default=[])
    int64_t PlantIncludeList_end; // +0xf0 (SeedBankProperties::PlantIncludeList.__end_ :: int64_t)
    int64_t PlantExcludeList; // +0x100 (SeedBankProperties :: std::vector<std::string>, default=[])
    int64_t PlantExcludeList_end; // +0x108 (SeedBankProperties::PlantExcludeList.__end_ :: int64_t)
    void* ExcludeListLiftedBy; // +0x118 (SeedBankProperties :: std::string, default="")
    char* ExcludeListLiftedBy_data; // +0x128 (SeedBankProperties::ExcludeListLiftedBy.__data_ :: char*)
    bool ExcludeListSunProducers; // +0x130 (SeedBankProperties :: bool, default=false)
    int32_t OverrideSeedSlotsCount; // +0x134 (SeedBankProperties :: long, default=0)

    // vtable[0] @ 0x1130598 (104 bytes, 26 instructions)
    // strings: ["SeedBankProperties"]
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258bc20));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258bc20) = call_1_1;
            auto call_1_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_1_1->vfunc_8("SeedBankProperties", call_1_2, &SeedBankProperties_construct_0x1130600);
            SeedBankProperties_registerClass_0x1130674();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258bc20));
        }
        return x0;
        // 0x1130598..0x1130600: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1130d2c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1130d2c..0x1130d34: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1137798 (568 bytes, 142 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        this->vtable = &vtable_SeedBankProperties;
        if (((this->ExcludeListLiftedBy) & 1) != 0) {
            operator_delete@plt(this->ExcludeListLiftedBy_data);
        }
        x20 = (int64_t)(this->PlantExcludeList);
        if (x20 != 0) {
            x8 = (int64_t)(this->PlantExcludeList_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->PlantExcludeList);
                goto loc_1137810;
            }
            x0 = (int64_t)(x20);
            loc_1137810:
            this->PlantExcludeList_end = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->PlantIncludeList);
        if (x20 != 0) {
            x8 = (int64_t)(this->PlantIncludeList_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->PlantIncludeList);
                goto loc_1137858;
            }
            x0 = (int64_t)(x20);
            loc_1137858:
            this->PlantIncludeList_end = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->SuggestPlantList);
        if (x20 != 0) {
            x22 = (int64_t)(this->SuggestPlantList_end);
            if (x22 != x20) {
                x21 = (int64_t)(x22);
                do {
                    int64_t prev_x21_23 = x21;
                    x21 = (int64_t)((x21 - 0x18));
                    x23 = (int64_t)(*(int64_t*)((prev_x21_23 - 0x18)));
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
                            goto loc_11378b8;
                        }
                        x0 = (int64_t)(x23);
                        loc_11378b8:
                        *(int64_t*)((char*)(x22) - 0x10) = x23;
                        operator_delete@plt(x0);
                    }
                    x22 = (int64_t)(x21);
                } while (x22 != x20);
                x0 = (int64_t)(this->SuggestPlantList);
                goto loc_11378d8;
            }
            x0 = (int64_t)(x20);
            loc_11378d8:
            this->SuggestPlantList_end = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->BeghouledUpgradeList);
        if (x20 != 0) {
            x8 = (int64_t)(this->BeghouledUpgradeList_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->BeghouledUpgradeList);
                goto loc_1137920;
            }
            x0 = (int64_t)(x20);
            loc_1137920:
            this->BeghouledUpgradeList_end = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->PresetPlantCostumeList);
        if (x20 != 0) {
            x8 = (int64_t)(this->PresetPlantCostumeList_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->PresetPlantCostumeList);
                goto loc_1137968;
            }
            x0 = (int64_t)(x20);
            loc_1137968:
            this->PresetPlantCostumeList_end = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->PresetPlantList);
        if (x20 != 0) {
            x8 = (int64_t)(this->PresetPlantList_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->PresetPlantList);
                goto loc_11379b0;
            }
            x0 = (int64_t)(x20);
            loc_11379b0:
            this->PresetPlantList_end = x20;
            operator_delete@plt(x0);
        }
        return LevelModuleProperties_vfunc_2_0x5f50ac(this);
        // 0x1137798..0x11379d0: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 64 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x113754c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        SeedBankProperties_vfunc_2_0x1137798(this);
        return operator_delete@plt(this);
        // 0x113754c..0x1137570: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x1131884 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return LevelModuleProperties_vfunc_13_0x11c7bdc(this);
        // 0x1131884..0x1131888: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x1137570 (104 bytes, 26 instructions)
    // strings: ["SeedBankModule"]
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258bc38));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258bc38) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("SeedBankModule", call_1_2, &SeedBankModule_construct_0x1133350);
            SeedBankModule_registerClass_0x1133390();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258bc38));
        }
        return x0;
        // 0x1137570..0x11375d8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[18] @ 0x11375d8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x11375d8..0x11375e0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[19] @ 0x1131888 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1131888..0x1131890: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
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

    // helper @ 0x1130530 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto SeedBankProperties_getRtClass_0x1130530(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258bc20));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258bc20) = call_1_1;
            auto call_1_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_1_1->vfunc_8("SeedBankProperties", call_1_2, &SeedBankProperties_construct_0x1130600);
            SeedBankProperties_registerClass_0x1130674();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258bc20));
        }
        return x0;
        // 0x1130530..0x1130598: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1130600 (116 bytes, 29 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    auto SeedBankProperties_construct_0x1130600(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(312);
        sub_5f5ad8();
        *(int64_t*)(call_0_1) = &vtable_SeedBankProperties;
        memset@plt((call_0_1 + 136), 0, 168);
        *(uint8_t*)((char*)(call_0_1) + 0x80) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x134) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x7c) = 1;
        *(uint8_t*)((char*)(call_0_1) + 0x130) = 0;
        return call_0_1;
        // 0x1130600..0x1130674: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1130674 (1720 bytes, 430 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto SeedBankProperties_registerClass_0x1130674(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_21 = 0, local_25 = 0, local_27 = 0, local_28 = 0, local_29 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        local_20 = 12;
        local_25 = 27745;
        local_28 = 0;
        local_30 = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_21 = 0x6d726f6e;
        local_27 = 0;
        local_38 = 0;
        sub_5baa34(&local_8, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 18;
        local_29 = 100;
        local_38 = 1;
        x8 = (int64_t)(local_10);
        x19 = (int64_t)(*(int64_t*)("beghouled"));
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 16;
        local_30 = 0;
        local_21 = 0x726f7965766e6f63;
        local_29 = 0;
        local_38 = 2;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        auto call_10_1 = sub_1624024();
        if (call_10_1 != 0) {
            auto call_11_1 = sub_162413c();
            x0 = (int64_t)(call_11_1);
            if (x0 != 0) {
                std::string sso_20 = "SeedBankType";
                x0->vfunc_6(&sso_20, &local_8, 0);
            }
        }
        if (x21 != 0) {
            x8 = (int64_t)(local_10);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(local_8);
                goto loc_1130898;
            }
            x0 = (int64_t)(x21);
            loc_1130898:
            operator_delete@plt(x0);
        }
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 12;
        local_25 = 29797;
        local_21 = 0x73657270;
        local_27 = 0;
        local_38 = 0;
        sub_5baa34(&local_8, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 14;
        local_21 = 0x7265736f6f6863;
        local_30 = 0;
        local_38 = 1;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 18;
        local_30 = 0;
        local_29 = 100;
        local_38 = 2;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        auto call_33_1 = sub_1624024();
        if (call_33_1 != 0) {
            auto call_34_1 = sub_162413c();
            x19 = (int64_t)(call_34_1);
            if (x19 != 0) {
                local_20 = 0;
                local_28 = 0;
                local_30 = 0;
                auto call_35_1 = operator_new@plt(32);
                local_30 = (int64_t)(call_35_1);
                *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_35_1) + 0xf) = *(int64_t*)((char*)("SeedBankSelectionMethod") + 0xf);
                *(__int128*)(call_35_1) = *(__int128*)("SeedBankSelectionMethod");
                *(uint8_t*)((char*)(call_35_1) + 0x17) = 0;
                x19->vfunc_6(&local_20, &local_8, 0);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
            }
        }
        if (x19 != 0) {
            x8 = (int64_t)(local_10);
            if (x8 != x19) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x19 != x8);
                x0 = (int64_t)(local_8);
                goto loc_1130aa8;
            }
            x0 = (int64_t)(x19);
            loc_1130aa8:
            operator_delete@plt(x0);
        }
        auto call_46_1 = sub_1624024();
        if (call_46_1 != 0) {
            auto call_47_1 = sub_162413c();
            x0 = (int64_t)(call_47_1);
            if (x0 != 0) {
                sso_20 = "PresetPlantEntry";
                x0->vfunc_5(&sso_20, &PresetPlantEntry_buildSymbols_0x1130d34, 32, 0);
            }
        }
        auto call_50_1 = sub_1624024();
        if (call_50_1 != 0) {
            auto call_51_1 = sub_162413c();
            x19 = (int64_t)(call_51_1);
            if (x19 != 0) {
                auto call_52_1 = operator_new@plt(32);
                local_30 = (int64_t)(call_52_1);
                *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_52_1) + 0xf) = *(int64_t*)((char*)("PresetPlantCostumeEntry") + 0xf);
                *(__int128*)(call_52_1) = *(__int128*)("PresetPlantCostumeEntry");
                *(uint8_t*)((char*)(call_52_1) + 0x17) = 0;
                x19->vfunc_5(&local_20, &PresetPlantCostumeEntry_buildSymbols_0x1130e94, 32, 0);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
            }
        }
        auto call_54_1 = sub_1624024();
        x0 = (int64_t)(call_54_1);
        if (x0 != 0) {
            auto call_55_1 = sub_162413c();
            x0 = (int64_t)(call_55_1);
            if (x0 != 0) {
                sso_20 = "SeedBankProperties";
                auto vcall_56_1 = x0->vfunc_5(&sso_20, &SeedBankProperties_buildSymbols_0x1130ff8, 312, 0);
                x0 = (int64_t)(vcall_56_1);
            }
        }
        return x0;
        // 0x1130674..0x1130d2c: 430 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 97 basic blocks (9 unwind)
    }

    // helper @ 0x1130d34 (352 bytes, 88 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto PresetPlantEntry_buildSymbols_0x1130d34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        std::string sso_0 = "PlantType";
        auto vcall_0_1 = arg0->vfunc_7(4, 1);
        auto vcall_0_2 = arg0->vfunc_10(0, vcall_0_1, 0);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_2);
        local_0 = 0;
        local_10 = 0;
        local_0 = 10;
        auto vcall_2_1 = arg0->vfunc_7(6, 4);
        auto vcall_2_2 = arg0->vfunc_13(arg1, sp, 24, vcall_2_1);
        x0 = (int64_t)(vcall_2_2);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x1130d34..0x1130e94: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x1130e94 (356 bytes, 89 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto PresetPlantCostumeEntry_buildSymbols_0x1130e94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        std::string sso_0 = "PlantType";
        auto vcall_0_1 = arg0->vfunc_7(4, 1);
        auto vcall_0_2 = arg0->vfunc_10(0, vcall_0_1, 0);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_2);
        sso_0 = "CostumeID";
        auto vcall_2_1 = arg0->vfunc_7(6, 4);
        auto vcall_2_2 = arg0->vfunc_13(arg1, sp, 24, vcall_2_1);
        x0 = (int64_t)(vcall_2_2);
        return x0;
        // 0x1130e94..0x1130ff8: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x1130ff8 (2188 bytes, 547 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto SeedBankProperties_buildSymbols_0x1130ff8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258bc20));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xc20) = call_1_1;
            auto call_1_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_1_1->vfunc_8("SeedBankProperties", call_1_2, &SeedBankProperties_construct_0x1130600);
            SeedBankProperties_registerClass_0x1130674();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xc20));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xc20));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xc20) = call_3_1;
            auto call_3_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_3_1->vfunc_8("SeedBankProperties", call_3_2, &SeedBankProperties_construct_0x1130600);
            SeedBankProperties_registerClass_0x1130674();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xc20));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_50 = "LevelModuleProperties";
        auto vcall_4_1 = arg0->vfunc_11(&sso_50);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_50 = 0;
        local_58 = 0;
        local_50 = 30;
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        sso_50 = "SelectionMethod";
        auto call_6_2 = operator_new@plt(32);
        local_40 = (int64_t)(call_6_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_6_2) + 0xf) = *(int64_t*)((char*)("SeedBankSelectionMethod") + 0xf);
        *(__int128*)(call_6_2) = *(__int128*)("SeedBankSelectionMethod");
        *(uint8_t*)((char*)(call_6_2) + 0x17) = 0;
        auto call_6_3 = sub_161b22c(arg0, &local_30);
        arg0->vfunc_13(arg1, &sso_50, 124, call_6_3);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_50 = "AlwaysUseChooser";
        auto vcall_10_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_50, 128, vcall_10_1);
        sso_50 = "PlantIncludeList";
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_12_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_12_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_12_1) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(&local_10) = *(__int128*)("std::vector<std::string>");
        *(__int128*)(call_12_1) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_12_1) + 0x18) = 0;
        auto call_12_2 = sub_5c2ba8(arg0, &local_30);
        arg0->vfunc_13(arg1, &sso_50, 232, call_12_2);
        x21 = (int64_t)(*(int64_t*)((char*)("std::vector<std::string>") + 0x10));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_50 = "PlantExcludeList";
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_16_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_16_1);
        *(int64_t*)((char*)(call_16_1) + 0x10) = x21;
        *(uint8_t*)((char*)(call_16_1) + 0x18) = 0;
        *(__int128*)(&local_30) = *(__int128*)(&local_20);
        *(__int128*)(call_16_1) = *(__int128*)(&local_10);
        auto call_16_2 = sub_5c2ba8(arg0, &local_30);
        arg0->vfunc_13(arg1, &sso_50, 0x100, call_16_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_50 = "ExcludeListLiftedBy";
        auto vcall_20_1 = arg0->vfunc_7(4, 1);
        auto vcall_20_2 = arg0->vfunc_10(0, vcall_20_1, 0);
        arg0->vfunc_13(arg1, &sso_50, 280, vcall_20_2);
        auto call_22_1 = operator_new@plt(32);
        local_60 = (int64_t)(call_22_1);
        *(int64_t*)((char*)(call_22_1) + 0xf) = *(int64_t*)((char*)("ExcludeListSunProducers") + 0xf);
        *(__int128*)(call_22_1) = *(__int128*)("ExcludeListSunProducers");
        *(__int128*)(&local_50) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_22_1) + 0x17) = 0;
        auto vcall_22_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &local_50, 304, vcall_22_2);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        local_50 = 0;
        local_58 = 0;
        local_50 = 30;
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        sso_50 = "PresetPlantList";
        auto call_24_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_24_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_24_1) + 0xd) = *(__int128*)((char*)("std::vector<PresetPlantEntry>") + 0xd);
        *(__int128*)(call_24_1) = *(__int128*)("std::vector<PresetPlantEntry>");
        *(uint8_t*)((char*)(call_24_1) + 0x1d) = 0;
        auto call_24_2 = sub_6cc284(arg0, &local_30);
        arg0->vfunc_13(arg1, &sso_50, 136, call_24_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_50 = "PresetPlantCostumeList";
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_28_1 = operator_new@plt(48);
        local_40 = (int64_t)(call_28_1);
        *(int32_t*)((char*)(call_28_1) + 0x20) = ((int32_t)(0x3e797274 /* 0.24360067f */));
        *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
        *(__int128*)(call_28_1) = *(__int128*)("std::vector<PresetPlantCostumeEntry>");
        *(__int128*)((char*)(call_28_1) + 0x10) = *(__int128*)((char*)("std::vector<PresetPlantCostumeEntry>") + 0x10);
        *(uint8_t*)((char*)(call_28_1) + 0x24) = 0;
        auto call_28_2 = sub_1137b70(arg0, &local_30);
        arg0->vfunc_13(arg1, &sso_50, 160, call_28_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_50 = "BeghouledUpgradeList";
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_32_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_32_1);
        *(int64_t*)((char*)(call_32_1) + 0x10) = x21;
        *(uint8_t*)((char*)(call_32_1) + 0x18) = 0;
        *(__int128*)(&local_30) = *(__int128*)(&local_20);
        *(__int128*)(call_32_1) = *(__int128*)(&local_10);
        auto call_32_2 = sub_5c2ba8(arg0, &local_30);
        arg0->vfunc_13(arg1, &sso_50, 184, call_32_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_50 = "SuggestPlantList";
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_36_1 = operator_new@plt(48);
        local_40 = (int64_t)(call_36_1);
        *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
        *(int64_t*)((char*)(call_36_1) + 0x1d) = *(int64_t*)((char*)("std::vector<std::vector<std::string>>") + 0x1d);
        *(__int128*)(call_36_1) = *(__int128*)("std::vector<std::vector<std::string>>");
        *(__int128*)((char*)(call_36_1) + 0x10) = *(__int128*)((char*)("std::vector<std::vector<std::string>>") + 0x10);
        *(uint8_t*)((char*)(call_36_1) + 0x25) = 0;
        auto call_36_2 = sub_da3bc0(arg0, &local_30);
        arg0->vfunc_13(arg1, &sso_50, 208, call_36_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_50 = "OverrideSeedSlotsCount";
        auto vcall_40_1 = arg0->vfunc_7(6, 4);
        auto vcall_40_2 = arg0->vfunc_13(arg1, &sso_50, 308, vcall_40_1);
        x0 = (int64_t)(vcall_40_2);
        return x0;
        // 0x1130ff8..0x1131884: 547 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 67 basic blocks (15 unwind)
    }

    // helper @ 0x1137b70 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1137b70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_PresetPlantCostumeEntry;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x1137b70..0x1137c44: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (20 slots of 0x2499b80) ---
    //   [0] 0x1130598  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1130d2c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1137798  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x113754c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x1131884  own implementation (rendered above); introduced by PropertySheetBase
    //   [14] 0x1137570  own implementation (rendered above); introduced by LevelModuleProperties
    //   [15] 0x5f5238  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [16] 0x5f5254  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [17] 0x11c7eac  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [18] 0x11375d8  own implementation (rendered above); introduced by SeedBankProperties
    //   [19] 0x1131888  own implementation (rendered above); introduced by SeedBankProperties
};
