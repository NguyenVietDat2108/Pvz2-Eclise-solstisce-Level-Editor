// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ConveyorSeedBankProperties | VTable: 0x2499c48 (20 virtual slots) | type_info 0x2499cf0 | sizeof: 0x188 (392 bytes)
// C++ name: ConveyorSeedBankProperties
// Inheritance (RTTI primary bases): ConveyorSeedBankProperties -> SeedBankProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModuleProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class ConveyorSeedBankProperties : public SeedBankProperties {
public:
    // Member Fields (24 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ResourceGroupNames; // +0x28 (LevelModuleProperties :: std::vector<std::string>, default=[])
    uint64_t DifficultyProps; // +0x40 (LevelModuleProperties :: RtWeakPtr<>)
    void* IconImage; // +0x48 (LevelModuleProperties :: std::string, default="")
    void* IconText; // +0x60 (LevelModuleProperties :: std::string, default="")
    int32_t SelectionMethod; // +0x7c (SeedBankProperties :: SeedBankSelectionMethod, default="preset")
    bool AlwaysUseChooser; // +0x80 (SeedBankProperties :: bool, default=false)
    int64_t PresetPlantList; // +0x88 (SeedBankProperties :: std::vector<PresetPlantEntry>, default=[])
    int64_t PresetPlantCostumeList; // +0xa0 (SeedBankProperties :: std::vector<PresetPlantCostumeEntry>, default=[])
    int64_t BeghouledUpgradeList; // +0xb8 (SeedBankProperties :: std::vector<std::string>, default=[])
    int64_t SuggestPlantList; // +0xd0 (SeedBankProperties :: std::vector<std::vector<std::string>>, default=[])
    int64_t PlantIncludeList; // +0xe8 (SeedBankProperties :: std::vector<std::string>, default=[])
    int64_t PlantExcludeList; // +0x100 (SeedBankProperties :: std::vector<std::string>, default=[])
    void* ExcludeListLiftedBy; // +0x118 (SeedBankProperties :: std::string, default="")
    bool ExcludeListSunProducers; // +0x130 (SeedBankProperties :: bool, default=false)
    int32_t OverrideSeedSlotsCount; // +0x134 (SeedBankProperties :: long, default=0)
    bool ManualPacketSpawning; // +0x138 (ConveyorSeedBankProperties :: bool, default=false)
    int64_t InitialPlantList; // +0x140 (ConveyorSeedBankProperties :: std::vector<ConveyorPlantEntry>, default=[])
    int64_t InitialPlantList_end; // +0x148 (ConveyorSeedBankProperties::InitialPlantList.__end_ :: int64_t)
    int64_t SpeedConditions; // +0x158 (ConveyorSeedBankProperties :: std::vector<ConveyorSpeedCondition>, default=[])
    int64_t SpeedConditions_end; // +0x160 (ConveyorSeedBankProperties::SpeedConditions.__end_ :: int64_t)
    int64_t DropDelayConditions; // +0x170 (ConveyorSeedBankProperties :: std::vector<ConveyorDropDelayCondition>, default=[])
    int64_t DropDelayConditions_end; // +0x178 (ConveyorSeedBankProperties::DropDelayConditions.__end_ :: int64_t)

    // vtable[0] @ 0x1131940 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ConveyorSeedBankProperties_getRtClass_0x1131890(this);
        // 0x1131940..0x1131944: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1131bfc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1131bfc..0x1131c04: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x11375e0 (160 bytes, 40 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ConveyorSeedBankProperties;
        x0 = (int64_t)(this->DropDelayConditions);
        if (x0 != 0) {
            this->DropDelayConditions_end = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->SpeedConditions);
        if (x0 != 0) {
            this->SpeedConditions_end = x0;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->InitialPlantList);
        if (x20 != 0) {
            x8 = (int64_t)(this->InitialPlantList_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x48));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x38));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->InitialPlantList);
                goto loc_1137664;
            }
            x0 = (int64_t)(x20);
            loc_1137664:
            this->InitialPlantList_end = x20;
            operator_delete@plt(x0);
        }
        return SeedBankProperties_vfunc_2_0x1137798(this);
        // 0x11375e0..0x1137680: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1137680 (168 bytes, 42 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ConveyorSeedBankProperties;
        x0 = (int64_t)(this->DropDelayConditions);
        if (x0 != 0) {
            this->DropDelayConditions_end = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->SpeedConditions);
        if (x0 != 0) {
            this->SpeedConditions_end = x0;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->InitialPlantList);
        if (x20 != 0) {
            x8 = (int64_t)(this->InitialPlantList_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x48));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x38));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->InitialPlantList);
                goto loc_1137704;
            }
            x0 = (int64_t)(x20);
            loc_1137704:
            this->InitialPlantList_end = x20;
            operator_delete@plt(x0);
        }
        SeedBankProperties_vfunc_2_0x1137798(this);
        return operator_delete@plt(this);
        // 0x1137680..0x1137728: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x1132834 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return LevelModuleProperties_vfunc_13_0x11c7bdc(this);
        // 0x1132834..0x1132838: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x1137728 (104 bytes, 26 instructions)
    // strings: ["SeedBankModule"]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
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
        // 0x1137728..0x1137790: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[18] @ 0x1137790 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 2;
        // 0x1137790..0x1137798: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[19] @ 0x1132838 (712 bytes, 178 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0, local_3c = 0, local_48 = 0, local_8 = 0;
        auto call_0_1 = sub_1182b6c(this);
        sub_1182db0(call_0_1, ((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ &local_48);
        x24 = (int64_t)(this->InitialPlantList);
        x25 = (int64_t)(this->InitialPlantList_end);
        if (x24 != x24_end) {
            x26 = (int64_t)((sp + 24));
            x27 = (int64_t)((sp | 1));
            do {
                local_8 = 0;
                local_10 = 0;
                local_0 = 0;
                if ((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) {
                    local_10 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                    *(__int128*)(&local_0) = *(__int128*)(x24);
                } else {
                    x19 = (int64_t)(*(int64_t*)((char*)(x24) + 0x8));
                    if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_1132aa4;
                    x20 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                    if ((uint64_t)(x19) < (uint64_t)(23)) {
                        local_0 = (int64_t)(((int32_t)((x19 << 1))));
                        x21 = (int64_t)(x27);
                        if (x19 != 0) goto loc_1132904;
                        goto loc_1132914;
                    }
                    auto call_8_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
                    local_0 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
                    x21 = (int64_t)(call_8_1);
                    loc_1132904:
                    memcpy@plt(x21, x20, x19);
                    loc_1132914:
                    *(uint8_t*)((char*)(x21) + x19) = 0;
                }
                *(__int128*)((char*)(x26) + 0x20) = *(__int128*)((char*)(x24) + 0x38);
                *(__int128*)((char*)(x26) + 0x10) = *(__int128*)((char*)(x24) + 0x28);
                *(__int128*)(x26) = *(__int128*)((char*)(x24) + 0x18);
                x19 = (int64_t)RtWeakPtr_Resolve(&local_48);
                auto v15_2 = (((((int32_t)(*(uint8_t*)((x19 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x19 + 0x8))) >> 1) : *(int64_t*)((char*)((x19 + 0x8)) + 0x8));
                x2 = (int64_t)(((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
                x8 = (int64_t)(((uint64_t)(local_0) >> 1));
                x9 = (int64_t)((x19 + 0x8));
                x10 = (int64_t)(*(uint8_t*)((x19 + 0x8)));
                x20 = (int64_t)(local_0);
                if (x2 == v15_2) {
                    x1 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x19) + 0x18) : (x9 + 1)));
                    if ((((int32_t)x20) & 1) == 0) {
                        if (x2 == 0) goto loc_1132a24;
                        x8 = (int64_t)((-x8));
                        x9 = (int64_t)(x27);
                        do {
                            if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_1132a38;
                            x1 = (int64_t)((x1 + 1));
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != 0);
                        goto loc_1132a24;
                    }
                    if (x2 != 0) {
                        auto call_23_1 = memcmp@plt();
                        if (((int32_t)(call_23_1)) != 0) goto loc_1132a38;
                        if (((int32_t)(local_3c)) == 0) goto loc_1132a38;
                        x19 = 1;
                        goto loc_1132a40;
                    }
                    loc_1132a24:
                    if (((int32_t)(local_3c)) != 0) {
                        x19 = 1;
                        if ((((int32_t)x20) & 1) != 0) goto loc_1132a40;
                        goto loc_1132a48;
                    }
                }
                loc_1132a38:
                x19 = 0;
                if ((((int32_t)x20) & 1) != 0) {
                    loc_1132a40:
                    operator_delete@plt(local_10);
                }
                loc_1132a48:
                if (((int32_t)x19) != 0) goto loc_1132a98;
                x24 = (int64_t)((x24 + 72));
            } while (x24 != x25);
        }
        x19 = 0;
        loc_1132a60: // loop header
        RtWeakPtr_Reset_0x14d9154();
        return ((int32_t)x19);
        loc_1132a98:
        x19 = 1;
        goto loc_1132a60;
        loc_1132aa4:
        throw_length_error_0x5ac64c(sp);
        // 0x1132838..0x1132b00: 178 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 45 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x934c0c (212 bytes, 53 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_934c0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_ConveyorPlantEntry;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x934c0c..0x934ce0: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x1131890 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto ConveyorSeedBankProperties_getRtClass_0x1131890(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258bc28));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258bc28) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x258bc20));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0xc20) = call_2_1;
                auto call_2_2 = LevelModuleProperties_getRtClass_0x11c7604();
                call_2_1->vfunc_8("SeedBankProperties", call_2_2, &SeedBankProperties_construct_0x1130600);
                SeedBankProperties_registerClass_0x1130674();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xc20));
            }
            ((auto(*)(...))(x22))(x19, "ConveyorSeedBankProperties", x2, &ConveyorSeedBankProperties_construct_0x1131944);
            ConveyorSpeedCondition_registerClass_0x11319c4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258bc28));
        }
        return x0;
        // 0x1131890..0x1131940: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1131944 (128 bytes, 32 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    auto ConveyorSeedBankProperties_construct_0x1131944(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(392);
        sub_5f5ad8();
        *(uint8_t*)((char*)(call_0_1) + 0x80) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x134) = 0;
        memset@plt((call_0_1 + 136), 0, 169);
        *(uint8_t*)((char*)(call_0_1) + 0x138) = 0;
        *(int64_t*)(call_0_1) = &vtable_ConveyorSeedBankProperties;
        *(int32_t*)((char*)(call_0_1) + 0x7c) = 0;
        memset@plt((call_0_1 + 320), 0, 72);
        return call_0_1;
        // 0x1131944..0x11319c4: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x11319c4 (568 bytes, 142 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto ConveyorSpeedCondition_registerClass_0x11319c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ConveyorPlantEntry";
                x0->vfunc_5(sp, &ConveyorPlantEntry_buildSymbols_0x1131c04, 72, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        if (call_4_1 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                sso_0 = "ConveyorSpeedCondition";
                x0->vfunc_5(sp, &ConveyorSpeedCondition_buildSymbols_0x11321e0, 8, 0);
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
                *(__int128*)((char*)(call_10_1) + 0xa) = *(__int128*)((char*)("ConveyorDropDelayCondition") + 0xa);
                *(__int128*)(call_10_1) = *(__int128*)("ConveyorDropDelayCondition");
                *(uint8_t*)((char*)(call_10_1) + 0x1a) = 0;
                x19->vfunc_5(sp, &ConveyorDropDelayCondition_buildSymbols_0x1132324, 8, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_12_1 = sub_1624024();
        x0 = (int64_t)(call_12_1);
        if (x0 != 0) {
            auto call_13_1 = sub_162413c();
            x0 = (int64_t)(call_13_1);
            x19 = (int64_t)(call_13_1);
            if (x0 != 0) {
                auto call_14_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_14_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_14_1) + 0xa) = *(__int128*)((char*)("ConveyorSeedBankProperties") + 0xa);
                *(__int128*)(call_14_1) = *(__int128*)("ConveyorSeedBankProperties");
                *(uint8_t*)((char*)(call_14_1) + 0x1a) = 0;
                auto vcall_14_2 = x19->vfunc_5(sp, &ConveyorSeedBankProperties_buildSymbols_0x1132468, 392, 0);
                x0 = (int64_t)(vcall_14_2);
                if (((local_0) & 1) != 0) {
                    auto call_15_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_15_1);
                }
            }
        }
        return x0;
        // 0x11319c4..0x1131bfc: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0x1131c04 (1500 bytes, 375 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto ConveyorPlantEntry_buildSymbols_0x1131c04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_5 = 0, local_8 = 0, local_9 = 0;
        std::string sso_0 = "PlantType";
        auto vcall_0_1 = arg0->vfunc_7(4, 1);
        auto vcall_0_2 = arg0->vfunc_10(0, vcall_0_1, 0);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_2);
        local_8 = 0;
        local_10 = 0;
        local_0 = 12;
        local_5 = 29800;
        local_1 = 0x67696557;
        auto vcall_2_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 24, vcall_2_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 16;
        local_1 = 0x746e756f436e694d;
        local_9 = 0;
        auto vcall_4_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 28, vcall_4_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "MinWeightFactor";
        auto vcall_6_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 32, vcall_6_1);
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 16;
        local_1 = 0x746e756f4378614d;
        local_9 = 0;
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 36, vcall_8_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "MaxWeightFactor";
        auto vcall_10_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 40, vcall_10_1);
        sso_0 = "DeliveredSoFar";
        auto vcall_12_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 44, vcall_12_1);
        sso_0 = "MaxDelivered";
        auto vcall_14_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 48, vcall_14_1);
        auto call_16_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_16_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_16_1) + 0xf) = *(int64_t*)((char*)("MaxCountCooldownSeconds") + 0xf);
        *(__int128*)(call_16_1) = *(__int128*)("MaxCountCooldownSeconds");
        *(uint8_t*)((char*)(call_16_1) + 0x17) = 0;
        auto vcall_16_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 52, vcall_16_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "CooldownAvailableTime";
        auto vcall_18_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 56, vcall_18_1);
        sso_0 = "ForceBoosted";
        auto vcall_20_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, sp, 60, vcall_20_1);
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 10;
        local_1 = 0x6576654c;
        local_5 = 108;
        auto vcall_22_1 = arg0->vfunc_7(6, 4);
        auto vcall_22_2 = arg0->vfunc_13(arg1, sp, 64, vcall_22_1);
        x0 = (int64_t)(vcall_22_2);
        if (((local_0) & 1) != 0) {
            auto call_23_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_23_1);
        }
        return x0;
        // 0x1131c04..0x11321e0: 375 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 40 basic blocks (10 unwind)
    }

    // helper @ 0x11321e0 (324 bytes, 81 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto ConveyorSpeedCondition_buildSymbols_0x11321e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        std::string sso_0 = "MaxPackets";
        auto vcall_0_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_1);
        local_0 = 0;
        local_10 = 0;
        local_0 = 10;
        auto vcall_2_1 = arg0->vfunc_7(8, 4);
        auto vcall_2_2 = arg0->vfunc_13(arg1, sp, 4, vcall_2_1);
        x0 = (int64_t)(vcall_2_2);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x11321e0..0x1132324: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x1132324 (324 bytes, 81 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto ConveyorDropDelayCondition_buildSymbols_0x1132324(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        std::string sso_0 = "MaxPackets";
        auto vcall_0_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_1);
        local_0 = 0;
        local_10 = 0;
        local_0 = 10;
        auto vcall_2_1 = arg0->vfunc_7(8, 4);
        auto vcall_2_2 = arg0->vfunc_13(arg1, sp, 4, vcall_2_1);
        x0 = (int64_t)(vcall_2_2);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x1132324..0x1132468: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x1132468 (972 bytes, 243 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto ConveyorSeedBankProperties_buildSymbols_0x1132468(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = ConveyorSeedBankProperties_getRtClass_0x1131890(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = ConveyorSeedBankProperties_getRtClass_0x1131890();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        std::string sso_20 = "SeedBankProperties";
        auto vcall_0_4 = arg0->vfunc_11(&sso_20);
        auto vcall_0_5 = vcall_0_4->vfunc_13();
        x21 = (int64_t)(vcall_0_5);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "ManualPacketSpawning";
        auto vcall_2_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 312, vcall_2_2);
        sso_20 = "InitialPlantList";
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_4_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_4_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_4_1) + 0xf) = *(__int128*)((char*)("std::vector<ConveyorPlantEntry>") + 0xf);
        *(__int128*)(call_4_1) = *(__int128*)("std::vector<ConveyorPlantEntry>");
        *(uint8_t*)((char*)(call_4_1) + 0x1f) = 0;
        auto call_4_2 = sub_934c0c(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 320, call_4_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_20 = "DropDelayConditions";
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_8_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_8_1);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b9aab0: i32x4={49, 0, 39, 0} */;
        *(int64_t*)((char*)(call_8_1) + 0x1f) = *(int64_t*)((char*)("std::vector<ConveyorDropDelayCondition>") + 0x1f);
        *(__int128*)(call_8_1) = *(__int128*)("std::vector<ConveyorDropDelayCondition>");
        *(__int128*)((char*)(call_8_1) + 0x10) = *(__int128*)((char*)("std::vector<ConveyorDropDelayCondition>") + 0x10);
        *(uint8_t*)((char*)(call_8_1) + 0x27) = 0;
        auto call_8_2 = sub_11380b8(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 368, call_8_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_20 = 0;
        local_20 = 30;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        sso_20 = "SpeedConditions";
        auto call_12_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_12_1);
        *(uint8_t*)((char*)(call_12_1) + 0x22) = 62;
        *(uint16_t*)((char*)(call_12_1) + 0x20) = 28271;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        *(__int128*)(call_12_1) = *(__int128*)("std::vector<ConveyorSpeedCondition>");
        *(__int128*)((char*)(call_12_1) + 0x10) = *(__int128*)((char*)("std::vector<ConveyorSpeedCondition>") + 0x10);
        *(uint8_t*)((char*)(call_12_1) + 0x23) = 0;
        auto call_12_2 = sub_11385e8(arg0, sp);
        auto vcall_12_3 = arg0->vfunc_13(arg1, &sso_20, 344, call_12_2);
        x0 = (int64_t)(vcall_12_3);
        if (((local_0) & 1) != 0) {
            auto call_13_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        // 0x1132468..0x1132834: 243 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 31 basic blocks (3 unwind)
    }

    // helper @ 0x11380b8 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_11380b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_ConveyorDropDelayCondition;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x11380b8..0x113818c: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x11385e8 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_11385e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_ConveyorSpeedCondition;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x11385e8..0x11386bc: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (20 slots of 0x2499c48) ---
    //   [0] 0x1131940  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1131bfc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x11375e0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1137680  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x1132834  own implementation (rendered above); introduced by PropertySheetBase
    //   [14] 0x1137728  own implementation (rendered above); introduced by LevelModuleProperties
    //   [15] 0x5f5238  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [16] 0x5f5254  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [17] 0x11c7eac  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [18] 0x1137790  own implementation (rendered above); introduced by SeedBankProperties
    //   [19] 0x1132838  own implementation (rendered above); introduced by SeedBankProperties
};
