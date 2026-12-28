// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EffectObject_DamageOverTime | VTable: 0x23acb70 (26 virtual slots) | type_info 0x23acce0 | sizeof: 0x130 (304 bytes)
// C++ name: EffectObject_DamageOverTime
// Inheritance (RTTI primary bases): EffectObject_DamageOverTime -> EffectObject -> Effect_PopAnim -> StandaloneEffect -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EffectObject_DamageOverTime : public EffectObject {
public:
    // Member Fields (24 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int32_t m_standaloneEffectFlags; // +0x10 (StandaloneEffect :: long, default=0)
    float m_screenSpaceOrigin; // +0x14 (StandaloneEffect :: SexyVector2, default={"x":0,"y":0})
    int32_t m_renderLayerOverride; // +0x1c (StandaloneEffect :: long, default=-1)
    int32_t m_renderLayer; // +0x20 (StandaloneEffect :: long, default=0)
    uint64_t m_attachmentTarget; // +0x28 (StandaloneEffect :: RtWeakPtr<RealObject>)
    float m_attachmentScreenSpaceOffset; // +0x30 (StandaloneEffect :: SexyVector2, default={"x":0,"y":0})
    int32_t m_attachmentRenderLayerOffset; // +0x38 (StandaloneEffect :: long, default=0)
    int64_t m_onCompletion; // +0x40 (StandaloneEffect :: RtReflectionDelegateBase)
    bool m_shouldDraw; // +0x98 (StandaloneEffect :: bool, default=true)
    uint64_t m_rig; // +0xb0 (Effect_PopAnim :: RtWeakPtr<PopAnimRig>)
    int64_t m_animSequence; // +0xb8 (Effect_PopAnim :: AnimationSequence, default={"m_animationEntries":[]})
    int32_t m_animSequenceCurrentIndex; // +0xd0 (Effect_PopAnim :: long)
    float m_animSequenceCurrentIndexStartTime; // +0xd4 (Effect_PopAnim :: float)
    float m_xFocusFraction; // +0xd8 (Effect_PopAnim :: float)
    float m_yFocusFraction; // +0xdc (Effect_PopAnim :: float)
    float m_xScale; // +0xe0 (Effect_PopAnim :: float)
    float m_yScale; // +0xe4 (Effect_PopAnim :: float)
    float m_orientation; // +0xe8 (Effect_PopAnim :: float)
    float m_translation; // +0xec (Effect_PopAnim :: SexyVector2, default={"x":0,"y":0})
    uint64_t m_type; // +0x118 (EffectObject :: RtWeakPtr<RtObject>)
    int64_t ptr_120; // +0x120
    int32_t i32_124; // +0x124
    int32_t m_currentState; // +0x128 (EffectObject_DamageOverTime :: long, default=-1)

    // vtable[0] @ 0x8f2950 (104 bytes, 26 instructions)
    // strings: ["EffectObject_DamageOverTime"]
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25731d8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25731d8) = call_1_1;
            auto call_1_2 = EffectObject_getRtClass_0x12f8fe8();
            call_1_1->vfunc_8("EffectObject_DamageOverTime", call_1_2, &EffectObject_DamageOverTime_construct_0x8f29b8);
            EffectObject_DamageOverTime_registerClass_0x8f29f8();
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
        RtWeakPtr_Reset_0x14d9154(&this->m_type);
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
        if (((int32_t)(x19->m_currentState)) == 1) {
            EffectObject_DamageOverTimeProps* props_1_1 = Get_EffectObject_DamageOverTimeProps_0x8f344c(this);
            local_28 = 0;
            local_30 = 0;
            memset@plt(((char*)(&local_28) + 16), 0, 108, /* sret_x8= */ &local_28);
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            x21 = (int64_t)(props_1_1);
            s8 = (float)(props_1_1->DamagePerSecond);
            if (x20 == 0) {
                auto call_2_1 = operator_new@plt(104);
                memset@plt(call_2_1, 0, 104);
                *(int64_t*)((char*)(x23) + 0x10) = call_2_1;
                *(int64_t*)(call_2_1) = &vtable_TimeMgr;
                x20 = (int64_t)(call_2_1);
            }
            *(float*)(&local_30) = (s8 * *(float*)((char*)(x20) + 0x28));
            EffectObject_DamageOverTimeProps* props_3_1 = Get_EffectObject_DamageOverTimeProps_0x8f344c(this);
            x8 = (int64_t)(props_3_1->DamageTypeFlags);
            x9 = (int64_t)((props_3_1->DamageTypeFlags_end - props_3_1->DamageTypeFlags));
            if ((x8_end - x8) == 0) {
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
            EffectObject_DamageOverTimeProps* props_12_1 = Get_EffectObject_DamageOverTimeProps_0x8f344c(this);
            auto call_12_2 = sub_ac4768(this);
            d1 = (double)(simd_scvtf_2s(*(double*)((props_12_1 + 268)))); // 0x8f3740
            d0 = (double)(simd_fcvtzs_2s(simd_pack_f32x2((call_12_2 + simd_lane_f32(d1, 0)), (s1 + simd_lane_f32(d1, 1))))); // 0x8f3748
            *(double*)(&local_18) = d0;
            sub_86f340(sp, 63, &local_18, this->i32_124, ((int32_t)(this->i32_124)), d0, d1);
            if (this != x21) {
                do {
                    x20 = (int64_t)(*(int64_t*)(x19));
                    if (x20 != 0) {
                        auto call_14_1 = Zombie_getRtClass_0xc36fe4();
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
        EffectObject_DamageOverTimeProps* props_0_1 = Get_EffectObject_DamageOverTimeProps_0x8f344c(this);
        x0 = (int64_t)(props_0_1);
        x8 = (int64_t)(props_0_1->RampUpAnimation);
        if (((x0->RampUpAnimation) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) == 0) goto loc_8f3c48;
            loc_8f3c2c: // loop header
            if ((((int32_t)(this->m_currentState)) & (1ULL << 31)) == 0) goto loc_8f3c48;
            x8 = (int64_t)(&this->m_currentState);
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
            if (((int32_t)(this->m_currentState)) < 1) goto loc_8f3dd4;
        }
        loc_8f3c70:
        x8 = (int64_t)(*(uint8_t*)((char*)(x0) + 0xc0));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_8f3c8c;
            goto loc_8f3ca0;
        }
        if (*(int64_t*)((char*)(x0) + 0xc8) != 0) {
            loc_8f3c8c:
            if (((int32_t)(this->m_currentState)) < 2) {
                x8 = 2;
                goto loc_8f3ca4;
            }
        }
        loc_8f3ca0:
        x8 = -1;
        loc_8f3ca4:
        this->m_currentState = ((int32_t)x8);
        EffectObject_DamageOverTimeProps* props_17_1 = Get_EffectObject_DamageOverTimeProps_0x8f344c(this);
        auto call_17_2 = sub_ac4768(this);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        x21 = (int64_t)(props_17_1);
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
        x8 = (int64_t)(&this->m_currentState);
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
        EffectObject_DamageOverTimeProps* props_0_7 = Get_EffectObject_DamageOverTimeProps_0x8f344c(this);
        x0 = (int64_t)(props_0_7);
        x8 = (int64_t)(props_0_7->RampUpAnimation);
        if (((x0->RampUpAnimation) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) == 0) goto loc_8f2fe0;
            loc_8f2fc8: // loop header
            if ((((int32_t)(this->m_currentState)) & (1ULL << 31)) == 0) goto loc_8f2fe0;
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
            if (((int32_t)(this->m_currentState)) < 1) goto loc_8f304c;
        }
        loc_8f3008:
        x8 = (int64_t)(*(uint8_t*)((char*)(x0) + 0xc0));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_8f3024;
            goto loc_8f3038;
        }
        if (*(int64_t*)((char*)(x0) + 0xc8) != 0) {
            loc_8f3024:
            if (((int32_t)(this->m_currentState)) < 2) {
                x8 = 2;
                goto loc_8f303c;
            }
        }
        loc_8f3038:
        x8 = -1;
        loc_8f303c:
        this->m_currentState = ((int32_t)x8);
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
            this->m_currentState = ((int32_t)x8);
            EffectObject_DamageOverTimeProps* props_20_1 = Get_EffectObject_DamageOverTimeProps_0x8f344c(this);
            auto call_20_2 = sub_ac4768(this);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            x20 = (int64_t)(props_20_1);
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
    // helper @ 0x8f28e8 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto EffectObject_DamageOverTime_getRtClass_0x8f28e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25731d8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25731d8) = call_1_1;
            auto call_1_2 = EffectObject_getRtClass_0x12f8fe8();
            call_1_1->vfunc_8("EffectObject_DamageOverTime", call_1_2, &EffectObject_DamageOverTime_construct_0x8f29b8);
            EffectObject_DamageOverTime_registerClass_0x8f29f8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25731d8));
        }
        return x0;
        // 0x8f28e8..0x8f2950: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8f29b8 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    auto EffectObject_DamageOverTime_construct_0x8f29b8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(304);
        sub_8f2ce0();
        return call_0_1;
        // 0x8f29b8..0x8f29f8: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x8f29f8 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto EffectObject_DamageOverTime_registerClass_0x8f29f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                auto vcall_2_2 = x19->vfunc_5(sp, &EffectObject_DamageOverTime_buildSymbols_0x8f2ae0, 304, 0);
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

    // helper @ 0x8f2ae0 (512 bytes, 128 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto EffectObject_DamageOverTime_buildSymbols_0x8f2ae0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25731d8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25731d8) = call_1_1;
            auto call_1_2 = EffectObject_getRtClass_0x12f8fe8();
            call_1_1->vfunc_8("EffectObject_DamageOverTime", call_1_2, &EffectObject_DamageOverTime_construct_0x8f29b8);
            EffectObject_DamageOverTime_registerClass_0x8f29f8();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25731d8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25731d8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25731d8) = call_3_1;
            auto call_3_2 = EffectObject_getRtClass_0x12f8fe8();
            call_3_1->vfunc_8("EffectObject_DamageOverTime", call_3_2, &EffectObject_DamageOverTime_construct_0x8f29b8);
            EffectObject_DamageOverTime_registerClass_0x8f29f8();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25731d8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "EffectObject";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "m_currentState";
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        auto vcall_6_3 = arg0->vfunc_13(arg1, sp, 296, vcall_6_2);
        x0 = (int64_t)(vcall_6_3);
        return x0;
        // 0x8f2ae0..0x8f2ce0: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x8f2ce0 (308 bytes, 77 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8f2ce0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        sub_1231d4c(arg0);
        *(int64_t*)(arg0) = &vtable_EffectObject;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 280));
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(int32_t*)((char*)(arg0) + 0x128) = -1;
        *(int64_t*)(arg0) = &vtable_EffectObject_DamageOverTime;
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
        auto call_2_1 = sub_a38e48(x8, arg0);
        return call_2_1;
        // 0x8f2ce0..0x8f2e14: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (3 unwind)
    }

    // helper @ 0x8f3290 (272 bytes, 68 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    auto sub_8f3290(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0;
        EffectObject_DamageOverTimeProps* props_0_1 = Get_EffectObject_DamageOverTimeProps_0x8f344c();
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(props_0_1);
        x1 = (int64_t)((props_0_1 + 0x90));
        x8 = (int64_t)(*(uint8_t*)((props_0_1 + 0x90)));
        x20 = (int64_t)(props_0_1);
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
    auto Get_EffectObject_DamageOverTimeProps_0x8f344c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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

    // helper @ 0xac4768 (84 bytes, 21 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac4768(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_6d0e2c(*(int64_t*)(0x25a4618), *(float*)((char*)(arg0) + 0x14));
        auto call_0_2 = sub_6d0e2c(*(int64_t*)(0x25a4618), *(float*)((char*)(arg0) + 0x18), *(float*)((char*)(arg0) + 0x18));
        return call_0_2;
        // 0xac4768..0xac47bc: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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
