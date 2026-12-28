// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: InitialPlantProperties | VTable: 0x23802b0 (18 virtual slots) | type_info 0x2380340 | sizeof: 0xa0 (160 bytes)
// C++ name: InitialPlantProperties
// Inheritance (RTTI primary bases): InitialPlantProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModuleProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class InitialPlantProperties : public LevelModuleProperties {
public:
    // Member Fields (9 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ResourceGroupNames; // +0x28 (LevelModuleProperties :: std::vector<std::string>, default=[])
    uint64_t DifficultyProps; // +0x40 (LevelModuleProperties :: RtWeakPtr<>)
    void* IconImage; // +0x48 (LevelModuleProperties :: std::string, default="")
    void* IconText; // +0x60 (LevelModuleProperties :: std::string, default="")
    int64_t InitialPlantPlacements; // +0x80 (InitialPlantProperties :: std::vector<PlantPlacementProperties>, default=[])
    int64_t InitialPlantPlacements_end; // +0x88 (InitialPlantProperties::InitialPlantPlacements.__end_ :: int64_t)
    bool IsInitialIntensiveCarrotPlacements; // +0x98 (InitialPlantProperties :: bool, default=false)

    // vtable[0] @ 0x63b6d4 (104 bytes, 26 instructions)
    // strings: ["InitialPlantProperties"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256b3d8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256b3d8) = call_1_1;
            auto call_1_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_1_1->vfunc_8("InitialPlantProperties", call_1_2, &InitialPlantProperties_construct_0x63b73c);
            PlantPlacementProperties_registerClass_0x63b798();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256b3d8));
        }
        return x0;
        // 0x63b6d4..0x63b73c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x63b8e0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x63b8e0..0x63b8e8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x63c26c (128 bytes, 32 instructions) - deleting destructor (calls operator delete)
    // strings: ["Զc"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_InitialPlantProperties;
        x20 = (int64_t)(this->InitialPlantPlacements);
        if (x20 != 0) {
            x8 = (int64_t)(this->InitialPlantPlacements_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->InitialPlantPlacements);
                goto loc_63c2d0;
            }
            x0 = (int64_t)(x20);
            loc_63c2d0:
            this->InitialPlantPlacements_end = x20;
            operator_delete@plt(x0);
        }
        return LevelModuleProperties_vfunc_2_0x5f50ac(this);
        // 0x63c26c..0x63c2ec: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x63c2ec (136 bytes, 34 instructions) - deleting destructor (calls operator delete)
    // strings: ["Զc"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_InitialPlantProperties;
        x20 = (int64_t)(this->InitialPlantPlacements);
        if (x20 != 0) {
            x8 = (int64_t)(this->InitialPlantPlacements_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->InitialPlantPlacements);
                goto loc_63c350;
            }
            x0 = (int64_t)(x20);
            loc_63c350:
            this->InitialPlantPlacements_end = x20;
            operator_delete@plt(x0);
        }
        LevelModuleProperties_vfunc_2_0x5f50ac(this);
        return operator_delete@plt(this);
        // 0x63c2ec..0x63c374: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x63beb8 (948 bytes, 237 instructions)
    // strings: ["FrostbiteIceBlockPlantGroup"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(arg1);
        x24 = (int64_t)(__tp_idr_el0());
        x25 = (int64_t)(this->InitialPlantPlacements);
        x26 = (int64_t)(this->InitialPlantPlacements_end);
        if (x0->InitialPlantPlacements != x0->InitialPlantPlacements_end) {
            *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
            local_8 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
            x23 = (int64_t)((&local_40 | 1));
            x28 = (int64_t)(((char*)(&local_40) + 24));
            do {
                local_50 = 0;
                local_40 = 0;
                if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
                    local_50 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                    *(__int128*)(&local_40) = *(__int128*)(x25);
                } else {
                    x20 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                    if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_63c1f8;
                    x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                    if ((uint64_t)(x20) < (uint64_t)(23)) {
                        local_40 = (int64_t)(((int32_t)((x20 << 1))));
                        x22 = (int64_t)(x23);
                        if (x20 != 0) goto loc_63c030;
                        goto loc_63c040;
                    }
                    auto call_12_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                    local_40 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                    x19 = (int64_t)(x26);
                    x22 = (int64_t)(call_12_1);
                    loc_63c030:
                    memcpy@plt(x22, x21, x20);
                    loc_63c040:
                    *(uint8_t*)((char*)(x22) + x20) = 0;
                }
                *(__int128*)(x28) = *(__int128*)((char*)(x25) + 0x18);
                x20 = (int64_t)(*(int64_t*)((char*)(x27) + 0x18));
                if (x20 == 0) {
                    auto call_16_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(call_16_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_16_1) + 0x20) = 0;
                    *(int64_t*)((char*)(x27) + 0x18) = call_16_1;
                    *(int64_t*)(call_16_1) = local_8;
                    *(int64_t*)((call_16_1 + 0x10)) = 0;
                    *(int64_t*)((char*)(call_16_1) + 0x8) = (call_16_1 + 0x10);
                    *(int64_t*)((char*)(call_16_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_16_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_16_1) + 0x38) = 0;
                    *(int32_t*)((char*)(call_16_1) + 0x3c) = -1;
                    x20 = (int64_t)(call_16_1);
                }
                auto call_17_1 = sub_5badac((x20 + 8), &local_40);
                x21 = (int64_t)(call_17_1);
                if ((x20 + 16) != x21) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_38);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_38, (x21 + 56));
                } else {
                    RtWeakPtr_InitNull_0x14d90dc(&local_38);
                }
                x20 = (int64_t)RtWeakPtr_Resolve(&local_38);
                x20->vfunc_7(x19);
                if (((int32_t)(local_60)) == 6) {
                    local_20 = 0;
                    local_28 = 0;
                    local_30 = 0;
                    auto call_25_1 = operator_new@plt(32);
                    local_30 = (int64_t)(call_25_1);
                    *(__int128*)((char*)(call_25_1) + 0xb) = *(__int128*)((char*)("FrostbiteIceBlockPlantGroup") + 0xb);
                    *(__int128*)(call_25_1) = *(__int128*)("FrostbiteIceBlockPlantGroup");
                    *(uint8_t*)((char*)(call_25_1) + 0x1b) = 0;
                    *(__int128*)(&local_20) = *(__int128*)(&local_10);
                    auto call_25_2 = sub_5cc9b8(x19, &local_70, &local_20);
                    x20 = (int64_t)(call_25_2);
                    if (*(int64_t*)(x20) == 0) goto loc_63bf24;
                    if (((local_20) & 1) != 0) {
                        loc_63c19c:
                        operator_delete@plt(local_30);
                    }
                }
                loc_63c1a4:
                auto call_28_1 = RtWeakPtr_Reset_0x14d9154(&local_38);
                x0 = (int64_t)(call_28_1);
                if (((local_40) & 1) != 0) {
                    auto call_29_1 = operator_delete@plt(local_50);
                    x0 = (int64_t)(call_29_1);
                }
                x25 = (int64_t)((x25 + 40));
            } while (x26 != x25);
        }
        return x0;
        loc_63bf24: // loop header
        auto call_2_1 = operator_new@plt(56);
        local_28 = 0;
        local_30 = 0;
        local_20 = 0;
        *(int64_t*)(call_2_1) = 0;
        *(int64_t*)((char*)(call_2_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_2_1) + 0x30) = local_30;
        *(__int128*)((char*)(call_2_1) + 0x20) = *(__int128*)(&local_20);
        *(int64_t*)((char*)(call_2_1) + 0x10) = local_70;
        *(int64_t*)(x20) = call_2_1;
        x8 = (int64_t)(call_2_1);
        x9 = (int64_t)(*(int64_t*)(*(int64_t*)(x19)));
        if (x9 != 0) {
            *(int64_t*)(x19) = x9;
            x8 = (int64_t)(*(int64_t*)(x20));
        }
        sub_5ad004(*(int64_t*)((char*)(x19) + 0x8), x8);
        *(int64_t*)((char*)(x19) + 0x10) = (*(int64_t*)((char*)(x19) + 0x10) + 1);
        if (((local_20) & 1) == 0) {
            goto loc_63c1a4;
        }
        goto loc_63c19c;
        loc_63c1f8:
        throw_length_error_0x5ac64c(&local_40);
        // 0x63beb8..0x63c26c: 237 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 46 basic blocks (5 unwind)
    }

    // vtable[14] @ 0x63c374 (104 bytes, 26 instructions)
    // strings: ["InitialPlantPlacer"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256b3d0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256b3d0) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("InitialPlantPlacer", call_1_2, &InitialPlantPlacer_construct_0x63ab08);
            InitialPlantPlacer_registerClass_0x63ab88();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256b3d0));
        }
        return x0;
        // 0x63c374..0x63c3dc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x63b66c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto InitialPlantProperties_getRtClass_0x63b66c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256b3d8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256b3d8) = call_1_1;
            auto call_1_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_1_1->vfunc_8("InitialPlantProperties", call_1_2, &InitialPlantProperties_construct_0x63b73c);
            PlantPlacementProperties_registerClass_0x63b798();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256b3d8));
        }
        return x0;
        // 0x63b66c..0x63b6d4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x63b73c (92 bytes, 23 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    auto InitialPlantProperties_construct_0x63b73c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(160);
        sub_5f5ad8();
        *(int64_t*)((char*)(call_0_1) + 0x88) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x90) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x80) = 0;
        *(int64_t*)(call_0_1) = &vtable_InitialPlantProperties;
        *(uint8_t*)((char*)(call_0_1) + 0x98) = 0;
        return call_0_1;
        // 0x63b73c..0x63b798: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x63b798 (328 bytes, 82 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto PlantPlacementProperties_registerClass_0x63b798(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x19 = (int64_t)(call_1_1);
            if (x19 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("PlantPlacementProperties") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("PlantPlacementProperties");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                x19->vfunc_5(sp, &PlantPlacementProperties_buildSymbols_0x63b8e8, 40, 0);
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
            if (x0 != 0) {
                std::string sso_0 = "InitialPlantProperties";
                auto vcall_6_1 = x0->vfunc_5(sp, &InitialPlantProperties_buildSymbols_0x63bbdc, 160, 0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0x63b798..0x63b8e0: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x63b8e8 (756 bytes, 189 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto PlantPlacementProperties_buildSymbols_0x63b8e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_21 = 0, local_25 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_20 = 0;
        local_28 = 0;
        local_20 = 16;
        local_30 = 0;
        local_21 = 0x656d614e65707954;
        auto vcall_0_1 = arg0->vfunc_7(4, 1);
        auto vcall_0_2 = arg0->vfunc_10(0, vcall_0_1, 0);
        arg0->vfunc_13(arg1, &local_20, 0, vcall_0_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 10;
        local_21 = 0x64697247;
        local_25 = 88;
        auto vcall_2_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_20, 24, vcall_2_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 10;
        local_21 = 0x64697247;
        local_25 = 89;
        auto vcall_4_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_20, 28, vcall_4_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 18;
        local_8 = 0;
        local_8 = 30;
        std::string sso_20 = "Condition";
        std::string sso_8 = "PlantConditions";
        auto call_6_1 = sub_161b22c(arg0, &sso_8);
        arg0->vfunc_13(arg1, &sso_20, 32, call_6_1);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 10;
        local_21 = 0x6576654c;
        local_25 = 108;
        auto vcall_10_1 = arg0->vfunc_7(6, 4);
        auto vcall_10_2 = arg0->vfunc_13(arg1, &local_20, 36, vcall_10_1);
        x0 = (int64_t)(vcall_10_2);
        if (((local_20) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0x63b8e8..0x63bbdc: 189 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // helper @ 0x63bbdc (732 bytes, 183 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto InitialPlantProperties_buildSymbols_0x63bbdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256b3d8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x3d8) = call_1_1;
            auto call_1_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_1_1->vfunc_8("InitialPlantProperties", call_1_2, &InitialPlantProperties_construct_0x63b73c);
            PlantPlacementProperties_registerClass_0x63b798();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x3d8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x3d8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x3d8) = call_3_1;
            auto call_3_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_3_1->vfunc_8("InitialPlantProperties", call_3_2, &InitialPlantProperties_construct_0x63b73c);
            PlantPlacementProperties_registerClass_0x63b798();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x3d8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "LevelModuleProperties";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "InitialPlantPlacements";
        local_0 = 0;
        local_10 = 0;
        auto call_6_2 = operator_new@plt(48);
        local_10 = (int64_t)(call_6_2);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
        *(int64_t*)((char*)(call_6_2) + 0x1d) = *(int64_t*)((char*)("std::vector<PlantPlacementProperties>") + 0x1d);
        *(__int128*)(call_6_2) = *(__int128*)("std::vector<PlantPlacementProperties>");
        *(__int128*)((char*)(call_6_2) + 0x10) = *(__int128*)((char*)("std::vector<PlantPlacementProperties>") + 0x10);
        *(uint8_t*)((char*)(call_6_2) + 0x25) = 0;
        auto call_6_3 = sub_63cac4(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 128, call_6_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_10_1 = operator_new@plt(48);
        local_30 = (int64_t)(call_10_1);
        *(uint16_t*)((char*)(call_10_1) + 0x20) = 29556;
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(__int128*)(call_10_1) = *(__int128*)("IsInitialIntensiveCarrotPlacements");
        *(__int128*)((char*)(call_10_1) + 0x10) = *(__int128*)((char*)("IsInitialIntensiveCarrotPlacements") + 0x10);
        *(uint8_t*)((char*)(call_10_1) + 0x22) = 0;
        auto vcall_10_2 = arg0->vfunc_7(3, 1);
        auto vcall_10_3 = arg0->vfunc_13(arg1, &local_20, 152, vcall_10_2);
        x0 = (int64_t)(vcall_10_3);
        if (((local_20) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0x63bbdc..0x63beb8: 183 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // helper @ 0x63cac4 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_63cac4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_PlantPlacementProperties;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x63cac4..0x63cb98: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x23802b0) ---
    //   [0] 0x63b6d4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x63b8e0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x63c26c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x63c2ec  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x63beb8  own implementation (rendered above); introduced by PropertySheetBase
    //   [14] 0x63c374  own implementation (rendered above); introduced by LevelModuleProperties
    //   [15] 0x5f5238  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [16] 0x5f5254  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [17] 0x11c7eac  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
};
