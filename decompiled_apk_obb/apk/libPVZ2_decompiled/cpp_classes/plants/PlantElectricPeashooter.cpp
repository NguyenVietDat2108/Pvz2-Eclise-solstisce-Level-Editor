// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantElectricPeashooter | VTable: 0x246f1f8 (121 virtual slots) | type_info 0x246f5c0 | sizeof: 0x10 (16 bytes)
// C++ name: PlantElectricPeashooter
// Inheritance (RTTI primary bases): PlantElectricPeashooter -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantElectricPeashooter : public PlantFramework {
public:
    // Member Fields (1 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)

    // vtable[0] @ 0xf50e44 (104 bytes, 26 instructions)
    // strings: ["PlantElectricPeashooter"]
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587588));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587588) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantElectricPeashooter", call_1_2, &PlantElectricPeashooter_construct_0xf50eac);
            PlantElectricPeashooter_registerClass_0xf50efc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587588));
        }
        return x0;
        // 0xf50e44..0xf50eac: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf50fdc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf50fdc..0xf50fe4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101fd10 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x101fd10..0x101fd34: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0xf5139c (1504 bytes, 376 instructions)
    // strings: ["ElectricPeaPlantfoodProjectile"]
    // floats: [2,6.2831855,0.001,3.1415927]
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d8 = 0.0, d9 = 0.0, d10 = 0.0;
        int64_t local_10 = 0, local_100 = 0, local_108 = 0, local_110 = 0, local_118 = 0, local_120 = 0, local_20 = 0, local_30 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_84 = 0, local_8c = 0, local_a0 = 0, local_b0 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0;
        this->m_plant->m_currentPlantActionIdx = 1;
        local_118 = 0;
        local_120 = 0;
        local_100 = 0;
        local_108 = 0;
        local_110 = 0;
        this->vfunc_74(1, /* sret_x8= */ &local_58) /* PlantFramework::vfunc_74 */;
        sub_86f180(&local_118, 6, &local_58);
        x19 = (int64_t)(this);
        x20 = (int64_t)(local_118);
        x22 = (int64_t)(local_120);
        if (x20 != x22) {
            do {
                x21 = (int64_t)(*(int64_t*)(x20));
                if (x21 != 0) {
                    auto call_2_1 = Zombie_getRtClass_0xc36fe4();
                    auto vcall_2_2 = x21->vfunc_4(call_2_1);
                    if (((vcall_2_2) & 1) != 0) {
                        x21 = (int64_t)(*(int64_t*)(x20));
                        if (x21 != 0) {
                            auto call_4_1 = Zombie_getRtClass_0xc36fe4();
                            auto vcall_4_2 = x21->vfunc_4(call_4_1);
                            if (((vcall_4_2) & 1) != 0) {
                                auto call_5_1 = sub_c3e204(x21);
                                if (((call_5_1) & 1) != 0) goto loc_f514b0;
                            }
                        }
                    }
                }
                x8 = (int64_t)(*(int64_t*)(x20));
                if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0x24))) & (1ULL << 1)) != 0) {
                    x9 = (int64_t)(local_108);
                    if (x9 != local_110) {
                        *(int64_t*)(x9) = x8;
                        local_108 = (int64_t)((local_108 + 8));
                    } else {
                        sub_87262c(&local_100, x20);
                    }
                }
                loc_f514b0:
                x20 = (int64_t)((x20 + 8));
            } while (x22 != x20);
        }
        local_d0 = 0;
        local_d8 = 0;
        local_e0 = 0;
        x20 = (int64_t)((local_108 - local_100));
        x21 = (int64_t)(local_100);
        if (x20 != 0) {
            x23 = (int64_t)(((int64_t)(x20) >> 3));
            if (((uint64_t)(x23) >> 61) != 0) goto loc_f51870;
            auto call_13_1 = operator_new@plt(x20);
            local_e0 = (int64_t)((call_13_1 + (x23 << 3)));
            x22 = (int64_t)(call_13_1);
            if (x20 >= 1) {
                memcpy@plt(x22, x21, x20);
                local_d8 = (int64_t)((x22 + x20));
            }
        }
        sub_7d7904(&local_d0, 6, 2.0f, /* sret_x8= */ &local_e8);
        x0 = (int64_t)(local_d0);
        if (x0 != 0) {
            local_d8 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        ElectricPeashooterProps* props_17_1 = Get_ElectricPeashooterProps_0xf5197c(this);
        sub_622de8(&local_58, (props_17_1->Actions + 240));
        x21 = (int64_t)(props_17_1);
        if (((int32_t)(x21->PFProjectileSpawnCount)) >= 1) {
            *(__int128*)(&local_20) = 6.2831855f;
            local_48 = (int64_t)(((char*)(&local_58) + 8));
            *(__int128*)(&local_10) = simd_splat_imm(0x8000000080000000);
            x22 = 0;
            x28 = 0;
            s11 = (float)(0.001f);
            s12 = (float)(3.1415927f);
            do {
                x20 = (int64_t)(local_e8);
                if (local_f0 == x20) {
                    x25 = 0;
                } else {
                    x24 = (int64_t)RtWeakPtr_Resolve((x20 + (((int64_t)(int32_t)(((int32_t)x28))) << 3)));
                }
                auto call_26_1 = sub_1276144(this->m_plant, 0, 1);
                x24 = (int64_t)(call_26_1);
                if (x24 != 0) {
                    ElectricPeaPlantfoodProjectile* cast_vcall_29_1 = rt_dynamic_cast<ElectricPeaPlantfoodProjectile>((void*)(x24));
                    if ((((int32_t)((cast_vcall_29_1 != nullptr))) & 1) != 0) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_50);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_50, local_48);
                        RtWeakPtr_CopyAssign_0x14d920c((x24 + 376), &local_50);
                        *(int32_t*)((char*)(x24) + 0x180) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x1d8)));
                        *(int32_t*)((char*)(x24) + 0x184) = ((int32_t)(local_8c));
                        *(float*)((char*)(x24) + 0x188) = ((float)((int32_t)(((int32_t)(local_84)))));
                        RtWeakPtr_Reset_0x14d9154(&local_50);
                        if (x25 != 0) {
                            nzcv = arm64_fcmp_nzcv(fabsf((*(float*)((char*)(x25) + 0x18) - *(float*)((char*)(x24) + 0x18))), s11); // 0xf516e0
                            s0 = (float)((*(float*)((char*)(x25) + 0x1c) - *(float*)((char*)(x24) + 0x1c)));
                            s8 = (float)(*(float*)((char*)(x24) + 0x98));
                            s9 = (float)(*(float*)((char*)(x24) + 0x94));
                            s13 = (float)(*(float*)((char*)(x24) + 0x90));
                            if (fabsf((*(float*)((char*)(x25) + 0x18) - *(float*)((char*)(x24) + 0x18))) < s11) {
                                nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0xf516ec
                                s0 = (float)(*(float*)((char*)(g_data_0x1bf7f78) + (((uint64_t)(uint32_t)(((int32_t)((s0 < 0.0f))))) << 2)));
                            } else {
                                auto call_33_1 = atan2f@plt((-s0));
                                s0 = (float)(call_33_1);
                            }
                            nzcv = arm64_fcmp_nzcv(fabsf(s0), s12); // 0xf51710
                            d1 = (double)(d0);
                            if (fabsf(s0) > s12) {
                                d2 = (double)(simd_bit_16b(*(__int128*)(&local_20), d0, *(__int128*)(&local_10))); // 0xf51720
                                s1 = (float)((s0 - d2));
                            }
                            *(float*)((char*)(x24) + 0xd8) = s1;
                            *(__int128*)(&local_30) = d0;
                            auto call_36_1 = cosf@plt();
                            nzcv = arm64_fcmp_nzcv(sqrtf((((s13 * s13) + (s9 * s9)) + (s8 * s8))), sqrtf((((s13 * s13) + (s9 * s9)) + (s8 * s8)))); // 0xf51750
                            d0 = (double)(sqrtf((((s13 * s13) + (s9 * s9)) + (s8 * s8))));
                            float prev_s8_36 = s8;
                            s8 = (float)(sqrtf((((s13 * s13) + (s9 * s9)) + (s8 * s8))));
                            s9 = (float)((((s13 * s13) + (s9 * s9)) + (prev_s8_36 * prev_s8_36)));
                            d10 = (double)(call_36_1);
                            if __overflow(d0, d0) {
                                auto call_37_1 = sqrtf@plt(d9);
                                s0 = (float)(call_37_1);
                            }
                            auto call_38_1 = sinf@plt(*(__int128*)(&local_30));
                            nzcv = arm64_fcmp_nzcv(s8, s8); // 0xf51770
                            d10 = (double)(call_38_1);
                            s13 = (float)((s10 * s0));
                            if __overflow(s8, s8) {
                                auto call_39_1 = sqrtf@plt(d9);
                                d8 = (double)(call_39_1);
                            }
                            *(float*)((char*)(x24) + 0x90) = s13;
                            *(float*)((char*)(x24) + 0x94) = (-(s10 * s8));
                            *(int32_t*)((char*)(x24) + 0x98) = 0;
                        }
                        auto v41_1 = (((uint64_t)(((int64_t)((local_f0 - local_e8)) >> 3)) <= (uint64_t)(((int64_t)(int32_t)(((int32_t)((((int32_t)x28) + 1))))))) ? 0 : (((int32_t)x28) + 1));
                        x28 = (int64_t)(v41_1);
                    }
                }
                x22 = (int64_t)((((int32_t)x22) + 1));
            } while (((int32_t)(x22)) < ((int32_t)(*(int32_t*)((char*)(x21) + 0x1d4))));
        }
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        RtWeakPtr_Reset_0x14d9154(((char*)(&local_58) + 8), /* sret_x8= */ &local_58);
        x20 = (int64_t)(local_e8);
        if (x20 != 0) {
            x19 = (int64_t)(local_f0);
            if (x19 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x19 - 8));
                    x19 = (int64_t)((x19 - 8));
                } while (x20 != x19);
                x0 = (int64_t)(local_e8);
                goto loc_f5180c;
            }
            x0 = (int64_t)(x20);
            loc_f5180c:
            local_f0 = (int64_t)(x20);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_100);
        if (x0 != 0) {
            local_108 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_118);
        if (x0 != 0) {
            local_120 = (int64_t)(x0);
            auto call_54_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_54_1);
        }
        return x0;
        loc_f51870:
        throw_length_error_0x5ac8b8(&local_d0);
        // 0xf5139c..0xf5197c: 376 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 87 basic blocks (6 unwind)
    }

    // vtable[18] @ 0xf51174 (552 bytes, 138 instructions)
    // strings: ["ElectricPeaProjectile","ElectricPeashooterProps"]
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0;
        auto vcall_0_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(this);
        x21 = (int64_t)(arg1);
        if (((vcall_0_1) & 1) != 0) {
            this->vfunc_16() /* PlantElectricPeashooter::vfunc_16 */;
            x19 = 0;
        } else {
            auto call_2_1 = sub_1276144(this->m_plant, arg1, ((int32_t)x19));
            x19 = (int64_t)(call_2_1);
            if (x19 != 0) {
                x19 = (int64_t)rt_dynamic_cast<ElectricPeaProjectile>((void*)(x19));
            }
            x20 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
            if (x20 != 0) {
                x20 = (int64_t)rt_dynamic_cast<ElectricPeashooterProps>((void*)(x20));
            }
            sub_f4e48c(x19, ((ElectricPeashooterProps*)(x20))->BoltCount, ((ElectricPeashooterProps*)(x20))->BoltFrequency, ((ElectricPeashooterProps*)(x20))->BoltRange, ((ElectricPeashooterProps*)(x20))->BoltDamage);
        }
        return x19;
        // 0xf51174..0xf5139c: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 22 basic blocks (2 unwind)
    }

    // vtable[40] @ 0xf5116c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xf5116c..0xf51174: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7d7904 (876 bytes, 219 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7d7904(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x10 = (int64_t)(__tp_idr_el0());
        x20 = (int64_t)(((int32_t)(arg1)));
        x24 = (int64_t)(*(int64_t*)(arg0));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            local_8 = (int64_t)(x10);
            local_40 = 0;
            local_48 = 0;
            local_50 = 0;
            do {
                local_28 = 0;
                local_30 = 0;
                local_18 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x18));
                sub_86ec3c(&local_28, ((int32_t)x20), &local_18, farg0);
                x8 = (int64_t)(local_50);
                x9 = (int64_t)(local_48);
                x27 = (int64_t)(*(int64_t*)(x24));
                x28 = (int64_t)(((int64_t)((local_30 - local_28)) >> 3));
                if (x9 != x8) {
                    *(int64_t*)(x9) = x27;
                    *(int64_t*)((char*)(x9) + 0x8) = x28;
                    local_48 = (int64_t)((local_48 + 16));
                    x0 = (int64_t)(local_28);
                    if (x0 != 0) goto loc_7d7a70;
                    goto loc_7d7a78;
                }
                int64_t prev_x9_6 = x9;
                x9 = (int64_t)((((int64_t)((x9 - x21)) >> 4) + 1));
                x22 = (int64_t)((prev_x9_6 - x21));
                x23 = (int64_t)(((int64_t)((prev_x9_6 - x21)) >> 4));
                if (((uint64_t)(x9) >> 60) != 0) goto loc_7d7b60;
                x8 = (int64_t)((x8 - x21));
                if ((uint64_t)(((int64_t)(x8) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                    x26 = (int64_t)((((uint64_t)(((int64_t)(x8) >> 3)) < (uint64_t)(x9)) ? x9 : ((int64_t)(x8) >> 3)));
                    if (x26 == 0) goto loc_7d7964;
                    if (((uint64_t)(x26) >> 60) == 0) goto loc_7d7a24;
                    goto loc_7d7b68;
                }
                x26 = 0xfffffffffffffff;
                loc_7d7a24:
                auto call_12_1 = operator_new@plt((x26 << 4));
                x0 = (int64_t)(call_12_1);
                x19 = (int64_t)(call_12_1);
                loc_7d7a30:
                *(int64_t*)((x19 + (x23 << 4))) = x27;
                *(int64_t*)((char*)((x19 + (x23 << 4))) + 0x8) = x28;
                x23 = (int64_t)((x19 + (x26 << 4)));
                if (x22 >= 1) {
                    memcpy@plt(x0, x21, x22);
                }
                if (x21 != 0) {
                    operator_delete@plt(x21);
                }
                x0 = (int64_t)(local_28);
                if (x0 != 0) {
                    loc_7d7a70:
                    local_30 = (int64_t)(x0);
                    operator_delete@plt(x0);
                }
                loc_7d7a78:
                x24 = (int64_t)((x24 + 8));
            } while (x25 != x24);
            auto call_20_1 = sub_7d8a84(local_40, local_48);
            x0 = (int64_t)(call_20_1);
            if (x20 != x21) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, (*(int64_t*)(x20) + 8));
                    RtWeakPtr_InitNull_0x14d90dc(&local_28);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_28, &local_18);
                    x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                    if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(x23) + 0x10))) {
                        sub_14d90ec(x0, &local_28);
                        *(int64_t*)((char*)(x23) + 0x8) = (*(int64_t*)((char*)(x23) + 0x8) + 8);
                    } else {
                        sub_7ca3c0(x23, &local_28);
                    }
                    RtWeakPtr_Reset_0x14d9154(&local_28);
                    auto call_25_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
                    x0 = (int64_t)(call_25_2);
                    x20 = (int64_t)((x20 + 16));
                } while (x21 != x20);
            }
            if (x20 != 0) {
                auto call_28_1 = operator_delete@plt(x20);
                x0 = (int64_t)(call_28_1);
            }
            x10 = (int64_t)(local_8);
        }
        return x0;
        loc_7d7964: // loop header
        x0 = 0;
        x19 = 0;
        goto loc_7d7a30;
        loc_7d7b60:
        throw_length_error_0x5ac8b8(&local_40);
        loc_7d7b68:
        auto call_33_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_33_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_33_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_33_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x7d7904..0x7d7c70: 219 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 57 basic blocks (5 unwind)
    }

    // helper @ 0x7d8a84 (2044 bytes, 511 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7d8a84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x22 = (int64_t)(arg0);
        x26 = 15985;
        loc_7d8ad8: // loop header
        x19 = (int64_t)(x22);
        x21 = (int64_t)((x20 - 16));
        x28 = (int64_t)((x20 - 32));
        loc_7d8af8:
        x8 = (int64_t)(((int64_t)((x20 - x19)) >> 4));
        x9 = (int64_t)((x20 - x19));
        if ((uint64_t)(x8) > (uint64_t)(5)) {
            if (x9 <= 495) goto loc_7d8f80;
            x22 = (int64_t)((x19 + (((int64_t)(((x8 >= 0) ? x8 : (x8 + 1))) >> 1) << 4)));
            x25 = (int64_t)(((int64_t)(((x8 >= 0) ? x8 : (x8 + 1))) >> 1));
            if (x9 >= x26) {
                auto call_7_1 = sub_7d9280(x19, (x19 + (((int64_t)(((x8 < 0) ? (x8 + 3) : x8)) >> 2) << 4)), x22, (x22 + (((int64_t)(((x8 < 0) ? (x8 + 3) : x8)) >> 2) << 4)));
                x0 = (int64_t)(call_7_1);
                x23 = (int64_t)((x19 + (((int64_t)(((x8 < 0) ? (x8 + 3) : x8)) >> 2) << 4)));
                x24 = (int64_t)((x22 + (((int64_t)(((x8 < 0) ? (x8 + 3) : x8)) >> 2) << 4)));
                x27 = (int64_t)(((int64_t)(((x8 < 0) ? (x8 + 3) : x8)) >> 2));
                if ((uint64_t)(*(int64_t*)((char*)(x24) + 0x8)) <= (uint64_t)(*(int64_t*)((char*)(x20) - 0x8))) goto loc_7d8c48;
                *(__int128*)(&local_10) = *(__int128*)(x24);
                *(__int128*)(x24) = *(__int128*)(x21);
                *(__int128*)(x21) = *(__int128*)(&local_10);
                x8 = (int64_t)(((x19 + (x25 << 4)) + 0x8));
                if ((uint64_t)(*(int64_t*)(x8)) <= (uint64_t)(*(int64_t*)((char*)(x24) + 0x8))) goto loc_7d8ca0;
                *(__int128*)(&local_10) = *(__int128*)(x22);
                *(__int128*)(x22) = *(__int128*)(x24);
                *(__int128*)(x24) = *(__int128*)(&local_10);
                x9 = (int64_t)(((x19 + (x27 << 4)) + 0x8));
                if ((uint64_t)(*(int64_t*)(x9)) <= (uint64_t)(*(int64_t*)(x8))) goto loc_7d8d00;
                *(__int128*)(&local_10) = *(__int128*)(x23);
                *(__int128*)(x23) = *(__int128*)(x22);
                *(__int128*)(x22) = *(__int128*)(&local_10);
                if ((uint64_t)(*(int64_t*)((char*)(x19) + 0x8)) <= (uint64_t)(*(int64_t*)(x9))) goto loc_7d8d08;
                *(__int128*)(&local_10) = *(__int128*)(x19);
                *(__int128*)(x19) = *(__int128*)(x23);
                *(__int128*)(x23) = *(__int128*)(&local_10);
                x0 = (int64_t)((((int32_t)x0) + 4));
                goto loc_7d8d0c;
            }
            x8 = (int64_t)((x22 + 0x8));
            x9 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x10 = (int64_t)(*(int64_t*)((char*)(x20) - 0x8));
            if ((uint64_t)(*(int64_t*)((char*)(x19) + 0x8)) > (uint64_t)(*(int64_t*)(x8))) {
                if ((uint64_t)(x9) <= (uint64_t)(x10)) goto loc_7d8ca8;
                *(__int128*)(&local_10) = *(__int128*)(x19);
                *(__int128*)(x19) = *(__int128*)(x21);
                *(__int128*)(x21) = *(__int128*)(&local_10);
                x0 = 1;
                goto loc_7d8d0c;
            }
            if ((uint64_t)(x9) > (uint64_t)(x10)) {
                *(__int128*)(&local_10) = *(__int128*)(x22);
                *(__int128*)(x22) = *(__int128*)(x21);
                *(__int128*)(x21) = *(__int128*)(&local_10);
                if ((uint64_t)(*(int64_t*)((char*)(x19) + 0x8)) <= (uint64_t)(*(int64_t*)(x8))) goto loc_7d8cf8;
                *(__int128*)(&local_10) = *(__int128*)(x19);
                *(__int128*)(x19) = *(__int128*)(x22);
                *(__int128*)(x22) = *(__int128*)(&local_10);
                loc_7d8ce8:
                x0 = 2;
                goto loc_7d8d0c;
            }
            x0 = 0;
            loc_7d8d0c:
            x9 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
            x10 = (int64_t)(*(int64_t*)(x8));
            if ((uint64_t)(x10) > (uint64_t)(x9)) {
                x8 = (int64_t)(x21);
            } else {
                x8 = (int64_t)(x28);
                if (x19 == x8) goto loc_7d8e50;
                loc_7d8d30: // loop header
                if ((uint64_t)(x10) <= (uint64_t)(*(int64_t*)((char*)(x8) + 0x8))) {
                    x8 = (int64_t)((x8 - 16));
                    if (x19 != x8) goto loc_7d8d30;
                    goto loc_7d8e50;
                }
                *(__int128*)(&local_10) = *(__int128*)(x19);
                *(__int128*)(x19) = *(__int128*)(x8);
                *(__int128*)(x8) = *(__int128*)(&local_10);
                x0 = (int64_t)((((int32_t)x0) + 1));
            }
            x23 = (int64_t)((x19 + 16));
            if ((uint64_t)(x23) >= (uint64_t)(x8)) {
                if (x23 != x22) goto loc_7d8de4;
                goto loc_7d8e10;
            }
            loc_7d8da4:
            x9 = (int64_t)((x23 - 16));
            x10 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
            do {
                bool cond_39 = ((uint64_t)(x10) > (uint64_t)(*(int64_t*)((char*)(x9) + 0x18)));
                x9 = (int64_t)((x9 + 16));
            } while (cond_39);
            x23 = (int64_t)((x9 + 16));
            do {
                bool cond_41 = ((uint64_t)(x10) <= (uint64_t)(*(int64_t*)((char*)(x8) - 0x8)));
                x8 = (int64_t)((x8 - 16));
            } while (cond_41);
            if ((uint64_t)(x9) <= (uint64_t)(x8)) goto loc_7d8d80;
            x23 = (int64_t)(x9);
            if (x23 != x22) {
                loc_7d8de4:
                if ((uint64_t)(*(int64_t*)((char*)(x23) + 0x8)) > (uint64_t)(*(int64_t*)((char*)(x22) + 0x8))) {
                    *(__int128*)(&local_10) = *(__int128*)(x23);
                    *(__int128*)(x23) = *(__int128*)(x22);
                    *(__int128*)(x22) = *(__int128*)(&local_10);
                    x0 = (int64_t)((((int32_t)x0) + 1));
                }
            }
            loc_7d8e10:
            if (((int32_t)x0) == 0) {
                auto call_47_1 = sub_7d9424(x19, x23);
                auto call_47_2 = sub_7d9424((x23 + 16), x20);
                x0 = (int64_t)(call_47_2);
                x22 = (int64_t)((x23 + 16));
                x24 = (int64_t)(((int32_t)(call_47_1)));
                if (((x0) & 1) != 0) goto loc_7d8f20;
                if ((((int32_t)x24) & 1) != 0) goto loc_7d8f38;
            }
            if ((x23 - x19) < (x20 - x23)) goto loc_7d8ae8;
            goto loc_7d8ac4;
        }
        return ((auto(*)(...))((*(int32_t*)((char*)(g_data_0x1ba9c24) + (x8 << 2)) + g_data_0x1ba9c24)))(x0);
        loc_7d8ac4: // loop header
        auto call_1_1 = sub_7d8a84((x23 + 16), x20);
        x0 = (int64_t)(call_1_1);
        x20 = (int64_t)(x23);
        x22 = (int64_t)(x19);
        goto loc_7d8ad8;
        loc_7d8ae8: // loop header
        auto call_3_1 = sub_7d8a84(x19, x23);
        x0 = (int64_t)(call_3_1);
        x19 = (int64_t)((x23 + 16));
        goto loc_7d8af8;
        loc_7d8c48:
        x8 = (int64_t)(((x19 + (x25 << 4)) + 8));
        goto loc_7d8d0c;
        loc_7d8ca0:
        x0 = (int64_t)((((int32_t)x0) + 1));
        goto loc_7d8d0c;
        loc_7d8ca8:
        *(__int128*)(&local_10) = *(__int128*)(x19);
        *(__int128*)(x19) = *(__int128*)(x22);
        *(__int128*)(x22) = *(__int128*)(&local_10);
        if ((uint64_t)(*(int64_t*)(x8)) > (uint64_t)(*(int64_t*)((char*)(x20) - 0x8))) {
            *(__int128*)(&local_10) = *(__int128*)(x22);
            *(__int128*)(x22) = *(__int128*)(x21);
            *(__int128*)(x21) = *(__int128*)(&local_10);
            goto loc_7d8ce8;
        }
        loc_7d8cf8:
        x0 = 1;
        goto loc_7d8d0c;
        loc_7d8d00:
        x0 = (int64_t)((((int32_t)x0) + 2));
        goto loc_7d8d0c;
        loc_7d8d08:
        x0 = (int64_t)((((int32_t)x0) + 3));
        goto loc_7d8d0c;
        loc_7d8d80: // loop header
        *(__int128*)(&local_10) = *(__int128*)(x9);
        *(__int128*)(x9) = *(__int128*)(x8);
        *(__int128*)(x8) = *(__int128*)(&local_10);
        x0 = (int64_t)((((int32_t)x0) + 1));
        x22 = (int64_t)(((x22 == x9) ? x8 : x22));
        goto loc_7d8da4;
        loc_7d8e50:
        x8 = (int64_t)((x19 + 16));
        if ((uint64_t)(*(int64_t*)((char*)(x20) - 0x8)) <= (uint64_t)(x9)) {
            if (x8 == x21) goto loc_7d9248;
            x8 = (int64_t)((x19 + 32));
            loc_7d8e6c: // loop header
            if ((uint64_t)(*(int64_t*)((char*)(x8) - 0x8)) <= (uint64_t)(x9)) {
                x8 = (int64_t)((x8 + 16));
                if (x20 != x8) goto loc_7d8e6c;
                goto loc_7d9248;
            }
            *(__int128*)(&local_10) = *(__int128*)((char*)(x8) - 0x10);
            *(__int128*)((char*)(x8) - 0x10) = *(__int128*)(x21);
            *(__int128*)(x21) = *(__int128*)(&local_10);
        }
        if (x8 == x21) {
        } else {
            loc_7d8ec4:
            x9 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
            x22 = (int64_t)((x8 - 16));
            do {
                bool cond_62 = ((uint64_t)(*(int64_t*)((char*)(x22) + 0x18)) <= (uint64_t)(x9));
                x22 = (int64_t)((x22 + 16));
            } while (cond_62);
            x8 = (int64_t)((x22 + 16));
            do {
                bool cond_64 = ((uint64_t)(*(int64_t*)((char*)(x21) - 0x8)) > (uint64_t)(x9));
                x21 = (int64_t)((x21 - 16));
            } while (cond_64);
            if ((uint64_t)(x22) < (uint64_t)(x21)) goto loc_7d8eac;
            x8 = 4;
            loc_7d8efc: // loop header
            x8 = (int64_t)((((int32_t)x8) & 7));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
                if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 21) != 0) goto loc_7d8ad8;
            }
        }
        loc_7d9248:
        return x0;
        loc_7d8eac: // loop header
        *(__int128*)(&local_10) = *(__int128*)(x22);
        *(__int128*)(x22) = *(__int128*)(x21);
        *(__int128*)(x21) = *(__int128*)(&local_10);
        goto loc_7d8ec4;
        loc_7d8f20:
        x8 = (int64_t)((((((int32_t)x24) & 1) != 0) ? 1 : (1 + 1)));
        x20 = (int64_t)((((((int32_t)x24) & 1) != 0) ? x20 : x23));
        x22 = (int64_t)(x19);
        goto loc_7d8efc;
        loc_7d8f38:
        x8 = 2;
        goto loc_7d8efc;
        loc_7d8f80:
        x8 = (int64_t)((x19 + 0x8));
        x9 = (int64_t)(((x19 + 0x8) + 24));
        x10 = (int64_t)(((x19 + 0x8) + 8));
        x11 = (int64_t)(*(int64_t*)((x19 + 0x8)));
        x12 = (int64_t)(*(int64_t*)((char*)((x19 + 0x8)) + 0x20));
        x13 = (int64_t)(*(int64_t*)((char*)((x19 + 0x8)) + 0x10));
        if ((uint64_t)(*(int64_t*)(x8)) > (uint64_t)(*(int64_t*)((char*)(x8) + 0x10))) {
            if ((uint64_t)(x13) <= (uint64_t)(x12)) goto loc_7d9004;
            *(__int128*)(&local_10) = *(__int128*)(x19);
            *(__int128*)(x19) = *(__int128*)(x9);
            goto loc_7d9038;
        }
        if ((uint64_t)(x13) > (uint64_t)(x12)) {
            *(__int128*)(&local_10) = *(__int128*)(x10);
            *(__int128*)(x10) = *(__int128*)(x9);
            *(__int128*)(x9) = *(__int128*)(&local_10);
            if ((uint64_t)(x11) > (uint64_t)(*(int64_t*)((char*)(x19) + 0x18))) {
                *(__int128*)(&local_10) = *(__int128*)(x19);
                *(__int128*)(x19) = *(__int128*)(x10);
                *(__int128*)(x10) = *(__int128*)(&local_10);
            }
        }
        loc_7d9040:
        x10 = (int64_t)((x19 + 48));
        if (x10 != x20) {
            x11 = 0;
            do {
                x12 = (int64_t)(*(int64_t*)((char*)(x10) + 0x8));
                if ((uint64_t)(*(int64_t*)((char*)(x9) + 0x8)) > (uint64_t)(x12)) {
                    x9 = (int64_t)(*(int64_t*)(x10));
                    x13 = (int64_t)(x11);
                    loc_7d9068: // loop header
                    *(__int128*)((char*)((x19 + x13)) + 0x30) = *(__int128*)((char*)((x19 + x13)) + 0x20);
                    x14 = (int64_t)((x19 + x13));
                    if (x13 != -32) {
                        x13 = (int64_t)((x13 - 16));
                        if ((uint64_t)(*(int64_t*)((char*)(x14) + 0x18)) > (uint64_t)(x12)) goto loc_7d9068;
                        int64_t prev_x13_90 = x13;
                        x13 = (int64_t)(((x19 + x13) + 56));
                        x14 = (int64_t)(((x19 + prev_x13_90) + 48));
                        goto loc_7d90a4;
                    }
                    x13 = (int64_t)(x8);
                    x14 = (int64_t)(x19);
                    loc_7d90a4:
                    *(int64_t*)(x14) = x9;
                    *(int64_t*)(x13) = x12;
                }
                x9 = (int64_t)(x10);
                x10 = (int64_t)((x10 + 16));
                x11 = (int64_t)((x11 + 16));
            } while ((x9 + 16) != x20);
        }
        goto loc_7d9248;
        loc_7d9004:
        *(__int128*)(&local_10) = *(__int128*)(x19);
        *(__int128*)(x19) = *(__int128*)(x10);
        *(__int128*)(x10) = *(__int128*)(&local_10);
        if ((uint64_t)(*(int64_t*)((char*)(x19) + 0x18)) > (uint64_t)(x12)) {
            *(__int128*)(&local_10) = *(__int128*)(x10);
            *(__int128*)(x10) = *(__int128*)(x9);
            loc_7d9038:
            *(__int128*)(x9) = *(__int128*)(&local_10);
        }
        goto loc_7d9040;
        // 0x7d8a84..0x7d9280: 511 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 113 basic blocks (5 unwind)
    }

    // helper @ 0x7d9280 (420 bytes, 105 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7d9280(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0, x10 = 0;
        int64_t local_0 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x9 = (int64_t)(__tp_idr_el0());
        x10 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if ((uint64_t)(*(int64_t*)((char*)(x0) + 0x8)) > (uint64_t)(*(int64_t*)((char*)(x1) + 0x8))) {
            if ((uint64_t)(x8) <= (uint64_t)(x10)) goto loc_7d9320;
            *(__int128*)(&local_0) = *(__int128*)(x0);
            *(__int128*)(x0) = *(__int128*)(x2);
            *(__int128*)(x2) = *(__int128*)(&local_0);
            x8 = 1;
            goto loc_7d9374;
        }
        if ((uint64_t)(x8) > (uint64_t)(x10)) {
            *(__int128*)(&local_0) = *(__int128*)(x1);
            *(__int128*)(x1) = *(__int128*)(x2);
            *(__int128*)(x2) = *(__int128*)(&local_0);
            if ((uint64_t)(*(int64_t*)((char*)(x0) + 0x8)) <= (uint64_t)(*(int64_t*)((char*)(x1) + 0x8))) goto loc_7d9370;
            *(__int128*)(&local_0) = *(__int128*)(x0);
            *(__int128*)(x0) = *(__int128*)(x1);
            *(__int128*)(x1) = *(__int128*)(&local_0);
            loc_7d9360:
            x8 = 2;
            goto loc_7d9374;
        }
        x8 = 0;
        loc_7d9374:
        if ((uint64_t)(*(int64_t*)((char*)(x2) + 0x8)) > (uint64_t)(*(int64_t*)((char*)(x3) + 0x8))) {
            *(__int128*)(&local_0) = *(__int128*)(x2);
            *(__int128*)(x2) = *(__int128*)(x3);
            *(__int128*)(x3) = *(__int128*)(&local_0);
            if ((uint64_t)(*(int64_t*)((char*)(x1) + 0x8)) > (uint64_t)(*(int64_t*)((char*)(x2) + 0x8))) {
                *(__int128*)(&local_0) = *(__int128*)(x1);
                *(__int128*)(x1) = *(__int128*)(x2);
                *(__int128*)(x2) = *(__int128*)(&local_0);
                if ((uint64_t)(*(int64_t*)((char*)(x0) + 0x8)) <= (uint64_t)(*(int64_t*)((char*)(x1) + 0x8))) goto loc_7d93fc;
                *(__int128*)(&local_0) = *(__int128*)(x0);
                *(__int128*)(x0) = *(__int128*)(x1);
                *(__int128*)(x1) = *(__int128*)(&local_0);
                x8 = (int64_t)((((int32_t)x8) + 3));
                goto loc_7d9400;
            }
            x8 = (int64_t)((((int32_t)x8) + 1));
        }
        loc_7d9400:
        return ((int32_t)x8);
        loc_7d9320:
        *(__int128*)(&local_0) = *(__int128*)(x0);
        *(__int128*)(x0) = *(__int128*)(x1);
        *(__int128*)(x1) = *(__int128*)(&local_0);
        if ((uint64_t)(*(int64_t*)((char*)(x1) + 0x8)) > (uint64_t)(*(int64_t*)((char*)(x2) + 0x8))) {
            *(__int128*)(&local_0) = *(__int128*)(x1);
            *(__int128*)(x1) = *(__int128*)(x2);
            *(__int128*)(x2) = *(__int128*)(&local_0);
            goto loc_7d9360;
        }
        loc_7d9370:
        x8 = 1;
        goto loc_7d9374;
        loc_7d93fc:
        x8 = (int64_t)((((int32_t)x8) + 2));
        goto loc_7d9400;
        // 0x7d9280..0x7d9424: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x7d9424 (944 bytes, 236 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7d9424(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0;
        x8 = (int64_t)(((int64_t)((arg1 - arg0)) >> 4));
        if ((uint64_t)(x8) <= (uint64_t)(5)) {
            x0 = 1;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1ba9c3c) + (x8 << 2)) + g_data_0x1ba9c3c)))))) { // jump table @ 0x1ba9c3c
                case 0: case 1: goto loc_7d97a8;
                case 2: goto loc_7d9478;
                case 3: goto loc_7d94a4;
                case 4: goto loc_7d95dc;
                case 5: goto loc_7d9518;
                default: goto loc_7d94dc;
            }
            loc_7d97a8:
            return x0;
        }
        loc_7d94dc:
        x8 = (int64_t)((arg0 + 0x8));
        x9 = (int64_t)(((arg0 + 0x8) + 24));
        x10 = (int64_t)(((arg0 + 0x8) + 8));
        x11 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        x12 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x8)) + 0x20));
        x13 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x8)) + 0x10));
        if ((uint64_t)(*(int64_t*)(x8)) > (uint64_t)(*(int64_t*)((char*)(x8) + 0x10))) {
            if ((uint64_t)(x13) <= (uint64_t)(x12)) goto loc_7d96cc;
            *(__int128*)(&local_0) = *(__int128*)(arg0);
            *(__int128*)(arg0) = *(__int128*)(x9);
            goto loc_7d9700;
        }
        if ((uint64_t)(x13) > (uint64_t)(x12)) {
            *(__int128*)(&local_0) = *(__int128*)(x10);
            *(__int128*)(x10) = *(__int128*)(x9);
            *(__int128*)(x9) = *(__int128*)(&local_0);
            if ((uint64_t)(x11) > (uint64_t)(*(int64_t*)((char*)(arg0) + 0x18))) {
                *(__int128*)(&local_0) = *(__int128*)(arg0);
                *(__int128*)(arg0) = *(__int128*)(x10);
                *(__int128*)(x10) = *(__int128*)(&local_0);
            }
        }
        loc_7d9708:
        x10 = (int64_t)((arg0 + 48));
        if (x10 != arg1) {
            x11 = 0;
            x12 = 0;
            do {
                x13 = (int64_t)(*(int64_t*)((char*)(x10) + 0x8));
                if ((uint64_t)(*(int64_t*)((char*)(x9) + 0x8)) > (uint64_t)(x13)) {
                    x9 = (int64_t)(*(int64_t*)(x10));
                    x14 = (int64_t)(x11);
                    loc_7d9734: // loop header
                    *(__int128*)((char*)((arg0 + x14)) + 0x30) = *(__int128*)((char*)((arg0 + x14)) + 0x20);
                    x15 = (int64_t)((arg0 + x14));
                    if (x14 != -32) {
                        x14 = (int64_t)((x14 - 16));
                        if ((uint64_t)(*(int64_t*)((char*)(x15) + 0x18)) > (uint64_t)(x13)) goto loc_7d9734;
                        int64_t prev_x14_34 = x14;
                        x14 = (int64_t)(((arg0 + x14) + 56));
                        x15 = (int64_t)(((arg0 + prev_x14_34) + 48));
                        goto loc_7d9770;
                    }
                    x14 = (int64_t)(x8);
                    x15 = (int64_t)(arg0);
                    loc_7d9770:
                    *(int64_t*)(x15) = x9;
                    *(int64_t*)(x14) = x13;
                    x0 = (int64_t)(((x10 + 16) == arg1));
                    x12 = (int64_t)((((int32_t)x12) + 1));
                    if (((int32_t)(x12)) == 8) goto loc_7d97a8;
                }
                x9 = (int64_t)(x10);
                x10 = (int64_t)((x10 + 16));
                x11 = (int64_t)((x11 + 16));
            } while ((x9 + 16) != arg1);
        }
        loc_7d97a4:
        x0 = 1;
        goto loc_7d97a8;
        loc_7d9478:
        if ((uint64_t)(*(int64_t*)((char*)(arg0) + 0x8)) > (uint64_t)(*(int64_t*)((char*)(arg1) - 0x8))) {
            *(__int128*)(&local_0) = *(__int128*)(arg0);
            *(__int128*)(arg0) = *(__int128*)((char*)(arg1) - 0x10);
            *(__int128*)((char*)(arg1) - 0x10) = *(__int128*)(&local_0);
        }
        goto loc_7d97a4;
        loc_7d94a4:
        x8 = (int64_t)((arg0 + 16));
        x9 = (int64_t)((arg1 - 16));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x11 = (int64_t)(*(int64_t*)((char*)(arg1) - 0x8));
        if ((uint64_t)(*(int64_t*)((char*)(arg0) + 0x8)) > (uint64_t)(x10)) {
            if ((uint64_t)(x10) <= (uint64_t)(x11)) goto loc_7d9688;
            *(__int128*)(&local_0) = *(__int128*)(arg0);
            *(__int128*)(arg0) = *(__int128*)(x9);
            goto loc_7d96c0;
        }
        if ((uint64_t)(x10) > (uint64_t)(x11)) {
            *(__int128*)(&local_0) = *(__int128*)(x8);
            *(__int128*)(x8) = *(__int128*)(x9);
            *(__int128*)(x9) = *(__int128*)(&local_0);
            if ((uint64_t)(*(int64_t*)((char*)(arg0) + 0x8)) > (uint64_t)(*(int64_t*)((char*)(arg0) + 0x18))) {
                *(__int128*)(&local_0) = *(__int128*)(arg0);
                *(__int128*)(arg0) = *(__int128*)(x8);
                *(__int128*)(x8) = *(__int128*)(&local_0);
            }
        }
        goto loc_7d97a4;
        loc_7d9518:
        sub_7d9280(arg0, (arg0 + 16), (arg0 + 32), (arg0 + 48));
        x21 = (int64_t)((arg0 + 16));
        x22 = (int64_t)((arg0 + 32));
        x23 = (int64_t)((arg0 + 48));
        if ((uint64_t)(*(int64_t*)((char*)(arg0) + 0x38)) > (uint64_t)(*(int64_t*)((char*)(arg1) - 0x8))) {
            *(__int128*)(&local_0) = *(__int128*)(x23);
            *(__int128*)(x23) = *(__int128*)((char*)(arg1) - 0x10);
            *(__int128*)((char*)(arg1) - 0x10) = *(__int128*)(&local_0);
            if ((uint64_t)(*(int64_t*)((char*)(arg0) + 0x28)) > (uint64_t)(*(int64_t*)((char*)(arg0) + 0x38))) {
                *(__int128*)(&local_0) = *(__int128*)(x22);
                *(__int128*)(x22) = *(__int128*)(x23);
                *(__int128*)(x23) = *(__int128*)(&local_0);
                if ((uint64_t)(*(int64_t*)((char*)(arg0) + 0x18)) > (uint64_t)(*(int64_t*)((char*)(arg0) + 0x28))) {
                    *(__int128*)(&local_0) = *(__int128*)(x21);
                    *(__int128*)(x21) = *(__int128*)(x22);
                    *(__int128*)(x22) = *(__int128*)(&local_0);
                    if ((uint64_t)(*(int64_t*)((char*)(arg0) + 0x8)) > (uint64_t)(*(int64_t*)((char*)(arg0) + 0x18))) {
                        *(__int128*)(&local_0) = *(__int128*)(arg0);
                        *(__int128*)(arg0) = *(__int128*)(x21);
                        *(__int128*)(x21) = *(__int128*)(&local_0);
                    }
                }
            }
        }
        goto loc_7d97a4;
        loc_7d95dc:
        sub_7d9280(arg0, (arg0 + 16), (arg0 + 32), (arg1 - 16));
        goto loc_7d97a4;
        loc_7d9688:
        *(__int128*)(&local_0) = *(__int128*)(arg0);
        *(__int128*)(arg0) = *(__int128*)(x8);
        *(__int128*)(x8) = *(__int128*)(&local_0);
        if ((uint64_t)(*(int64_t*)((char*)(arg0) + 0x18)) > (uint64_t)(*(int64_t*)((char*)(arg1) - 0x8))) {
            *(__int128*)(&local_0) = *(__int128*)(x8);
            *(__int128*)(x8) = *(__int128*)(x9);
            loc_7d96c0:
            *(__int128*)(x9) = *(__int128*)(&local_0);
        }
        goto loc_7d97a4;
        loc_7d96cc:
        *(__int128*)(&local_0) = *(__int128*)(arg0);
        *(__int128*)(arg0) = *(__int128*)(x10);
        *(__int128*)(x10) = *(__int128*)(&local_0);
        if ((uint64_t)(*(int64_t*)((char*)(arg0) + 0x18)) > (uint64_t)(x12)) {
            *(__int128*)(&local_0) = *(__int128*)(x10);
            *(__int128*)(x10) = *(__int128*)(x9);
            loc_7d9700:
            *(__int128*)(x9) = *(__int128*)(&local_0);
        }
        goto loc_7d9708;
        // 0x7d9424..0x7d97d4: 236 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 42 basic blocks (0 unwind)
    }

    // helper @ 0x86ec3c (380 bytes, 95 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_86ec3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_28 = 0, local_34 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        local_10 = 0;
        local_38 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_BoardEntity);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x86edb8);
        local_28 = (int64_t)(*(int64_t*)(arg2));
        *(float*)(&local_34) = (farg0 * farg0);
        sub_8721ec(((char*)(&local_8) + 8), &local_38, /* sret_x8= */ &local_8);
        auto call_0_2 = sub_86dc1c(arg0, ((int32_t)(((int32_t)(arg1)))), &local_8);
        local_8 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (arg0 != 0) {
            if (x19 != arg0) {
                do {
                    ((RtObject*)((x19 - 0x30)))->vfunc_2();
                    x19 = (int64_t)((x19 - 0x30));
                } while (arg0 != x19);
                x0 = (int64_t)(local_10);
                goto loc_86ed30;
            }
            x0 = (int64_t)(arg0);
            loc_86ed30:
            auto call_5_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x86ec3c..0x86edb8: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x86edb8 (72 bytes, 18 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_86edb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            double fv1_1 = simd_pack_f32x2((*(float*)((char*)(x1) + 0x1c) - *(float*)((char*)(x0) + 0x4)), (*(float*)((char*)(x1) + 0x20) - *(float*)((char*)(x0) + 0x8)));
            float vl1_2_x = ((*(float*)((char*)(x1) + 0x1c) - *(float*)((char*)(x0) + 0x4)) * (*(float*)((char*)(x1) + 0x1c) - *(float*)((char*)(x0) + 0x4)));
            float vl1_3_y = ((*(float*)((char*)(x1) + 0x20) - *(float*)((char*)(x0) + 0x8)) * (*(float*)((char*)(x1) + 0x20) - *(float*)((char*)(x0) + 0x8)));
            float fv1_4 = (((*(float*)((char*)(x1) + 0x18) - *(float*)(x0)) * (*(float*)((char*)(x1) + 0x18) - *(float*)(x0))) + simd_pack_f32x2(vl1_2_x, vl1_3_y));
            nzcv = arm64_fcmp_nzcv((fv1_4 + vl1_3_y), *(float*)((char*)(x0) + 0xc)); // 0x86edec
            return ((fv1_4 + vl1_3_y) <= *(float*)((char*)(x0) + 0xc));
        }
        return 0;
        // 0x86edb8..0x86ee00: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x87278c (28 bytes, 7 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_87278c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x87278c..0x8727a8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xf4c794 (936 bytes, 234 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f4c794(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        *(float*)((char*)(arg0) + 0x9c) = farg0;
        sub_105cef0(arg1, /* sret_x8= */ &local_8);
        auto call_0_2 = Effect_PopAnim_getRtClass_0x1230edc();
        auto call_0_3 = sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_0_2);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (call_0_3 + 8));
        sub_14d90fc(&local_10, sp);
        sub_14d91c8((arg0 + 128), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(sp);
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(call_0_10);
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 128));
        x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
        sub_123251c(x21, x22, 0);
        x21 = (int64_t)RtWeakPtr_Resolve(x19);
        sub_12325f8(x21, 1);
        x21 = (int64_t)RtWeakPtr_Resolve(x19);
        sub_12328b8(x21, arg2, 0, 3.4028235e+38f);
        x20 = (int64_t)RtWeakPtr_Resolve(x19);
        sub_ac4638(x20, 0);
        x20 = (int64_t)RtWeakPtr_Resolve(x19);
        sub_ac5370(x19, 0);
        auto call_24_3 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_24_3);
        return x0;
        // 0xf4c794..0xf4cb3c: 234 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 45 basic blocks (13 unwind)
    }

    // helper @ 0xf4e48c (684 bytes, 171 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f4e48c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_90 = 0;
        *(float*)((char*)(arg0) + 0x190) = farg1;
        *(float*)((char*)(arg0) + 0x194) = farg0;
        *(float*)((char*)(arg0) + 0x19c) = farg2;
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        d8 = (double)(farg0);
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(104);
            memset@plt(call_1_1, 0, 104);
            *(int64_t*)((char*)(x22) + 0x10) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x21 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_14a4210(0.0f, d8);
        *(float*)((char*)(arg0) + 0x198) = (*(float*)((char*)(x21) + 0x24) - call_2_1);
        auto call_2_2 = sub_163a83c("ElectricBoltEffect");
        x0 = (int64_t)(call_2_2);
        x21 = (int64_t)(call_2_2);
        if (((int32_t)x20) >= 1) {
            *(__int128*)(&local_40) = *(__int128*)(&"A") /* rodata 0x1b91160: i32x4={65, 0, 55, 0} */;
            *(__int128*)(&local_30) = *(__int128*)((char*)("POPANIM_EFFECTS_ELECTRIC_PEASHOOTER_ELECTROBALL_EFFECTS") + 0x20);
            *(__int128*)(&local_20) = *(__int128*)("POPANIM_EFFECTS_ELECTRIC_PEASHOOTER_ELECTROBALL_EFFECTS");
            *(__int128*)(&local_10) = *(__int128*)((char*)("POPANIM_EFFECTS_ELECTRIC_PEASHOOTER_ELECTROBALL_EFFECTS") + 0x10);
            x22 = (int64_t)((arg0 + 376));
            x24 = 110;
            x25 = 0;
            x26 = (int64_t)((&local_68 | 1));
            x27 = (int64_t)(*(int64_t*)((char*)("POPANIM_EFFECTS_ELECTRIC_PEASHOOTER_ELECTROBALL_EFFECTS") + 0x2f));
            x28 = (int64_t)(*(int64_t*)("animation"));
            s8 = (float)(0.15f);
            do {
                auto call_4_1 = sub_8ae4cc(x21, 66, 1);
                auto call_4_2 = operator_new@plt(64);
                *(int64_t*)((char*)(call_4_2) + 0x2f) = x27;
                local_90 = (int64_t)(call_4_2);
                *(__int128*)(&local_80) = *(__int128*)(&local_40);
                *(uint8_t*)((char*)(call_4_2) + 0x37) = 0;
                local_68 = 0;
                local_78 = 0;
                *(__int128*)((char*)(call_4_2) + 0x20) = *(__int128*)(&local_30);
                local_68 = 18;
                *(uint8_t*)((char*)(x26) + 0x8) = ((int32_t)x24);
                *(int64_t*)(x26) = x28;
                *(__int128*)(call_4_2) = *(__int128*)(&local_20);
                *(__int128*)((char*)(call_4_2) + 0x10) = *(__int128*)(&local_10);
                sub_f4c794(call_4_1, &local_80, &local_68, d8);
                x23 = (int64_t)(call_4_1);
                if (((local_68) & 1) != 0) {
                    operator_delete@plt(local_78);
                }
                if (((local_80) & 1) != 0) {
                    operator_delete@plt(local_90);
                }
                RtWeakPtr_InitNull_0x14d90dc(&local_58);
                RtWeakPtr_CopyAssign_0x14d920c(&local_58, (x23 + 8));
                RtWeakPtr_InitNull_0x14d90dc(&local_60);
                RtWeakPtr_CopyAssign_0x14d920c(&local_60, &local_58);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x180));
                if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x188))) {
                    sub_14d90ec(x0, &local_60);
                    *(int64_t*)((char*)(arg0) + 0x180) = (*(int64_t*)((char*)(arg0) + 0x180) + 8);
                } else {
                    sub_103a510(x22, &local_60);
                }
                RtWeakPtr_Reset_0x14d9154(&local_60);
                auto call_11_2 = RtWeakPtr_Reset_0x14d9154(&local_58);
                x0 = (int64_t)(call_11_2);
                x25 = (int64_t)((((int32_t)x25) + 1));
            } while (((int32_t)(x25)) < ((int32_t)x20));
        }
        return x0;
        // 0xf4e48c..0xf4e738: 171 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // helper @ 0xf50ddc (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto PlantElectricPeashooter_getRtClass_0xf50ddc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587588));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587588) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantElectricPeashooter", call_1_2, &PlantElectricPeashooter_construct_0xf50eac);
            PlantElectricPeashooter_registerClass_0xf50efc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587588));
        }
        return x0;
        // 0xf50ddc..0xf50e44: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xf50eac (80 bytes, 20 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    auto PlantElectricPeashooter_construct_0xf50eac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)(call_0_1) = &vtable_PlantElectricPeashooter;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        return call_0_1;
        // 0xf50eac..0xf50efc: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xf50efc (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto PlantElectricPeashooter_registerClass_0xf50efc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("PlantElectricPeashooter") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("PlantElectricPeashooter");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &PlantElectricPeashooter_buildSymbols_0xf50fe4, 16, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xf50efc..0xf50fdc: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf50fe4 (392 bytes, 98 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto PlantElectricPeashooter_buildSymbols_0xf50fe4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587588));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587588) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantElectricPeashooter", call_1_2, &PlantElectricPeashooter_construct_0xf50eac);
            PlantElectricPeashooter_registerClass_0xf50efc();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2587588));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587588));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587588) = call_3_1;
            auto call_3_2 = PlantFramework_getRtClass_0x7c6f38();
            call_3_1->vfunc_8("PlantElectricPeashooter", call_3_2, &PlantElectricPeashooter_construct_0xf50eac);
            PlantElectricPeashooter_registerClass_0xf50efc();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2587588));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "PlantFramework";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0xf50fe4..0xf5116c: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xf5197c (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    auto Get_ElectricPeashooterProps_0xf5197c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<ElectricPeashooterProps>((void*)(x19));
        }
        return x19;
        // 0xf5197c..0xf51ad8: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x103a510 (496 bytes, 124 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103a510(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_103a67c;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_103a5bc;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_103a5bc:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_103a5c8: // loop header
            auto call_7_1 = sub_14d90ec((x19 + (x21 << 3)), arg1);
            x0 = (int64_t)(call_7_1);
            int64_t prev_x21_7 = x21;
            x21 = (int64_t)((x19 + (x21 << 3)));
            x22 = (int64_t)(((x19 + (prev_x21_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x21 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x21 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x21 = (int64_t)((x21 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_103a61c;
            }
            x24 = (int64_t)(x23);
            loc_103a61c:
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 3));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 8));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 8));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_103a67c:
        x19 = 0;
        goto loc_103a5c8;
        // 0x103a510..0x103a700: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x246f1f8) ---
    //   [0] 0xf50e44  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf50fdc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x163b344  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [3] 0x101fd10  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [16] 0xf5139c  own implementation (rendered above); introduced by PlantFramework
    //   [17] 0x7c8820  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [18] 0xf51174  own implementation (rendered above); introduced by PlantFramework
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
    //   [40] 0xf5116c  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0x7c8834  inherited, implemented by PlantFramework; introduced by PlantFramework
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
    //   [77] 0x7c9f68  inherited, implemented by PlantFramework; introduced by PlantFramework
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
