// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SunBombChallengeModule | VTable: 0x24989d8 (19 virtual slots) | type_info 0x2498a70
// C++ name: SunBombChallengeModule
// Inheritance (RTTI primary bases): SunBombChallengeModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class SunBombChallengeModule : public LevelModule {
public:
    // Member Fields (3 RtClass / accessed offsets):
    uint8_t u8_18; // +0x18
    int32_t i32_1c; // +0x1c
    int32_t i32_20; // +0x20

    // vtable[0] @ 0x1120640 (104 bytes, 26 instructions)
    // strings: ["SunBombChallengeModule"]
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258b708));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258b708) = call_1_1;
            auto call_1_2 = sub_10b8ccc();
            call_1_1->vfunc_8("SunBombChallengeModule", call_1_2, g_data_0x11206a8);
            sub_1120720();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258b708));
        }
        return x0;
        // 0x1120640..0x11206a8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x11207e0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x11207e0..0x11207e8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x11216f4 (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x11216f4..0x1121730: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x1120bd8 (324 bytes, 81 instructions)
    // strings: ["|^_"]
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_10 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        local_38 = (int64_t)(&vtable_Sexy_Delegate1_Collectable);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x1120d1c);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x64c398, &local_38);
        auto call_0_2 = sub_10b921c(this);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x1120f10);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        local_30 = (int64_t)(g_data_0x112174c);
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0x148));
        x9 = (int64_t)(&vtable_Sexy_Delegate0);
        if (*(int64_t*)((char*)(x0) + 0x148) != *(int64_t*)((char*)(x0) + 0x150)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_8) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_8) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_30;
            *(int64_t*)((char*)(x0) + 0x148) = (*(int64_t*)((char*)(x0) + 0x148) + 48);
        } else {
            auto call_2_1 = sub_5c433c((x0 + 320), &local_8);
            x0 = (int64_t)(call_2_1);
        }
        return x0;
        // 0x1120bd8..0x1120d1c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x1120ad4 (260 bytes, 65 instructions)
    // strings: ["nar_sunbomb_tutorial"]
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_ce4d8c(this);
        local_0 = 0;
        local_10 = 0;
        local_0 = 16;
        sub_aa4148(call_0_1, sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_2_1 = sub_8bf6fc();
        std::string sso_0 = "nar_sunbomb_tutorial";
        auto call_2_2 = sub_1246048(call_2_1, sp);
        this->u8_18 = ((int32_t)((((int32_t)((~((int32_t)(call_2_2))))) & 1)));
        x0 = (int64_t)(call_2_2);
        this->i32_1c = 0;
        this->i32_20 = 0;
        return x0;
        // 0x1120ad4..0x1120bd8: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xaa4148 (56 bytes, 14 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa4148(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((arg0 + 960));
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            auto call_1_2 = sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), v1_1);
            x0 = (int64_t)(call_1_2);
        }
        return x0;
        // 0xaa4148..0xaa4180: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1120720 (192 bytes, 48 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1120720(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "SunBombChallengeModule";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x11207e8, 40, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1120720..0x11207e0: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1176220 (13572 bytes, 3393 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_1176220(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0;
        *(int64_t*)((arg0 + 0x10)) = 0;
        *(int64_t*)(arg0) = &vtable_NarrationEventNameMapper;
        *(int64_t*)((char*)(arg0) + 0x8) = (arg0 + 0x10);
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        local_60 = 0;
        local_68 = 0;
        local_50 = 0;
        local_58 = (int64_t)(((char*)(&local_58) + 8));
        local_40 = 0;
        local_48 = 0;
        auto call_0_1 = operator_new@plt(32, /* sret_x8= */ &local_58);
        local_50 = (int64_t)(call_0_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_0_1) + 0x9) = *(__int128*)((char*)("nar_pirate_worldmap_intro") + 0x9);
        *(__int128*)(call_0_1) = *(__int128*)("nar_pirate_worldmap_intro");
        *(uint8_t*)((char*)(call_0_1) + 0x19) = 0;
        auto call_0_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x20 = (int64_t)(((char*)(&local_58) + 8));
        x21 = (int64_t)(*(int64_t*)(call_0_2));
        x22 = (int64_t)(call_0_2);
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_1_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_1_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_1_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_1_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 1;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_7_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_7_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_7_1) + 0x10) = *(int64_t*)((char*)("nar_egypt_worldmap_intro") + 0x10);
        *(__int128*)(call_7_1) = *(__int128*)("nar_egypt_worldmap_intro");
        *(uint8_t*)((char*)(call_7_1) + 0x18) = 0;
        auto call_7_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_7_2));
        x22 = (int64_t)(call_7_2);
        if (x21 == 0) {
            auto call_8_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_8_1) + 0x38) = 0;
            *(int64_t*)(call_8_1) = 0;
            *(int64_t*)((char*)(call_8_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_8_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_8_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_8_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_8_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_8_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 2;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        std::string sso_40 = "nar_almanac_intro";
        auto call_14_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_14_1));
        x22 = (int64_t)(call_14_1);
        if (x21 == 0) {
            auto call_15_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_15_1) + 0x38) = 0;
            *(int64_t*)(call_15_1) = 0;
            *(int64_t*)((char*)(call_15_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_15_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_15_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_15_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_15_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_15_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 3;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_21_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_21_1);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_21_1) + 0xa) = *(__int128*)((char*)("nar_challenge_branch_intro") + 0xa);
        *(__int128*)(call_21_1) = *(__int128*)("nar_challenge_branch_intro");
        *(uint8_t*)((char*)(call_21_1) + 0x1a) = 0;
        auto call_21_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_21_2));
        x22 = (int64_t)(call_21_2);
        if (x21 == 0) {
            auto call_22_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_22_1) + 0x38) = 0;
            *(int64_t*)(call_22_1) = 0;
            *(int64_t*)((char*)(call_22_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_22_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_22_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_22_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_22_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_22_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 4;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_store_intro";
        auto call_28_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_28_1));
        x22 = (int64_t)(call_28_1);
        if (x21 == 0) {
            auto call_29_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_29_1) + 0x38) = 0;
            *(int64_t*)(call_29_1) = 0;
            *(int64_t*)((char*)(call_29_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_29_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_29_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_29_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_29_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_29_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 5;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_35_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_35_1);
        *(__int128*)((char*)(call_35_1) + 0x9) = *(__int128*)((char*)("nar_cowboy_worldmap_intro") + 0x9);
        *(__int128*)(call_35_1) = *(__int128*)("nar_cowboy_worldmap_intro");
        *(__int128*)(&local_40) = *(__int128*)(&local_30);
        *(uint8_t*)((char*)(call_35_1) + 0x19) = 0;
        auto call_35_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_35_2));
        x22 = (int64_t)(call_35_2);
        if (x21 == 0) {
            auto call_36_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_36_1) + 0x38) = 0;
            *(int64_t*)(call_36_1) = 0;
            *(int64_t*)((char*)(call_36_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_36_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_36_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_36_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_36_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_36_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 6;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_yeti_intro";
        auto call_42_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_42_1));
        x22 = (int64_t)(call_42_1);
        if (x21 == 0) {
            auto call_43_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_43_1) + 0x38) = 0;
            *(int64_t*)(call_43_1) = 0;
            *(int64_t*)((char*)(call_43_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_43_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_43_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_43_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_43_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_43_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 7;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_stargate_intro";
        auto call_49_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_49_1));
        x22 = (int64_t)(call_49_1);
        if (x21 == 0) {
            auto call_50_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_50_1) + 0x38) = 0;
            *(int64_t*)(call_50_1) = 0;
            *(int64_t*)((char*)(call_50_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_50_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_50_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_50_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_50_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_50_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 8;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_dgr_egypt";
        auto call_56_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_56_1));
        x22 = (int64_t)(call_56_1);
        if (x21 == 0) {
            auto call_57_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_57_1) + 0x38) = 0;
            *(int64_t*)(call_57_1) = 0;
            *(int64_t*)((char*)(call_57_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_57_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_57_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_57_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_57_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_57_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 9;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_dgr_cowboy";
        auto call_63_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_63_1));
        x22 = (int64_t)(call_63_1);
        if (x21 == 0) {
            auto call_64_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_64_1) + 0x38) = 0;
            *(int64_t*)(call_64_1) = 0;
            *(int64_t*)((char*)(call_64_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_64_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_64_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_64_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_64_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_64_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 10;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_dgr_pirate";
        auto call_70_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_70_1));
        x22 = (int64_t)(call_70_1);
        if (x21 == 0) {
            auto call_71_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_71_1) + 0x38) = 0;
            *(int64_t*)(call_71_1) = 0;
            *(int64_t*)((char*)(call_71_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_71_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_71_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_71_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_71_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_71_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 11;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_egypt_star_intro";
        auto call_77_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_77_1));
        x22 = (int64_t)(call_77_1);
        if (x21 == 0) {
            auto call_78_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_78_1) + 0x38) = 0;
            *(int64_t*)(call_78_1) = 0;
            *(int64_t*)((char*)(call_78_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_78_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_78_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_78_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_78_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_78_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 12;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_dgr_powerups";
        auto call_84_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_84_1));
        x22 = (int64_t)(call_84_1);
        if (x21 == 0) {
            auto call_85_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_85_1) + 0x38) = 0;
            *(int64_t*)(call_85_1) = 0;
            *(int64_t*)((char*)(call_85_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_85_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_85_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_85_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_85_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_85_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 13;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_91_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_91_1);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_91_1) + 0xe) = *(__int128*)((char*)("nar_cowboy_outro_zomboss_intro") + 0xe);
        *(__int128*)(call_91_1) = *(__int128*)("nar_cowboy_outro_zomboss_intro");
        *(uint8_t*)((char*)(call_91_1) + 0x1e) = 0;
        auto call_91_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_91_2));
        x22 = (int64_t)(call_91_2);
        if (x21 == 0) {
            auto call_92_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_92_1) + 0x38) = 0;
            *(int64_t*)(call_92_1) = 0;
            *(int64_t*)((char*)(call_92_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_92_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_92_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_92_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_92_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_92_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 14;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_98_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_98_1);
        *(__int128*)((char*)(call_98_1) + 0x9) = *(__int128*)((char*)("nar_future_worldmap_intro") + 0x9);
        *(__int128*)(call_98_1) = *(__int128*)("nar_future_worldmap_intro");
        *(__int128*)(&local_40) = *(__int128*)(&local_30);
        *(uint8_t*)((char*)(call_98_1) + 0x19) = 0;
        auto call_98_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_98_2));
        x22 = (int64_t)(call_98_2);
        if (x21 == 0) {
            auto call_99_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_99_1) + 0x38) = 0;
            *(int64_t*)(call_99_1) = 0;
            *(int64_t*)((char*)(call_99_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_99_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_99_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_99_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_99_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_99_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 15;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_dgr_future";
        auto call_105_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_105_1));
        x22 = (int64_t)(call_105_1);
        if (x21 == 0) {
            auto call_106_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_106_1) + 0x38) = 0;
            *(int64_t*)(call_106_1) = 0;
            *(int64_t*)((char*)(call_106_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_106_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_106_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_106_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_106_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_106_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 16;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_112_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_112_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_112_1) + 0xb) = *(__int128*)((char*)("nar_universe_intro_tutorial") + 0xb);
        *(__int128*)(call_112_1) = *(__int128*)("nar_universe_intro_tutorial");
        *(uint8_t*)((char*)(call_112_1) + 0x1b) = 0;
        auto call_112_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_112_2));
        x22 = (int64_t)(call_112_2);
        if (x21 == 0) {
            auto call_113_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_113_1) + 0x38) = 0;
            *(int64_t*)(call_113_1) = 0;
            *(int64_t*)((char*)(call_113_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_113_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_113_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_113_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_113_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_113_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 17;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_lod_intro";
        auto call_119_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_119_1));
        x22 = (int64_t)(call_119_1);
        if (x21 == 0) {
            auto call_120_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_120_1) + 0x38) = 0;
            *(int64_t*)(call_120_1) = 0;
            *(int64_t*)((char*)(call_120_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_120_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_120_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_120_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_120_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_120_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 18;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_lod_map_intro";
        auto call_126_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_126_1));
        x22 = (int64_t)(call_126_1);
        if (x21 == 0) {
            auto call_127_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_127_1) + 0x38) = 0;
            *(int64_t*)(call_127_1) = 0;
            *(int64_t*)((char*)(call_127_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_127_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_127_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_127_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_127_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_127_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 19;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_133_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_133_1);
        *(int64_t*)((char*)(call_133_1) + 0x10) = *(int64_t*)((char*)("nar_lod_big_reward_intro") + 0x10);
        *(__int128*)(call_133_1) = *(__int128*)("nar_lod_big_reward_intro");
        *(__int128*)(&local_40) = *(__int128*)(&local_20);
        *(uint8_t*)((char*)(call_133_1) + 0x18) = 0;
        auto call_133_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_133_2));
        x22 = (int64_t)(call_133_2);
        if (x21 == 0) {
            auto call_134_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_134_1) + 0x38) = 0;
            *(int64_t*)(call_134_1) = 0;
            *(int64_t*)((char*)(call_134_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_134_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_134_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_134_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_134_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_134_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 20;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_lod_map_outro";
        auto call_140_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_140_1));
        x22 = (int64_t)(call_140_1);
        if (x21 == 0) {
            auto call_141_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_141_1) + 0x38) = 0;
            *(int64_t*)(call_141_1) = 0;
            *(int64_t*)((char*)(call_141_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_141_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_141_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_141_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_141_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_141_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 21;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_lod_reward_intro";
        auto call_147_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_147_1));
        x22 = (int64_t)(call_147_1);
        if (x21 == 0) {
            auto call_148_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_148_1) + 0x38) = 0;
            *(int64_t*)(call_148_1) = 0;
            *(int64_t*)((char*)(call_148_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_148_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_148_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_148_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_148_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_148_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 22;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_lod_reset_intro";
        auto call_154_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_154_1));
        x22 = (int64_t)(call_154_1);
        if (x21 == 0) {
            auto call_155_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_155_1) + 0x38) = 0;
            *(int64_t*)(call_155_1) = 0;
            *(int64_t*)((char*)(call_155_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_155_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_155_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_155_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_155_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_155_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 23;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_fast_forward_fue";
        auto call_161_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_161_1));
        x22 = (int64_t)(call_161_1);
        if (x21 == 0) {
            auto call_162_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_162_1) + 0x38) = 0;
            *(int64_t*)(call_162_1) = 0;
            *(int64_t*)((char*)(call_162_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_162_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_162_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_162_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_162_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_162_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 24;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_more_levels_event";
        auto call_168_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_168_1));
        x22 = (int64_t)(call_168_1);
        if (x21 == 0) {
            auto call_169_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_169_1) + 0x38) = 0;
            *(int64_t*)(call_169_1) = 0;
            *(int64_t*)((char*)(call_169_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_169_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_169_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_169_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_169_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_169_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 25;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_175_1 = operator_new@plt(48);
        local_50 = (int64_t)(call_175_1);
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b8f160: i32x4={49, 0, 40, 0} */;
        *(int64_t*)((char*)(call_175_1) + 0x20) = *(int64_t*)((char*)("nar_zen_garden_marigold_tutorial_started") + 0x20);
        *(__int128*)(call_175_1) = *(__int128*)("nar_zen_garden_marigold_tutorial_started");
        *(__int128*)((char*)(call_175_1) + 0x10) = *(__int128*)((char*)("nar_zen_garden_marigold_tutorial_started") + 0x10);
        *(uint8_t*)((char*)(call_175_1) + 0x28) = 0;
        auto call_175_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_175_2));
        x22 = (int64_t)(call_175_2);
        if (x21 == 0) {
            auto call_176_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_176_1) + 0x38) = 0;
            *(int64_t*)(call_176_1) = 0;
            *(int64_t*)((char*)(call_176_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_176_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_176_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_176_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_176_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_176_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 26;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_182_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_182_1);
        *(__int128*)((char*)(call_182_1) + 0xb) = *(__int128*)((char*)("nar_mower_purchase_tutorial") + 0xb);
        *(__int128*)(call_182_1) = *(__int128*)("nar_mower_purchase_tutorial");
        *(__int128*)(&local_40) = *(__int128*)(&local_30);
        *(uint8_t*)((char*)(call_182_1) + 0x1b) = 0;
        auto call_182_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_182_2));
        x22 = (int64_t)(call_182_2);
        if (x21 == 0) {
            auto call_183_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_183_1) + 0x38) = 0;
            *(int64_t*)(call_183_1) = 0;
            *(int64_t*)((char*)(call_183_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_183_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_183_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_183_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_183_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_183_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 27;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_sprout_tutorial";
        auto call_189_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_189_1));
        x22 = (int64_t)(call_189_1);
        if (x21 == 0) {
            auto call_190_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_190_1) + 0x38) = 0;
            *(int64_t*)(call_190_1) = 0;
            *(int64_t*)((char*)(call_190_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_190_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_190_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_190_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_190_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_190_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 28;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_196_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_196_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_196_1) + 0xd) = *(__int128*)((char*)("nar_sprout_world_map_tutorial") + 0xd);
        *(__int128*)(call_196_1) = *(__int128*)("nar_sprout_world_map_tutorial");
        *(uint8_t*)((char*)(call_196_1) + 0x1d) = 0;
        auto call_196_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_196_2));
        x22 = (int64_t)(call_196_2);
        if (x21 == 0) {
            auto call_197_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_197_1) + 0x38) = 0;
            *(int64_t*)(call_197_1) = 0;
            *(int64_t*)((char*)(call_197_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_197_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_197_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_197_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_197_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_197_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 29;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_203_1 = operator_new@plt(48);
        local_50 = (int64_t)(call_203_1);
        *(uint8_t*)((char*)(call_203_1) + 0x20) = 0;
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_203_1) = *(__int128*)("nar_zen_garden_marigold_tutorial");
        *(__int128*)((char*)(call_203_1) + 0x10) = *(__int128*)((char*)("nar_zen_garden_marigold_tutorial") + 0x10);
        auto call_203_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_203_2));
        x22 = (int64_t)(call_203_2);
        if (x21 == 0) {
            auto call_204_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_204_1) + 0x38) = 0;
            *(int64_t*)(call_204_1) = 0;
            *(int64_t*)((char*)(call_204_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_204_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_204_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_204_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_204_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_204_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 30;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_210_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_210_1);
        *(__int128*)((char*)(call_210_1) + 0xb) = *(__int128*)((char*)("nar_zen_garden_bee_tutorial") + 0xb);
        *(__int128*)(call_210_1) = *(__int128*)("nar_zen_garden_bee_tutorial");
        *(__int128*)(&local_40) = *(__int128*)(&local_30);
        *(uint8_t*)((char*)(call_210_1) + 0x1b) = 0;
        auto call_210_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_210_2));
        x22 = (int64_t)(call_210_2);
        if (x21 == 0) {
            auto call_211_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_211_1) + 0x38) = 0;
            *(int64_t*)(call_211_1) = 0;
            *(int64_t*)((char*)(call_211_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_211_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_211_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_211_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_211_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_211_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 31;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_217_1 = operator_new@plt(48);
        local_50 = (int64_t)(call_217_1);
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
        *(int64_t*)((char*)(call_217_1) + 0x1e) = *(int64_t*)((char*)("nar_mower_first_level_restore_tutorial") + 0x1e);
        *(__int128*)(call_217_1) = *(__int128*)("nar_mower_first_level_restore_tutorial");
        *(__int128*)((char*)(call_217_1) + 0x10) = *(__int128*)((char*)("nar_mower_first_level_restore_tutorial") + 0x10);
        *(uint8_t*)((char*)(call_217_1) + 0x26) = 0;
        auto call_217_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_217_2));
        x22 = (int64_t)(call_217_2);
        if (x21 == 0) {
            auto call_218_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_218_1) + 0x38) = 0;
            *(int64_t*)(call_218_1) = 0;
            *(int64_t*)((char*)(call_218_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_218_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_218_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_218_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_218_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_218_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 32;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_224_1 = operator_new@plt(48);
        local_50 = (int64_t)(call_224_1);
        *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b9aab0: i32x4={49, 0, 39, 0} */;
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b9aab0: i32x4={49, 0, 39, 0} */;
        *(int64_t*)((char*)(call_224_1) + 0x1f) = *(int64_t*)((char*)("nar_zen_garden_world_map_outro_tutorial") + 0x1f);
        *(__int128*)(call_224_1) = *(__int128*)("nar_zen_garden_world_map_outro_tutorial");
        *(__int128*)((char*)(call_224_1) + 0x10) = *(__int128*)((char*)("nar_zen_garden_world_map_outro_tutorial") + 0x10);
        *(uint8_t*)((char*)(call_224_1) + 0x27) = 0;
        auto call_224_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_224_2));
        x22 = (int64_t)(call_224_2);
        if (x21 == 0) {
            auto call_225_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_225_1) + 0x38) = 0;
            *(int64_t*)(call_225_1) = 0;
            *(int64_t*)((char*)(call_225_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_225_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_225_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_225_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_225_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_225_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 33;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_sunbomb_tutorial";
        auto call_231_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_231_1));
        x22 = (int64_t)(call_231_1);
        if (x21 == 0) {
            auto call_232_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_232_1) + 0x38) = 0;
            *(int64_t*)(call_232_1) = 0;
            *(int64_t*)((char*)(call_232_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_232_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_232_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_232_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_232_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_232_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 34;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_238_1 = operator_new@plt(48);
        local_50 = (int64_t)(call_238_1);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
        *(int64_t*)((char*)(call_238_1) + 0x1d) = *(int64_t*)((char*)("nar_zen_garden_boost_tutorial_started") + 0x1d);
        *(__int128*)(call_238_1) = *(__int128*)("nar_zen_garden_boost_tutorial_started");
        *(__int128*)((char*)(call_238_1) + 0x10) = *(__int128*)((char*)("nar_zen_garden_boost_tutorial_started") + 0x10);
        *(uint8_t*)((char*)(call_238_1) + 0x25) = 0;
        auto call_238_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_238_2));
        x22 = (int64_t)(call_238_2);
        if (x21 == 0) {
            auto call_239_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_239_1) + 0x38) = 0;
            *(int64_t*)(call_239_1) = 0;
            *(int64_t*)((char*)(call_239_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_239_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_239_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_239_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_239_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_239_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 35;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_245_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_245_1);
        *(__int128*)((char*)(call_245_1) + 0xd) = *(__int128*)((char*)("nar_zen_garden_boost_tutorial") + 0xd);
        *(__int128*)(call_245_1) = *(__int128*)("nar_zen_garden_boost_tutorial");
        *(__int128*)(&local_40) = *(__int128*)(&local_20);
        *(uint8_t*)((char*)(call_245_1) + 0x1d) = 0;
        auto call_245_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_245_2));
        x22 = (int64_t)(call_245_2);
        if (x21 == 0) {
            auto call_246_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_246_1) + 0x38) = 0;
            *(int64_t*)(call_246_1) = 0;
            *(int64_t*)((char*)(call_246_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_246_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_246_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_246_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_246_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_246_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 36;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_252_1 = operator_new@plt(48);
        local_50 = (int64_t)(call_252_1);
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b964e0: i32x4={49, 0, 45, 0} */;
        *(__int128*)((char*)(call_252_1) + 0x1d) = *(__int128*)((char*)("nar_zen_garden_world_map_outro_boost_tutorial") + 0x1d);
        *(__int128*)(call_252_1) = *(__int128*)("nar_zen_garden_world_map_outro_boost_tutorial");
        *(__int128*)((char*)(call_252_1) + 0x10) = *(__int128*)((char*)("nar_zen_garden_world_map_outro_boost_tutorial") + 0x10);
        *(uint8_t*)((char*)(call_252_1) + 0x2d) = 0;
        auto call_252_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_252_2));
        x22 = (int64_t)(call_252_2);
        if (x21 == 0) {
            auto call_253_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_253_1) + 0x38) = 0;
            *(int64_t*)(call_253_1) = 0;
            *(int64_t*)((char*)(call_253_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_253_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_253_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_253_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_253_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_253_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 37;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_259_1 = operator_new@plt(64);
        local_50 = (int64_t)(call_259_1);
        *(__int128*)(&local_40) = *(__int128*)(&"A") /* rodata 0x1ba0860: i32x4={65, 0, 48, 0} */;
        *(__int128*)(call_259_1) = *(__int128*)("nar_zen_garden_first_viable_seedchooser_tutorial");
        *(__int128*)((char*)(call_259_1) + 0x10) = *(__int128*)((char*)("nar_zen_garden_first_viable_seedchooser_tutorial") + 0x10);
        *(__int128*)((char*)(call_259_1) + 0x20) = *(__int128*)((char*)("nar_zen_garden_first_viable_seedchooser_tutorial") + 0x20);
        *(uint8_t*)((char*)(call_259_1) + 0x30) = 0;
        auto call_259_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_259_2));
        x22 = (int64_t)(call_259_2);
        if (x21 == 0) {
            auto call_260_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_260_1) + 0x38) = 0;
            *(int64_t*)(call_260_1) = 0;
            *(int64_t*)((char*)(call_260_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_260_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_260_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_260_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_260_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_260_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 38;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_dgr_dark";
        auto call_266_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_266_1));
        x22 = (int64_t)(call_266_1);
        if (x21 == 0) {
            auto call_267_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_267_1) + 0x38) = 0;
            *(int64_t*)(call_267_1) = 0;
            *(int64_t*)((char*)(call_267_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_267_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_267_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_267_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_267_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_267_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 39;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_dgr_beach";
        auto call_273_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_273_1));
        x22 = (int64_t)(call_273_1);
        if (x21 == 0) {
            auto call_274_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_274_1) + 0x38) = 0;
            *(int64_t*)(call_274_1) = 0;
            *(int64_t*)((char*)(call_274_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_274_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_274_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_274_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_274_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_274_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 40;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_minigame_intro";
        auto call_280_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_280_1));
        x22 = (int64_t)(call_280_1);
        if (x21 == 0) {
            auto call_281_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_281_1) + 0x38) = 0;
            *(int64_t*)(call_281_1) = 0;
            *(int64_t*)((char*)(call_281_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_281_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_281_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_281_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_281_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_281_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 41;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_287_1 = operator_new@plt(48);
        local_50 = (int64_t)(call_287_1);
        *(int64_t*)((char*)(call_287_1) + 0x1f) = *(int64_t*)((char*)("nar_powerup_tutorial_vasebreaker_reveal") + 0x1f);
        *(__int128*)(call_287_1) = *(__int128*)("nar_powerup_tutorial_vasebreaker_reveal");
        *(__int128*)((char*)(call_287_1) + 0x10) = *(__int128*)((char*)("nar_powerup_tutorial_vasebreaker_reveal") + 0x10);
        *(__int128*)(&local_40) = *(__int128*)(&local_30);
        *(uint8_t*)((char*)(call_287_1) + 0x27) = 0;
        auto call_287_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_287_2));
        x22 = (int64_t)(call_287_2);
        if (x21 == 0) {
            auto call_288_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_288_1) + 0x38) = 0;
            *(int64_t*)(call_288_1) = 0;
            *(int64_t*)((char*)(call_288_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_288_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_288_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_288_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_288_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_288_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 42;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_294_1 = operator_new@plt(48);
        local_50 = (int64_t)(call_294_1);
        *(int64_t*)((char*)(call_294_1) + 0x1e) = *(int64_t*)((char*)("nar_powerup_tutorial_vasebreaker_color") + 0x1e);
        *(__int128*)(call_294_1) = *(__int128*)("nar_powerup_tutorial_vasebreaker_color");
        *(__int128*)((char*)(call_294_1) + 0x10) = *(__int128*)((char*)("nar_powerup_tutorial_vasebreaker_color") + 0x10);
        *(__int128*)(&local_40) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_294_1) + 0x26) = 0;
        auto call_294_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_294_2));
        x22 = (int64_t)(call_294_2);
        if (x21 == 0) {
            auto call_295_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_295_1) + 0x38) = 0;
            *(int64_t*)(call_295_1) = 0;
            *(int64_t*)((char*)(call_295_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_295_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_295_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_295_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_295_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_295_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 43;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_301_1 = operator_new@plt(48);
        local_50 = (int64_t)(call_301_1);
        *(int64_t*)((char*)(call_301_1) + 0x1d) = *(int64_t*)((char*)("nar_powerup_tutorial_vasebreaker_move") + 0x1d);
        *(__int128*)(call_301_1) = *(__int128*)("nar_powerup_tutorial_vasebreaker_move");
        *(__int128*)((char*)(call_301_1) + 0x10) = *(__int128*)((char*)("nar_powerup_tutorial_vasebreaker_move") + 0x10);
        *(__int128*)(&local_40) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_301_1) + 0x25) = 0;
        auto call_301_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_301_2));
        x22 = (int64_t)(call_301_2);
        if (x21 == 0) {
            auto call_302_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_302_1) + 0x38) = 0;
            *(int64_t*)(call_302_1) = 0;
            *(int64_t*)((char*)(call_302_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_302_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_302_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_302_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_302_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_302_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 44;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_308_1 = operator_new@plt(48);
        local_50 = (int64_t)(call_308_1);
        *(int64_t*)((char*)(call_308_1) + 0x1f) = *(int64_t*)((char*)("nar_powerup_tutorial_vasebreaker_butter") + 0x1f);
        *(__int128*)(call_308_1) = *(__int128*)("nar_powerup_tutorial_vasebreaker_butter");
        *(__int128*)((char*)(call_308_1) + 0x10) = *(__int128*)((char*)("nar_powerup_tutorial_vasebreaker_butter") + 0x10);
        *(__int128*)(&local_40) = *(__int128*)(&local_30);
        *(uint8_t*)((char*)(call_308_1) + 0x27) = 0;
        auto call_308_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_308_2));
        x22 = (int64_t)(call_308_2);
        if (x21 == 0) {
            auto call_309_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_309_1) + 0x38) = 0;
            *(int64_t*)(call_309_1) = 0;
            *(int64_t*)((char*)(call_309_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_309_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_309_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_309_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_309_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_309_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 45;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_315_1 = operator_new@plt(48);
        local_50 = (int64_t)(call_315_1);
        *(uint8_t*)((char*)(call_315_1) + 0x22) = 108;
        *(uint16_t*)((char*)(call_315_1) + 0x20) = 24937;
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        *(__int128*)(call_315_1) = *(__int128*)("nar_vasebreaker_first_time_tutorial");
        *(__int128*)((char*)(call_315_1) + 0x10) = *(__int128*)((char*)("nar_vasebreaker_first_time_tutorial") + 0x10);
        *(uint8_t*)((char*)(call_315_1) + 0x23) = 0;
        auto call_315_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_315_2));
        x22 = (int64_t)(call_315_2);
        if (x21 == 0) {
            auto call_316_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_316_1) + 0x38) = 0;
            *(int64_t*)(call_316_1) = 0;
            *(int64_t*)((char*)(call_316_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_316_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_316_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_316_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_316_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_316_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 46;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_dgr_iceage";
        auto call_322_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_322_1));
        x22 = (int64_t)(call_322_1);
        if (x21 == 0) {
            auto call_323_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_323_1) + 0x38) = 0;
            *(int64_t*)(call_323_1) = 0;
            *(int64_t*)((char*)(call_323_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_323_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_323_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_323_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_323_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_323_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 47;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_quest_intro";
        auto call_329_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_329_1));
        x22 = (int64_t)(call_329_1);
        if (x21 == 0) {
            auto call_330_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_330_1) + 0x38) = 0;
            *(int64_t*)(call_330_1) = 0;
            *(int64_t*)((char*)(call_330_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_330_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_330_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_330_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_330_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_330_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 48;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_dgr_lostcity";
        auto call_336_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_336_1));
        x22 = (int64_t)(call_336_1);
        if (x21 == 0) {
            auto call_337_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_337_1) + 0x38) = 0;
            *(int64_t*)(call_337_1) = 0;
            *(int64_t*)((char*)(call_337_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_337_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_337_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_337_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_337_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_337_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 49;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_dgr_eighties";
        auto call_343_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_343_1));
        x22 = (int64_t)(call_343_1);
        if (x21 == 0) {
            auto call_344_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_344_1) + 0x38) = 0;
            *(int64_t*)(call_344_1) = 0;
            *(int64_t*)((char*)(call_344_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_344_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_344_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_344_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_344_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_344_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 50;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_dgr_dino";
        auto call_350_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_350_1));
        x22 = (int64_t)(call_350_1);
        if (x21 == 0) {
            auto call_351_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_351_1) + 0x38) = 0;
            *(int64_t*)(call_351_1) = 0;
            *(int64_t*)((char*)(call_351_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_351_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_351_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_351_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_351_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_351_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 51;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_dgr_modern";
        auto call_357_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_357_1));
        x22 = (int64_t)(call_357_1);
        if (x21 == 0) {
            auto call_358_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_358_1) + 0x38) = 0;
            *(int64_t*)(call_358_1) = 0;
            *(int64_t*)((char*)(call_358_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_358_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_358_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_358_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_358_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_358_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 52;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_suggest_plant";
        auto call_364_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_364_1));
        x22 = (int64_t)(call_364_1);
        if (x21 == 0) {
            auto call_365_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_365_1) + 0x38) = 0;
            *(int64_t*)(call_365_1) = 0;
            *(int64_t*)((char*)(call_365_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_365_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_365_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_365_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_365_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_365_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 53;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_elder_quest_intro";
        auto call_371_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_371_1));
        x22 = (int64_t)(call_371_1);
        if (x21 == 0) {
            auto call_372_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_372_1) + 0x38) = 0;
            *(int64_t*)(call_372_1) = 0;
            *(int64_t*)((char*)(call_372_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_372_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_372_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_372_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_372_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_372_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 54;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_378_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_378_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_378_1) + 0xf) = *(int64_t*)((char*)("nar_elder_almanac_intro") + 0xf);
        *(__int128*)(call_378_1) = *(__int128*)("nar_elder_almanac_intro");
        *(uint8_t*)((char*)(call_378_1) + 0x17) = 0;
        auto call_378_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_378_2));
        x22 = (int64_t)(call_378_2);
        if (x21 == 0) {
            auto call_379_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_379_1) + 0x38) = 0;
            *(int64_t*)(call_379_1) = 0;
            *(int64_t*)((char*)(call_379_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_379_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_379_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_379_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_379_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_379_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 55;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_385_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_385_1);
        *(int64_t*)((char*)(call_385_1) + 0xf) = *(int64_t*)((char*)("nar_elder_almanac_outro") + 0xf);
        *(__int128*)(call_385_1) = *(__int128*)("nar_elder_almanac_outro");
        *(__int128*)(&local_40) = *(__int128*)(&local_30);
        *(uint8_t*)((char*)(call_385_1) + 0x17) = 0;
        auto call_385_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_385_2));
        x22 = (int64_t)(call_385_2);
        if (x21 == 0) {
            auto call_386_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_386_1) + 0x38) = 0;
            *(int64_t*)(call_386_1) = 0;
            *(int64_t*)((char*)(call_386_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_386_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_386_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_386_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_386_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_386_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 56;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_elder_store_intro";
        auto call_392_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_392_1));
        x22 = (int64_t)(call_392_1);
        if (x21 == 0) {
            auto call_393_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_393_1) + 0x38) = 0;
            *(int64_t*)(call_393_1) = 0;
            *(int64_t*)((char*)(call_393_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_393_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_393_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_393_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_393_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_393_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 57;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_elder_store_outro";
        auto call_399_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_399_1));
        x22 = (int64_t)(call_399_1);
        if (x21 == 0) {
            auto call_400_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_400_1) + 0x38) = 0;
            *(int64_t*)(call_400_1) = 0;
            *(int64_t*)((char*)(call_400_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_400_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_400_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_400_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_400_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_400_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 58;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_joust_unlock";
        auto call_406_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_406_1));
        x22 = (int64_t)(call_406_1);
        if (x21 == 0) {
            auto call_407_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_407_1) + 0x38) = 0;
            *(int64_t*)(call_407_1) = 0;
            *(int64_t*)((char*)(call_407_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_407_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_407_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_407_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_407_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_407_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 59;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_joust_unlock_anim";
        auto call_413_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_413_1));
        x22 = (int64_t)(call_413_1);
        if (x21 == 0) {
            auto call_414_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_414_1) + 0x38) = 0;
            *(int64_t*)(call_414_1) = 0;
            *(int64_t*)((char*)(call_414_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_414_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_414_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_414_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_414_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_414_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 60;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_rift_unlock";
        auto call_420_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_420_1));
        x22 = (int64_t)(call_420_1);
        if (x21 == 0) {
            auto call_421_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_421_1) + 0x38) = 0;
            *(int64_t*)(call_421_1) = 0;
            *(int64_t*)((char*)(call_421_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_421_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_421_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_421_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_421_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_421_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 61;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_rift_unlock_anim";
        auto call_427_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_427_1));
        x22 = (int64_t)(call_427_1);
        if (x21 == 0) {
            auto call_428_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_428_1) + 0x38) = 0;
            *(int64_t*)(call_428_1) = 0;
            *(int64_t*)((char*)(call_428_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_428_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_428_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_428_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_428_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_428_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 62;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "calendar_unlock";
        auto call_434_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_434_1));
        x22 = (int64_t)(call_434_1);
        if (x21 == 0) {
            auto call_435_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_435_1) + 0x38) = 0;
            *(int64_t*)(call_435_1) = 0;
            *(int64_t*)((char*)(call_435_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_435_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_435_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_435_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_435_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_435_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 63;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        x0 = (int64_t)((arg0 + 8));
        if (x0 != &local_58) {
            sub_9f221c(x0, local_58, x20);
        }
        auto call_443_1 = sub_5ac5a0(&local_58, local_60);
        x0 = (int64_t)(call_443_1);
        return x0;
        // 0x1176220..0x1179724: 3393 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 539 basic blocks (86 unwind)
    }

    // --- Complete Virtual Slot Table (19 slots of 0x24989d8) ---
    //   [0] 0x1120640  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x11207e0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x640cb8  inherited, implemented by LevelModule; introduced by Sexy::RtObject
    //   [3] 0x11216f4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x1120bd8  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x5f58c0  inherited, implemented by LevelModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0x1120ad4  own implementation (rendered above); introduced by LevelModule
    //   [18] 0x5f59bc  inherited, implemented by LevelModule; introduced by LevelModule
};
