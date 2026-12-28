// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: LevelScoringModuleProperties | VTable: 0x238dec8 (18 virtual slots) | type_info 0x238df60 | sizeof: 0xc0 (192 bytes)
// C++ name: LevelScoringModuleProperties
// Inheritance (RTTI primary bases): LevelScoringModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModuleProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class LevelScoringModuleProperties : public LevelModuleProperties {
public:
    // Member Fields (12 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ResourceGroupNames; // +0x28 (LevelModuleProperties :: std::vector<std::string>, default=[])
    uint64_t DifficultyProps; // +0x40 (LevelModuleProperties :: RtWeakPtr<>)
    void* IconImage; // +0x48 (LevelModuleProperties :: std::string, default="")
    void* IconText; // +0x60 (LevelModuleProperties :: std::string, default="")
    int64_t PlantBonuses; // +0x80 (LevelScoringModuleProperties :: std::vector<LevelScoringPlantBonusTier>, default=[])
    int64_t PlantBonuses_end; // +0x88 (LevelScoringModuleProperties::PlantBonuses.__end_ :: int64_t)
    float PlantBonusMultiplier; // +0x98 (LevelScoringModuleProperties :: float, default=0.25)
    void* ScoringRulesType; // +0xa0 (LevelScoringModuleProperties :: std::string, default="")
    char* ScoringRulesType_data; // +0xb0 (LevelScoringModuleProperties::ScoringRulesType.__data_ :: char*)
    int32_t StartingPlantfood; // +0xb8 (LevelScoringModuleProperties :: long, default=-1)

    // vtable[0] @ 0x6e661c (104 bytes, 26 instructions)
    // strings: ["LevelScoringModuleProperties"]
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256db40));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256db40) = call_1_1;
            auto call_1_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_1_1->vfunc_8("LevelScoringModuleProperties", call_1_2, &LevelScoringModuleProperties_construct_0x6e6684);
            LevelScoringPlantBonusTier_registerClass_0x6e66f4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256db40));
        }
        return x0;
        // 0x6e661c..0x6e6684: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x6e6854 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x6e6854..0x6e685c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x6e79b0 (208 bytes, 52 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        this->vtable = &vtable_LevelScoringModuleProperties;
        if (((this->ScoringRulesType) & 1) != 0) {
            operator_delete@plt(this->ScoringRulesType_data);
        }
        x20 = (int64_t)(this->PlantBonuses);
        if (x20 != 0) {
            x21 = (int64_t)(this->PlantBonuses_end);
            if (x21 != x20) {
                do {
                    x22 = (int64_t)((x21 - 32));
                    x23 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                    if (x23 != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x21) - 0x10));
                        if (x8 != x23) {
                            x24 = (int64_t)(x8);
                            do {
                                x24 = (int64_t)((x24 - 0x18));
                                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                }
                                x8 = (int64_t)(x24);
                            } while (x23 != x8);
                            x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                            goto loc_6e7a40;
                        }
                        x0 = (int64_t)(x23);
                        loc_6e7a40:
                        *(int64_t*)((char*)(x21) - 0x10) = x23;
                        operator_delete@plt(x0);
                    }
                    x21 = (int64_t)(x22);
                } while (x21 != x20);
                x0 = (int64_t)(this->PlantBonuses);
                goto loc_6e7a60;
            }
            x0 = (int64_t)(x20);
            loc_6e7a60:
            this->PlantBonuses_end = x20;
            operator_delete@plt(x0);
        }
        return LevelModuleProperties_vfunc_2_0x5f50ac(this);
        // 0x6e79b0..0x6e7a80: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x6e7a80 (216 bytes, 54 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        this->vtable = &vtable_LevelScoringModuleProperties;
        if (((this->ScoringRulesType) & 1) != 0) {
            operator_delete@plt(this->ScoringRulesType_data);
        }
        x20 = (int64_t)(this->PlantBonuses);
        if (x20 != 0) {
            x21 = (int64_t)(this->PlantBonuses_end);
            if (x21 != x20) {
                do {
                    x22 = (int64_t)((x21 - 32));
                    x23 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                    if (x23 != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x21) - 0x10));
                        if (x8 != x23) {
                            x24 = (int64_t)(x8);
                            do {
                                x24 = (int64_t)((x24 - 0x18));
                                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                }
                                x8 = (int64_t)(x24);
                            } while (x23 != x8);
                            x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                            goto loc_6e7b10;
                        }
                        x0 = (int64_t)(x23);
                        loc_6e7b10:
                        *(int64_t*)((char*)(x21) - 0x10) = x23;
                        operator_delete@plt(x0);
                    }
                    x21 = (int64_t)(x22);
                } while (x21 != x20);
                x0 = (int64_t)(this->PlantBonuses);
                goto loc_6e7b30;
            }
            x0 = (int64_t)(x20);
            loc_6e7b30:
            this->PlantBonuses_end = x20;
            operator_delete@plt(x0);
        }
        LevelModuleProperties_vfunc_2_0x5f50ac(this);
        return operator_delete@plt(this);
        // 0x6e7a80..0x6e7b58: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x6e6de4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return LevelModuleProperties_vfunc_13_0x11c7bdc(this);
        // 0x6e6de4..0x6e6de8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x6e7b58 (104 bytes, 26 instructions)
    // strings: ["LevelScoringModule"]
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256db48));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256db48) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("LevelScoringModule", call_1_2, &LevelScoringModule_construct_0x6e6eb8);
            LevelScoringModule_registerClass_0x6e6f30();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256db48));
        }
        return x0;
        // 0x6e7b58..0x6e7bc0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6e65b4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto LevelScoringModuleProperties_getRtClass_0x6e65b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256db40));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256db40) = call_1_1;
            auto call_1_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_1_1->vfunc_8("LevelScoringModuleProperties", call_1_2, &LevelScoringModuleProperties_construct_0x6e6684);
            LevelScoringPlantBonusTier_registerClass_0x6e66f4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256db40));
        }
        return x0;
        // 0x6e65b4..0x6e661c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6e6684 (112 bytes, 28 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    auto LevelScoringModuleProperties_construct_0x6e6684(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(192);
        sub_5f5ad8();
        *(int64_t*)((char*)(call_0_1) + 0x88) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x90) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x80) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xa8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xb0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xa0) = 0;
        *(int32_t*)((char*)(call_0_1) + 0xb8) = -1;
        *(int64_t*)(call_0_1) = &vtable_LevelScoringModuleProperties;
        *(int32_t*)((char*)(call_0_1) + 0x98) = 0x3e800000;
        return call_0_1;
        // 0x6e6684..0x6e66f4: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x6e66f4 (352 bytes, 88 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto LevelScoringPlantBonusTier_registerClass_0x6e66f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x19 = (int64_t)(call_1_1);
            if (x19 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xa) = *(__int128*)((char*)("LevelScoringPlantBonusTier") + 0xa);
                *(__int128*)(call_2_1) = *(__int128*)("LevelScoringPlantBonusTier");
                *(uint8_t*)((char*)(call_2_1) + 0x1a) = 0;
                x19->vfunc_5(sp, &LevelScoringPlantBonusTier_buildSymbols_0x6e685c, 32, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            x19 = (int64_t)(call_5_1);
            if (x0 != 0) {
                auto call_6_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_6_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
                *(__int128*)((char*)(call_6_1) + 0xc) = *(__int128*)((char*)("LevelScoringModuleProperties") + 0xc);
                *(__int128*)(call_6_1) = *(__int128*)("LevelScoringModuleProperties");
                *(uint8_t*)((char*)(call_6_1) + 0x1c) = 0;
                auto vcall_6_2 = x19->vfunc_5(sp, &LevelScoringModuleProperties_buildSymbols_0x6e6a0c, 192, 0);
                x0 = (int64_t)(vcall_6_2);
                if (((local_0) & 1) != 0) {
                    auto call_7_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_7_1);
                }
            }
        }
        return x0;
        // 0x6e66f4..0x6e6854: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x6e685c (432 bytes, 108 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto LevelScoringPlantBonusTier_buildSymbols_0x6e685c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_30 = 0;
        local_20 = 0;
        local_28 = 0;
        local_20 = 16;
        local_30 = 0;
        local_21 = 0x656c7069746c754d;
        auto vcall_0_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_20, 0, vcall_0_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_28 = 0;
        local_30 = 0;
        local_20 = 12;
        local_21 = 0x6e616c50;
        local_0 = 0;
        local_10 = 0;
        auto call_2_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_2_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(call_2_1) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
        auto call_2_2 = sub_5c2ba8(arg0, sp);
        auto vcall_2_3 = arg0->vfunc_13(arg1, &local_20, 8, call_2_2);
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
        // 0x6e685c..0x6e6a0c: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x6e6a0c (984 bytes, 246 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto LevelScoringModuleProperties_buildSymbols_0x6e6a0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256db40));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xb40) = call_1_1;
            auto call_1_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_1_1->vfunc_8("LevelScoringModuleProperties", call_1_2, &LevelScoringModuleProperties_construct_0x6e6684);
            LevelScoringPlantBonusTier_registerClass_0x6e66f4();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xb40));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xb40));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xb40) = call_3_1;
            auto call_3_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_3_1->vfunc_8("LevelScoringModuleProperties", call_3_2, &LevelScoringModuleProperties_construct_0x6e6684);
            LevelScoringPlantBonusTier_registerClass_0x6e66f4();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xb40));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "LevelModuleProperties";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "PlantBonuses";
        local_0 = 0;
        local_10 = 0;
        auto call_6_2 = operator_new@plt(48);
        local_10 = (int64_t)(call_6_2);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b9aab0: i32x4={49, 0, 39, 0} */;
        *(int64_t*)((char*)(call_6_2) + 0x1f) = *(int64_t*)((char*)("std::vector<LevelScoringPlantBonusTier>") + 0x1f);
        *(__int128*)(call_6_2) = *(__int128*)("std::vector<LevelScoringPlantBonusTier>");
        *(__int128*)((char*)(call_6_2) + 0x10) = *(__int128*)((char*)("std::vector<LevelScoringPlantBonusTier>") + 0x10);
        *(uint8_t*)((char*)(call_6_2) + 0x27) = 0;
        auto call_6_3 = sub_6e821c(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 128, call_6_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_20 = "PlantBonusMultiplier";
        auto vcall_10_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 152, vcall_10_1);
        sso_20 = "ScoringRulesType";
        auto vcall_12_1 = arg0->vfunc_7(4, 1);
        auto vcall_12_2 = arg0->vfunc_10(0, vcall_12_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 160, vcall_12_2);
        sso_20 = "StartingPlantfood";
        auto vcall_14_1 = arg0->vfunc_7(6, 4);
        auto vcall_14_2 = arg0->vfunc_13(arg1, &sso_20, 184, vcall_14_1);
        x0 = (int64_t)(vcall_14_2);
        return x0;
        // 0x6e6a0c..0x6e6de4: 246 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (4 unwind)
    }

    // helper @ 0x6e821c (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6e821c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_LevelScoringPlantBonusTier;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x6e821c..0x6e82f0: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x238dec8) ---
    //   [0] 0x6e661c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x6e6854  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x6e79b0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x6e7a80  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x6e6de4  own implementation (rendered above); introduced by PropertySheetBase
    //   [14] 0x6e7b58  own implementation (rendered above); introduced by LevelModuleProperties
    //   [15] 0x5f5238  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [16] 0x5f5254  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [17] 0x11c7eac  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
};
