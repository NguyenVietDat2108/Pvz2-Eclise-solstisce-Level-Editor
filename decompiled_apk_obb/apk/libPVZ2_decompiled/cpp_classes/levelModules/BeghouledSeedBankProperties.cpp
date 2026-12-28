// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: BeghouledSeedBankProperties | VTable: 0x2499d18 (20 virtual slots) | type_info 0x2499dc0 | sizeof: 0x138 (312 bytes)
// C++ name: BeghouledSeedBankProperties
// Inheritance (RTTI primary bases): BeghouledSeedBankProperties -> SeedBankProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModuleProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class BeghouledSeedBankProperties : public SeedBankProperties {
public:
    // Member Fields (18 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ResourceGroupNames; // +0x28 (LevelModuleProperties :: std::vector<std::string>, default=[])
    uint64_t DifficultyProps; // +0x40 (LevelModuleProperties :: RtWeakPtr<>)
    void* IconImage; // +0x48 (LevelModuleProperties :: std::string, default="")
    void* IconText; // +0x60 (LevelModuleProperties :: std::string, default="")
    int32_t SelectionMethod; // +0x7c (SeedBankProperties :: SeedBankSelectionMethod, default="beghouled")
    bool AlwaysUseChooser; // +0x80 (SeedBankProperties :: bool, default=false)
    int64_t PresetPlantList; // +0x88 (SeedBankProperties :: std::vector<PresetPlantEntry>, default=[])
    int64_t PresetPlantList_end; // +0x90 (SeedBankProperties::PresetPlantList.__end_ :: int64_t)
    int64_t PresetPlantCostumeList; // +0xa0 (SeedBankProperties :: std::vector<PresetPlantCostumeEntry>, default=[])
    int64_t BeghouledUpgradeList; // +0xb8 (SeedBankProperties :: std::vector<std::string>, default=[])
    int64_t SuggestPlantList; // +0xd0 (SeedBankProperties :: std::vector<std::vector<std::string>>, default=[])
    int64_t PlantIncludeList; // +0xe8 (SeedBankProperties :: std::vector<std::string>, default=[])
    int64_t PlantExcludeList; // +0x100 (SeedBankProperties :: std::vector<std::string>, default=[])
    void* ExcludeListLiftedBy; // +0x118 (SeedBankProperties :: std::string, default="")
    bool ExcludeListSunProducers; // +0x130 (SeedBankProperties :: bool, default=false)
    int32_t OverrideSeedSlotsCount; // +0x134 (SeedBankProperties :: long, default=0)

    // vtable[0] @ 0x1132bb0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return BeghouledSeedBankProperties_getRtClass_0x1132b00(this);
        // 0x1132bb0..0x1132bb4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1132d04 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1132d04..0x1132d0c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x11379d0 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        SeedBankProperties_vfunc_2_0x1137798(this);
        return operator_delete@plt(this);
        // 0x11379d0..0x11379f4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x1132e08 (1144 bytes, 286 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0;
        auto call_0_1 = LevelModuleProperties_vfunc_13_0x11c7bdc(this);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(this);
        x26 = (int64_t)(this->PresetPlantList);
        x27 = (int64_t)(this->PresetPlantList_end);
        if (x20->PresetPlantList != x20->PresetPlantList_end) {
            x24 = (int64_t)((&local_20 | 1));
            x25 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
            do {
                local_28 = 0;
                local_30 = 0;
                local_20 = 0;
                if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) {
                    local_30 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                    *(__int128*)(&local_20) = *(__int128*)(x26);
                } else {
                    x21 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1133214;
                    x22 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_20 = (int64_t)(((int32_t)((x21 << 1))));
                        x23 = (int64_t)(x24);
                        if (x21 != 0) goto loc_1132f08;
                        goto loc_1132f18;
                    }
                    auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x20 = (int64_t)(x27);
                    x23 = (int64_t)(call_8_1);
                    loc_1132f08:
                    memcpy@plt(x23, x22, x21);
                    loc_1132f18:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                x21 = (int64_t)(*(int64_t*)((char*)(x28) + 0x18));
                if (x21 == 0) {
                    auto call_12_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(call_12_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_12_1) + 0x20) = 0;
                    *(int64_t*)((call_12_1 + 0x10)) = 0;
                    *(int64_t*)(call_12_1) = x25;
                    *(int64_t*)((char*)(call_12_1) + 0x8) = (call_12_1 + 0x10);
                    *(int64_t*)((char*)(x28) + 0x18) = call_12_1;
                    *(int64_t*)((char*)(call_12_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_12_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_12_1) + 0x38) = 0;
                    *(int32_t*)((char*)(call_12_1) + 0x3c) = -1;
                    x21 = (int64_t)(call_12_1);
                }
                auto call_13_1 = sub_5badac((x21 + 8), &local_20);
                x22 = (int64_t)(call_13_1);
                if ((x21 + 16) != x22) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x22 + 56));
                } else {
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                }
                x21 = (int64_t)RtWeakPtr_Resolve(&local_18);
                x21->vfunc_7(x19);
                auto call_20_3 = RtWeakPtr_Reset_0x14d9154(&local_18);
                x0 = (int64_t)(call_20_3);
                if (((local_20) & 1) != 0) {
                    auto call_21_1 = operator_delete@plt(local_30);
                    x0 = (int64_t)(call_21_1);
                }
                x26 = (int64_t)((x26 + 32));
            } while (x27 != x26);
        }
        x24 = (int64_t)(*(int64_t*)((char*)(x20) + 0xb8));
        x26 = (int64_t)(*(int64_t*)((char*)(x20) + 0xc0));
        if (x24 != x26) {
            x23 = -1;
            x25 = (int64_t)((&local_20 | 1));
            x28 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
            do {
                local_28 = 0;
                local_30 = 0;
                local_20 = 0;
                if ((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) {
                    local_30 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                    *(__int128*)(&local_20) = *(__int128*)(x24);
                    x20 = (int64_t)(*(int64_t*)((char*)(x27) + 0x18));
                    if (x20 != 0) goto loc_1133114;
                    goto loc_11330e8;
                }
                x20 = (int64_t)(*(int64_t*)((char*)(x24) + 0x8));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_1133214;
                x21 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    local_20 = (int64_t)(((int32_t)((x20 << 1))));
                    x22 = (int64_t)(x25);
                    if (x20 != 0) goto loc_11330cc;
                    goto loc_11330dc;
                }
                auto call_32_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                local_20 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_32_1);
                x23 = -1;
                loc_11330cc:
                memcpy@plt(x22, x21, x20);
                loc_11330dc:
                *(uint8_t*)((char*)(x22) + x20) = 0;
                x20 = (int64_t)(*(int64_t*)((char*)(x27) + 0x18));
                if (x20 == 0) {
                    loc_11330e8:
                    auto call_35_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(call_35_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_35_1) + 0x20) = 0;
                    *(int64_t*)((call_35_1 + 0x10)) = 0;
                    *(int64_t*)((char*)(x27) + 0x18) = call_35_1;
                    *(int64_t*)((char*)(call_35_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_35_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_35_1) + 0x38) = 0;
                    *(int64_t*)(call_35_1) = x28;
                    *(int64_t*)((char*)(call_35_1) + 0x8) = (call_35_1 + 0x10);
                    *(int32_t*)((char*)(call_35_1) + 0x3c) = ((int32_t)x23);
                    x20 = (int64_t)(call_35_1);
                }
                loc_1133114:
                auto call_36_1 = sub_5badac((x20 + 8), &local_20);
                x21 = (int64_t)(call_36_1);
                if ((x20 + 16) != x21) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x21 + 56));
                } else {
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                }
                x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
                x20->vfunc_7(x19);
                auto call_43_3 = RtWeakPtr_Reset_0x14d9154(&local_18);
                x0 = (int64_t)(call_43_3);
                if (((local_20) & 1) != 0) {
                    auto call_44_1 = operator_delete@plt(local_30);
                    x0 = (int64_t)(call_44_1);
                }
                x24 = (int64_t)((x24 + 24));
            } while (x26 != x24);
        }
        return x0;
        loc_1133214:
        throw_length_error_0x5ac64c(&local_20);
        // 0x1132e08..0x1133280: 286 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 63 basic blocks (6 unwind)
    }

    // vtable[14] @ 0x11379f4 (104 bytes, 26 instructions)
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
        // 0x11379f4..0x1137a5c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[18] @ 0x1137a5c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x1137a5c..0x1137a64: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1132b00 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto BeghouledSeedBankProperties_getRtClass_0x1132b00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258bc30));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258bc30) = call_1_1;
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
            ((auto(*)(...))(x22))(x19, "BeghouledSeedBankProperties", x2, &BeghouledSeedBankProperties_construct_0x1132bb4);
            BeghouledSeedBankProperties_registerClass_0x1132c24();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258bc30));
        }
        return x0;
        // 0x1132b00..0x1132bb0: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1132bb4 (112 bytes, 28 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    auto BeghouledSeedBankProperties_construct_0x1132bb4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(312);
        sub_5f5ad8();
        *(uint8_t*)((char*)(call_0_1) + 0x80) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x134) = 0;
        memset@plt((call_0_1 + 136), 0, 169);
        *(int64_t*)(call_0_1) = &vtable_BeghouledSeedBankProperties;
        *(int32_t*)((char*)(call_0_1) + 0x7c) = 2;
        return call_0_1;
        // 0x1132bb4..0x1132c24: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1132c24 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto BeghouledSeedBankProperties_registerClass_0x1132c24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xb) = *(__int128*)((char*)("BeghouledSeedBankProperties") + 0xb);
                *(__int128*)(call_2_1) = *(__int128*)("BeghouledSeedBankProperties");
                *(uint8_t*)((char*)(call_2_1) + 0x1b) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &BeghouledSeedBankProperties_buildSymbols_0x1132d0c, 312, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x1132c24..0x1132d04: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1132d0c (252 bytes, 63 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto BeghouledSeedBankProperties_buildSymbols_0x1132d0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        auto call_0_1 = BeghouledSeedBankProperties_getRtClass_0x1132b00(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = BeghouledSeedBankProperties_getRtClass_0x1132b00();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        std::string sso_0 = "SeedBankProperties";
        auto vcall_0_4 = arg0->vfunc_11(sp);
        auto vcall_0_5 = vcall_0_4->vfunc_13();
        x21 = (int64_t)(vcall_0_5);
        auto vcall_2_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_2_1);
        return x0;
        // 0x1132d0c..0x1132e08: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (20 slots of 0x2499d18) ---
    //   [0] 0x1132bb0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1132d04  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1137798  inherited, implemented by SeedBankProperties; introduced by Sexy::RtObject
    //   [3] 0x11379d0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x1132e08  own implementation (rendered above); introduced by PropertySheetBase
    //   [14] 0x11379f4  own implementation (rendered above); introduced by LevelModuleProperties
    //   [15] 0x5f5238  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [16] 0x5f5254  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [17] 0x11c7eac  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [18] 0x1137a5c  own implementation (rendered above); introduced by SeedBankProperties
    //   [19] 0x1131888  inherited, implemented by SeedBankProperties; introduced by SeedBankProperties
};
