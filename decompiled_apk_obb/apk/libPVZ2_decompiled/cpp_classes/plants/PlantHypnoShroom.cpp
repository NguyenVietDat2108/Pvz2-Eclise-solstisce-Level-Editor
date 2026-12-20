// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantHypnoShroom | VTable: 0x2460be8 (121 virtual slots) | type_info 0x2460fb0
// C++ name: PlantHypnoShroom
// Inheritance (RTTI primary bases): PlantHypnoShroom -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantHypnoShroom : public PlantFramework {
public:
    // Member Fields (1 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)

    // vtable[0] @ 0xec9e28 (104 bytes, 26 instructions)
    // strings: ["PlantHypnoShroom"]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587048));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2587048) = call_1_1;
            auto call_1_2 = sub_7c6f38();
            call_1_1->vfunc_8("PlantHypnoShroom", call_1_2, g_data_0xec9e90);
            sub_ec9ee0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587048));
        }
        return x0;
        // 0xec9e28..0xec9e90: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xec9fa0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xec9fa0..0xec9fa8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101aae8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x101aae8..0x101ab0c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xeca128 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xeca128..0xeca12c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[40] @ 0xeca9e8 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c))) != 5);
        // 0xeca9e8..0xeca9fc: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xeca9fc (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(this->m_plant) + 0x9c) = 5;
        return PlantFramework_vfunc_41_0x7c8834(this);
        // 0xeca9fc..0xecaa0c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[57] @ 0xeca12c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xeca12c..0xeca134: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[77] @ 0xeca134 (692 bytes, 173 instructions)
    // strings: ["Hypnoshroom Absolute","Play_Plant_DarkAges_HypnoShroom_Transform_PlantFood","Play_Plant_DarkAges_HypnoShroom_Transform"]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_77(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s0 = 0.0f;
        x21 = (int64_t)(this);
        x22 = (int64_t)(*(int64_t*)(arg1));
        if (x22 != 0) {
            auto call_1_1 = sub_c36fe4();
            auto vcall_1_2 = x22->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                auto call_2_1 = sub_eca3e8(this, x22);
                if (((call_2_1) & 1) == 0) {
                    if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x12))) & 5) != 0) {
                        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(this->m_plant) + 0xa4), 0.0f); // 0xeca1b0
                        s0 = (float)(*(float*)((char*)(this->m_plant) + 0xa4));
                        if (s0 > 0.0f) {
                            nzcv = arm64_fcmp_nzcv((s0 - *(float*)((char*)(arg1) + 0x8)), 0.0f); // 0xeca1c0
                            if ((s0 - *(float*)((char*)(arg1) + 0x8)) <= 0.0f) {
                                auto vcall_6_1 = this->vfunc_87() /* PlantFramework::vfunc_87 */;
                                if (((vcall_6_1) & 1) == 0) {
                                    std::string sso_0 = "Hypnoshroom Absolute";
                                    auto call_7_1 = sub_c4677c(x22, this->m_plant, sp);
                                    x23 = (int64_t)(((int32_t)(call_7_1)));
                                    if ((((int32_t)x23) & 1) == 0) {
                                        if (((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c))) == 5) {
                                            sub_eca5c4(this, x22);
                                            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
                                            if (x8 == 0) {
                                                auto call_12_1 = operator_new@plt(72);
                                                memset@plt(call_12_1, 0, 72);
                                                *(int64_t*)(call_12_1) = &vtable_AudioMgr;
                                                *(int64_t*)((call_12_1 + 0x18)) = 0;
                                                *(int64_t*)((char*)(x22) + 0x180) = call_12_1;
                                                *(int64_t*)((char*)(call_12_1) + 0x20) = 0;
                                                *(int64_t*)((char*)(call_12_1) + 0x10) = (call_12_1 + 0x18);
                                                auto call_12_3 = operator_new@plt(16);
                                                *(int32_t*)(call_12_3) = 0;
                                                *(int64_t*)((char*)(call_12_3) + 0x8) = 0;
                                                __atomic_store_n((uint64_t*)((call_12_1 + 56)), call_12_3, __ATOMIC_RELEASE);
                                                __atomic_store_n((uint64_t*)((call_12_1 + 48)), call_12_3, __ATOMIC_RELEASE);
                                                *(int64_t*)((char*)(call_12_1) + 0x28) = call_12_3;
                                                *(int64_t*)((char*)(call_12_1) + 0x40) = 0;
                                                x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
                                            }
                                            x1 = (int64_t)("Play_Plant_DarkAges_HypnoShroom_Transform_PlantFood");
                                            goto loc_eca374;
                                        }
                                        auto call_14_1 = sub_eca8d4(this);
                                        auto call_14_2 = sub_eca8d4(this);
                                        sub_c41d3c(x22, ((int32_t)(*(uint8_t*)((char*)(call_14_1) + 0x1c4))), this->m_plant, *(float*)((char*)(call_14_2) + 0x1c8));
                                        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
                                        if (x8 == 0) {
                                            auto call_15_1 = operator_new@plt(72);
                                            memset@plt(call_15_1, 0, 72);
                                            *(int64_t*)(call_15_1) = &vtable_AudioMgr;
                                            *(int64_t*)((call_15_1 + 0x18)) = 0;
                                            *(int64_t*)((char*)(x22) + 0x180) = call_15_1;
                                            *(int64_t*)((char*)(call_15_1) + 0x20) = 0;
                                            *(int64_t*)((char*)(call_15_1) + 0x10) = (call_15_1 + 0x18);
                                            auto call_15_3 = operator_new@plt(16);
                                            *(int32_t*)(call_15_3) = 0;
                                            *(int64_t*)((char*)(call_15_3) + 0x8) = 0;
                                            __atomic_store_n((uint64_t*)((call_15_1 + 56)), call_15_3, __ATOMIC_RELEASE);
                                            __atomic_store_n((uint64_t*)((call_15_1 + 48)), call_15_3, __ATOMIC_RELEASE);
                                            *(int64_t*)((char*)(call_15_1) + 0x28) = call_15_3;
                                            *(int64_t*)((char*)(call_15_1) + 0x40) = 0;
                                            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
                                        }
                                        x1 = (int64_t)("Play_Plant_DarkAges_HypnoShroom_Transform");
                                        loc_eca374:
                                        sub_a38d18(x8, x1, 0);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        auto call_18_1 = sub_7ca164(sret_x8, arg1);
        x0 = (int64_t)(call_18_1);
        return x0;
        // 0xeca134..0xeca3e8: 173 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x61cd98 (176 bytes, 44 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_61cd98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256aeb8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256aeb8) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x256ade0));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0xde0) = call_2_1;
                auto call_2_2 = sub_d1faf8();
                call_2_1->vfunc_8("PlantPropertySheet", call_2_2, g_data_0x60fda0);
                sub_60fde0();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xde0));
            }
            ((auto(*)(...))(x22))(x19, "HypnoShroomProps", x2, g_data_0x61ce4c);
            sub_61ceb0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256aeb8));
        }
        return x0;
        // 0x61cd98..0x61ce48: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x61ceb0 (192 bytes, 48 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_61ceb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "HypnoShroomProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x61cf78, 488, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x61ceb0..0x61cf70: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x894668 (3572 bytes, 893 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_894668(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_49 = 0, local_50 = 0, local_58 = 0, local_59 = 0, local_5b = 0, local_60 = 0, local_6c = 0, local_70 = 0, local_71 = 0, local_78 = 0, local_80 = 0;
        x8 = (int64_t)((((int32_t)(((int32_t)(arg0)))) - 1));
        x19 = (int64_t)(arg1);
        x20 = 0;
        x21 = (int64_t)(((int32_t)(arg0)));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(13)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bb20e4) + (x8 << 2)) + g_data_0x1bb20e4)))))) { // jump table @ 0x1bb20e4
                case 0: case 1: goto loc_8946b8;
                case 2: goto loc_894754;
                case 3: case 4: case 5: case 6: goto loc_894a34;
                case 7: goto loc_89482c;
                case 8: case 9: goto loc_8946e8;
                case 10: goto loc_894788;
                case 11: goto loc_8947f0;
                case 12: goto loc_894934;
                case 13: goto loc_8948f4;
                default: goto loc_894a34;
            }
            loc_8946b8:
            local_70 = 0;
            local_78 = 0;
            local_80 = 0;
            if (((int32_t)x21) != 2) {
                if (((int32_t)x21) != 1) goto loc_894984;
                sub_5afa28(&local_70, "coin_silver", 11);
                goto loc_894984;
            }
            sub_5afa28(&local_70, "coin_gold", 9);
            loc_894984:
            auto call_20_1 = sub_ce4d8c();
            auto call_20_2 = sub_aa4180(call_20_1, &local_70, arg1);
            x20 = (int64_t)(call_20_2);
            loc_894998:
            if (((local_70) & 1) != 0) {
                x0 = (int64_t)(local_80);
                loc_8949a4: // loop header
                operator_delete@plt(x0);
            }
            loc_8949a8: // loop header
            if (x20 != 0) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x1c), 490.0f); // 0x8949b8
                if (*(float*)((char*)(x20) + 0x1c) >= 490.0f) {
                    local_70 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x18))));
                    local_78 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x20))));
                    x20->vfunc_13(&local_70);
                    if (((int32_t)(*(int32_t*)((char*)(x20) + 0x168))) == 1) {
                        *(double*)(&local_48) = 0.0f;
                        local_50 = 0;
                        *(double*)(&local_18) = 0.0f;
                        sub_650df4(x20, &local_48, &local_18, &local_6c);
                        sub_65097c(x20, &local_48, &local_18, local_6c);
                    }
                }
            }
        }
        loc_894a34:
        return x20;
        loc_8946e8:
        auto call_5_1 = sub_ce4d8c();
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        local_70 = (int64_t)(((int32_t)((((((int32_t)x21) == 9) ? 13 : 7) << 1))));
        memcpy@plt((&local_70 | 1), ((((int32_t)x21) == 9) ? "present_shiny" : "present"), ((((int32_t)x21) == 9) ? 13 : 7));
        *(uint8_t*)((char*)((&local_70 | 1)) + ((((int32_t)x21) == 9) ? 13 : 7)) = 0;
        auto call_5_3 = sub_aa4180(call_5_1, &local_70, arg1);
        x20 = (int64_t)(call_5_3);
        goto loc_894998;
        loc_894754:
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        sub_5afa28(&local_70, "gem_diamond", 11);
        auto call_6_2 = sub_ce4d8c();
        auto call_6_3 = sub_aa4180(call_6_2, &local_70, arg1);
        x20 = (int64_t)(call_6_3);
        goto loc_894998;
        loc_894788:
        auto call_7_1 = sub_ce4d8c();
        auto call_7_2 = sub_13b78d4();
        auto call_7_3 = sub_a84a1c(*(int64_t*)((char*)(call_7_1) + 0x3e0), call_7_2);
        if (call_7_3 != 0) {
            auto call_8_1 = sub_13b94b0();
            if (((call_8_1) & 1) != 0) {
                auto call_9_1 = sub_ce4d8c();
                std::string sso_70 = "lawn_mower";
                auto call_9_2 = sub_aa4180(call_9_1, &sso_70, arg1);
                x20 = (int64_t)(call_9_2);
                goto loc_894998;
            }
        }
        x20 = 0;
        goto loc_894a34;
        loc_8947f0:
        auto call_10_1 = sub_ce4d8c();
        local_70 = 12;
        local_71 = 0x6f727073;
        auto call_10_2 = sub_aa4180(call_10_1, &local_70, arg1);
        x20 = (int64_t)(call_10_2);
        goto loc_894998;
        loc_89482c:
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        local_6c = 22;
        auto call_11_1 = sub_ce46e4(&local_6c);
        if (((call_11_1) & 1) != 0) {
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256d478));
            if (x20 == 0) {
                auto call_13_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_13_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_13_1) + 0x20) = 0;
                *(int64_t*)((call_13_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x21) + 0x478) = call_13_1;
                *(int64_t*)((char*)(call_13_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_13_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_13_1) + 0x38) = 0;
                *(int64_t*)(call_13_1) = &vtable_ObjectTypeDirectory_PowerupType;
                *(int64_t*)((char*)(call_13_1) + 0x8) = (call_13_1 + 0x10);
                *(int32_t*)((char*)(call_13_1) + 0x3c) = -1;
                x20 = (int64_t)(call_13_1);
            }
            local_48 = 0;
            local_50 = 0;
            local_58 = 0;
            local_48 = 38;
            local_59 = 0x726567;
            *(__int128*)(&local_0) = *(__int128*)("powerupwizardfinger");
            std::string sso_48 = "powerupwizardfinger";
            auto call_14_1 = sub_6bafe4((x20 + 8), &sso_48);
            x21 = (int64_t)(call_14_1);
            if ((x20 + 16) != x21) {
                RtWeakPtr_InitNull_0x14d90dc(&local_60);
                RtWeakPtr_CopyAssign_0x14d920c(&local_60, (x21 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_60);
            }
            x20 = (int64_t)RtWeakPtr_Resolve(&local_60);
            RtWeakPtr_Reset_0x14d9154(&local_60);
            x20 = (int64_t)(*(uint8_t*)((char*)(x20) + 0xb9));
            if (((int32_t)x20) != 0) {
                local_48 = 0;
                local_50 = 0;
                local_48 = 38;
                local_58 = 0;
                *(__int128*)(&local_49) = *(__int128*)(&local_0);
                local_59 = 0x726567;
                x8 = (int64_t)(local_78);
                if ((uint64_t)(x8) < (uint64_t)(local_80)) {
                    *(int64_t*)((char*)(x8) + 0x10) = local_58;
                    *(__int128*)(x8) = *(__int128*)(&local_48);
                    local_48 = 0;
                    local_50 = 0;
                    local_58 = 0;
                    local_78 = (int64_t)((local_78 + 24));
                } else {
                    sub_5b102c(&local_70, &local_48);
                    if (((local_48) & 1) != 0) {
                        operator_delete@plt(local_58);
                    }
                }
            }
        }
        local_6c = 24;
        auto call_42_1 = sub_ce46e4(&local_6c);
        if (((call_42_1) & 1) != 0) {
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256d478));
            if (x20 == 0) {
                auto call_44_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_44_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_44_1) + 0x20) = 0;
                *(int64_t*)((call_44_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x21) + 0x478) = call_44_1;
                *(int64_t*)((char*)(call_44_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_44_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_44_1) + 0x38) = 0;
                *(int64_t*)(call_44_1) = &vtable_ObjectTypeDirectory_PowerupType;
                *(int64_t*)((char*)(call_44_1) + 0x8) = (call_44_1 + 0x10);
                *(int32_t*)((char*)(call_44_1) + 0x3c) = -1;
                x20 = (int64_t)(call_44_1);
            }
            local_48 = 0;
            local_50 = 0;
            local_58 = 0;
            local_48 = 36;
            local_59 = 25961;
            *(__int128*)(&local_0) = *(__int128*)("poweruppinchzombie");
            sso_48 = "poweruppinchzombie";
            auto call_45_1 = sub_6bafe4((x20 + 8), &sso_48);
            x21 = (int64_t)(call_45_1);
            if ((x20 + 16) != x21) {
                RtWeakPtr_InitNull_0x14d90dc(&local_40);
                RtWeakPtr_CopyAssign_0x14d920c(&local_40, (x21 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_40);
            }
            x20 = (int64_t)RtWeakPtr_Resolve(&local_40);
            RtWeakPtr_Reset_0x14d9154(&local_40);
            x20 = (int64_t)(*(uint8_t*)((char*)(x20) + 0xb9));
            if (((int32_t)x20) != 0) {
                local_48 = 0;
                local_50 = 0;
                local_48 = 36;
                local_58 = 0;
                local_59 = 25961;
                *(__int128*)(&local_49) = *(__int128*)(&local_0);
                local_5b = 0;
                x8 = (int64_t)(local_78);
                if ((uint64_t)(x8) < (uint64_t)(local_80)) {
                    *(int64_t*)((char*)(x8) + 0x10) = local_58;
                    *(__int128*)(x8) = *(__int128*)(&local_48);
                    local_48 = 0;
                    local_50 = 0;
                    local_58 = 0;
                    local_78 = (int64_t)((local_78 + 24));
                } else {
                    sub_5b102c(&local_70, &local_48);
                    if (((local_48) & 1) != 0) {
                        operator_delete@plt(local_58);
                    }
                }
            }
        }
        local_6c = 23;
        auto call_59_1 = sub_ce46e4(&local_6c);
        if (((call_59_1) & 1) != 0) {
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256d478));
            if (x20 == 0) {
                auto call_61_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_61_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_61_1) + 0x20) = 0;
                *(int64_t*)((call_61_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x21) + 0x478) = call_61_1;
                *(int64_t*)((char*)(call_61_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_61_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_61_1) + 0x38) = 0;
                *(int64_t*)(call_61_1) = &vtable_ObjectTypeDirectory_PowerupType;
                *(int64_t*)((char*)(call_61_1) + 0x8) = (call_61_1 + 0x10);
                *(int32_t*)((char*)(call_61_1) + 0x3c) = -1;
                x20 = (int64_t)(call_61_1);
            }
            local_48 = 0;
            local_50 = 0;
            local_58 = 0;
            local_48 = 36;
            local_59 = 25961;
            *(__int128*)(&local_0) = *(__int128*)("powerupflickzombie");
            sso_48 = "powerupflickzombie";
            auto call_62_1 = sub_6bafe4((x20 + 8), &sso_48);
            x21 = (int64_t)(call_62_1);
            if ((x20 + 16) != x21) {
                RtWeakPtr_InitNull_0x14d90dc(&local_38);
                RtWeakPtr_CopyAssign_0x14d920c(&local_38, (x21 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_38);
            }
            x20 = (int64_t)RtWeakPtr_Resolve(&local_38);
            RtWeakPtr_Reset_0x14d9154(&local_38);
            x20 = (int64_t)(*(uint8_t*)((char*)(x20) + 0xb9));
            if (((int32_t)x20) != 0) {
                local_48 = 0;
                local_50 = 0;
                local_48 = 36;
                local_58 = 0;
                local_59 = 25961;
                *(__int128*)(&local_49) = *(__int128*)(&local_0);
                local_5b = 0;
                x8 = (int64_t)(local_78);
                if ((uint64_t)(x8) < (uint64_t)(local_80)) {
                    *(int64_t*)((char*)(x8) + 0x10) = local_58;
                    *(__int128*)(x8) = *(__int128*)(&local_48);
                    local_48 = 0;
                    local_50 = 0;
                    local_58 = 0;
                    local_78 = (int64_t)((local_78 + 24));
                } else {
                    sub_5b102c(&local_70, &local_48);
                    if (((local_48) & 1) != 0) {
                        operator_delete@plt(local_58);
                    }
                }
            }
        }
        local_6c = 30;
        auto call_76_1 = sub_ce46e4(&local_6c);
        if (((call_76_1) & 1) != 0) {
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256d478));
            if (x20 == 0) {
                auto call_78_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_78_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_78_1) + 0x20) = 0;
                *(int64_t*)((call_78_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x21) + 0x478) = call_78_1;
                *(int64_t*)((char*)(call_78_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_78_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_78_1) + 0x38) = 0;
                *(int64_t*)(call_78_1) = &vtable_ObjectTypeDirectory_PowerupType;
                *(int64_t*)((char*)(call_78_1) + 0x8) = (call_78_1 + 0x10);
                *(int32_t*)((char*)(call_78_1) + 0x3c) = -1;
                x20 = (int64_t)(call_78_1);
            }
            local_48 = 0;
            local_50 = 0;
            local_58 = 0;
            local_48 = 38;
            local_59 = 0x726577;
            *(__int128*)(&local_0) = *(__int128*)("powerupflamethrower");
            sso_48 = "powerupflamethrower";
            auto call_79_1 = sub_6bafe4((x20 + 8), &sso_48);
            x21 = (int64_t)(call_79_1);
            if ((x20 + 16) != x21) {
                RtWeakPtr_InitNull_0x14d90dc(&local_30);
                RtWeakPtr_CopyAssign_0x14d920c(&local_30, (x21 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_30);
            }
            x20 = (int64_t)RtWeakPtr_Resolve(&local_30);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            x20 = (int64_t)(*(uint8_t*)((char*)(x20) + 0xb9));
            if (((int32_t)x20) != 0) {
                local_48 = 0;
                local_50 = 0;
                local_48 = 38;
                local_58 = 0;
                *(__int128*)(&local_49) = *(__int128*)(&local_0);
                local_59 = 0x726577;
                x8 = (int64_t)(local_78);
                if ((uint64_t)(x8) < (uint64_t)(local_80)) {
                    *(int64_t*)((char*)(x8) + 0x10) = local_58;
                    *(__int128*)(x8) = *(__int128*)(&local_48);
                    local_48 = 0;
                    local_50 = 0;
                    local_58 = 0;
                    local_78 = (int64_t)((local_78 + 24));
                } else {
                    sub_5b102c(&local_70, &local_48);
                    if (((local_48) & 1) != 0) {
                        operator_delete@plt(local_58);
                    }
                }
            }
        }
        local_6c = 34;
        auto call_93_1 = sub_ce46e4(&local_6c);
        if (((call_93_1) & 1) != 0) {
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256d478));
            if (x20 == 0) {
                auto call_95_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_95_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_95_1) + 0x20) = 0;
                *(int64_t*)((call_95_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x21) + 0x478) = call_95_1;
                *(int64_t*)((char*)(call_95_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_95_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_95_1) + 0x38) = 0;
                *(int64_t*)(call_95_1) = &vtable_ObjectTypeDirectory_PowerupType;
                *(int64_t*)((char*)(call_95_1) + 0x8) = (call_95_1 + 0x10);
                *(int32_t*)((char*)(call_95_1) + 0x3c) = -1;
                x20 = (int64_t)(call_95_1);
            }
            local_48 = 0;
            local_50 = 0;
            local_48 = 30;
            local_58 = 0;
            auto call_96_1 = sub_6bafe4((x20 + 8), &local_48);
            x21 = (int64_t)(call_96_1);
            if ((x20 + 16) != x21) {
                RtWeakPtr_InitNull_0x14d90dc(&local_28);
                RtWeakPtr_CopyAssign_0x14d920c(&local_28, (x21 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_28);
            }
            x20 = (int64_t)RtWeakPtr_Resolve(&local_28);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            x20 = (int64_t)(*(uint8_t*)((char*)(x20) + 0xb9));
            if (((local_48) & 1) != 0) {
                operator_delete@plt(local_58);
            }
            if (((int32_t)x20) != 0) {
                local_48 = 0;
                local_50 = 0;
                local_48 = 30;
                local_58 = 0;
                x8 = (int64_t)(local_78);
                if ((uint64_t)(x8) < (uint64_t)(local_80)) {
                    *(int64_t*)((char*)(x8) + 0x10) = local_58;
                    *(__int128*)(x8) = *(__int128*)(&local_48);
                    local_48 = 0;
                    local_50 = 0;
                    local_58 = 0;
                    local_78 = (int64_t)((local_78 + 24));
                } else {
                    sub_5b102c(&local_70, &local_48);
                    if (((local_48) & 1) != 0) {
                        operator_delete@plt(local_58);
                    }
                }
            }
        }
        auto call_110_1 = sub_ce4d8c();
        auto call_110_2 = sub_14cee00();
        auto v110_3 = (call_110_2 - (((uint64_t)(call_110_2) / (uint64_t)((((int64_t)((local_78 - local_70)) >> 3) * 0xaaaaaaaaaaaaaaab))) * (((int64_t)((local_78 - local_70)) >> 3) * 0xaaaaaaaaaaaaaaab)));
        auto call_110_4 = sub_aa4180(call_110_1, (local_70 + (v110_3 * 24)), arg1);
        x19 = (int64_t)(local_70);
        x20 = (int64_t)(call_110_4);
        if (x19 == 0) goto loc_8949a8;
        x8 = (int64_t)(local_78);
        if (x8 != x19) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x19 != x8);
            local_78 = (int64_t)(x19);
            x0 = (int64_t)(local_70);
            goto loc_8949a4;
        }
        local_78 = (int64_t)(x19);
        x0 = (int64_t)(x19);
        goto loc_8949a4;
        loc_8948f4:
        auto call_16_1 = sub_ce4d8c();
        sso_70 = "sun_small";
        auto call_16_2 = sub_aa4180(call_16_1, &sso_70, arg1);
        x20 = (int64_t)(call_16_2);
        goto loc_894998;
        loc_894934:
        auto call_17_1 = sub_ce4d8c();
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        local_70 = 6;
        local_71 = 0x6e7573;
        auto call_17_2 = sub_aa4180(call_17_1, &local_70, arg1);
        x20 = (int64_t)(call_17_2);
        goto loc_894998;
        // 0x894668..0x89545c: 893 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 178 basic blocks (28 unwind)
    }

    // helper @ 0xaacd9c (1096 bytes, 274 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aacd9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        int64_t local_14 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_4c = 0, local_50 = 0, local_54 = 0, local_58 = 0;
        local_14 = (int64_t)(((int32_t)(arg4)));
        auto call_0_1 = sub_aaca2c(arg0, ((int32_t)(arg2)), ((int32_t)((((int32_t)(arg3)) & 1))), &local_50, &local_54, &local_4c);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg5)));
        x21 = (int64_t)(__tp_idr_el0());
        x22 = (int64_t)(arg1);
        if ((((int32_t)(((int32_t)(arg6)))) & 1) != 0) {
            local_50 = 0;
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        x23 = (int64_t)(local_54);
        if (((int32_t)(x23)) >= 1) {
            x24 = 30067;
            x25 = 0;
            x26 = 6;
            x27 = 110;
            x28 = (int64_t)((&local_18 | 1));
            do {
                local_18 = 0;
                local_20 = 0;
                local_28 = 0;
                local_18 = (int64_t)(((int32_t)x26));
                *(uint8_t*)((char*)(x28) + 0x2) = ((int32_t)x27);
                *(uint16_t*)(x28) = ((int32_t)x24);
                local_1c = 0;
                auto call_4_1 = sub_aa3bc0(x0, &local_18);
                local_58 = (int64_t)(call_4_1);
                x0 = (int64_t)(call_4_1);
                x8 = (int64_t)(local_38);
                if ((uint64_t)(x8) < (uint64_t)(local_40)) {
                    *(int64_t*)(x8) = x0;
                    local_38 = (int64_t)((local_38 + 8));
                    if (((local_18) & 1) != 0) goto loc_aace98;
                    goto loc_aacea0;
                }
                auto call_7_1 = sub_abef4c(&local_30, &local_58);
                x0 = (int64_t)(call_7_1);
                if (((local_18) & 1) != 0) {
                    loc_aace98:
                    auto call_8_1 = operator_delete@plt(local_28);
                    x0 = (int64_t)(call_8_1);
                }
                loc_aacea0:
                x25 = (int64_t)((((int32_t)x25) + 1));
            } while (((int32_t)(x25)) < ((int32_t)x23));
        }
        x25 = (int64_t)(local_50);
        if (((int32_t)(x25)) > 0) {
            x21 = 108;
            x23 = (int64_t)(((char*)(&local_30) + 8));
            x24 = (int64_t)((&local_18 | 1));
            x26 = 0;
            x27 = (int64_t)(*(int64_t*)("sun_small"));
            x28 = 18;
            do {
                local_18 = 0;
                local_20 = 0;
                local_28 = 0;
                local_18 = (int64_t)(((int32_t)x28));
                *(int64_t*)(x24) = x27;
                *(uint8_t*)((char*)(x24) + 0x8) = ((int32_t)x21);
                auto call_12_1 = sub_aa3bc0(x0, &local_18);
                local_58 = (int64_t)(call_12_1);
                x0 = (int64_t)(call_12_1);
                x8 = (int64_t)(local_38);
                if ((uint64_t)(x8) < (uint64_t)(local_40)) {
                    *(int64_t*)(x8) = x0;
                    local_38 = (int64_t)((local_38 + 8));
                    if (((local_18) & 1) != 0) goto loc_aacf44;
                    goto loc_aacf4c;
                }
                auto call_15_1 = sub_abef4c(&local_30, &local_58);
                x0 = (int64_t)(call_15_1);
                if (((local_18) & 1) != 0) {
                    loc_aacf44:
                    auto call_16_1 = operator_delete@plt(local_28);
                    x0 = (int64_t)(call_16_1);
                }
                loc_aacf4c:
                x26 = (int64_t)((((int32_t)x26) + 1));
            } while (((int32_t)(x26)) < ((int32_t)x25));
            goto loc_aacf68;
        }
        x23 = (int64_t)(((char*)(&local_30) + 8));
        loc_aacf68:
        auto call_20_1 = sub_aad1e4(local_30, *(int64_t*)(x23));
        x0 = (int64_t)(call_20_1);
        x28 = (int64_t)(arg1);
        if (((local_14) & 1) != 0) {
            x0 = (int64_t)(local_30);
            if (*(int64_t*)(x23) == x0) goto loc_aad130;
            x22 = 0xc4160000;
            x25 = 0;
            x27 = (int64_t)(x21);
            s9 = (float)(3.1415927f);
            s10 = (float)(1.5707964f);
            s11 = (float)(100.0f);
            do {
                sub_650034(*(int64_t*)((char*)(x0) + (x25 << 3)), 1);
                ((RtObject*)(*(int64_t*)((char*)(x24) + (x25 << 3))))->vfunc_13(x28);
                float fv23_3 = ((((float)((uint64_t)((x25 + 1)))) * s9) / ((float)((uint64_t)((((int64_t)((*(int64_t*)(x23) - x24)) >> 3) + 1)))));
                auto call_23_4 = sinf@plt((fv23_3 + s10), ((float)((uint64_t)((((int64_t)((*(int64_t*)(x23) - x24)) >> 3) + 1)))));
                auto call_23_5 = cosf@plt((fv23_3 + s10));
                *(float*)(&local_18) = (call_23_4 * s11);
                local_1c = 0;
                *(float*)(&local_20) = (-(call_23_5 * s11));
                local_58 = 0;
                sub_65097c(*(int64_t*)((char*)(local_30) + (x25 << 3)), &local_18, &local_58, 1);
                x0 = (int64_t)(local_30);
                x8 = (int64_t)(*(int64_t*)(x23));
                x25 = (int64_t)((x25 + 1));
            } while ((uint64_t)(x25) < (uint64_t)(((int64_t)((x8 - x0)) >> 3)));
            x21 = (int64_t)(x27);
            if (x8 == x0) goto loc_aad130;
            loc_aad068: // loop header
            x22 = 0;
            x24 = (int64_t)(x21);
            do {
                if ((((int32_t)x20) & 1) != 0) {
                    sub_6506f4();
                } else {
                    sub_65043c();
                }
                x0 = (int64_t)(local_30);
                x21 = (int64_t)(*(int64_t*)(x23));
                x22 = (int64_t)((x22 + 1));
            } while ((uint64_t)(x22) < (uint64_t)(((int64_t)((x21 - x0)) >> 3)));
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            if (x0 != x21) {
                x8 = 0;
                x9 = 0;
                x20 = (int64_t)((x0 + 8));
                loc_aad0c4:
                local_18 = (int64_t)(*(int64_t*)((char*)(x20) - 0x8));
                x10 = (int64_t)(*(int64_t*)((char*)(x20) - 0x8));
                if ((uint64_t)(x8) < (uint64_t)(x9)) {
                    *(int64_t*)(x8) = x10;
                    *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                    if (x21 != x20) goto loc_aad0bc;
                    goto loc_aad104;
                }
                sub_abf090(sret_x8, &local_18);
                if (x21 != x20) goto loc_aad0bc;
                loc_aad104:
                x0 = (int64_t)(local_30);
            }
            x21 = (int64_t)(x24);
            if (x0 != 0) goto loc_aad13c;
            goto loc_aad144;
        }
        sub_aa3e9c(x0, &local_30, x28);
        x0 = (int64_t)(local_30);
        if (*(int64_t*)(x23) != x0) goto loc_aad068;
        loc_aad130:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        if (x0 != 0) {
            loc_aad13c:
            *(int64_t*)(x23) = x0;
            auto call_42_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_42_1);
        }
        loc_aad144:
        return x0;
        loc_aad0bc: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x10));
        x20 = (int64_t)((x20 + 8));
        goto loc_aad0c4;
        // 0xaacd9c..0xaad1e4: 274 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 58 basic blocks (3 unwind)
    }

    // helper @ 0xc41d3c (916 bytes, 229 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c41d3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        memset@plt(((char*)(&local_8) + 16), 0, 108);
        sub_764498(&local_8, 23, 3.4028235e+38f, 0.0f);
        arg0->vfunc_35(&local_8);
        x20 = (int64_t)(((int32_t)(arg1)));
        d8 = (double)(farg0);
        if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x17))) != 0) {
            Zombie_GetAnimRig_0xc41290(arg0, 1);
            sub_c40910(arg0);
            auto vcall_1_3 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0xc35770);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x21 = (int64_t)(*(int64_t*)(0x2513070));
            x22 = (int64_t)(*(int64_t*)(vcall_1_3));
            x24 = (int64_t)(*(int64_t*)((char*)(vcall_1_3) + 0x8));
            if (x22 != x24) {
                do {
                    x22->vfunc_5(arg0);
                    x22 = (int64_t)((x22 + 48));
                } while (x24 != x22);
                x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x50));
            }
            *(int32_t*)((char*)(x21) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x21);
            }
            sub_10b013c(arg0, 1);
            *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x250)) + 0x3a0) = simd_splat_gpr(0x7f7fffff);
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x3a) = 0;
            sub_c4bc48(arg0, 58);
            if ((((int32_t)x20) & 1) != 0) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x178), ((float)((int32_t)(((int32_t)(((int32_t)((*(float*)((char*)(arg0) + 0x17c) * s8))))))))); // 0xc41ea0
                s0 = (float)(((float)((int32_t)(((int32_t)(((int32_t)((*(float*)((char*)(arg0) + 0x17c) * s8)))))))));
                if (*(float*)((char*)(arg0) + 0x178) < s0) {
                    *(float*)((char*)(arg0) + 0x178) = s0;
                }
                *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x250)) + 0x2d0) = simd_splat_gpr(0x7f7fffff);
                *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
                *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x2d) = 0;
                sub_c4bc48(arg0, 45);
                *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x250)) + 0x2e0) = simd_splat_gpr(0x7f7fffff);
                *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
                *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x2e) = 0;
                sub_c4bc48(arg0, 46);
                *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x250)) + 0x2f0) = simd_splat_gpr(0x7f7fffff);
                *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
                *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x2f) = 0;
                sub_c4bc48(arg0, 47);
                *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x250)) + 0x310) = simd_splat_gpr(0x7f7fffff);
                *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
                *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x31) = 0;
                sub_c4bc48(arg0, 49);
                *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x250)) + 0x300) = simd_splat_gpr(0x7f7fffff);
                *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
                *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x30) = 0;
                sub_c4bc48(arg0, 48);
            }
        }
        if (arg0 != 0) {
            x8 = (int64_t)(local_70);
            if (x8 != arg0) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (arg0 != x8);
                x0 = (int64_t)(local_68);
                goto loc_c41fc4;
            }
            x0 = (int64_t)(arg0);
            loc_c41fc4:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_50);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_38);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            auto call_24_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_24_1);
        }
        return x0;
        // 0xc41d3c..0xc420d0: 229 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 45 basic blocks (1 unwind)
    }

    // helper @ 0xc4677c (92 bytes, 23 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4677c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        int64_t local_0 = 0, local_4 = 0;
        sub_c4643c(arg0, arg1, &local_4, sp);
        nzcv = arm64_fcmp_nzcv(*(float*)(&local_0), 1.0f); // 0xc467b4
        x0 = (int64_t)((*(float*)(&local_0) < 1.0f));
        return x0;
        // 0xc4677c..0xc467d8: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xec9ee0 (192 bytes, 48 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_ec9ee0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantHypnoShroom";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xec9fa8, 16, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xec9ee0..0xec9fa0: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xeca3e8 (476 bytes, 119 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    auto sub_eca3e8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        auto call_0_1 = sub_eca8d4();
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(call_0_4);
        x24 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x1d0));
        x25 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x1d8));
        x19 = (int64_t)RtWeakPtr_Resolve((arg1 + 160));
        if (x25 != x24) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x8)) >> 1) : *(int64_t*)((char*)(x21) + 0x10));
            auto v5_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x18) : ((x21 + 8) + 1));
            x21 = (int64_t)(v5_1);
            x22 = (int64_t)(v5_2);
            do {
                auto v6_1 = (((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x24)) >> 1) : *(int64_t*)((char*)(x24) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x24));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x24)) >> 1));
                if (v6_1 == x21) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x24) + 0x10) : (x24 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x21 == 0) goto loc_eca530;
                        x8 = (int64_t)((x24 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x22);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_eca524;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_eca530;
                    }
                    if (x21 == 0) goto loc_eca530;
                    auto call_14_1 = memcmp@plt(x0, x22, x21);
                    if (((int32_t)(call_14_1)) == 0) goto loc_eca530;
                }
                loc_eca524:
                x24 = (int64_t)((x24 + 24));
            } while (x24 != x25);
        }
        loc_eca530:
        if (*(int64_t*)((char*)(x20) + 0x1d8) != x24) {
            x19 = 1;
        } else {
            auto vcall_18_1 = arg1->vfunc_99();
            x19 = (int64_t)((((int32_t)(vcall_18_1)) ^ 1));
        }
        return (((int32_t)x19) & 1);
        // 0xeca3e8..0xeca5c4: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 27 basic blocks (2 unwind)
    }

    // helper @ 0xeca5c4 (712 bytes, 178 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    auto sub_eca5c4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_48 = 0, local_60 = 0, local_78 = 0, local_8 = 0, local_80 = 0;
        sub_ce4d8c(this);
        auto call_0_2 = sub_aa317c();
        call_0_2->vfunc_20(/* sret_x8= */ &local_10);
        auto call_0_4 = sub_ce4d8c();
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
        auto call_0_7 = sub_aae9f0(call_0_4, &local_8, 0xfffffffb, 2, -1);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        sub_10b013c(call_0_7, 1);
        Zombie_GetAnimRig_0xc41290(call_0_7, 1);
        local_18 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
        local_20 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x20))));
        call_0_7->vfunc_13(&local_18);
        local_18 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
        local_20 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x20))));
        sub_628058(call_0_7, &local_18);
        sub_c40cc0(call_0_7, 23, 0, 3.4028235e+38f, 0.0f);
        sub_c40cc0(call_0_7, 25, 0, 3.4028235e+38f, 0.0f);
        local_18 = (int64_t)(this->m_plant);
        local_20 = 0;
        memset@plt(((char*)(&local_18) + 24), 0, 100, /* sret_x8= */ &local_18);
        arg1->vfunc_36(&local_18);
        if (arg1 != 0) {
            x8 = (int64_t)(local_80);
            if (x8 != arg1) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (arg1 != x8);
                x0 = (int64_t)(local_78);
                goto loc_eca754;
            }
            x0 = (int64_t)(arg1);
            loc_eca754:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_60);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_48);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_30);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        auto call_15_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_15_1);
        return x0;
        // 0xeca5c4..0xeca88c: 178 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 40 basic blocks (4 unwind)
    }

    // helper @ 0xeca8d4 (276 bytes, 69 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_eca8d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x8) + 312));
        if (x19 != 0) {
            auto call_5_1 = sub_61cd98();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        return x19;
        // 0xeca8d4..0xeca9e8: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x2460be8) ---
    //   [0] 0xec9e28  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xec9fa0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x163b344  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [3] 0x101aae8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xeca128  own implementation (rendered above); introduced by PlantFramework
    //   [8] 0x7c9b54  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [9] 0x7c9b58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [10] 0x7c9b5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [11] 0x7c9b64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [12] 0x7c94b4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [13] 0x7c9b68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [14] 0x7c9588  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [15] 0x7c8778  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [16] 0x7c9b70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [17] 0x7c8820  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [18] 0x7c9b74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [19] 0x7c9b7c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [20] 0x7c7224  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [21] 0x7c8100  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [22] 0x7c855c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [23] 0x7c8268  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [24] 0x7c8610  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [25] 0x7c9b84  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [26] 0x7c9b8c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [27] 0x7c8760  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [28] 0x7c9b94  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [29] 0x7c9c80  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [30] 0x7c9dac  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [31] 0x7c9db0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [32] 0x7c9db4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [33] 0x7c71e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [34] 0x7c9db8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [35] 0x7c9dbc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [36] 0x7c9dc0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xeca9e8  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xeca9fc  own implementation (rendered above); introduced by PlantFramework
    //   [42] 0x7c8cc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [43] 0x7c8bf8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [44] 0x7c8c84  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [45] 0x7c9e48  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [46] 0x7c9e5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [47] 0x7c8ba8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [48] 0x7c8bd0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [49] 0x7c9e64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [50] 0x7c9e6c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [51] 0x7c89d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [52] 0x7c9e78  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [53] 0x7c9ec4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [54] 0x7c8ccc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [55] 0x7c9ec8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [56] 0x7c9edc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [57] 0xeca12c  own implementation (rendered above); introduced by PlantFramework
    //   [58] 0x7c9eec  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [59] 0x7c9ef4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [60] 0x7c9efc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [61] 0x7c9f04  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [62] 0x7c9f0c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [63] 0x7c9f14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [64] 0x7c9f1c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [65] 0x7c9f24  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [66] 0x7c9f2c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [67] 0x7c9694  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [68] 0x7c9f34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [69] 0x7c9f3c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [70] 0x7c9f40  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [71] 0x7c9f48  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [72] 0x7c9f4c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [73] 0x7c9f58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [74] 0x7c8e60  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [75] 0x7c9038  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [76] 0x7c9f60  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [77] 0xeca134  own implementation (rendered above); introduced by PlantFramework
    //   [78] 0x7c9f70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [79] 0x7c92f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [80] 0x7c9f74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [81] 0x7c8e18  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [82] 0x7ca060  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [83] 0x7c8e58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [84] 0x7ca068  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [85] 0x7ca070  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [86] 0x7ca078  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [87] 0x7ca080  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [88] 0x7ca088  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [89] 0x7ca090  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [90] 0x7ca0d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [91] 0x7c8d14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [92] 0x7ca0dc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [93] 0x7ca0e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [94] 0x7ca0e4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [95] 0x7ca0e8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [96] 0x7ca0ec  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [97] 0x7ca0f0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [98] 0x7ca0f4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [99] 0x7ca0f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [100] 0x7ca0fc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [101] 0x7ca100  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [102] 0x7ca104  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [103] 0x7ca108  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [104] 0x7ca10c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [105] 0x7ca114  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [106] 0x7ca118  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [107] 0x7ca120  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [108] 0x7ca124  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [109] 0x7ca128  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [110] 0x7ca134  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [111] 0x7c80a4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [112] 0x7c80f0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [113] 0x7c80f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [114] 0x7ca13c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [115] 0x7ca140  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [116] 0x7ca148  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [117] 0x7ca14c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [118] 0x7ca154  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [119] 0x7c84b0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [120] 0x7ca160  inherited, implemented by PlantFramework; introduced by PlantFramework
};
