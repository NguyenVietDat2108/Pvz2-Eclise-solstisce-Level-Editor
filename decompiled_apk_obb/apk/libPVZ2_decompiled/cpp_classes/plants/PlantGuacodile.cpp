// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantGuacodile | VTable: 0x2446698 (121 virtual slots) | type_info 0x2446a60
// C++ name: PlantGuacodile
// Inheritance (RTTI primary bases): PlantGuacodile -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantGuacodile : public PlantFramework {
public:
    // Member Fields (1 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)

    // vtable[0] @ 0xdf800c (104 bytes, 26 instructions)
    // strings: ["PlantGuacodile"]
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586020));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2586020) = call_1_1;
            auto call_1_2 = sub_7c6f38();
            call_1_1->vfunc_8("PlantGuacodile", call_1_2, g_data_0xdf8074);
            sub_df80c4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586020));
        }
        return x0;
        // 0xdf800c..0xdf8074: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xdf8188 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xdf8188..0xdf8190: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101238c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x101238c..0x10123b0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[18] @ 0xdf8d34 (240 bytes, 60 instructions)
    // floats: [60]
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_8 = 0;
        auto vcall_0_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        x8 = (int64_t)(this->m_plant);
        x19 = (int64_t)(((int32_t)(arg2)));
        if (((vcall_0_1) & 1) != 0) {
            *(int32_t*)((char*)(x8) + 0x108) = 1;
            auto call_1_1 = sub_1276144(x8, 0, 1);
            *(int32_t*)((char*)(this->m_plant) + 0x108) = -1;
            *(float*)(&local_8) = (*(float*)((char*)(call_1_1) + 0x18) + 60.0f);
            call_1_1->vfunc_13(&local_8, (*(float*)((char*)(call_1_1) + 0x18) + 60.0f), *(float*)((char*)(call_1_1) + 0x18));
            *(int64_t*)((char*)(call_1_1) + 0xf8) = (*(int64_t*)((char*)(call_1_1) + 0xf8) | 0x1000);
            x19 = (int64_t)(call_1_1);
                loc_df8e20:
            x0 = (int64_t)(x19);
            goto loc_df8e0c;
        }
        auto call_3_1 = sub_1276144(x8, arg1, ((int32_t)x19));
        x0 = (int64_t)(call_3_1);
            loc_df8e0c:
            return x0;
        }
        goto loc_df8e20;
        // 0xdf8d34..0xdf8e24: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[34] @ 0xdf8318 (484 bytes, 121 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_34(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_28 = 0, local_8 = 0;
        auto call_0_1 = sub_1271940(this->m_plant);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(this->m_plant) + 0x28))) & (1ULL << 2)) == 0) {
                auto vcall_2_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
                x0 = (int64_t)(vcall_2_1);
                if (((x0) & 1) == 0) {
                    ((RtObject*)(this->m_plant))->vfunc_20(/* sret_x8= */ &local_28);
                    local_10 = 0;
                    auto call_3_2 = sub_86f340(&local_10, 2, &local_28, *(int32_t*)((char*)(this->m_plant) + 0xb8), ((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0xb8))));
                    x0 = (int64_t)(call_3_2);
                    if (x20 != x23) {
                        do {
                            x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x20)) + 0x24));
                            x9 = (int64_t)(*(int32_t*)((char*)(this->m_plant) + 0x24));
                            x21 = (int64_t)(*(int64_t*)(x20));
                            x25 = (int64_t)(this->m_plant);
                            if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
                                if ((((int32_t)x8) & 1) != 0) goto loc_df83d4;
                            }
                            if ((((int32_t)x9) & 1) != 0) {
                                if ((((int32_t)x8) & (1ULL << 1)) != 0) {
                                    loc_df83d4:
                                    RtWeakPtr_InitNull_0x14d90dc(sp);
                                    RtWeakPtr_CopyAssign_0x14d920c(sp, (x25 + 272));
                                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, sp);
                                    auto vcall_8_5 = x21->vfunc_93(&local_8);
                                    if (((vcall_8_5) & 1) != 0) {
                                        auto call_9_1 = sub_c3e204(x21);
                                        RtWeakPtr_Reset_0x14d9154(&local_8);
                                        auto call_9_3 = RtWeakPtr_Reset_0x14d9154(sp);
                                        x0 = (int64_t)(call_9_3);
                                        if ((((int32_t)(((int32_t)(call_9_1)))) & 1) != 0) goto loc_df8448;
                                        goto loc_df8458;
                                    }
                                    RtWeakPtr_Reset_0x14d9154(&local_8);
                                    auto call_11_2 = RtWeakPtr_Reset_0x14d9154(sp);
                                    x0 = (int64_t)(call_11_2);
                                }
                            }
                            loc_df8448:
                            x20 = (int64_t)((x20 + 8));
                        } while (x23 != x20);
                        loc_df8460:
                    }
                    if (x20 != 0) {
                        auto call_17_1 = operator_delete@plt(x20);
                        x0 = (int64_t)(call_17_1);
                    }
                }
            }
        }
        return x0;
        loc_df8458:
        auto call_14_1 = sub_df8550(this);
        x0 = (int64_t)(call_14_1);
        goto loc_df8460;
        // 0xdf8318..0xdf84fc: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 31 basic blocks (4 unwind)
    }

    // vtable[40] @ 0xdf8720 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xdf8720..0xdf8728: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xdf8728 (1380 bytes, 345 instructions)
    // floats: [5.55366086e-315,150,0,1]
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d8 = 0.0, d9 = 0.0, d11 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_40 = 0, local_50 = 0, local_54 = 0, local_58 = 0, local_68 = 0, local_80 = 0, local_98 = 0, local_b0 = 0, local_b8 = 0, local_d0 = 0, local_d8 = 0, local_e8 = 0;
        PlantFramework_vfunc_41_0x7c8834(this);
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x20 != 0) {
            auto call_5_1 = sub_61ec48();
            auto vcall_5_2 = x20->vfunc_4(call_5_1);
            x26 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x20 : 0));
        } else {
            x26 = 0;
        }
        this->vfunc_75(1, /* sret_x8= */ &local_40) /* PlantFramework::vfunc_75 */;
        local_28 = 0;
        auto call_7_3 = sub_86f340(&local_28, 2, &local_40, -1, -1);
        x0 = (int64_t)(call_7_3);
        if (x20 != x27) {
            local_18 = (int64_t)(((char*)(&local_d0) + 8));
            local_10 = (int64_t)(&vtable_Sexy_Delegate1_Zombie);
            x28 = (int64_t)(((char*)(&local_d0) + 40));
            s8 = (float)(150.0f);
            s9 = (float)(1.0f);
            s10 = (float)(0.0f);
            d11 = (double)(simd_pack_f32x2(128.0f, 0.0f)); /* rodata 0x1bf7e58 */
            do {
                x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x20)) + 0x24));
                x9 = (int64_t)(*(int32_t*)((char*)(this->m_plant) + 0x24));
                x22 = (int64_t)(*(int64_t*)(x20));
                x24 = (int64_t)(this->m_plant);
                if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
                    if ((((int32_t)x8) & 1) != 0) goto loc_df88a4;
                }
                if ((((int32_t)x9) & 1) != 0) {
                    if ((((int32_t)x8) & (1ULL << 1)) != 0) {
                        loc_df88a4:
                        RtWeakPtr_InitNull_0x14d90dc(&local_50);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_50, (x24 + 272));
                        RtWeakPtr_InitNull_0x14d90dc(&local_20);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_50);
                        auto vcall_13_5 = x22->vfunc_93(&local_20);
                        RtWeakPtr_Reset_0x14d9154(&local_20);
                        auto call_13_7 = RtWeakPtr_Reset_0x14d9154(&local_50);
                        x0 = (int64_t)(call_13_7);
                        if ((((int32_t)(((int32_t)(vcall_13_5)))) & 1) != 0) {
                            auto vcall_14_1 = x22->vfunc_97(0);
                            if (((vcall_14_1) & 1) != 0) {
                                auto call_15_1 = sub_c4d588(x22);
                                if (((call_15_1) & 1) == 0) {
                                    double fv16_1 = simd_pack_f32x2((*(float*)((char*)(this->m_plant) + 0x18) + s11), (*(float*)((char*)(this->m_plant) + 0x1c) + simd_lane_f32(d11, 1)));
                                    *(float*)(&local_50) = (*(float*)((char*)(this->m_plant) + 0x18) + s11);
                                    *(float*)(&local_54) = (*(float*)((char*)(this->m_plant) + 0x1c) + simd_lane_f32(d11, 1));
                                    *(float*)(&local_58) = (*(float*)((char*)(this->m_plant) + 0x20) + s10);
                                    auto call_16_2 = sub_69e624();
                                    auto call_16_3 = sub_aab864(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_16_2);
                                    sub_14d90e4(&local_d0, 0);
                                    *(int64_t*)(local_18) = 0;
                                    *(int64_t*)((char*)(local_18) + 0x8) = 0;
                                    *(int64_t*)((char*)(local_18) + 0x10) = 0;
                                    *(int64_t*)(x28) = 0;
                                    *(int64_t*)((char*)(x28) + 0x8) = 0;
                                    *(int32_t*)((char*)(x28) + 0x18) = 0;
                                    *(int64_t*)((char*)(x28) + 0x10) = 0;
                                    auto call_16_5 = sub_69f640(call_16_3, x22, &local_50, &local_d0, 1, this->m_plant, d8, d9);
                                    x23 = (int64_t)(((int32_t)(call_16_5)));
                                    if (((local_d8) & 1) != 0) {
                                        operator_delete@plt(local_e8);
                                    }
                                    RtWeakPtr_Reset_0x14d9154(&local_d0);
                                    if ((((int32_t)x23) & 1) != 0) {
                                        auto vcall_19_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x69e620);
                                        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
                                        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
                                        x21 = (int64_t)(*(int64_t*)((char*)(vcall_19_1) + 0x8));
                                        x23 = (int64_t)(*(int64_t*)(0x2513070));
                                        x24 = (int64_t)(*(int64_t*)(vcall_19_1));
                                        if (x24 != x21) {
                                            do {
                                                x24->vfunc_5(0);
                                                x24 = (int64_t)((x24 + 48));
                                            } while (x21 != x24);
                                            x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x50));
                                        }
                                        *(int32_t*)((char*)(x23) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                                        if ((((int32_t)x8) - 1) == 0) {
                                            sub_96c98c(x23);
                                        }
                                    }
                                }
                            }
                            sub_1272260(this->m_plant, (*(int64_t*)((char*)(x26) + 0x98) + 120), /* sret_x8= */ &local_50);
                            x22->vfunc_35(&local_50);
                            if (x22 != 0) {
                                x8 = (int64_t)(local_b8);
                                if (x8 != x22) {
                                    x21 = (int64_t)(x8);
                                    do {
                                        x21 = (int64_t)((x21 - 0x18));
                                        if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                        }
                                        x8 = (int64_t)(x21);
                                    } while (x22 != x8);
                                    x0 = (int64_t)(local_b0);
                                    goto loc_df8aa8;
                                }
                                x0 = (int64_t)(x22);
                                loc_df8aa8:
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
                                auto call_38_1 = operator_delete@plt(x0);
                                x0 = (int64_t)(call_38_1);
                            }
                        }
                    }
                }
                x20 = (int64_t)((x20 + 8));
            } while (x20 != x27);
        }
        if (x20 != 0) {
            auto call_42_1 = operator_delete@plt(x20);
            x0 = (int64_t)(call_42_1);
        }
        return x0;
        // 0xdf8728..0xdf8c8c: 345 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 26 stack-frame save/restore/adjust; 84 basic blocks (10 unwind)
    }

    // vtable[66] @ 0xdf9110 (92 bytes, 23 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_66(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_4 = 0;
        sub_10b035c(this->m_plant, /* sret_x8= */ sp);
        auto call_0_2 = sub_80cf74(local_0, local_4);
        x0 = (int64_t)((call_0_2 == 0));
        return x0;
        // 0xdf9110..0xdf916c: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[68] @ 0x10123b0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_68(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x10123b0..0x10123b8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[77] @ 0xdf8e24 (452 bytes, 113 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_77(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_8 = 0, local_80 = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x11))) & 1) == 0) {
            auto call_1_1 = sub_1271940(this->m_plant);
            if (((call_1_1) & 1) == 0) {
                if ((((int32_t)(*(uint8_t*)((char*)(this->m_plant) + 0x28))) & (1ULL << 2)) == 0) {
                    auto vcall_3_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
                    if (((vcall_3_1) & 1) == 0) goto loc_df8eb4;
                }
            }
        }
        auto call_4_1 = sub_7ca164(sret_x8, arg1);
        x0 = (int64_t)(call_4_1);
        loc_df8e90: // loop header
        return x0;
        loc_df8eb4:
        sub_7ca164(&local_8, arg1);
        auto call_7_2 = sub_df8550(this);
        *(__int128*)(sret_x8) = *(__int128*)(&local_8);
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_18;
        *(int64_t*)((char*)(sret_x8) + 0x28) = local_30;
        *(__int128*)((char*)(sret_x8) + 0x18) = *(__int128*)(&local_20);
        *(int64_t*)((char*)(sret_x8) + 0x40) = local_48;
        *(__int128*)((char*)(sret_x8) + 0x30) = *(__int128*)(&local_38);
        local_30 = 0;
        local_20 = 0;
        local_48 = 0;
        *(__int128*)((char*)(sret_x8) + 0x48) = *(__int128*)(&local_50);
        local_38 = 0;
        local_60 = 0;
        local_50 = 0;
        local_78 = 0;
        local_68 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x58) = local_60;
        *(int64_t*)((char*)(sret_x8) + 0x70) = local_78;
        *(__int128*)((char*)(sret_x8) + 0x60) = *(__int128*)(&local_68);
        *(int32_t*)((char*)(sret_x8) + 0x78) = ((int32_t)(local_80));
        x0 = (int64_t)(call_7_2);
        goto loc_df8e90;
        // 0xdf8e24..0xdf8fe8: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // vtable[84] @ 0xdf8fe8 (84 bytes, 21 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_84(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1271940(this->m_plant);
        if (((call_0_1) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(this->m_plant) + 0x28))) & (1ULL << 2)) == 0) {
                auto vcall_2_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
                if (((vcall_2_1) & 1) == 0) {
                    sub_df8550(this);
                }
            }
        }
        return 1;
        // 0xdf8fe8..0xdf903c: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[110] @ 0xdf8678 (168 bytes, 42 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_110(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_4 = 0;
        sub_10b035c(this->m_plant, /* sret_x8= */ sp);
        auto call_0_2 = sub_aa3074(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), sp);
        auto call_0_3 = sub_80cf74(((int32_t)(local_0)), local_4);
        x0 = (int64_t)(call_0_3);
        if ((((int32_t)(((int32_t)(call_0_2)))) & 1) != 0) {
            if (x0 == 0) {
                auto vcall_2_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
                if (((vcall_2_1) & 1) == 0) goto loc_df86f4;
            }
        }
        x0 = 1;
        loc_df86f8:
        return x0;
        loc_df86f4:
        x0 = 0;
        goto loc_df86f8;
        // 0xdf8678..0xdf8720: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x61ec48 (176 bytes, 44 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_61ec48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256aee8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256aee8) = call_1_1;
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
            ((auto(*)(...))(x22))(x19, "GuacodileProps", x2, g_data_0x61ecfc);
            sub_61ed4c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256aee8));
        }
        return x0;
        // 0x61ec48..0x61ecf8: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x61ed4c (196 bytes, 49 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_61ed4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GuacodileProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x61ee18, 456, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x61ed4c..0x61ee10: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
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

    // helper @ 0x80cf74 (248 bytes, 62 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_80cf74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        sub_86f2ec(sp, 4, ((int32_t)(((int32_t)(arg0)))), ((int32_t)(((int32_t)(arg1)))));
        if (x19 != x22) {
            do {
                x20 = (int64_t)(*(int64_t*)(x19));
                if (x20 != 0) {
                    auto call_2_1 = sub_dedb94();
                    auto vcall_2_2 = x20->vfunc_4(call_2_1);
                    if (((vcall_2_2) & 1) != 0) goto loc_80cffc;
                }
                x19 = (int64_t)((x19 + 8));
            } while (x22 != x19);
            x20 = 0;
            loc_80cffc:
            if (x19 != 0) goto loc_80d010;
            goto loc_80d01c;
        }
        x20 = 0;
        if (x19 != 0) {
            loc_80d010:
            operator_delete@plt(x19);
        }
        loc_80d01c:
        return x20;
        // 0x80cf74..0x80d06c: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0xaa3074 (264 bytes, 66 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa3074(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_30 = 0, local_4 = 0;
        auto v0_1 = &vtable_std_function_func_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_std_allocator_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_bool_BoardRegion;
        local_10 = (int64_t)((v0_1 + 16));
        float fv0_2 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) * 76))) + 222))))));
        *(float*)(&local_0) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(arg1))) << 6))) + 232))))));
        *(float*)(&local_4) = fv0_2;
        auto call_0_3 = sub_aad2c0(arg0, sp, &local_10);
        x0 = (int64_t)(local_30);
        x19 = (int64_t)(call_0_3);
        if (&local_10 != x0) {
            if (x0 == 0) goto loc_aa3114;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_aa3110;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_aa3110:
        ((auto(*)(...))(x8))(x0);
        loc_aa3114:
        x0 = (int64_t)((x19 != 0));
        return x0;
        // 0xaa3074..0xaa317c: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xdedb94 (104 bytes, 26 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dedb94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2585fb8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2585fb8) = call_1_1;
            auto call_1_2 = sub_76cdbc();
            call_1_1->vfunc_8("GridItemLilyPad", call_1_2, g_data_0xdedc64);
            sub_dedcd0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2585fb8));
        }
        return x0;
        // 0xdedb94..0xdedbfc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xdedcd0 (196 bytes, 49 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dedcd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GridItemLilyPad";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xdedd9c, 360, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xdedcd0..0xdedd94: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xdf80c4 (196 bytes, 49 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_df80c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantGuacodile";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xdf8190, 16, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xdf80c4..0xdf8188: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xdf8550 (296 bytes, 74 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    auto sub_df8550(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        *(int32_t*)((char*)(this->m_plant) + 0x108) = 1;
        auto call_0_1 = sub_1276144(this->m_plant, 0, 1);
        *(int32_t*)((char*)(this->m_plant) + 0x108) = -1;
        *(float*)(&local_8) = (*(float*)((char*)(call_0_1) + 0x18) + -15.0f);
        call_0_1->vfunc_13(&local_8, (*(float*)((char*)(call_0_1) + 0x18) + -15.0f), -15.0f);
        sub_df903c(call_0_1);
        sub_8aeb28(this->m_plant);
        auto vcall_0_5 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x126b94c);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_0_5);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x20 = (int64_t)(this->m_plant);
        x21 = (int64_t)(*(int64_t*)(vcall_0_5));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_0_5) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_1_1 = x21->vfunc_5(x20);
                x0 = (int64_t)(vcall_1_1);
                x21 = (int64_t)((x21 + 48));
            } while (x23 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_4_1 = sub_96c98c(x19);
            x0 = (int64_t)(call_4_1);
        }
        return x0;
        // 0xdf8550..0xdf8678: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0xdf903c (212 bytes, 53 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_df903c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        *(int32_t*)((char*)(arg0) + 0x178) = 0;
        auto call_0_1 = sub_b78ab0(arg0);
        local_0 = 0;
        local_0 = 16;
        local_10 = 0;
        local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        auto call_0_2 = sub_9dbce4(call_0_1, sp, 0, &local_18);
        *(int32_t*)((char*)(arg0) + 0x17c) = ((int32_t)(call_0_2));
        x0 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        *(int64_t*)((char*)(arg0) + 0x90) = 0;
        *(int32_t*)((char*)(arg0) + 0x98) = 0;
        return x0;
        // 0xdf903c..0xdf9110: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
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

    // --- Complete Virtual Slot Table (121 slots of 0x2446698) ---
    //   [0] 0xdf800c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xdf8188  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x163b344  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [3] 0x101238c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x7c9b50  inherited, implemented by PlantFramework; introduced by PlantFramework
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
    //   [18] 0xdf8d34  own implementation (rendered above); introduced by PlantFramework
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
    //   [34] 0xdf8318  own implementation (rendered above); introduced by PlantFramework
    //   [35] 0x7c9dbc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [36] 0x7c9dc0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xdf8720  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xdf8728  own implementation (rendered above); introduced by PlantFramework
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
    //   [57] 0x7c9ee4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [58] 0x7c9eec  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [59] 0x7c9ef4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [60] 0x7c9efc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [61] 0x7c9f04  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [62] 0x7c9f0c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [63] 0x7c9f14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [64] 0x7c9f1c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [65] 0x7c9f24  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [66] 0xdf9110  own implementation (rendered above); introduced by PlantFramework
    //   [67] 0x7c9694  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [68] 0x10123b0  own implementation (rendered above); introduced by PlantFramework
    //   [69] 0x7c9f3c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [70] 0x7c9f40  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [71] 0x7c9f48  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [72] 0x7c9f4c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [73] 0x7c9f58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [74] 0x7c8e60  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [75] 0x7c9038  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [76] 0x7c9f60  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [77] 0xdf8e24  own implementation (rendered above); introduced by PlantFramework
    //   [78] 0x7c9f70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [79] 0x7c92f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [80] 0x7c9f74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [81] 0x7c8e18  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [82] 0x7ca060  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [83] 0x7c8e58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [84] 0xdf8fe8  own implementation (rendered above); introduced by PlantFramework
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
    //   [110] 0xdf8678  own implementation (rendered above); introduced by PlantFramework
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
