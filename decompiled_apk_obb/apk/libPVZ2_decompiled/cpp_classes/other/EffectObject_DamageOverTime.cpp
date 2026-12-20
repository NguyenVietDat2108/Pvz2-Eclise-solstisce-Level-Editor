// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EffectObject_DamageOverTime | VTable: 0x23acb70 (26 virtual slots) | type_info 0x23acce0
// C++ name: EffectObject_DamageOverTime
// Inheritance (RTTI primary bases): EffectObject_DamageOverTime -> EffectObject -> Effect_PopAnim -> StandaloneEffect -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EffectObject_DamageOverTime : public EffectObject {
public:
    // Member Fields (5 RtClass / accessed offsets):
    float f32_14; // +0x14
    float f32_18; // +0x18
    int64_t ptr_120; // +0x120
    int32_t i32_124; // +0x124
    int32_t i32_128; // +0x128

    // vtable[0] @ 0x8f2950 (104 bytes, 26 instructions)
    // strings: ["EffectObject_DamageOverTime"]
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25731d8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25731d8) = call_1_1;
            auto call_1_2 = sub_12f8fe8();
            call_1_1->vfunc_8("EffectObject_DamageOverTime", call_1_2, g_data_0x8f29b8);
            sub_8f29f8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25731d8));
        }
        return x0;
        // 0x8f2950..0x8f29b8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x8f2ad8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x8f2ad8..0x8f2ae0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x8f2e14 (256 bytes, 64 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        this->vtable = &vtable_EffectObject_DamageOverTime;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(72);
            memset@plt(call_1_1, 0, 72);
            *(int64_t*)(call_1_1) = &vtable_AudioMgr;
            *(int64_t*)((call_1_1 + 0x18)) = 0;
            *(int64_t*)(&g_data_0x256a180) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = (call_1_1 + 0x18);
            auto call_1_3 = operator_new@plt(16);
            *(int32_t*)(call_1_3) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_1_1 + 56)), call_1_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_1_1 + 48)), call_1_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_1_1) + 0x28) = call_1_3;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        }
        sub_a38e60(x8, this);
        this->vtable = &vtable_EffectObject;
        RtWeakPtr_Reset_0x14d9154((this + 280));
        return Effect_PopAnim_vfunc_2_0x1232ed4(this);
        // 0x8f2e14..0x8f2f14: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (2 unwind)
    }

    // vtable[3] @ 0x8f2f14 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        EffectObject_DamageOverTime_vfunc_2_0x8f2e14(this);
        return operator_delete@plt(this);
        // 0x8f2f14..0x8f2f38: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[18] @ 0x8f359c (940 bytes, 235 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s1 = 0.0f, s8 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d3 = 0.0, d4 = 0.0, d5 = 0.0, d6 = 0.0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_58 = 0, local_70 = 0, local_88 = 0, local_90 = 0;
        auto call_0_1 = EffectObject_vfunc_18_0x12f98a8(this);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(this);
        if (((int32_t)(x19->i32_128)) == 1) {
            auto call_1_1 = sub_8f344c(this);
            local_28 = 0;
            local_30 = 0;
            memset@plt(((char*)(&local_28) + 16), 0, 108, /* sret_x8= */ &local_28);
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            x21 = (int64_t)(call_1_1);
            s8 = (float)(*(float*)((char*)(call_1_1) + 0x11c));
            if (x20 == 0) {
                auto call_2_1 = operator_new@plt(104);
                memset@plt(call_2_1, 0, 104);
                *(int64_t*)((char*)(x23) + 0x10) = call_2_1;
                *(int64_t*)(call_2_1) = &vtable_TimeMgr;
                x20 = (int64_t)(call_2_1);
            }
            *(float*)(&local_30) = (s8 * *(float*)((char*)(x20) + 0x28));
            auto call_3_1 = sub_8f344c(this);
            x8 = (int64_t)(*(int64_t*)((char*)(call_3_1) + 0x120));
            x9 = (int64_t)((*(int64_t*)((char*)(call_3_1) + 0x128) - *(int64_t*)((char*)(call_3_1) + 0x120)));
            if ((*(int64_t*)((char*)(call_3_1) + 0x128) - x8) == 0) {
                x11 = 0;
            } else {
                int64_t prev_x9_5 = x9;
                x9 = (int64_t)(((int64_t)(x9) >> 3));
                x11 = (int64_t)((((uint64_t)(((int64_t)(prev_x9_5) >> 3)) > (uint64_t)(1)) ? ((int64_t)(prev_x9_5) >> 3) : (0 + 1)));
                if ((uint64_t)((((uint64_t)(x9) > (uint64_t)(1)) ? x9 : (0 + 1))) < (uint64_t)(4)) {
                    x10 = 0;
                    x11 = 0;
                } else {
                    x10 = (int64_t)((x11 & 0xfffffffffffffffc));
                    x12 = (int64_t)((x8 + 16));
                    x13 = (int64_t)((x11 & 0xfffffffffffffffc));
                    d0 = (double)(0.0);
                    d1 = (double)(simd_splat_gpr(1));
                    d2 = (double)(0.0);
                    do {
                        d5 = (double)(simd_cmeq_2d(*(__int128*)((char*)(x12) - 0x10), 0)); // 0x8f36ac
                        d6 = (double)(simd_cmeq_2d(*(__int128*)(x12), 0)); // 0x8f36b0
                        d3 = (double)(simd_ushl_2d(d1, *(__int128*)((char*)(x12) - 0x10))); // 0x8f36b4
                        d4 = (double)(simd_ushl_2d(d1, *(__int128*)(x12))); // 0x8f36b8
                        d3 = (double)(simd_bic_16b(d3, d5)); // 0x8f36bc
                        d4 = (double)(simd_bic_16b(d4, d6)); // 0x8f36c0
                        d0 = (double)(simd_orr_16b(d3, d0)); // 0x8f36c4
                        d2 = (double)(simd_orr_16b(d4, d2)); // 0x8f36c8
                        x12 = (int64_t)((x12 + 32));
                        x13 = (int64_t)((x13 - 4));
                    } while (x13 != 0);
                    d0 = (double)(simd_orr_16b(d2, d0)); // 0x8f36d0
                    double prev_d0_9_1 = d0;
                    d0 = (double)(simd_orr_16b(d0, simd_splat_f64x2(simd_lane_f64(d0, 1)))); // 0x8f36d8
                    bool cond_9 = (x11 == x10);
                    x11 = (int64_t)(std::bit_cast<uint64_t>(d0));
                    if (cond_9) goto loc_8f370c;
                }
                x12 = 1;
                do {
                    auto v11_1 = ((*(int64_t*)((char*)(x8) + (x10 << 3)) == 0) ? 0 : (x12 << (*(int64_t*)((char*)(x8) + (x10 << 3)) & 63)));
                    x10 = (int64_t)((x10 + 1));
                    x11 = (int64_t)((v11_1 | x11));
                } while ((uint64_t)(x9) > (uint64_t)(x10));
            }
            loc_8f370c:
            local_28 = 0;
            auto call_12_1 = sub_8f344c(this);
            auto call_12_2 = sub_ac4768(this);
            d1 = (double)(simd_scvtf_2s(*(double*)((call_12_1 + 268)))); // 0x8f3740
            d0 = (double)(simd_fcvtzs_2s(simd_pack_f32x2((call_12_2 + simd_lane_f32(d1, 0)), (s1 + simd_lane_f32(d1, 1))))); // 0x8f3748
            *(double*)(&local_18) = d0;
            sub_86f340(sp, 63, &local_18, this->i32_124, ((int32_t)(this->i32_124)), d0, d1);
            if (this != x21) {
                do {
                    x20 = (int64_t)(*(int64_t*)(x19));
                    if (x20 != 0) {
                        auto call_14_1 = sub_c36fe4();
                        auto vcall_14_2 = x20->vfunc_4(call_14_1);
                        if (((vcall_14_2) & 1) != 0) {
                            auto call_15_1 = sub_c3e430(x20);
                            if (((call_15_1) & 1) != 0) goto loc_8f37c0;
                        }
                    }
                    ((RtObject*)(*(int64_t*)(x19)))->vfunc_35(&local_28);
                    loc_8f37c0:
                    x19 = (int64_t)((x19 + 8));
                } while (x21 != x19);
            }
            if (x19 != 0) {
                operator_delete@plt(x19);
            }
            if (x19 != 0) {
                x8 = (int64_t)(local_90);
                if (x8 != x19) {
                    x20 = (int64_t)(x8);
                    do {
                        x20 = (int64_t)((x20 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x20);
                    } while (x19 != x8);
                    x0 = (int64_t)(local_88);
                    goto loc_8f3820;
                }
                x0 = (int64_t)(x19);
                loc_8f3820:
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_70);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_58);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_40);
            if (x0 != 0) {
                auto call_35_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_35_1);
            }
        }
        return x0;
        // 0x8f359c..0x8f3948: 235 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 59 basic blocks (2 unwind)
    }

    // vtable[23] @ 0x8f3be8 (592 bytes, 148 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_23(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x24 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d1 = 0.0, d8 = 0.0, d9 = 0.0;
        int64_t local_8 = 0, local_c = 0;
        auto call_0_1 = sub_8f344c(this);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(uint8_t*)((char*)(call_0_1) + 0x90));
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x90))) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) == 0) goto loc_8f3c48;
            loc_8f3c2c: // loop header
            if ((((int32_t)(this->i32_128)) & (1ULL << 31)) == 0) goto loc_8f3c48;
            x8 = (int64_t)((this + 296));
            x9 = 0;
            goto loc_8f3ddc;
        }
        if (*(int64_t*)((char*)(x0) + 0x98) != 0) goto loc_8f3c2c;
        loc_8f3c48:
        x8 = (int64_t)(*(uint8_t*)((char*)(x0) + 0xa8));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_8f3c64;
            goto loc_8f3c70;
        }
        if (*(int64_t*)((char*)(x0) + 0xb0) != 0) {
            loc_8f3c64:
            if (((int32_t)(this->i32_128)) < 1) goto loc_8f3dd4;
        }
        loc_8f3c70:
        x8 = (int64_t)(*(uint8_t*)((char*)(x0) + 0xc0));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_8f3c8c;
            goto loc_8f3ca0;
        }
        if (*(int64_t*)((char*)(x0) + 0xc8) != 0) {
            loc_8f3c8c:
            if (((int32_t)(this->i32_128)) < 2) {
                x8 = 2;
                goto loc_8f3ca4;
            }
        }
        loc_8f3ca0:
        x8 = -1;
        loc_8f3ca4:
        this->i32_128 = ((int32_t)x8);
        auto call_17_1 = sub_8f344c(this);
        auto call_17_2 = sub_ac4768(this);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        x21 = (int64_t)(call_17_1);
        d8 = (double)(call_17_2);
        d9 = (double)(d1);
        if (x0 == 0) {
            auto call_18_1 = operator_new@plt(72);
            memset@plt(call_18_1, 0, 72);
            *(int64_t*)(call_18_1) = &vtable_AudioMgr;
            *(int64_t*)((call_18_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x24) + 0x180) = call_18_1;
            *(int64_t*)((char*)(call_18_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_18_1) + 0x10) = (call_18_1 + 0x18);
            auto call_18_3 = operator_new@plt(16);
            *(int32_t*)(call_18_3) = 0;
            *(int64_t*)((char*)(call_18_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_18_1 + 56)), call_18_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_18_1 + 48)), call_18_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_18_1) + 0x28) = call_18_3;
            *(int64_t*)((char*)(call_18_1) + 0x40) = 0;
            x0 = (int64_t)(*(int64_t*)((char*)(x24) + 0x180));
        }
        *(float*)(&local_8) = s8;
        *(float*)(&local_c) = s9;
        sub_a38ecc(x0, this, &local_8);
        x8 = (int64_t)(*(int64_t*)((char*)(x24) + 0x180));
        if (x8 == 0) {
            auto call_20_1 = operator_new@plt(72);
            memset@plt(call_20_1, 0, 72);
            *(int64_t*)(call_20_1) = &vtable_AudioMgr;
            *(int64_t*)((call_20_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x24) + 0x180) = call_20_1;
            *(int64_t*)((char*)(call_20_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_20_1) + 0x10) = (call_20_1 + 0x18);
            auto call_20_3 = operator_new@plt(16);
            *(int32_t*)(call_20_3) = 0;
            *(int64_t*)((char*)(call_20_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_20_1 + 56)), call_20_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_20_1 + 48)), call_20_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_20_1) + 0x28) = call_20_3;
            *(int64_t*)((char*)(call_20_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x24) + 0x180));
        }
        sub_a38b88(x8, (x21 + 240), this);
        loc_8f3de0:
        auto call_24_1 = Effect_PopAnim_vfunc_23_0x1232cb0(this, arg1);
        x0 = (int64_t)(call_24_1);
        return x0;
        loc_8f3dd4:
        x8 = (int64_t)((this + 296));
        x9 = 1;
        loc_8f3ddc:
        *(int32_t*)(x8) = ((int32_t)x9);
        goto loc_8f3de0;
        // 0x8f3be8..0x8f3e38: 148 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 28 basic blocks (1 unwind)
    }

    // vtable[24] @ 0x8f2f38 (856 bytes, 214 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d1 = 0.0, d8 = 0.0, d9 = 0.0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0, local_c = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, arg1);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        sub_8f3290(this, /* sret_x8= */ &local_18);
        sub_1232950(this, &local_18);
        auto v0_6 = (((uint64_t)(uint32_t)(((int32_t)(((int32_t)(((int32_t)(arg2)))))))) | (((uint64_t)(uint32_t)(((int32_t)(((int32_t)(arg3)))))) << 32));
        this->ptr_120 = v0_6;
        auto call_0_7 = sub_8f344c(this);
        x0 = (int64_t)(call_0_7);
        x8 = (int64_t)(*(uint8_t*)((char*)(call_0_7) + 0x90));
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x90))) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) == 0) goto loc_8f2fe0;
            loc_8f2fc8: // loop header
            if ((((int32_t)(this->i32_128)) & (1ULL << 31)) == 0) goto loc_8f2fe0;
            x8 = 0;
            goto loc_8f3050;
        }
        if (*(int64_t*)((char*)(x0) + 0x98) != 0) goto loc_8f2fc8;
        loc_8f2fe0:
        x8 = (int64_t)(*(uint8_t*)((char*)(x0) + 0xa8));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_8f2ffc;
            goto loc_8f3008;
        }
        if (*(int64_t*)((char*)(x0) + 0xb0) != 0) {
            loc_8f2ffc:
            if (((int32_t)(this->i32_128)) < 1) goto loc_8f304c;
        }
        loc_8f3008:
        x8 = (int64_t)(*(uint8_t*)((char*)(x0) + 0xc0));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_8f3024;
            goto loc_8f3038;
        }
        if (*(int64_t*)((char*)(x0) + 0xc8) != 0) {
            loc_8f3024:
            if (((int32_t)(this->i32_128)) < 2) {
                x8 = 2;
                goto loc_8f303c;
            }
        }
        loc_8f3038:
        x8 = -1;
        loc_8f303c:
        this->i32_128 = ((int32_t)x8);
        if (this == 0) {
        } else {
            loc_8f318c:
            x8 = (int64_t)(local_20);
            if (x8 != this) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x20);
                } while (this != x8);
                x0 = (int64_t)(local_18);
                goto loc_8f31c4;
            }
            x0 = (int64_t)(this);
            loc_8f31c4:
            auto call_32_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_32_1);
        }
        do {
            return x0;
            loc_8f304c:
            x8 = 1;
            loc_8f3050:
            this->i32_128 = ((int32_t)x8);
            auto call_20_1 = sub_8f344c(this);
            auto call_20_2 = sub_ac4768(this);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            x20 = (int64_t)(call_20_1);
            d8 = (double)(call_20_2);
            d9 = (double)(d1);
            if (x0 == 0) {
                auto call_21_1 = operator_new@plt(72);
                memset@plt(call_21_1, 0, 72);
                *(int64_t*)(call_21_1) = &vtable_AudioMgr;
                *(int64_t*)((call_21_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x22) + 0x180) = call_21_1;
                *(int64_t*)((char*)(call_21_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_21_1) + 0x10) = (call_21_1 + 0x18);
                auto call_21_3 = operator_new@plt(16);
                *(int32_t*)(call_21_3) = 0;
                *(int64_t*)((char*)(call_21_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_21_1 + 56)), call_21_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_21_1 + 48)), call_21_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_21_1) + 0x28) = call_21_3;
                *(int64_t*)((char*)(call_21_1) + 0x40) = 0;
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
            }
            *(float*)(&local_8) = s8;
            *(float*)(&local_c) = s9;
            sub_a38ecc(x0, this, &local_8);
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
            if (x8 == 0) {
                auto call_23_1 = operator_new@plt(72);
                memset@plt(call_23_1, 0, 72);
                *(int64_t*)(call_23_1) = &vtable_AudioMgr;
                *(int64_t*)((call_23_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x22) + 0x180) = call_23_1;
                *(int64_t*)((char*)(call_23_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_23_1) + 0x10) = (call_23_1 + 0x18);
                auto call_23_3 = operator_new@plt(16);
                *(int32_t*)(call_23_3) = 0;
                *(int64_t*)((char*)(call_23_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_23_1 + 56)), call_23_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_23_1 + 48)), call_23_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_23_1) + 0x28) = call_23_3;
                *(int64_t*)((char*)(call_23_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
            }
            auto call_24_1 = sub_a38b88(x8, (x20 + 216), this);
            x0 = (int64_t)(call_24_1);
        } while (this == 0);
        goto loc_8f318c;
        // 0x8f2f38..0x8f3290: 214 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 51 basic blocks (4 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x66f0e4 (224 bytes, 56 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto Plant_GetAnimRig_0x66f0e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 280), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_66f158;
            }
        }
        x20 = 0;
        loc_66f158:
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        auto call_4_3 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, (x20 + 80));
        x0 = (int64_t)(call_4_3);
        return x0;
        // 0x66f0e4..0x66f1c4: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x8f2174 (216 bytes, 54 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8f2174(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_2_1);
                *(uint8_t*)((char*)(call_2_1) + 0x20) = 0;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("EffectObject_DamageOverTimeProps");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("EffectObject_DamageOverTimeProps") + 0x10);
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x8f2254, 312, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x8f2174..0x8f224c: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x8f29f8 (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8f29f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0xb) = *(__int128*)((char*)("EffectObject_DamageOverTime") + 0xb);
                *(__int128*)(call_2_1) = *(__int128*)("EffectObject_DamageOverTime");
                *(uint8_t*)((char*)(call_2_1) + 0x1b) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x8f2ae0, 304, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x8f29f8..0x8f2ad8: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x8f3290 (272 bytes, 68 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    auto sub_8f3290(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0;
        auto call_0_1 = sub_8f344c();
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(call_0_1);
        x1 = (int64_t)((call_0_1 + 0x90));
        x8 = (int64_t)(*(uint8_t*)((call_0_1 + 0x90)));
        x20 = (int64_t)(call_0_1);
        if ((((int32_t)(*(uint8_t*)((x0 + 0x90)))) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_8f32d4;
            goto loc_8f32e0;
        }
        if (*(int64_t*)((char*)(x20) + 0x98) != 0) {
            loc_8f32d4:
            auto call_4_1 = sub_1230928(sret_x8, x1, 0);
            x0 = (int64_t)(call_4_1);
        }
        loc_8f32e0:
        x1 = (int64_t)((x20 + 0xa8));
        x8 = (int64_t)(*(uint8_t*)((x20 + 0xa8)));
        if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_8f3300;
            goto loc_8f3310;
        }
        if (*(int64_t*)((char*)(x20) + 0xb0) != 0) {
            loc_8f3300:
            auto call_9_1 = sub_1230b0c(sret_x8, x1, 0, *(float*)((char*)(x20) + 0x108));
            x0 = (int64_t)(call_9_1);
        }
        loc_8f3310:
        x1 = (int64_t)((x20 + 0xc0));
        x8 = (int64_t)(*(uint8_t*)((x20 + 0xc0)));
        if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_8f3330;
            goto loc_8f333c;
        }
        if (*(int64_t*)((char*)(x20) + 0xc8) != 0) {
            loc_8f3330:
            auto call_14_1 = sub_1230928(sret_x8, x1, 0);
            x0 = (int64_t)(call_14_1);
        }
        loc_8f333c:
        return x0;
        // 0x8f3290..0x8f33a0: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // helper @ 0x8f344c (336 bytes, 84 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    auto sub_8f344c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        Plant_GetAnimRig_0x66f0e4(/* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<EffectObject_DamageOverTimeProps>((void*)(x19));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0x8f344c..0x8f359c: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0xa38e60 (24 bytes, 6 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a38e60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x1 = (int64_t)(arg1);
        if (x0 != 0) {
            return x0->vfunc_17();
        }
        return x0;
        // 0xa38e60..0xa38e78: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xac4768 (84 bytes, 21 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    auto sub_ac4768(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_6d0e2c(*(int64_t*)(0x25a4618), this->f32_14);
        auto call_0_2 = sub_6d0e2c(*(int64_t*)(0x25a4618), this->f32_18, this->f32_18);
        return call_0_2;
        // 0xac4768..0xac47bc: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12f67c0 (104 bytes, 26 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12f67c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2590b58));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2590b58) = call_1_1;
            auto call_1_2 = sub_d1faf8();
            call_1_1->vfunc_8("EffectObjectPropertySheet", call_1_2, g_data_0x12f6890);
            sub_12f690c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2590b58));
        }
        return x0;
        // 0x12f67c0..0x12f6828: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12f690c (8088 bytes, 2022 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12f690c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0;
        local_80 = 0;
        local_88 = 0;
        local_80 = 40;
        local_90 = 0;
        local_68 = 0;
        local_70 = 0;
        local_78 = 0;
        std::string sso_80 = "RENDER_LAYER_INVALID";
        local_98 = -1;
        sub_5baa34(&local_68, &sso_80);
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_2_1 = operator_new@plt(32);
        local_90 = (int64_t)(call_2_1);
        *(uint8_t*)((char*)(call_2_1) + 0x1d) = 0;
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)(&local_80) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_2_1) + 0xd) = *(__int128*)((char*)("RENDER_LAYER_STAGE_BACKGROUND") + 0xd);
        *(__int128*)(call_2_1) = *(__int128*)("RENDER_LAYER_STAGE_BACKGROUND");
        local_98 = 100000;
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_6_1 = operator_new@plt(32);
        *(__int128*)((char*)(call_6_1) + 0x9) = *(__int128*)((char*)("RENDER_LAYER_ABOVE_GROUND") + 0x9);
        local_90 = (int64_t)(call_6_1);
        *(uint8_t*)((char*)(call_6_1) + 0x19) = 0;
        *(__int128*)(call_6_1) = *(__int128*)("RENDER_LAYER_ABOVE_GROUND");
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)(&local_80) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        local_98 = (int64_t)(((int32_t)((150100 - 100))));
        x8 = (int64_t)(local_70);
        x24 = 150100;
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        sso_80 = "RENDER_LAYER_UI_BOTTOM";
        local_98 = (int64_t)(((int32_t)((199999 + 1))));
        x8 = (int64_t)(local_70);
        x23 = 199999;
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&sso_80);
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        sso_80 = "RENDER_LAYER_GROUND";
        local_98 = 300000;
        x8 = (int64_t)(local_70);
        x22 = 300000;
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&sso_80);
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        sso_80 = "RENDER_LAYER_LAWN";
        local_98 = 400000;
        x8 = (int64_t)(local_70);
        x21 = 400000;
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&sso_80);
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        sso_80 = "RENDER_LAYER_TOP";
        local_98 = 500000;
        x8 = (int64_t)(local_70);
        x19 = 500000;
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&sso_80);
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        sso_80 = "RENDER_LAYER_FOG";
        local_98 = 600000;
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&sso_80);
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        sso_80 = "RENDER_LAYER_COIN_BANK";
        local_98 = 650000;
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&sso_80);
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        sso_80 = "RENDER_LAYER_UI";
        local_98 = 700000;
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&sso_80);
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        sso_80 = "RENDER_LAYER_UI_TOP";
        local_98 = 800000;
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&sso_80);
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        sso_80 = "RENDER_LAYER_ABOVE_UI";
        local_98 = 900000;
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&sso_80);
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_46_1 = operator_new@plt(32);
        local_90 = (int64_t)(call_46_1);
        *(uint8_t*)((char*)(call_46_1) + 0x18) = 0;
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(__int128*)(&local_80) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_46_1) + 0x10) = *(int64_t*)((char*)("RENDER_LAYER_SCREEN_FADE") + 0x10);
        *(__int128*)(call_46_1) = *(__int128*)("RENDER_LAYER_SCREEN_FADE");
        local_98 = 0xf4240;
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_50_1 = operator_new@plt(32);
        *(__int128*)(&local_80) = *(__int128*)(&local_50);
        local_90 = (int64_t)(call_50_1);
        *(uint8_t*)((char*)(call_50_1) + 0x1d) = 0;
        *(__int128*)((char*)(call_50_1) + 0xd) = *(__int128*)((char*)("RENDER_LAYER_DARK_BRAZIER_TOP") + 0xd);
        *(__int128*)(call_50_1) = *(__int128*)("RENDER_LAYER_DARK_BRAZIER_TOP");
        local_98 = (int64_t)(((int32_t)x24));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_54_1 = operator_new@plt(32);
        local_90 = (int64_t)(call_54_1);
        *(uint8_t*)((char*)(call_54_1) + 0x1a) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)(&local_80) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_54_1) + 0xa) = *(__int128*)((char*)("RENDER_LAYER_TIDE_WET_SAND") + 0xa);
        *(__int128*)(call_54_1) = *(__int128*)("RENDER_LAYER_TIDE_WET_SAND");
        local_98 = (int64_t)(((int32_t)x24));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_58_1 = operator_new@plt(32);
        *(__int128*)(&local_80) = *(__int128*)(&local_50);
        local_90 = (int64_t)(call_58_1);
        *(uint8_t*)((char*)(call_58_1) + 0x1d) = 0;
        *(__int128*)((char*)(call_58_1) + 0xd) = *(__int128*)((char*)("RENDER_LAYER_TIDE_LOWER_LAYER") + 0xd);
        *(__int128*)(call_58_1) = *(__int128*)("RENDER_LAYER_TIDE_LOWER_LAYER");
        local_98 = (int64_t)(((int32_t)((((int32_t)x24) + 1))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_62_1 = operator_new@plt(48);
        *(uint8_t*)((char*)(call_62_1) + 0x22) = 69;
        *(__int128*)(call_62_1) = *(__int128*)("RENDER_LAYER_TIDE_UNDERWATER_SQUARE");
        *(__int128*)((char*)(call_62_1) + 0x10) = *(__int128*)((char*)("RENDER_LAYER_TIDE_UNDERWATER_SQUARE") + 0x10);
        *(uint16_t*)((char*)(call_62_1) + 0x20) = 21057;
        local_90 = (int64_t)(call_62_1);
        *(uint8_t*)((char*)(call_62_1) + 0x23) = 0;
        *(__int128*)(&local_80) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        local_98 = (int64_t)(((int32_t)((((int32_t)x24) + 2))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_66_1 = operator_new@plt(32);
        *(__int128*)(&local_80) = *(__int128*)(&local_50);
        local_90 = (int64_t)(call_66_1);
        *(uint8_t*)((char*)(call_66_1) + 0x1d) = 0;
        *(__int128*)((char*)(call_66_1) + 0xd) = *(__int128*)((char*)("RENDER_LAYER_TIDE_UPPER_LAYER") + 0xd);
        *(__int128*)(call_66_1) = *(__int128*)("RENDER_LAYER_TIDE_UPPER_LAYER");
        local_98 = (int64_t)(((int32_t)((((int32_t)x24) + 3))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_70_1 = operator_new@plt(32);
        *(__int128*)(&local_80) = *(__int128*)(&local_50);
        local_90 = (int64_t)(call_70_1);
        *(uint8_t*)((char*)(call_70_1) + 0x1d) = 0;
        *(__int128*)((char*)(call_70_1) + 0xd) = *(__int128*)((char*)("RENDER_LAYER_STAGE_FOREGROUND") + 0xd);
        *(__int128*)(call_70_1) = *(__int128*)("RENDER_LAYER_STAGE_FOREGROUND");
        local_98 = (int64_t)(((int32_t)((((int32_t)x24) + 900))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_74_1 = operator_new@plt(48);
        *(__int128*)(call_74_1) = *(__int128*)("RENDER_LAYER_STAGE_FOREGROUND_SHADOW");
        *(__int128*)((char*)(call_74_1) + 0x10) = *(__int128*)((char*)("RENDER_LAYER_STAGE_FOREGROUND_SHADOW") + 0x10);
        *(int32_t*)((char*)(call_74_1) + 0x20) = 0x574f4441;
        local_90 = (int64_t)(call_74_1);
        *(uint8_t*)((char*)(call_74_1) + 0x24) = 0;
        *(__int128*)(&local_80) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
        local_98 = (int64_t)(((int32_t)((((int32_t)x24) + 901))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        sso_80 = "RENDER_LAYER_TIDE_SIGN";
        local_98 = (int64_t)(((int32_t)((((int32_t)x24) + 902))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&sso_80);
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_82_1 = operator_new@plt(32);
        local_90 = (int64_t)(call_82_1);
        *(uint8_t*)((char*)(call_82_1) + 0x1b) = 0;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)(&local_80) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_82_1) + 0xb) = *(__int128*)((char*)("RENDER_LAYER_POWER_TILE_DOT") + 0xb);
        *(__int128*)(call_82_1) = *(__int128*)("RENDER_LAYER_POWER_TILE_DOT");
        local_98 = (int64_t)(((int32_t)x23));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        sso_80 = "RENDER_LAYER_SHADOWS";
        local_98 = (int64_t)(((int32_t)((((int32_t)x22) + 2))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&sso_80);
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_90_1 = operator_new@plt(32);
        local_90 = (int64_t)(call_90_1);
        *(uint8_t*)((char*)(call_90_1) + 0x1c) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)(&local_80) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_90_1) + 0xc) = *(__int128*)((char*)("RENDER_LAYER_GHOSTPEPPER_FOG") + 0xc);
        *(__int128*)(call_90_1) = *(__int128*)("RENDER_LAYER_GHOSTPEPPER_FOG");
        local_98 = (int64_t)(((int32_t)((((int32_t)x22) + 3))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_94_1 = operator_new@plt(32);
        local_90 = (int64_t)(call_94_1);
        *(uint8_t*)((char*)(call_94_1) + 0x17) = 0;
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(__int128*)(&local_80) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_94_1) + 0xf) = *(int64_t*)((char*)("RENDER_LAYER_DIRTY_LAWN") + 0xf);
        *(__int128*)(call_94_1) = *(__int128*)("RENDER_LAYER_DIRTY_LAWN");
        local_98 = (int64_t)(((int32_t)((((int32_t)x22) + 1))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        sso_80 = "RENDER_LAYER_TILES";
        local_98 = (int64_t)(((int32_t)((((int32_t)x21) + 1))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&sso_80);
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_102_1 = operator_new@plt(32);
        local_90 = (int64_t)(call_102_1);
        *(uint8_t*)((char*)(call_102_1) + 0x1e) = 0;
        *(__int128*)(&local_80) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_102_1) + 0xe) = *(__int128*)((char*)("RENDER_LAYER_PROTECT_THE_PLANT") + 0xe);
        *(__int128*)(call_102_1) = *(__int128*)("RENDER_LAYER_PROTECT_THE_PLANT");
        local_98 = (int64_t)(((int32_t)((((int32_t)x21) + 5))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_106_1 = operator_new@plt(32);
        *(__int128*)(&local_80) = *(__int128*)(&local_50);
        local_90 = (int64_t)(call_106_1);
        *(uint8_t*)((char*)(call_106_1) + 0x17) = 0;
        *(int64_t*)((char*)(call_106_1) + 0xf) = *(int64_t*)((char*)("RENDER_LAYER_LAVA_CRACK") + 0xf);
        *(__int128*)(call_106_1) = *(__int128*)("RENDER_LAYER_LAVA_CRACK");
        local_98 = (int64_t)(((int32_t)((((int32_t)x21) + 7))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        sso_80 = "RENDER_LAYER_LILYPAD";
        local_98 = (int64_t)(((int32_t)((((int32_t)x21) + 9))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&sso_80);
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        sso_80 = "RENDER_LAYER_SAP";
        local_98 = (int64_t)(((int32_t)((((int32_t)x21) + 10))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&sso_80);
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_118_1 = operator_new@plt(32);
        *(__int128*)(&local_80) = *(__int128*)(&local_30);
        local_90 = (int64_t)(call_118_1);
        *(uint8_t*)((char*)(call_118_1) + 0x19) = 0;
        *(__int128*)((char*)(call_118_1) + 0x9) = *(__int128*)((char*)("RENDER_LAYER_SHADOWPORTAL") + 0x9);
        *(__int128*)(call_118_1) = *(__int128*)("RENDER_LAYER_SHADOWPORTAL");
        local_98 = (int64_t)(((int32_t)((((int32_t)x21) + 11))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        sso_80 = "RENDER_LAYER_RAILCART";
        local_98 = (int64_t)(((int32_t)((((int32_t)x21) + 100))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&sso_80);
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_126_1 = operator_new@plt(32);
        local_90 = (int64_t)(call_126_1);
        *(uint8_t*)((char*)(call_126_1) + 0x1f) = 0;
        *(__int128*)(&local_80) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_126_1) + 0xf) = *(__int128*)((char*)("RENDER_LAYER_BOMBEGRANATE_SEEDS") + 0xf);
        *(__int128*)(call_126_1) = *(__int128*)("RENDER_LAYER_BOMBEGRANATE_SEEDS");
        local_98 = (int64_t)(((int32_t)((((int32_t)x21) + 110))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_130_1 = operator_new@plt(32);
        *(__int128*)(&local_80) = *(__int128*)(&local_0);
        local_90 = (int64_t)(call_130_1);
        *(uint8_t*)((char*)(call_130_1) + 0x1c) = 0;
        *(__int128*)((char*)(call_130_1) + 0xc) = *(__int128*)((char*)("RENDER_LAYER_MOONFLOWER_GLOW") + 0xc);
        *(__int128*)(call_130_1) = *(__int128*)("RENDER_LAYER_MOONFLOWER_GLOW");
        local_98 = (int64_t)(((int32_t)((((int32_t)x21) + 500))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_134_1 = operator_new@plt(32);
        *(__int128*)(&local_80) = *(__int128*)(&local_10);
        local_90 = (int64_t)(call_134_1);
        *(uint8_t*)((char*)(call_134_1) + 0x1b) = 0;
        *(__int128*)((char*)(call_134_1) + 0xb) = *(__int128*)((char*)("RENDER_LAYER_ELECTRIC_FENCE") + 0xb);
        *(__int128*)(call_134_1) = *(__int128*)("RENDER_LAYER_ELECTRIC_FENCE");
        local_98 = (int64_t)(((int32_t)((((int32_t)x21) + 600))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_138_1 = operator_new@plt(32);
        *(__int128*)(&local_80) = *(__int128*)(&local_40);
        local_90 = (int64_t)(call_138_1);
        *(uint8_t*)((char*)(call_138_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_138_1) + 0x10) = *(int64_t*)((char*)("RENDER_LAYER_GRAVE_STONE") + 0x10);
        *(__int128*)(call_138_1) = *(__int128*)("RENDER_LAYER_GRAVE_STONE");
        local_98 = (int64_t)(((int32_t)((((int32_t)x21) + 1000))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        sso_80 = "RENDER_LAYER_PLANT";
        local_98 = (int64_t)(((int32_t)((((int32_t)x21) + 3000))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&sso_80);
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        sso_80 = "RENDER_LAYER_CREATURE";
        local_98 = 406000;
        x8 = (int64_t)(local_70);
        x21 = 406000;
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&sso_80);
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_150_1 = operator_new@plt(32);
        *(__int128*)(&local_80) = *(__int128*)(&local_20);
        local_90 = (int64_t)(call_150_1);
        *(uint8_t*)((char*)(call_150_1) + 0x1a) = 0;
        *(__int128*)((char*)(call_150_1) + 0xa) = *(__int128*)((char*)("RENDER_LAYER_LOSTCITY_TENT") + 0xa);
        *(__int128*)(call_150_1) = *(__int128*)("RENDER_LAYER_LOSTCITY_TENT");
        local_98 = (int64_t)(((int32_t)((((int32_t)x21) + 990))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        sso_80 = "RENDER_LAYER_ZOMBIE";
        local_98 = (int64_t)(((int32_t)((((int32_t)x21) + 1000))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&sso_80);
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_158_1 = operator_new@plt(48);
        local_90 = (int64_t)(call_158_1);
        *(uint8_t*)((char*)(call_158_1) + 0x20) = 0;
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(&local_80) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_158_1) = *(__int128*)("RENDER_LAYER_PLANT_ABOVE_ZOMBIES");
        *(__int128*)((char*)(call_158_1) + 0x10) = *(__int128*)((char*)("RENDER_LAYER_PLANT_ABOVE_ZOMBIES") + 0x10);
        local_98 = (int64_t)(((int32_t)((((int32_t)x21) + 3000))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_162_1 = operator_new@plt(32);
        *(__int128*)(&local_80) = *(__int128*)(&local_50);
        local_90 = (int64_t)(call_162_1);
        *(uint8_t*)((char*)(call_162_1) + 0x17) = 0;
        *(int64_t*)((char*)(call_162_1) + 0xf) = *(int64_t*)((char*)("RENDER_LAYER_PROJECTILE") + 0xf);
        *(__int128*)(call_162_1) = *(__int128*)("RENDER_LAYER_PROJECTILE");
        local_98 = 412000;
        x8 = (int64_t)(local_70);
        x21 = 412000;
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_166_1 = operator_new@plt(32);
        *(__int128*)(&local_80) = *(__int128*)(&local_50);
        local_90 = (int64_t)(call_166_1);
        *(uint8_t*)((char*)(call_166_1) + 0x17) = 0;
        *(int64_t*)((char*)(call_166_1) + 0xf) = *(int64_t*)((char*)("RENDER_LAYER_LAWN_MOWER") + 0xf);
        *(__int128*)(call_166_1) = *(__int128*)("RENDER_LAYER_LAWN_MOWER");
        local_98 = (int64_t)(((int32_t)((((int32_t)x21) + 1000))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        sso_80 = "RENDER_LAYER_PARTICLE";
        local_98 = (int64_t)(((int32_t)((((int32_t)x21) + 2000))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&sso_80);
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_174_1 = operator_new@plt(48);
        *(__int128*)(&local_80) = *(__int128*)(&local_40);
        local_90 = (int64_t)(call_174_1);
        *(uint8_t*)((char*)(call_174_1) + 0x20) = 0;
        *(__int128*)(call_174_1) = *(__int128*)("RENDER_LAYER_DROPPED_SEEDPACKETS");
        *(__int128*)((char*)(call_174_1) + 0x10) = *(__int128*)((char*)("RENDER_LAYER_DROPPED_SEEDPACKETS") + 0x10);
        local_98 = (int64_t)(((int32_t)((((int32_t)x19) + 1000))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_178_1 = operator_new@plt(48);
        *(__int128*)(&local_80) = *(__int128*)(&local_40);
        local_90 = (int64_t)(call_178_1);
        *(uint8_t*)((char*)(call_178_1) + 0x20) = 0;
        *(__int128*)(call_178_1) = *(__int128*)("RENDER_LAYER_END_OF_LEVEL_REWARD");
        *(__int128*)((char*)(call_178_1) + 0x10) = *(__int128*)((char*)("RENDER_LAYER_END_OF_LEVEL_REWARD") + 0x10);
        local_98 = (int64_t)(((int32_t)((((int32_t)x19) + 2000))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_182_1 = operator_new@plt(32);
        *(__int128*)(&local_80) = *(__int128*)(&local_50);
        local_90 = (int64_t)(call_182_1);
        *(uint8_t*)((char*)(call_182_1) + 0x17) = 0;
        *(int64_t*)((char*)(call_182_1) + 0xf) = *(int64_t*)((char*)("RENDER_LAYER_ROW_OFFSET") + 0xf);
        *(__int128*)(call_182_1) = *(__int128*)("RENDER_LAYER_ROW_OFFSET");
        local_98 = 16000;
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_186_1 = operator_new@plt(48);
        *(__int128*)((char*)(call_186_1) + 0x19) = *(__int128*)((char*)("RENDER_LAYER_GLITTER_RAINBOW_FRONT_OFFSET") + 0x19);
        *(__int128*)(call_186_1) = *(__int128*)("RENDER_LAYER_GLITTER_RAINBOW_FRONT_OFFSET");
        *(__int128*)((char*)(call_186_1) + 0x10) = *(__int128*)((char*)("RENDER_LAYER_GLITTER_RAINBOW_FRONT_OFFSET") + 0x10);
        local_90 = (int64_t)(call_186_1);
        *(uint8_t*)((char*)(call_186_1) + 0x29) = 0;
        *(__int128*)(&local_80) = *(__int128*)(&"1") /* rodata 0x1b8fba0: i32x4={49, 0, 41, 0} */;
        local_98 = -500;
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_190_1 = operator_new@plt(48);
        local_90 = (int64_t)(call_190_1);
        *(__int128*)(&local_80) = *(__int128*)(&"1") /* rodata 0x1b8f160: i32x4={49, 0, 40, 0} */;
        *(__int128*)(call_190_1) = *(__int128*)("RENDER_LAYER_GLITTER_RAINBOW_BACK_OFFSET");
        *(__int128*)((char*)(call_190_1) + 0x10) = *(__int128*)((char*)("RENDER_LAYER_GLITTER_RAINBOW_BACK_OFFSET") + 0x10);
        *(uint8_t*)((char*)(call_190_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_190_1) + 0x20) = *(int64_t*)((char*)("RENDER_LAYER_GLITTER_RAINBOW_BACK_OFFSET") + 0x20);
        local_98 = -2500;
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        auto call_194_1 = sub_1624024();
        if (call_194_1 != 0) {
            auto call_195_1 = sub_162413c();
            x0 = (int64_t)(call_195_1);
            if (x0 != 0) {
                sso_80 = "RenderLayer";
                x0->vfunc_6(&sso_80, &local_68, 0);
            }
        }
        if (x19 != 0) {
            x8 = (int64_t)(local_70);
            if (x8 != x19) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x19 != x8);
                x0 = (int64_t)(local_68);
                goto loc_12f8638;
            }
            x0 = (int64_t)(x19);
            loc_12f8638:
            operator_delete@plt(x0);
        }
        auto call_207_1 = sub_1624024();
        x0 = (int64_t)(call_207_1);
        if (x0 != 0) {
            auto call_208_1 = sub_162413c();
            x0 = (int64_t)(call_208_1);
            x19 = (int64_t)(call_208_1);
            if (x0 != 0) {
                auto call_209_1 = operator_new@plt(32);
                local_90 = (int64_t)(call_209_1);
                *(__int128*)((char*)(call_209_1) + 0x9) = *(__int128*)((char*)("EffectObjectPropertySheet") + 0x9);
                *(__int128*)(call_209_1) = *(__int128*)("EffectObjectPropertySheet");
                *(__int128*)(&local_80) = *(__int128*)(&local_30);
                *(uint8_t*)((char*)(call_209_1) + 0x19) = 0;
                auto vcall_209_2 = x19->vfunc_5(&local_80, g_data_0x12f88ac, 144, 0);
                x0 = (int64_t)(vcall_209_2);
                if (((local_80) & 1) != 0) {
                    auto call_210_1 = operator_delete@plt(local_90);
                    x0 = (int64_t)(call_210_1);
                }
            }
        }
        return x0;
        // 0x12f690c..0x12f88a4: 2022 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 308 basic blocks (79 unwind)
    }

    // helper @ 0x12f8fe8 (104 bytes, 26 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12f8fe8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2590b60));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2590b60) = call_1_1;
            auto call_1_2 = sub_1230edc();
            call_1_1->vfunc_8("EffectObject", call_1_2, g_data_0x12f90b8);
            sub_12f9120();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2590b60));
        }
        return x0;
        // 0x12f8fe8..0x12f9050: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12f9120 (204 bytes, 51 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12f9120(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "EffectObject";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x12f91f4, 288, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x12f9120..0x12f91ec: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (26 slots of 0x23acb70) ---
    //   [0] 0x8f2950  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x8f2ad8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x8f2e14  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x8f2f14  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x1231ed0  inherited, implemented by Effect_PopAnim; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x66f0e0  inherited, implemented by StandaloneEffect; introduced by GameObject
    //   [13] 0x1232700  inherited, implemented by Effect_PopAnim; introduced by StandaloneEffect
    //   [14] 0x123260c  inherited, implemented by Effect_PopAnim; introduced by StandaloneEffect
    //   [15] 0xac4ce0  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [16] 0x123320c  inherited, implemented by Effect_PopAnim; introduced by StandaloneEffect
    //   [17] 0x12325f4  inherited, implemented by Effect_PopAnim; introduced by StandaloneEffect
    //   [18] 0x8f359c  own implementation (rendered above); introduced by StandaloneEffect
    //   [19] 0x12f98a4  inherited, implemented by EffectObject; introduced by StandaloneEffect
    //   [20] 0xac510c  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [21] 0xac5160  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [22] 0x1232614  inherited, implemented by Effect_PopAnim; introduced by Effect_PopAnim
    //   [23] 0x8f3be8  own implementation (rendered above); introduced by Effect_PopAnim
    //   [24] 0x8f2f38  own implementation (rendered above); introduced by EffectObject
    //   [25] 0x12f9778  inherited, implemented by EffectObject; introduced by EffectObject
};
