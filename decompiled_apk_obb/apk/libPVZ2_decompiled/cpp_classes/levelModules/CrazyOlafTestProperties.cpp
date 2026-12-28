// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CrazyOlafTestProperties | VTable: 0x23c8c38 (18 virtual slots) | type_info 0x23c8cd0 | sizeof: 0x110 (272 bytes)
// C++ name: CrazyOlafTestProperties
// Inheritance (RTTI primary bases): CrazyOlafTestProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModuleProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class CrazyOlafTestProperties : public LevelModuleProperties {
public:
    // Member Fields (21 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ResourceGroupNames; // +0x28 (LevelModuleProperties :: std::vector<std::string>, default=[])
    uint64_t DifficultyProps; // +0x40 (LevelModuleProperties :: RtWeakPtr<>)
    void* IconImage; // +0x48 (LevelModuleProperties :: std::string, default="")
    void* IconText; // +0x60 (LevelModuleProperties :: std::string, default="")
    int64_t PlantIncludelist; // +0x80 (CrazyOlafTestProperties :: std::vector<std::string>, default=[])
    int64_t PlantIncludelist_end; // +0x88 (CrazyOlafTestProperties::PlantIncludelist.__end_ :: int64_t)
    int64_t PlantExcludelist; // +0x98 (CrazyOlafTestProperties :: std::vector<std::string>, default=[])
    int64_t PlantExcludelist_end; // +0xa0 (CrazyOlafTestProperties::PlantExcludelist.__end_ :: int64_t)
    int64_t PlantRequiredList; // +0xb0 (CrazyOlafTestProperties :: std::vector<std::string>, default=[])
    int64_t PlantRequiredList_end; // +0xb8 (CrazyOlafTestProperties::PlantRequiredList.__end_ :: int64_t)
    int64_t Actions; // +0xc8 (CrazyOlafTestProperties :: std::vector<ActionWeights>, default=[])
    int64_t Actions_end; // +0xd0 (CrazyOlafTestProperties::Actions.__end_ :: int64_t)
    int64_t CreatureList; // +0xe0 (CrazyOlafTestProperties :: std::vector<CreatureListType>, default=[])
    int64_t CreatureList_end; // +0xe8 (CrazyOlafTestProperties::CreatureList.__end_ :: int64_t)
    float ActionTimer; // +0xf8 (CrazyOlafTestProperties :: float, default=1)
    float RestartLevelTimer; // +0xfc (CrazyOlafTestProperties :: float, default=0)
    int32_t PlantBeforeColumn; // +0x100 (CrazyOlafTestProperties :: long, default=0)
    int32_t MaxPlantTypes; // +0x104 (CrazyOlafTestProperties :: long, default=8)
    int32_t MaxPerType; // +0x108 (CrazyOlafTestProperties :: long, default=15)

    // vtable[0] @ 0xa68470 (104 bytes, 26 instructions)
    // strings: ["CrazyOlafTestProperties"]
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2577d20));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577d20) = call_1_1;
            auto call_1_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_1_1->vfunc_8("CrazyOlafTestProperties", call_1_2, &CrazyOlafTestProperties_construct_0xa684d8);
            CreatureListType_registerClass_0xa68554();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2577d20));
        }
        return x0;
        // 0xa68470..0xa684d8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa68b60 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xa68b60..0xa68b68: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xa6e688 (360 bytes, 90 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_CrazyOlafTestProperties;
        x20 = (int64_t)(this->CreatureList);
        if (x20 != 0) {
            x8 = (int64_t)(this->CreatureList_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->CreatureList);
                goto loc_a6e6ec;
            }
            x0 = (int64_t)(x20);
            loc_a6e6ec:
            this->CreatureList_end = x20;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->Actions);
        if (x0 != 0) {
            this->Actions_end = x0;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->PlantRequiredList);
        if (x20 != 0) {
            x8 = (int64_t)(this->PlantRequiredList_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->PlantRequiredList);
                goto loc_a6e744;
            }
            x0 = (int64_t)(x20);
            loc_a6e744:
            this->PlantRequiredList_end = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->PlantExcludelist);
        if (x20 != 0) {
            x8 = (int64_t)(this->PlantExcludelist_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->PlantExcludelist);
                goto loc_a6e78c;
            }
            x0 = (int64_t)(x20);
            loc_a6e78c:
            this->PlantExcludelist_end = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->PlantIncludelist);
        if (x20 != 0) {
            x8 = (int64_t)(this->PlantIncludelist_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->PlantIncludelist);
                goto loc_a6e7d4;
            }
            x0 = (int64_t)(x20);
            loc_a6e7d4:
            this->PlantIncludelist_end = x20;
            operator_delete@plt(x0);
        }
        return LevelModuleProperties_vfunc_2_0x5f50ac(this);
        // 0xa6e688..0xa6e7f0: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 39 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xa6e7f0 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        CrazyOlafTestProperties_vfunc_2_0xa6e688(this);
        return operator_delete@plt(this);
        // 0xa6e7f0..0xa6e814: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0xa6e814 (104 bytes, 26 instructions)
    // strings: ["CrazyOlafTest"]
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2577d28));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577d28) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("CrazyOlafTest", call_1_2, &CrazyOlafTest_construct_0xa696b4);
            CrazyOlafTest_registerClass_0xa69750();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2577d28));
        }
        return x0;
        // 0xa6e814..0xa6e87c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xa68408 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto CrazyOlafTestProperties_getRtClass_0xa68408(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2577d20));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577d20) = call_1_1;
            auto call_1_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_1_1->vfunc_8("CrazyOlafTestProperties", call_1_2, &CrazyOlafTestProperties_construct_0xa684d8);
            CreatureListType_registerClass_0xa68554();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2577d20));
        }
        return x0;
        // 0xa68408..0xa68470: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa684d8 (124 bytes, 31 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    auto CrazyOlafTestProperties_construct_0xa684d8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(272);
        sub_5f5ad8();
        *(int64_t*)(call_0_1) = &vtable_CrazyOlafTestProperties;
        memset@plt((call_0_1 + 128), 0, 120);
        *(int32_t*)((char*)(call_0_1) + 0x108) = 15;
        *(float*)((char*)(call_0_1) + 0xf8) = 1.0f;
        *(float*)((char*)(call_0_1) + 0xfc) = 0.0f;
        *(double*)((char*)(call_0_1) + 0x100) = 1.69759663277e-313;
        return call_0_1;
        // 0xa684d8..0xa68554: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xa68554 (1548 bytes, 387 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto CreatureListType_registerClass_0xa68554(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        local_20 = 12;
        local_28 = 0;
        local_30 = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_38 = 0;
        sub_5baa34(&local_8, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        std::string sso_20 = "PlantSingle";
        local_38 = 1;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&sso_20);
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        sso_20 = "PlantColumn";
        local_38 = 2;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&sso_20);
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        sso_20 = "PlantfoodSingle";
        local_38 = 3;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&sso_20);
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        sso_20 = "RestartLevel";
        local_38 = 4;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&sso_20);
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        sso_20 = "SpawnCreature";
        local_38 = 5;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&sso_20);
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        auto call_22_1 = sub_1624024();
        if (call_22_1 != 0) {
            auto call_23_1 = sub_162413c();
            x19 = (int64_t)(call_23_1);
            if (x19 != 0) {
                local_20 = 0;
                local_28 = 0;
                local_30 = 0;
                auto call_24_1 = operator_new@plt(32);
                local_30 = (int64_t)(call_24_1);
                *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
                *(__int128*)((char*)(call_24_1) + 0x9) = *(__int128*)((char*)("TestActionsCrazyOlafStyle") + 0x9);
                *(__int128*)(call_24_1) = *(__int128*)("TestActionsCrazyOlafStyle");
                *(uint8_t*)((char*)(call_24_1) + 0x19) = 0;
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
                goto loc_a68938;
            }
            x0 = (int64_t)(x19);
            loc_a68938:
            operator_delete@plt(x0);
        }
        auto call_35_1 = sub_1624024();
        if (call_35_1 != 0) {
            auto call_36_1 = sub_162413c();
            x0 = (int64_t)(call_36_1);
            if (x0 != 0) {
                sso_20 = "ActionWeights";
                x0->vfunc_5(&sso_20, &ActionWeights_buildSymbols_0xa68b68, 8, 0);
            }
        }
        auto call_39_1 = sub_1624024();
        if (call_39_1 != 0) {
            auto call_40_1 = sub_162413c();
            x0 = (int64_t)(call_40_1);
            if (x0 != 0) {
                sso_20 = "CreatureListType";
                x0->vfunc_5(&sso_20, &CreatureListType_buildSymbols_0xa68d10, 32, 0);
            }
        }
        auto call_43_1 = sub_1624024();
        x0 = (int64_t)(call_43_1);
        if (x0 != 0) {
            auto call_44_1 = sub_162413c();
            x0 = (int64_t)(call_44_1);
            x19 = (int64_t)(call_44_1);
            if (x0 != 0) {
                auto call_45_1 = operator_new@plt(32);
                local_30 = (int64_t)(call_45_1);
                *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_45_1) + 0xf) = *(int64_t*)((char*)("CrazyOlafTestProperties") + 0xf);
                *(__int128*)(call_45_1) = *(__int128*)("CrazyOlafTestProperties");
                *(uint8_t*)((char*)(call_45_1) + 0x17) = 0;
                auto vcall_45_2 = x19->vfunc_5(&local_20, &CrazyOlafTestProperties_buildSymbols_0xa68e74, 272, 0);
                x0 = (int64_t)(vcall_45_2);
                if (((local_20) & 1) != 0) {
                    auto call_46_1 = operator_delete@plt(local_30);
                    x0 = (int64_t)(call_46_1);
                }
            }
        }
        return x0;
        // 0xa68554..0xa68b60: 387 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 75 basic blocks (8 unwind)
    }

    // helper @ 0xa68b68 (424 bytes, 106 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto ActionWeights_buildSymbols_0xa68b68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_21 = 0, local_25 = 0, local_27 = 0, local_28 = 0, local_30 = 0;
        local_25 = 28271;
        local_28 = 0;
        local_30 = 0;
        local_20 = 12;
        local_21 = 0x69746341;
        local_27 = 0;
        local_0 = 0;
        local_10 = 0;
        auto call_0_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_0_1) + 0x9) = *(__int128*)((char*)("TestActionsCrazyOlafStyle") + 0x9);
        *(__int128*)(call_0_1) = *(__int128*)("TestActionsCrazyOlafStyle");
        *(uint8_t*)((char*)(call_0_1) + 0x19) = 0;
        auto call_0_2 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &local_20, 0, call_0_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_28 = 0;
        local_30 = 0;
        local_20 = 12;
        local_25 = 29800;
        local_21 = 0x67696557;
        local_27 = 0;
        auto vcall_4_1 = arg0->vfunc_7(6, 4);
        auto vcall_4_2 = arg0->vfunc_13(arg1, &local_20, 4, vcall_4_1);
        x0 = (int64_t)(vcall_4_2);
        if (((local_20) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0xa68b68..0xa68d10: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0xa68d10 (356 bytes, 89 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto CreatureListType_buildSymbols_0xa68d10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        std::string sso_0 = "CreatureTypeName";
        auto vcall_0_1 = arg0->vfunc_7(4, 1);
        auto vcall_0_2 = arg0->vfunc_10(0, vcall_0_1, 0);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_2);
        sso_0 = "MaxCountInRow";
        auto vcall_2_1 = arg0->vfunc_7(6, 4);
        auto vcall_2_2 = arg0->vfunc_13(arg1, sp, 24, vcall_2_1);
        x0 = (int64_t)(vcall_2_2);
        return x0;
        // 0xa68d10..0xa68e74: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0xa68e74 (1904 bytes, 476 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto CrazyOlafTestProperties_buildSymbols_0xa68e74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2577d20));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xd20) = call_1_1;
            auto call_1_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_1_1->vfunc_8("CrazyOlafTestProperties", call_1_2, &CrazyOlafTestProperties_construct_0xa684d8);
            CreatureListType_registerClass_0xa68554();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd20));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd20));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xd20) = call_3_1;
            auto call_3_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_3_1->vfunc_8("CrazyOlafTestProperties", call_3_2, &CrazyOlafTestProperties_construct_0xa684d8);
            CreatureListType_registerClass_0xa68554();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd20));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_40 = "LevelModuleProperties";
        auto vcall_4_1 = arg0->vfunc_11(&sso_40);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_40 = "PlantIncludelist";
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_6_2 = operator_new@plt(32);
        local_30 = (int64_t)(call_6_2);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_6_2) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(&local_0) = *(__int128*)("std::vector<std::string>");
        *(__int128*)(call_6_2) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_6_2) + 0x18) = 0;
        auto call_6_3 = sub_5c2ba8(arg0, &local_20);
        arg0->vfunc_13(arg1, &sso_40, 128, call_6_3);
        x21 = (int64_t)(*(int64_t*)((char*)("std::vector<std::string>") + 0x10));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_40 = "PlantExcludelist";
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_10_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_10_1);
        *(int64_t*)((char*)(call_10_1) + 0x10) = x21;
        *(uint8_t*)((char*)(call_10_1) + 0x18) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&local_10);
        *(__int128*)(call_10_1) = *(__int128*)(&local_0);
        auto call_10_2 = sub_5c2ba8(arg0, &local_20);
        arg0->vfunc_13(arg1, &sso_40, 152, call_10_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_40 = "PlantRequiredList";
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_14_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_14_1);
        *(int64_t*)((char*)(call_14_1) + 0x10) = x21;
        *(uint8_t*)((char*)(call_14_1) + 0x18) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&local_10);
        *(__int128*)(call_14_1) = *(__int128*)(&local_0);
        auto call_14_2 = sub_5c2ba8(arg0, &local_20);
        arg0->vfunc_13(arg1, &sso_40, 176, call_14_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_40 = 0;
        local_50 = 0;
        local_40 = 14;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_18_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_18_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_18_1) + 0xa) = *(__int128*)((char*)("std::vector<ActionWeights>") + 0xa);
        *(__int128*)(call_18_1) = *(__int128*)("std::vector<ActionWeights>");
        *(uint8_t*)((char*)(call_18_1) + 0x1a) = 0;
        auto call_18_2 = sub_a6e87c(arg0, &local_20);
        arg0->vfunc_13(arg1, &local_40, 200, call_18_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "CreatureList";
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_22_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_22_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_22_1) + 0xd) = *(__int128*)((char*)("std::vector<CreatureListType>") + 0xd);
        *(__int128*)(call_22_1) = *(__int128*)("std::vector<CreatureListType>");
        *(uint8_t*)((char*)(call_22_1) + 0x1d) = 0;
        auto call_22_2 = sub_a6ed1c(arg0, &local_20);
        arg0->vfunc_13(arg1, &sso_40, 224, call_22_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_40 = "ActionTimer";
        auto vcall_26_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_40, 248, vcall_26_1);
        sso_40 = "RestartLevelTimer";
        auto vcall_28_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_40, 252, vcall_28_1);
        sso_40 = "MaxPlantTypes";
        auto vcall_30_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_40, 260, vcall_30_1);
        sso_40 = "MaxPerType";
        auto vcall_32_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_40, 264, vcall_32_1);
        sso_40 = "PlantBeforeColumn";
        auto vcall_34_1 = arg0->vfunc_7(6, 4);
        auto vcall_34_2 = arg0->vfunc_13(arg1, &sso_40, 0x100, vcall_34_1);
        x0 = (int64_t)(vcall_34_2);
        return x0;
        // 0xa68e74..0xa695e4: 476 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 59 basic blocks (13 unwind)
    }

    // helper @ 0xa6e87c (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a6e87c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_CrazyOlafTestProperties_ActionWeights;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0xa6e87c..0xa6e950: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xa6ed1c (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a6ed1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_CrazyOlafTestProperties_CreatureListType;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0xa6ed1c..0xa6edf0: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x23c8c38) ---
    //   [0] 0xa68470  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xa68b60  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xa6e688  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xa6e7f0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x11c7bdc  inherited, implemented by LevelModuleProperties; introduced by PropertySheetBase
    //   [14] 0xa6e814  own implementation (rendered above); introduced by LevelModuleProperties
    //   [15] 0x5f5238  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [16] 0x5f5254  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [17] 0x11c7eac  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
};
