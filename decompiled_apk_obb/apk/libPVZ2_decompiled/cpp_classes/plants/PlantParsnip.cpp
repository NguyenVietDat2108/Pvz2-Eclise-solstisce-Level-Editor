// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantParsnip | VTable: 0x246cba8 (121 virtual slots) | type_info 0x246cf70
// C++ name: PlantParsnip
// Inheritance (RTTI primary bases): PlantParsnip -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantParsnip : public PlantFramework {
public:
    // Member Fields (2 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    int32_t i32_14; // +0x14

    // vtable[0] @ 0xf3c3ac (104 bytes, 26 instructions)
    // strings: ["PlantParsnip"]
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25874c8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25874c8) = call_1_1;
            auto call_1_2 = sub_7c6f38();
            call_1_1->vfunc_8("PlantParsnip", call_1_2, g_data_0xf3c414);
            sub_f3c464();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25874c8));
        }
        return x0;
        // 0xf3c3ac..0xf3c414: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf3c530 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf3c530..0xf3c538: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101ee90 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x101ee90..0x101eeb4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xf3c7ac (176 bytes, 44 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        this->i32_14 = 0;
        *(int32_t*)((char*)(this->m_plant) + 0x9c) = 10;
        PlantAnimRig* props_0_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0xf3c85c);
        local_38 = (int64_t)(&vtable_Sexy_Delegate1_float);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xf3c85c);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_float);
        auto call_0_2 = sub_5c70e8(props_0_1, &local_38, &local_8);
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0xf3c7ac..0xf3c85c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[36] @ 0xf3c950 (204 bytes, 51 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this->m_plant);
        x8 = (int64_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x9c))) != 11) {
            if (((int32_t)x8) != 10) goto loc_f3c9f8;
            sub_ce4d8c();
            auto call_2_2 = sub_ab5ab4();
            x0 = (int64_t)(call_2_2);
            if (((x0) & 1) != 0) goto loc_f3c9f8;
            auto call_3_1 = sub_1382bb8(sp, this->m_plant, 0, 1);
            this->i32_14 = ((int32_t)(call_3_1));
            x0 = (int64_t)(call_3_1);
            if (((int32_t)(x0)) == 0) goto loc_f3c9f8;
            *(int32_t*)((char*)(this->m_plant) + 0x9c) = 11;
            auto call_4_1 = sub_f3e334(this);
            x0 = (int64_t)(call_4_1);
            goto loc_f3c9f8;
        }
        Plant_GetAnimRig_0x783f8c();
        auto call_5_2 = sub_9dc500();
        x0 = (int64_t)(call_5_2);
        if (((x0) & 1) == 0) {
            PlantAnimRig* props_6_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
            auto vcall_6_2 = props_6_1->vfunc_33();
            *(int32_t*)((char*)(this->m_plant) + 0x9c) = 10;
            this->i32_14 = 0;
            x0 = (int64_t)(vcall_6_2);
        }
        loc_f3c9f8:
        return x0;
        // 0xf3c950..0xf3ca1c: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[40] @ 0xf3d82c (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(*(int32_t*)((char*)(x0->m_plant) + 0x9c))) == 12) {
            return (0 & 1);
        }
        auto vcall_2_1 = x0->vfunc_39();
        return (((int32_t)((((int32_t)(vcall_2_1)) ^ 1))) & 1);
        // 0xf3d82c..0xf3d86c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xf3d86c (1188 bytes, 297 instructions)
    // floats: [5.55366086e-315,150,0,1]
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d8 = 0.0, d9 = 0.0, d11 = 0.0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_40 = 0, local_50 = 0, local_54 = 0, local_58 = 0, local_68 = 0, local_80 = 0, local_98 = 0, local_b0 = 0, local_b8 = 0, local_d0 = 0, local_d8 = 0, local_e8 = 0;
        PlantFramework_vfunc_41_0x7c8834(this);
        *(int32_t*)((char*)(this->m_plant) + 0x9c) = 13;
        auto call_0_2 = sub_f3dd10(this);
        this->vfunc_75(1, /* sret_x8= */ &local_40) /* PlantFramework::vfunc_75 */;
        local_28 = 0;
        auto call_0_4 = sub_86f340(&local_28, 2, &local_40, -1, -1);
        x0 = (int64_t)(call_0_4);
        x20 = (int64_t)(call_0_2);
        if (x21 != x27) {
            local_18 = (int64_t)(&vtable_Sexy_Delegate1_Zombie);
            x22 = (int64_t)(((char*)(&local_d0) + 40));
            x28 = (int64_t)(((char*)(&local_d0) + 8));
            s8 = (float)(150.0f);
            s9 = (float)(1.0f);
            s10 = (float)(0.0f);
            d11 = (double)(simd_pack_f32x2(128.0f, 0.0f)); /* rodata 0x1bf7e58 */
            do {
                x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x21)) + 0x24));
                x9 = (int64_t)(*(int32_t*)((char*)(this->m_plant) + 0x24));
                x23 = (int64_t)(*(int64_t*)(x21));
                x25 = (int64_t)(this->m_plant);
                if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
                    if ((((int32_t)x8) & 1) != 0) goto loc_f3d958;
                }
                if ((((int32_t)x9) & 1) != 0) {
                    if ((((int32_t)x8) & (1ULL << 1)) != 0) {
                        loc_f3d958:
                        RtWeakPtr_InitNull_0x14d90dc(&local_50);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_50, (x25 + 272));
                        RtWeakPtr_InitNull_0x14d90dc(&local_20);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_50);
                        auto vcall_6_5 = x23->vfunc_93(&local_20);
                        RtWeakPtr_Reset_0x14d9154(&local_20);
                        auto call_6_7 = RtWeakPtr_Reset_0x14d9154(&local_50);
                        x0 = (int64_t)(call_6_7);
                        if ((((int32_t)(((int32_t)(vcall_6_5)))) & 1) != 0) {
                            auto vcall_7_1 = x23->vfunc_97(0);
                            if (((vcall_7_1) & 1) != 0) {
                                auto call_8_1 = sub_c4d588(x23);
                                if (((call_8_1) & 1) == 0) {
                                    double fv9_1 = simd_pack_f32x2((*(float*)((char*)(this->m_plant) + 0x18) + s11), (*(float*)((char*)(this->m_plant) + 0x1c) + simd_lane_f32(d11, 1)));
                                    *(float*)(&local_50) = (*(float*)((char*)(this->m_plant) + 0x18) + s11);
                                    *(float*)(&local_54) = (*(float*)((char*)(this->m_plant) + 0x1c) + simd_lane_f32(d11, 1));
                                    *(float*)(&local_58) = (*(float*)((char*)(this->m_plant) + 0x20) + s10);
                                    auto call_9_2 = sub_ce4d8c();
                                    auto call_9_3 = sub_69e624();
                                    auto call_9_4 = sub_aab864(call_9_2, call_9_3);
                                    sub_14d90e4(&local_d0, 0);
                                    *(int64_t*)(x28) = 0;
                                    *(int64_t*)((char*)(x28) + 0x8) = 0;
                                    *(int64_t*)((char*)(x28) + 0x10) = 0;
                                    *(int64_t*)(x22) = 0;
                                    *(int64_t*)((char*)(x22) + 0x8) = 0;
                                    *(int32_t*)((char*)(x22) + 0x18) = 0;
                                    *(int64_t*)((char*)(x22) + 0x10) = 0;
                                    auto call_9_6 = sub_69f640(call_9_4, x23, &local_50, &local_d0, 1, this->m_plant, d8, d9);
                                    x24 = (int64_t)(((int32_t)(call_9_6)));
                                    if (((local_d8) & 1) != 0) {
                                        operator_delete@plt(local_e8);
                                    }
                                    RtWeakPtr_Reset_0x14d9154(&local_d0);
                                    if ((((int32_t)x24) & 1) != 0) {
                                        auto vcall_12_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x69e620);
                                        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
                                        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
                                        x24 = (int64_t)(*(int64_t*)(0x2513070));
                                        x25 = (int64_t)(*(int64_t*)(vcall_12_1));
                                        x28 = (int64_t)(*(int64_t*)((char*)(vcall_12_1) + 0x8));
                                        if (x25 != x28) {
                                            do {
                                                x25->vfunc_5(0);
                                                x25 = (int64_t)((x25 + 48));
                                            } while (x28 != x25);
                                            x8 = (int64_t)(*(int32_t*)((char*)(x24) + 0x50));
                                        }
                                        *(int32_t*)((char*)(x24) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                                        if ((((int32_t)x8) - 1) == 0) {
                                            sub_96c98c(x24);
                                        }
                                    }
                                }
                            }
                            sub_1272260(this->m_plant, (*(int64_t*)((char*)(x20) + 0x98) + 120), /* sret_x8= */ &local_50);
                            x23->vfunc_35(&local_50);
                            if (x23 != 0) {
                                x8 = (int64_t)(local_b8);
                                if (x8 != x23) {
                                    x24 = (int64_t)(x8);
                                    do {
                                        x24 = (int64_t)((x24 - 0x18));
                                        if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                        }
                                        x8 = (int64_t)(x24);
                                    } while (x23 != x8);
                                    x0 = (int64_t)(local_b0);
                                    goto loc_f3db58;
                                }
                                x0 = (int64_t)(x23);
                                loc_f3db58:
                                operator_delete@plt(x0);
                            }
                            x0 = (int64_t)(local_98);
                            if (x0 != 0) {
                                operator_delete@plt(x0);
                            }
                            x0 = (int64_t)(local_80);
                            if (x0 != 0) {
                                operator_delete@plt(x0);
                            }
                            x0 = (int64_t)(local_68);
                            if (x0 != 0) {
                                auto call_31_1 = operator_delete@plt(x0);
                                x0 = (int64_t)(call_31_1);
                            }
                        }
                    }
                }
                x21 = (int64_t)((x21 + 8));
            } while (x21 != x27);
        }
        if (x21 != 0) {
            auto call_35_1 = operator_delete@plt(x21);
            x0 = (int64_t)(call_35_1);
        }
        return x0;
        // 0xf3d86c..0xf3dd10: 297 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 28 stack-frame save/restore/adjust; 73 basic blocks (9 unwind)
    }

    // vtable[42] @ 0xf3de6c (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = PlantFramework_vfunc_42_0x7c8cc4(this);
        *(int32_t*)((char*)(this->m_plant) + 0x9c) = 10;
        return call_0_1;
        // 0xf3de6c..0xf3de98: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[58] @ 0xf3cdcc (600 bytes, 150 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_58(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &this->m_plant->m_propertySheet);
        x21 = (int64_t)(call_0_3);
        x20 = (int64_t)RtWeakPtr_Resolve(sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_1272260(this->m_plant, (*(int64_t*)((char*)(x21) + 0x98) + ((uint64_t)(uint32_t)(((int32_t)x20)) * (uint64_t)(uint32_t)(120))), /* sret_x8= */ &local_8);
        auto v4_4 = ((*(int64_t*)((char*)(x21) + 0x98) + ((uint64_t)(uint32_t)(((int32_t)x20)) * (uint64_t)(uint32_t)(120))) | 0x400000000);
        bool cond_4 = (((int32_t)x20) != 1);
        int64_t prev_x20_4 = x20;
        x20 = (int64_t)(v4_4);
        x21 = (int64_t)((*(int64_t*)((char*)(x21) + 0x98) + ((uint64_t)(uint32_t)(((int32_t)prev_x20_4)) * (uint64_t)(uint32_t)(120))));
        if (!cond_4) {
            auto vcall_5_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
            x20 = (int64_t)(((((vcall_5_1) & 1) != 0) ? (x21 | 0x400001000) : x20));
        }
        if (this != 0) {
            x8 = (int64_t)(local_70);
            if (x8 != this) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (this != x8);
                x0 = (int64_t)(local_68);
                goto loc_f3cefc;
            }
            x0 = (int64_t)(this);
            loc_f3cefc:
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
            operator_delete@plt(x0);
        }
        return x20;
        // 0xf3cdcc..0xf3d024: 150 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 45 basic blocks (3 unwind)
    }

    // vtable[77] @ 0xf3cadc (180 bytes, 45 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_77(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        nzcv = arm64_fcmp_nzcv((*(float*)((char*)(this->m_plant) + 0xa4) - *(float*)((char*)(arg1) + 0x8)), 0.0f); // 0xf3cb08
        x0 = (int64_t)(this->m_plant);
        if ((*(float*)((char*)(x0) + 0xa4) - *(float*)((char*)(arg1) + 0x8)) <= 0.0f) {
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x9c))) != 12) {
                auto call_2_1 = sub_1271940();
                if (((call_2_1) & 1) == 0) {
                    if ((((int32_t)(*(uint8_t*)((char*)(this->m_plant) + 0x28))) & (1ULL << 2)) == 0) {
                        auto vcall_4_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
                        if (((vcall_4_1) & 1) == 0) {
                            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x10))) & 1) == 0) {
                                sub_f3cbf0(this);
                                *(int64_t*)(sret_x8) = 0;
                                *(int32_t*)((char*)(sret_x8) + 0x8) = 0;
                                return memset@plt((sret_x8 + 16), 0, 108);
                            }
                        }
                    }
                }
            }
        }
        return sub_7ca164(sret_x8, arg1);
        // 0xf3cadc..0xf3cb90: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[86] @ 0xf3de98 (320 bytes, 80 instructions)
    // strings: ["use_action"]
    // floats: [30,25]
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_86(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        float s0 = 0.0f;
        int64_t local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        if (v0_1 == 10) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "use_action", 10);
            if (((int32_t)(call_1_1)) == 0) {
                x0 = (int64_t)(this->m_plant);
                if (((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x9c))) & 0xfffffffe))) == 12) {
                    *(int32_t*)((char*)(x0) + 0x108) = 1;
                    auto call_3_1 = sub_1276144(x0, 0, 1);
                    *(int32_t*)((char*)(this->m_plant) + 0x108) = -1;
                    auto vcall_3_2 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
                    s0 = (float)(((((vcall_3_2) & 1) != 0) ? 25.0f : 30.0f)); // 0xf3df5c
                    *(float*)(&local_8) = (*(float*)((char*)(call_3_1) + 0x18) + s0);
                    call_3_1->vfunc_13(&local_8, (*(float*)((char*)(call_3_1) + 0x18) + s0), 25.0f);
                    auto vcall_3_4 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
                    *(uint8_t*)((char*)(call_3_1) + 0x178) = ((int32_t)((((int32_t)(vcall_3_4)) & 1)));
                    sub_f3f184(call_3_1);
                } else {
                    sub_f3dfd8(this);
                }
            }
        }
        return 0;
        // 0xf3de98..0xf3dfd8: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[87] @ 0xf3e320 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_87(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c))) == 12);
        // 0xf3e320..0xf3e334: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[96] @ 0xf3d488 (932 bytes, 233 instructions)
    // strings: ["PlantAnimRig_Parsnip","onAnimStoppedCallback","attack","attack_pop"]
    // floats: [30,25]
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s0 = 0.0f;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x9 = (int64_t)(v0_1);
        x19 = (int64_t)(this);
        if (x9 != 10) {
            if (x9 != 6) {
                if (x9 != 4) goto loc_f3d688;
                if (((int32_t)(*(int32_t*)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1))))) != 0x706f7264) goto loc_f3d688;
                PlantAnimRig* props_4_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
                x20 = (int64_t)(props_4_1);
                if (x20 != 0) {
                    x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_Parsnip>((void*)(x20));
                }
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_plant->m_thisPtr);
                sub_14d90fc(&local_28, &local_20);
                std::string sso_8 = "onAnimStoppedCallback";
                sub_6fdddc(&local_30, &local_28, &sso_8);
                sub_f3d114(x20, &local_30, 1);
                if (((local_38) & 1) != 0) {
                    operator_delete@plt(local_48);
                }
                RtWeakPtr_Reset_0x14d9154(&local_30);
                RtWeakPtr_Reset_0x14d9154(&local_28);
                auto call_12_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
                x0 = (int64_t)(call_12_2);
                goto loc_f3d718;
            }
            auto call_13_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "attack", 6);
            if (((int32_t)(call_13_1)) != 0) goto loc_f3d688;
            PlantAnimRig* props_14_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
            auto vcall_14_2 = props_14_1->vfunc_33();
            *(int32_t*)((char*)(this->m_plant) + 0x9c) = 10;
            this->i32_14 = 0;
            x0 = (int64_t)(vcall_14_2);
            goto loc_f3d718;
        }
        auto call_15_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "attack_pop", 10);
        if (((int32_t)(call_15_1)) != 0) {
            loc_f3d688:
            *(int32_t*)((char*)(this->m_plant) + 0x108) = 1;
            auto call_16_1 = sub_1276144(this->m_plant, 0, 1);
            *(int32_t*)((char*)(this->m_plant) + 0x108) = -1;
            auto vcall_16_2 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
            s0 = (float)(((((vcall_16_2) & 1) != 0) ? 25.0f : 30.0f)); // 0xf3d6d8
            *(float*)(&local_8) = (*(float*)((char*)(call_16_1) + 0x18) + s0);
            call_16_1->vfunc_13(&local_8, (*(float*)((char*)(call_16_1) + 0x18) + s0), 25.0f);
            auto vcall_16_4 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
            *(uint8_t*)((char*)(call_16_1) + 0x178) = ((int32_t)((((int32_t)(vcall_16_4)) & 1)));
            auto call_16_5 = sub_f3f184(call_16_1);
            x0 = (int64_t)(call_16_5);
            loc_f3d718: // loop header
            return x0;
        }
        sub_8aeb28(this->m_plant);
        auto vcall_19_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x126b94c);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_19_2);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(this->m_plant);
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_19_2));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_19_2) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_20_1 = x21->vfunc_5(x19);
                x0 = (int64_t)(vcall_20_1);
                x21 = (int64_t)((x21 + 48));
            } while (x23 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) != 0) goto loc_f3d718;
        auto call_23_1 = sub_96c98c(x20);
        x0 = (int64_t)(call_23_1);
        goto loc_f3d718;
        // 0xf3d488..0xf3d82c: 233 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 34 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5c70e8 (60 bytes, 15 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c70e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(__int128*)((arg0 + 684)) = *(__int128*)((char*)(arg1) + 0x14);
        *(__int128*)((char*)(arg0) + 0x2a0) = *(__int128*)((char*)(arg1) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x2c0) = *(int64_t*)((char*)(arg1) + 0x28);
        *(__int128*)((arg0 + 732)) = *(__int128*)((char*)(arg2) + 0x14);
        *(__int128*)((char*)(arg0) + 0x2d0) = *(__int128*)((char*)(arg2) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x2f0) = *(int64_t*)((char*)(arg2) + 0x28);
        return;
        // 0x5c70e8..0x5c7124: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6a1474 (384 bytes, 96 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6a1474(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0, x24 = 0, x25 = 0;
        *(__int128*)((char*)(arg0) + 0x2c) = *(__int128*)((char*)(arg1) + 0x2c);
        *(__int128*)((char*)(arg0) + 0x20) = *(__int128*)((char*)(arg1) + 0x20);
        *(__int128*)((char*)(arg0) + 0x10) = *(__int128*)((char*)(arg1) + 0x10);
        *(__int128*)(arg0) = *(__int128*)(arg1);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 64));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 64), (arg1 + 64));
        auto call_0_3 = sub_14d90fc((arg0 + 72), (arg1 + 72));
        *(int64_t*)((arg0 + 0x50)) = 0;
        *(int64_t*)((char*)((arg0 + 0x50)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x50)) + 0x10) = 0;
        x0 = (int64_t)(call_0_3);
        x8 = (int64_t)((arg1 + 0x50));
        x22 = (int64_t)((arg0 + 0x50));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x22) = *(__int128*)(x8);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x58));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_6a15c4;
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x60));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x24 << 1)));
                x22 = (int64_t)((x22 + 0x1));
                if (x24 != 0) goto loc_6a1550;
                goto loc_6a1560;
            }
            auto call_6_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x58) = x24;
            *(int64_t*)((char*)(arg0) + 0x60) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x50) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_6_1);
            loc_6a1550:
            auto call_7_1 = memcpy@plt(x22, x25, x24);
            x0 = (int64_t)(call_7_1);
            loc_6a1560:
            *(uint8_t*)((char*)(x22) + x24) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x68) = &vtable_Sexy_DelegateBase;
        *(__int128*)((char*)(arg0) + 0x7c) = *(__int128*)((char*)(arg1) + 0x7c);
        *(int64_t*)((char*)(arg0) + 0x68) = &vtable_Sexy_Delegate1_Zombie;
        *(__int128*)((char*)(arg0) + 0x70) = *(__int128*)((char*)(arg1) + 0x70);
        *(int64_t*)((char*)(arg0) + 0x90) = *(int64_t*)((char*)(arg1) + 0x90);
        *(uint8_t*)((char*)(arg0) + 0x98) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x98)));
        *(uint16_t*)((char*)(arg0) + 0xa0) = ((int32_t)(*(uint16_t*)((char*)(arg1) + 0xa0)));
        return *(__int128*)((char*)(arg1) + 0x70);
        loc_6a15c4:
        throw_length_error_0x5ac64c(x22);
        // 0x6a1474..0x6a15f4: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x6a1650 (480 bytes, 120 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6a1650(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcf3cf3cf3cf3cf3d) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xcf3cf3cf3cf3cf3d;
        x21 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcf3cf3cf3cf3cf3d));
        x22 = (int64_t)(arg1);
        x23 = 0x186186186186186;
        if ((uint64_t)(x8) <= (uint64_t)(x23)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0xc30c30c30c30c2)) {
                x23 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x23 == 0) goto loc_6a17bc;
            }
            auto call_3_1 = operator_new@plt((x23 * 168));
            x19 = (int64_t)(call_3_1);
            loc_6a16f4: // loop header
            auto call_4_1 = sub_6a1474((x19 + (x21 * 168)), arg1);
            x0 = (int64_t)(call_4_1);
            int64_t prev_x21_4 = x21;
            x21 = (int64_t)((x19 + (x21 * 168)));
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x24 = (int64_t)(((x19 + (prev_x21_4 * 168)) + 168));
            x25 = (int64_t)(*(int64_t*)(arg0));
            x26 = 168;
            if (x22 != x25) {
                do {
                    auto call_5_1 = sub_6a1474((x21 - 168), (x22 - 168));
                    x0 = (int64_t)(call_5_1);
                    x21 = (int64_t)((x21 - 168));
                    x22 = (int64_t)((x22 - 168));
                } while (x25 != x22);
                x22 = (int64_t)(*(int64_t*)(arg0));
                x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_6a1740;
            }
            x22 = (int64_t)(x25);
            loc_6a1740:
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x23 * x26));
            if (x25 != x22) {
                do {
                    x19 = (int64_t)((x25 - 168));
                    if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x58))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x25) - 0x48));
                    }
                    RtWeakPtr_Reset_0x14d9154((x25 - 96));
                    auto call_11_2 = RtWeakPtr_Reset_0x14d9154((x25 - 104));
                    x0 = (int64_t)(call_11_2);
                    x25 = (int64_t)(x19);
                } while (x22 != x25);
            }
            if (x22 != 0) {
                return operator_delete@plt(x22);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_6a17bc:
        x19 = 0;
        goto loc_6a16f4;
        // 0x6a1650..0x6a1830: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // helper @ 0x7d77d0 (308 bytes, 77 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7d77d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)((char*)(arg0) + 0x8) != x8) {
            x23 = 0;
            x24 = 9;
            do {
                auto vcall_2_1 = ((RtObject*)(*(int64_t*)((char*)(x8) + (x23 << 3))))->vfunc_52();
                x0 = (int64_t)(vcall_2_1);
                x21 = (int64_t)(*(int64_t*)((char*)(x8) + (x23 << 3)));
                if (((x0) & 1) != 0) {
                    x25 = (int64_t)(*(int32_t*)((char*)(x21) + 0x120));
                    if (((int32_t)(x25)) < ((int32_t)x24)) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_8);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x21 + 8));
                        sub_14d90fc(&local_10, &local_8);
                        sub_14d91c8(sret_x8, &local_10);
                        RtWeakPtr_Reset_0x14d9154(&local_10);
                        auto call_4_6 = RtWeakPtr_Reset_0x14d9154(&local_8);
                        x0 = (int64_t)(call_4_6);
                        x24 = (int64_t)(((int32_t)x25));
                    }
                }
                x8 = (int64_t)(*(int64_t*)(arg0));
                x23 = (int64_t)((x23 + 1));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 3)) > (uint64_t)(x23));
        }
        return x0;
        // 0x7d77d0..0x7d7904: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xab5ab4 (52 bytes, 13 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab5ab4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xe0));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(11)) {
            if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 3200) != 0) {
                return 1;
            }
        }
        return (((int32_t)x8) == 13);
        // 0xab5ab4..0xab5ae8: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0xf3c0e4 (204 bytes, 51 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f3c0e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ParsnipProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xf3c1b8, 456, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xf3c0e4..0xf3c1b0: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf3c464 (204 bytes, 51 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f3c464(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantParsnip";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xf3c538, 24, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xf3c464..0xf3c530: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf3cbf0 (476 bytes, 119 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    auto sub_f3cbf0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        *(int32_t*)((char*)(this->m_plant) + 0x9c) = 12;
        PlantAnimRig* props_0_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x19 = (int64_t)(this);
        x20 = (int64_t)(props_0_1);
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_Parsnip>((void*)(x20));
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_plant->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onAnimStoppedCallback";
        sub_6fdddc(&local_30, &local_28, &sso_8);
        sub_f3d114(x20, &local_30, 0);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_8_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_8_2);
        return x0;
        // 0xf3cbf0..0xf3cdcc: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // helper @ 0xf3d114 (884 bytes, 221 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f3d114(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_5c = 0, local_80 = 0, local_88 = 0, local_98 = 0;
        x2 = (int64_t)(arg2);
        x20 = (int64_t)(arg1);
        if (((int32_t)(x2)) != 1) {
            if (((int32_t)x2) != 0) goto loc_f3d3d4;
            local_10 = 0;
            local_10 = 8;
            sub_14d90fc(&local_80, arg1);
            local_98 = 0;
            local_88 = 0;
            x0 = (int64_t)(((char*)(&local_80) + 8));
            x8 = (int64_t)((arg1 + 0x8));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_f3d214;
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
            goto loc_f3d2a0;
        }
        std::string sso_10 = "attack_pop";
        sub_14d90fc(&local_28, arg1);
        local_40 = 0;
        local_30 = 0;
        x0 = (int64_t)(((char*)(&local_28) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_f3d40c;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_30 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_f3d324;
                goto loc_f3d334;
            }
            auto call_20_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_30 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_20_1);
            loc_f3d324:
            memcpy@plt(x23, x22, x21);
            loc_f3d334:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_5c) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_50) = *(__int128*)((char*)(arg1) + 0x28);
        auto call_23_1 = sub_9dbdb8(arg0, &sso_10, 0, &local_28);
        x20 = (int64_t)(((int32_t)(call_23_1)));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        loc_f3d394:
        RtWeakPtr_Reset_0x14d9154();
        if (((int32_t)x20) != -1) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 14) {
                *(double*)((arg0 + 588)) = 7e-323;
            }
            x0 = 1;
            goto loc_f3d3d8;
        }
        loc_f3d3d4:
        x0 = 0;
        loc_f3d3d8:
        return x0;
        loc_f3d214:
        x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_88 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_f3d28c;
                goto loc_f3d29c;
            }
            auto call_14_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_88 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_14_1);
            loc_f3d28c:
            memcpy@plt(x23, x22, x21);
            loc_f3d29c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            loc_f3d2a0:
            *(__int128*)((char*)(&local_80) + 0x34) = *(__int128*)((char*)(arg1) + 0x34);
            *(__int128*)((char*)(&local_80) + 0x28) = *(__int128*)((char*)(arg1) + 0x28);
            auto call_17_1 = sub_9dbdb8(arg0, &local_10, 0, &local_80);
            x20 = (int64_t)(((int32_t)(call_17_1)));
            if (((local_88) & 1) != 0) {
                operator_delete@plt(local_98);
            }
            goto loc_f3d394;
        }
        throw_length_error_0x5ac64c();
        loc_f3d40c:
        throw_length_error_0x5ac64c();
        // 0xf3d114..0xf3d488: 221 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 50 basic blocks (3 unwind)
    }

    // helper @ 0xf3dd10 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    auto sub_f3dd10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<ParsnipProps>((void*)(x19));
        }
        return x19;
        // 0xf3dd10..0xf3de6c: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xf3dfd8 (504 bytes, 126 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    auto sub_f3dfd8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0;
        int64_t local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        auto call_0_1 = sub_1383228(&local_8, this->m_plant, 0, this->i32_14);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (x0 != 0) {
            sub_f3e1d0(this, 0, /* sret_x8= */ &local_8);
            x20->vfunc_35(&local_8);
            if (x20 != 0) {
                x8 = (int64_t)(local_70);
                if (x8 != x20) {
                    x22 = (int64_t)(x8);
                    do {
                        x22 = (int64_t)((x22 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x22);
                    } while (x20 != x8);
                    x0 = (int64_t)(local_68);
                    goto loc_f3e07c;
                }
                x0 = (int64_t)(x20);
                loc_f3e07c:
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
                operator_delete@plt(x0);
            }
            std::string sso_8 = "Play_Bonk";
            auto call_16_1 = sub_10b0608(this->m_plant, &sso_8, 0.0f);
            x0 = (int64_t)(call_16_1);
        }
        return x0;
        // 0xf3dfd8..0xf3e1d0: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 40 basic blocks (2 unwind)
    }

    // helper @ 0xf3e1d0 (336 bytes, 84 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f3e1d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f;
        x22 = (int64_t)(call_0_3);
        x21 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x8) + 312));
        float fv4_2 = *(float*)((char*)((*(int64_t*)((char*)(x22) + 0x98) + ((uint64_t)(uint32_t)(((int32_t)x21)) * (uint64_t)(uint32_t)(120)))) + 0x2c);
        s8 = (float)(simd_scvtf(fv4_2)); // 0xf3e298
        auto vcall_4_4 = arg0->vfunc_58(((int32_t)x21));
        *(int64_t*)((char*)(sret_x8) + 0x10) = vcall_4_4;
        *(float*)((char*)(sret_x8) + 0x8) = s8;
        *(int64_t*)(sret_x8) = *(int64_t*)((char*)(arg0) + 0x8);
        auto call_4_5 = memset@plt((sret_x8 + 24), 0, 100);
        x0 = (int64_t)(call_4_5);
        return x0;
        // 0xf3e1d0..0xf3e320: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0xf3e334 (492 bytes, 123 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    auto sub_f3e334(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        PlantAnimRig* props_0_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x19 = (int64_t)(props_0_1);
        x20 = (int64_t)(this);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<PlantAnimRig_Parsnip>((void*)(x19));
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_plant->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onAnimStoppedCallback";
        sub_6fdddc(&local_30, &local_28, &sso_8);
        sub_f3e520(x19, x1, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_8_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_8_2);
        if (((int32_t)(*(int32_t*)((char*)(x19) + 0x24c))) != 14) {
            *(double*)((x19 + 588)) = 7e-323;
        }
        return x0;
        // 0xf3e334..0xf3e520: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 22 basic blocks (3 unwind)
    }

    // helper @ 0xf3e520 (528 bytes, 132 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f3e520(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        local_18 = 0;
        local_8 = 12;
        sub_14d90fc(&local_20, arg2);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg2 + 0x8));
        x20 = (int64_t)(arg2);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_f3e6e0;
            x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_f3e5fc;
                goto loc_f3e60c;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_f3e5fc:
            memcpy@plt(x23, x22, x21);
            loc_f3e60c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg2) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg2) + 0x28);
        auto call_9_1 = sub_9dbdb8(arg0, &local_8, 0, &local_20);
        x20 = (int64_t)(((int32_t)(call_9_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((int32_t)x20) != -1) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 2) {
                *(double*)((arg0 + 588)) = 1e-323;
            }
            x0 = 1;
            goto loc_f3e6b0;
        }
        x0 = 0;
        loc_f3e6b0:
        return x0;
        loc_f3e6e0:
        throw_length_error_0x5ac64c();
        // 0xf3e520..0xf3e730: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 29 basic blocks (2 unwind)
    }

    // helper @ 0xf3e858 (204 bytes, 51 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f3e858(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantAnimRig_Parsnip";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xf3e92c, 1064, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xf3e858..0xf3e924: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf3f184 (308 bytes, 77 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f3f184(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_18 = 0, local_48 = 0, local_8 = 0;
        auto call_0_1 = sub_b78ab0(arg0);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x178))) != 0) {
            local_0 = 0;
            local_8 = 0;
            local_0 = 26;
            std::string sso_0 = "plantfood_run";
            local_48 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            auto call_1_1 = sub_9dbce4(x0, sp, 0, &local_48);
            x0 = (int64_t)(call_1_1);
        } else {
            local_0 = 0;
            local_8 = 0;
            local_0 = 20;
            sso_0 = "attack_run";
            local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            auto call_2_1 = sub_9dbce4(x0, sp, 0, &local_18);
            x0 = (int64_t)(call_2_1);
        }
        *(int32_t*)((char*)(arg0) + 0x17c) = ((int32_t)x0);
        return x0;
        // 0xf3f184..0xf3f2b8: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x1271940 (36 bytes, 9 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1271940(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x198));
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x6))) != 0) {
            return 1;
        }
        return (((int32_t)(*(uint8_t*)((char*)(x8) + 0x14))) != 0);
        // 0x1271940..0x1271964: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1382bb8 (428 bytes, 107 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1382bb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
        auto call_0_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
        x19 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(((int32_t)(arg3)));
        if (((call_0_3) & 1) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_1, &local_8, /* sret_x8= */ &local_10);
            auto call_1_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x23 = (int64_t)(call_1_1);
            if (((call_1_3) & 1) != 0) goto loc_1382c68;
            auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_2_1)));
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) goto loc_1382c68;
            auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x23 = (int64_t)(call_3_1);
            goto loc_1382c6c;
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        loc_1382c60: // loop header
        x23 = 0;
        loc_1382d08:
        return ((int32_t)x23);
        loc_1382c68:
        x23 = 0;
        loc_1382c6c:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if (x23 != 0) {
            if (((int32_t)x22) != 1) {
                auto call_9_1 = sub_1382e04(arg0, arg1, 1, ((int32_t)x19));
                x23 = 1;
                if (call_9_1 != 0) goto loc_1382d08;
                if (((int32_t)x22) == 2) goto loc_1382cec;
            }
            auto call_11_1 = sub_1382e04(arg0, arg1, 2, ((int32_t)x19));
            x23 = 2;
            if (call_11_1 == 0) {
                auto call_12_1 = sub_1382f78(arg0, arg1, 2, ((int32_t)x19));
                x23 = 2;
                if (call_12_1 == 0) {
                    if (((int32_t)x22) == 1) goto loc_1382c60;
                    loc_1382cec:
                    auto call_14_1 = sub_1382f78(arg0, arg1, 1, ((int32_t)x19));
                    x23 = 1;
                    if (call_14_1 == 0) goto loc_1382c60;
                }
            }
        }
        goto loc_1382d08;
        // 0x1382bb8..0x1382d64: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (2 unwind)
    }

    // helper @ 0x1382e04 (372 bytes, 93 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1382e04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0;
        *(double*)(&local_28) = 5e-324;
        ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x80)))->vfunc_75(((int32_t)(((int32_t)(arg3)))), /* sret_x8= */ &local_18);
        x8 = (int64_t)(local_20);
        x19 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(x19)) == 0) {
            local_20 = (int64_t)(((int32_t)(((int32_t)((((float)((int32_t)x8)) * 0.5f))))));
            x8 = (int64_t)(((int32_t)((((float)((int32_t)x8)) * 0.5f))));
            if (((int32_t)x21) == 2) {
                local_18 = (int64_t)(((int32_t)((((int32_t)(local_18)) + ((int32_t)x8)))));
            }
        }
        ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x80)))->vfunc_23(*(int32_t*)((char*)(arg1) + 0xb8), ((int32_t)x19), 0, &local_28, sp, /* sret_x8= */ &local_10);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        return x19;
        // 0x1382e04..0x1382f78: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x1382f78 (568 bytes, 142 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1382f78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_8 = 0;
        ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x80)))->vfunc_75(((int32_t)(((int32_t)(arg3)))), /* sret_x8= */ &local_40);
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(((int32_t)(arg3)));
        if (((int32_t)(x20)) == 0) {
            s0 = (float)(simd_scvtf(*(float*)(&local_48))); // 0x1382fcc
            local_48 = (int64_t)(((int32_t)(((int32_t)((s0 * 0.5f))))));
            x8 = (int64_t)(((int32_t)((s0 * 0.5f))));
            if (((int32_t)x19) == 2) {
                local_40 = (int64_t)(((int32_t)((((int32_t)(local_40)) + ((int32_t)x8)))));
            }
        }
        local_28 = 0;
        local_30 = 0;
        sub_86f340(&local_28, 4, &local_40, -1, -1);
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        x19 = (int64_t)((x8 - x20));
        if (x19 != 0) {
            x23 = (int64_t)(((int64_t)(x19) >> 3));
            if (((uint64_t)(x23) >> 61) != 0) goto loc_1383120;
            auto call_5_1 = operator_new@plt(x19);
            local_18 = (int64_t)((call_5_1 + (x23 << 3)));
            x21 = (int64_t)(call_5_1);
            if (x19 >= 1) {
                memcpy@plt(x21, x20, x19);
                local_10 = (int64_t)((x21 + x19));
            }
        }
        sub_7d77d0(&local_8, /* sret_x8= */ &local_20);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(local_8);
        if (x0 != 0) {
            local_10 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_28);
        if (x0 != 0) {
            local_30 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        return x19;
        loc_1383120:
        throw_length_error_0x5ac8b8(&local_8);
        // 0x1382f78..0x13831b0: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 33 basic blocks (5 unwind)
    }

    // helper @ 0x1383228 (336 bytes, 84 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1383228(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x23 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
        auto call_0_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(((int32_t)(arg3)));
        if (((call_0_3) & 1) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_1, &local_8, /* sret_x8= */ &local_10);
            auto call_1_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x23 = (int64_t)(call_1_1);
            if (((call_1_3) & 1) != 0) goto loc_13832d4;
            auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_2_1)));
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) goto loc_13832d4;
            auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x23 = (int64_t)(call_3_1);
            goto loc_13832d8;
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        loc_138331c:
        x0 = 0;
        loc_1383320:
        return x0;
        loc_13832d4:
        x23 = 0;
        loc_13832d8:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if (x23 != 0) {
            auto call_7_1 = sub_1382e04(arg0, arg1, ((int32_t)x20), ((int32_t)x19));
            x0 = (int64_t)(call_7_1);
            if (x0 != 0) goto loc_1383320;
            auto call_8_1 = sub_1382f78(arg0, arg1, ((int32_t)x20), ((int32_t)x19));
            x0 = (int64_t)(call_8_1);
            goto loc_1383320;
        }
        goto loc_138331c;
        // 0x1383228..0x1383378: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x246cba8) ---
    //   [0] 0xf3c3ac  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf3c530  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x163b344  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [3] 0x101ee90  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xf3c7ac  own implementation (rendered above); introduced by PlantFramework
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
    //   [36] 0xf3c950  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xf3d82c  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xf3d86c  own implementation (rendered above); introduced by PlantFramework
    //   [42] 0xf3de6c  own implementation (rendered above); introduced by PlantFramework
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
    //   [57] 0x7c9ee4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [58] 0xf3cdcc  own implementation (rendered above); introduced by PlantFramework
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
    //   [77] 0xf3cadc  own implementation (rendered above); introduced by PlantFramework
    //   [78] 0x7c9f70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [79] 0x7c92f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [80] 0x7c9f74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [81] 0x7c8e18  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [82] 0x7ca060  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [83] 0x7c8e58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [84] 0x7ca068  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [85] 0x7ca070  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [86] 0xf3de98  own implementation (rendered above); introduced by PlantFramework
    //   [87] 0xf3e320  own implementation (rendered above); introduced by PlantFramework
    //   [88] 0x7ca088  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [89] 0x7ca090  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [90] 0x7ca0d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [91] 0x7c8d14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [92] 0x7ca0dc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [93] 0x7ca0e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [94] 0x7ca0e4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [95] 0x7ca0e8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [96] 0xf3d488  own implementation (rendered above); introduced by PlantFramework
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
