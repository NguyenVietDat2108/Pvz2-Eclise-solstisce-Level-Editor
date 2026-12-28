// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Effect_GroundEffectSurf | VTable: 0x23af820 (24 virtual slots) | type_info 0x23af9d0 | sizeof: 0x120 (288 bytes)
// C++ name: Effect_GroundEffectSurf
// Inheritance (RTTI primary bases): Effect_GroundEffectSurf -> Effect_PopAnim -> StandaloneEffect -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Effect_GroundEffectSurf : public Effect_PopAnim {
public:
    // Member Fields (21 RtClass / accessed offsets):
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
    float m_scale; // +0x118 (Effect_GroundEffectSurf :: float, default=0.1)

    // vtable[0] @ 0x90793c (104 bytes, 26 instructions)
    // strings: ["Effect_GroundEffectSurf"]
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2573688));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2573688) = call_1_1;
            auto call_1_2 = Effect_PopAnim_getRtClass_0x1230edc();
            call_1_1->vfunc_8("Effect_GroundEffectSurf", call_1_2, &Effect_GroundEffectSurf_construct_0x9079a4);
            Effect_GroundEffectSurf_registerClass_0x907a00();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2573688));
        }
        return x0;
        // 0x90793c..0x9079a4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x907ae0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x907ae0..0x907ae8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x9080ac (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Effect_PopAnim_vfunc_2_0x1232ed4(this);
        return operator_delete@plt(this);
        // 0x9080ac..0x9080d0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[18] @ 0x907d30 (236 bytes, 59 instructions)
    // floats: [0,-0.5,2.5,1,0.9,0.1,-0.15,0.08]
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        Effect_PopAnim_vfunc_18_0x1232cb4(this);
        auto call_0_2 = sub_ac4a98(this);
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(call_0_2);
        s8 = (float)(0.0f);
        if (x0 != 0) {
            auto call_1_1 = Plant_getRtClass_0x126b964();
            auto vcall_1_2 = x20->vfunc_4(call_1_1);
            x0 = (int64_t)(vcall_1_2);
            if (((x0) & 1) != 0) {
                if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x148))) != 0) {
                    auto call_3_1 = sub_1271f60(x20);
                    nzcv = arm64_fcmp_nzcv(((call_3_1 + -0.5f) / 2.5f), 0.0f); // 0x907d9c
                    x0 = (int64_t)(call_3_1);
                    s0 = (float)(((call_3_1 + -0.5f) / 2.5f));
                    if (((x0 + -0.5f) / 2.5f) > 0.0f) {
                        nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x907dac
                        s8 = (float)(1.0f);
                        if (s0 >= s8) goto loc_907dd8;
                        auto call_5_1 = sub_7ca638(1);
                        x0 = (int64_t)(call_5_1);
                        s8 = (float)(((call_5_1 * 0.9f) + *(float*)((char*)(x20) + 0x4cc)));
                        goto loc_907dd8;
                    }
                    s8 = (float)(*(float*)((char*)(x20) + 0x4cc));
                }
            }
        }
        loc_907dd8:
        nzcv = arm64_fcmp_nzcv(s8, (this->m_scale + 0.08f)); // 0x907df8
        s0 = (float)(((s8 >= (this->m_scale + 0.08f)) ? (this->m_scale + 0.08f) : s8)); // 0x907dfc
        nzcv = arm64_fcmp_nzcv(s8, (this->m_scale + -0.15f)); // 0x907e00
        s0 = (float)(((s8 > (this->m_scale + -0.15f)) ? s0 : (this->m_scale + -0.15f))); // 0x907e04
        this->m_scale = s0;
        return s0;
        // 0x907d30..0x907e1c: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[19] @ 0x907ec8 (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_907ef4(this);
        return Effect_PopAnim_vfunc_19_0x1232e0c(this, arg1);
        // 0x907ec8..0x907ef4: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x9078d4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto Effect_GroundEffectSurf_getRtClass_0x9078d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2573688));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2573688) = call_1_1;
            auto call_1_2 = Effect_PopAnim_getRtClass_0x1230edc();
            call_1_1->vfunc_8("Effect_GroundEffectSurf", call_1_2, &Effect_GroundEffectSurf_construct_0x9079a4);
            Effect_GroundEffectSurf_registerClass_0x907a00();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2573688));
        }
        return x0;
        // 0x9078d4..0x90793c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9079a4 (92 bytes, 23 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    auto Effect_GroundEffectSurf_construct_0x9079a4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(288);
        sub_1231d4c();
        *(int64_t*)(call_0_1) = &vtable_Effect_GroundEffectSurf;
        *(int32_t*)((char*)(call_0_1) + 0x118) = ((int32_t)(0x3dcccccd /* 0.1f */));
        return call_0_1;
        // 0x9079a4..0x907a00: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x907a00 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto Effect_GroundEffectSurf_registerClass_0x907a00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("Effect_GroundEffectSurf") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("Effect_GroundEffectSurf");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &Effect_GroundEffectSurf_buildSymbols_0x907ae8, 288, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x907a00..0x907ae0: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x907ae8 (500 bytes, 125 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto Effect_GroundEffectSurf_buildSymbols_0x907ae8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2573688));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2573688) = call_1_1;
            auto call_1_2 = Effect_PopAnim_getRtClass_0x1230edc();
            call_1_1->vfunc_8("Effect_GroundEffectSurf", call_1_2, &Effect_GroundEffectSurf_construct_0x9079a4);
            Effect_GroundEffectSurf_registerClass_0x907a00();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2573688));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2573688));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2573688) = call_3_1;
            auto call_3_2 = Effect_PopAnim_getRtClass_0x1230edc();
            call_3_1->vfunc_8("Effect_GroundEffectSurf", call_3_2, &Effect_GroundEffectSurf_construct_0x9079a4);
            Effect_GroundEffectSurf_registerClass_0x907a00();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2573688));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "Effect_PopAnim";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_0 = 0;
        local_10 = 0;
        local_0 = 14;
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        auto vcall_6_3 = arg0->vfunc_13(arg1, sp, 280, vcall_6_2);
        x0 = (int64_t)(vcall_6_3);
        if (((local_0) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x907ae8..0x907cdc: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x907ef4 (404 bytes, 101 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    auto sub_907ef4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d0 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_14 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_4 = 0;
        local_20 = (int64_t)(((int32_t)(*(int32_t*)((char*)(g_data_0x2573668) + 0x8))));
        local_18 = (int64_t)(*(int64_t*)(g_data_0x2573668));
        auto call_0_1 = sub_ac4a98(this);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (x0 != 0) {
            *(float*)(&local_1c) = (*(float*)((char*)(x20) + 0x20) + *(float*)(&local_1c));
            auto call_1_1 = Plant_getRtClass_0x126b964(*(float*)((char*)(x20) + 0x20), *(float*)(&local_1c));
            auto vcall_1_2 = x20->vfunc_4(call_1_1);
            x8 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0x70));
            s8 = (float)((*(float*)((char*)(x20) + 0x20) + *(float*)(&local_1c)));
            if (((vcall_1_2) & 1) != 0) {
                ((auto(*)(...))(x8))(this, this->m_scale);
                if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x148))) == 0) goto loc_907fc8;
                float vl3_1_y = (*(float*)((char*)((x20 + 340)) + 0x4) + *(float*)((char*)(x20) + 0x164));
                d0 = (double)(simd_pack_f32x2((*(float*)((x20 + 340)) + *(float*)((char*)(x20) + 0x160)), vl3_1_y));
                s9 = (float)(0.0f);
                goto loc_907fd0;
            }
            ((auto(*)(...))(x8))(this, 1.0f);
            sub_ac4a38(this, &local_18);
            auto call_4_3 = sub_ac4f8c(this);
            x0 = (int64_t)(call_4_3);
        }
        loc_908058:
        return x0;
        loc_907fc8:
        d0 = (double)(*(double*)((char*)(x20) + 0x18));
        s9 = (float)(*(float*)((char*)(x20) + 0x20));
        loc_907fd0:
        *(__int128*)(&local_0) = d0;
        auto call_6_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), *(float*)(&local_18));
        auto call_6_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), (s8 - *(float*)(&local_20)), this->m_scale, *(float*)(&local_20));
        auto call_6_3 = sub_6d0dd4(*(int64_t*)(0x25a4618), 1.0f, this->m_scale, *(float*)(&local_4));
        *(float*)(&local_10) = ((call_6_1 * this->m_scale) + (call_6_3 * *(float*)(&local_0)));
        *(float*)(&local_14) = ((call_6_2 * this->m_scale) + ((*(float*)(&local_4) - s9) * call_6_3));
        auto vcall_6_4 = x20->vfunc_23();
        auto call_6_5 = sub_ac46c4(this, &local_10, (((int32_t)(vcall_6_4)) + 1));
        x0 = (int64_t)(call_6_5);
        goto loc_908058;
        // 0x907ef4..0x908088: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0xac4a38 (96 bytes, 24 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac4a38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), *(float*)(arg1));
        auto call_0_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), (*(float*)((char*)(arg1) + 0x4) - *(float*)((char*)(arg1) + 0x8)), *(float*)((char*)(arg1) + 0x8));
        *(float*)((char*)(arg0) + 0x30) = call_0_1;
        *(float*)((char*)(arg0) + 0x34) = call_0_2;
        return call_0_2;
        // 0xac4a38..0xac4a98: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xac4a98 (204 bytes, 51 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac4a98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) & (1ULL << 1)) == 0) {
            x19 = 0;
        } else {
            x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 40));
        }
        return x19;
        // 0xac4a98..0xac4b64: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x1271f60 (180 bytes, 45 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1271f60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f;
        double d1 = 0.0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x148))) != 0) {
            float fv1_1 = ((fabsf((*(float*)((char*)(arg0) + 0x154) - *(float*)((char*)(arg0) + 0x14c))) * 0.015625f) * (fabsf((*(float*)((char*)(arg0) + 0x154) - *(float*)((char*)(arg0) + 0x14c))) * 0.015625f));
            float fv1_2 = ((fabsf((*(float*)((char*)(arg0) + 0x158) - *(float*)((char*)(arg0) + 0x150))) / 76.0f) * (fabsf((*(float*)((char*)(arg0) + 0x158) - *(float*)((char*)(arg0) + 0x150))) / 76.0f));
            nzcv = arm64_fcmp_nzcv(sqrtf((fv1_1 + fv1_2)), sqrtf((fv1_1 + fv1_2))); // 0x1271fc0
            s0 = (float)(sqrtf((fv1_1 + fv1_2)));
            s1 = (float)((fv1_1 + fv1_2));
            if __overflow(s0, s0) {
                auto call_2_1 = sqrtf@plt(d1);
                x0 = (int64_t)(call_2_1);
                s0 = (float)(call_2_1);
            }
            nzcv = arm64_fcmp_nzcv((*(float*)((char*)(arg0) + 0x16c) - *(float*)((char*)(arg0) + 0x168)), 0.0f); // 0x1271fe4
            s1 = (float)(3.4028235e+38f);
            s2 = (float)((*(float*)((char*)(arg0) + 0x16c) - *(float*)((char*)(arg0) + 0x168)));
            if (s2 == 0.0f) {
                loc_1272004:
                return d1;
            }
            if ((nzcv & 1u) != 0u) goto loc_1272004;
            s1 = (float)((s0 / fabsf(s2)));
            goto loc_1272004;
        }
        s1 = (float)(0.0f);
        goto loc_1272004;
        // 0x1271f60..0x1272014: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (24 slots of 0x23af820) ---
    //   [0] 0x90793c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x907ae0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1232ed4  inherited, implemented by Effect_PopAnim; introduced by Sexy::RtObject
    //   [3] 0x9080ac  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [18] 0x907d30  own implementation (rendered above); introduced by StandaloneEffect
    //   [19] 0x907ec8  own implementation (rendered above); introduced by StandaloneEffect
    //   [20] 0xac510c  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [21] 0xac5160  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [22] 0x1232614  inherited, implemented by Effect_PopAnim; introduced by Effect_PopAnim
    //   [23] 0x1232cb0  inherited, implemented by Effect_PopAnim; introduced by Effect_PopAnim
};
