// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Effect_PopAnim | VTable: 0x24b31c0 (24 virtual slots) | type_info 0x24b3280 | sizeof: 0x118 (280 bytes)
// C++ name: Effect_PopAnim
// Inheritance (RTTI primary bases): Effect_PopAnim -> StandaloneEffect -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Effect_PopAnim : public StandaloneEffect {
public:
    // Member Fields (26 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int32_t m_standaloneEffectFlags; // +0x10 (StandaloneEffect :: long, default=0)
    float m_screenSpaceOrigin; // +0x14 (StandaloneEffect :: SexyVector2, default={"x":0,"y":0})
    int32_t m_renderLayerOverride; // +0x1c (StandaloneEffect :: long, default=-1)
    int32_t m_renderLayer; // +0x20 (StandaloneEffect :: long, default=0)
    uint64_t m_attachmentTarget; // +0x28 (StandaloneEffect :: RtWeakPtr<RealObject>)
    float m_attachmentScreenSpaceOffset; // +0x30 (StandaloneEffect :: SexyVector2, default={"x":0,"y":0})
    int32_t m_attachmentRenderLayerOffset; // +0x38 (StandaloneEffect :: long, default=0)
    int64_t m_onCompletion; // +0x40 (StandaloneEffect :: RtReflectionDelegateBase)
    uint8_t u8_48; // +0x48
    int64_t ptr_58; // +0x58
    bool m_shouldDraw; // +0x98 (StandaloneEffect :: bool, default=true)
    uint64_t m_rig; // +0xb0 (Effect_PopAnim :: RtWeakPtr<PopAnimRig>)
    int64_t m_animSequence; // +0xb8 (Effect_PopAnim :: AnimationSequence, default={"m_animationEntries":[]})
    int64_t ptr_c0; // +0xc0
    int32_t m_animSequenceCurrentIndex; // +0xd0 (Effect_PopAnim :: long)
    float m_animSequenceCurrentIndexStartTime; // +0xd4 (Effect_PopAnim :: float)
    float m_xFocusFraction; // +0xd8 (Effect_PopAnim :: float)
    float m_yFocusFraction; // +0xdc (Effect_PopAnim :: float)
    float m_xScale; // +0xe0 (Effect_PopAnim :: float)
    float m_yScale; // +0xe4 (Effect_PopAnim :: float)
    float m_orientation; // +0xe8 (Effect_PopAnim :: float)
    float m_translation; // +0xec (Effect_PopAnim :: SexyVector2, default={"x":0,"y":0})
    float m_translation_mY; // +0xf0 (Effect_PopAnim::m_translation.mY :: float)
    __int128 u8_f4; // +0xf4
    int32_t i32_114; // +0x114

    // vtable[0] @ 0x1230f44 (104 bytes, 26 instructions)
    // strings: ["Effect_PopAnim"]
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258e088));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258e088) = call_1_1;
            auto call_1_2 = StandaloneEffect_getRtClass_0xac3c64();
            call_1_1->vfunc_8("Effect_PopAnim", call_1_2, &Effect_PopAnim_construct_0x1230fac);
            Effect_PopAnim_registerClass_0x1230fec();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258e088));
        }
        return x0;
        // 0x1230f44..0x1230fac: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1231184 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1231184..0x123118c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1232ed4 (788 bytes, 197 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        this->vtable = &vtable_Effect_PopAnim;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c((this + 0xb0));
        x20 = (int64_t)((this + 0xb0));
        if (((call_0_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(this);
            if (x21 != 0) {
                x21 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
                if (x21 == 0) {
                    auto call_7_1 = operator_new@plt(72);
                    memset@plt(call_7_1, 0, 72);
                    *(int64_t*)(call_7_1) = &vtable_AudioMgr;
                    *(int64_t*)((call_7_1 + 0x18)) = 0;
                    *(int64_t*)((char*)(x24) + 0x180) = call_7_1;
                    *(int64_t*)((char*)(call_7_1) + 0x20) = 0;
                    *(int64_t*)((char*)(call_7_1) + 0x10) = (call_7_1 + 0x18);
                    auto call_7_3 = operator_new@plt(16);
                    *(int32_t*)(call_7_3) = 0;
                    *(int64_t*)((char*)(call_7_3) + 0x8) = 0;
                    __atomic_store_n((uint64_t*)((call_7_1 + 56)), call_7_3, __ATOMIC_RELEASE);
                    __atomic_store_n((uint64_t*)((call_7_1 + 48)), call_7_3, __ATOMIC_RELEASE);
                    *(int64_t*)((char*)(call_7_1) + 0x28) = call_7_3;
                    *(int64_t*)((char*)(call_7_1) + 0x40) = 0;
                    x21 = (int64_t)(*(int64_t*)((char*)(x24) + 0x180));
                }
                x22 = (int64_t)RtWeakPtr_Resolve(this);
                sub_a38e60(x21, x22);
                x21 = (int64_t)RtWeakPtr_Resolve(this);
                sub_8aeb28(x21);
            }
        }
        sub_14d90e4(sp, 0);
        sub_14d91c8(this, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x21 = (int64_t)(this->m_animSequence);
        if (x21 != 0) {
            x8 = (int64_t)(this->ptr_c0);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(this->m_animSequence);
                goto loc_1233114;
            }
            x0 = (int64_t)(x21);
            loc_1233114:
            this->ptr_c0 = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154(this);
        this->vtable = &vtable_StandaloneEffect;
        if (((this->u8_48) & 1) != 0) {
            operator_delete@plt(this->ptr_58);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_onCompletion);
        RtWeakPtr_Reset_0x14d9154(&this->m_attachmentTarget);
        auto call_28_3 = GameObject_vfunc_2_0x8ae3f4(this);
        x0 = (int64_t)(call_28_3);
        return x0;
        // 0x1232ed4..0x12331e8: 197 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 40 basic blocks (7 unwind)
    }

    // vtable[3] @ 0x12331e8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Effect_PopAnim_vfunc_2_0x1232ed4(this);
        return operator_delete@plt(this);
        // 0x12331e8..0x123320c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x1231ed0 (140 bytes, 35 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        this->m_xFocusFraction = *(__int128*)(&g_data_0x1c2a010) /* rodata 0x1c2a010: f32x4={0.0f, 0.0f, 1.0f, 1.0f} */;
        this->m_animSequenceCurrentIndex = -1;
        this->m_translation_mY = std::bit_cast<float>((int32_t)(0));
        this->m_orientation = 0;
        sub_14cd32c(sp);
        auto call_0_2 = sub_14cd340(sp);
        this->i32_114 = ((int32_t)(local_20));
        *(__int128*)((this + 260)) = *(__int128*)(&local_10);
        this->u8_f4 = *(__int128*)(&local_0);
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0x1231ed0..0x1231f5c: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x1232700 (200 bytes, 50 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &this->m_rig, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_1232774;
            }
        }
        x20 = 0;
        loc_1232774:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = sub_9e06dc(x20, arg1);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0x1232700..0x12327c8: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[14] @ 0x123260c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_xScale = farg0;
        this->m_yScale = farg0;
        return sub_12321e8(this);
        // 0x123260c..0x1232614: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x123320c (220 bytes, 55 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_10 = 0, local_8 = 0, local_c = 0;
        local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &this->m_rig, /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x19 = (int64_t)(call_2_1);
                goto loc_1233280;
            }
        }
        x19 = 0;
        loc_1233280:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto vcall_4_2 = x19->vfunc_16(sp);
        x0 = (int64_t)(vcall_4_2);
        s0 = (float)(*(float*)(&local_8));
        s1 = (float)(*(float*)(&local_c));
        s0 = (float)(simd_scvtf(s0)); // 0x12332bc
        s1 = (float)(simd_scvtf(s1)); // 0x12332c0
        return s0;
        // 0x123320c..0x12332e8: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[17] @ 0x12325f4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_12321e8(this);
        // 0x12325f4..0x12325f8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[18] @ 0x1232cb4 (344 bytes, 86 instructions)
    // floats: [3.4028235e+38]
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        float s8 = 0.0f;
        x8 = (int64_t)(this->m_animSequenceCurrentIndex);
        if ((((int32_t)(x8)) & (1ULL << 31)) == 0) {
            x9 = (int64_t)(this->m_animSequence);
            if (((int32_t)x8) < ((int32_t)(((uint64_t)((this->ptr_c0 - x9)) >> 5)))) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)((x9 + (x8 << 5))) + 0x1c), 0.0f); // 0x1232d00
                s8 = (float)(*(float*)((char*)((x9 + (x8 << 5))) + 0x1c));
                if (s8 > 0.0f) {
                    nzcv = arm64_fcmp_nzcv(s8, 3.4028235e+38f); // 0x1232d10
                    if (s8 < 3.4028235e+38f) {
                        auto vcall_4_1 = this->vfunc_20() /* StandaloneEffect::vfunc_20 */;
                        nzcv = arm64_fcmp_nzcv((vcall_4_1 - this->m_animSequenceCurrentIndexStartTime), s8); // 0x1232d30
                        if ((vcall_4_1 - this->m_animSequenceCurrentIndexStartTime) > s8) {
                            sub_12329d0(this);
                        }
                    }
                }
            }
        }
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_rig);
        auto vcall_10_2 = this->vfunc_20() /* StandaloneEffect::vfunc_20 */;
        auto vcall_10_3 = this->vfunc_21() /* StandaloneEffect::vfunc_21 */;
        auto call_10_4 = sub_9dcc10(x20, vcall_10_2, vcall_10_3);
        x0 = (int64_t)(call_10_4);
        return x0;
        // 0x1232cb4..0x1232e0c: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // vtable[19] @ 0x1232e0c (200 bytes, 50 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &this->m_rig, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_1232e80;
            }
        }
        x20 = 0;
        loc_1232e80:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = sub_9dcc7c(x20, arg1);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0x1232e0c..0x1232ed4: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[22] @ 0x1232614 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_xScale = farg0;
        this->m_yScale = farg1;
        return sub_12321e8(this);
        // 0x1232614..0x123261c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[23] @ 0x1232cb0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_23(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_12329d0(this);
        // 0x1232cb0..0x1232cb4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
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

    // helper @ 0x1230edc (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto Effect_PopAnim_getRtClass_0x1230edc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258e088));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258e088) = call_1_1;
            auto call_1_2 = StandaloneEffect_getRtClass_0xac3c64();
            call_1_1->vfunc_8("Effect_PopAnim", call_1_2, &Effect_PopAnim_construct_0x1230fac);
            Effect_PopAnim_registerClass_0x1230fec();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258e088));
        }
        return x0;
        // 0x1230edc..0x1230f44: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1230fac (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    auto Effect_PopAnim_construct_0x1230fac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(280);
        sub_1231d4c();
        return call_0_1;
        // 0x1230fac..0x1230fec: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1230fec (408 bytes, 102 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto Effect_PopAnim_registerClass_0x1230fec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "AnimationSequenceEntry";
                x0->vfunc_5(sp, &AnimationSequenceEntry_buildSymbols_0x123118c, 32, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        if (call_4_1 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                sso_0 = "AnimationSequence";
                x0->vfunc_5(sp, &AnimationSequence_buildSymbols_0x1231360, 24, 0);
            }
        }
        auto call_8_1 = sub_1624024();
        x0 = (int64_t)(call_8_1);
        if (x0 != 0) {
            auto call_9_1 = sub_162413c();
            x0 = (int64_t)(call_9_1);
            if (x0 != 0) {
                sso_0 = "Effect_PopAnim";
                auto vcall_10_1 = x0->vfunc_5(sp, &Effect_PopAnim_buildSymbols_0x12314b8, 280, 0);
                x0 = (int64_t)(vcall_10_1);
            }
        }
        return x0;
        // 0x1230fec..0x1231184: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x123118c (468 bytes, 117 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto AnimationSequenceEntry_buildSymbols_0x123118c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        std::string sso_0 = "AnimationLabel";
        auto vcall_0_1 = arg0->vfunc_7(4, 1);
        auto vcall_0_2 = arg0->vfunc_10(0, vcall_0_1, 0);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_2);
        sso_0 = "SelectionMethod";
        auto vcall_2_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 24, vcall_2_1);
        sso_0 = "LoopingDuration";
        auto vcall_4_1 = arg0->vfunc_7(8, 4);
        auto vcall_4_2 = arg0->vfunc_13(arg1, sp, 28, vcall_4_1);
        x0 = (int64_t)(vcall_4_2);
        return x0;
        // 0x123118c..0x1231360: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x1231360 (344 bytes, 86 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto AnimationSequence_buildSymbols_0x1231360(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        std::string sso_20 = "m_animationEntries";
        local_0 = 0;
        local_10 = 0;
        auto call_0_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_0_1);
        *(uint8_t*)((char*)(call_0_1) + 0x22) = 62;
        *(uint16_t*)((char*)(call_0_1) + 0x20) = 31090;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        *(__int128*)(call_0_1) = *(__int128*)("std::vector<AnimationSequenceEntry>");
        *(__int128*)((char*)(call_0_1) + 0x10) = *(__int128*)((char*)("std::vector<AnimationSequenceEntry>") + 0x10);
        *(uint8_t*)((char*)(call_0_1) + 0x23) = 0;
        auto call_0_2 = sub_1233620(arg0, sp);
        auto vcall_0_3 = arg0->vfunc_13(arg1, &sso_20, 0, call_0_2);
        x0 = (int64_t)(vcall_0_3);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x1231360..0x12314b8: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x12314b8 (2196 bytes, 549 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto Effect_PopAnim_buildSymbols_0x12314b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_39 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258e088));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x88) = call_1_1;
            auto call_1_2 = StandaloneEffect_getRtClass_0xac3c64();
            call_1_1->vfunc_8("Effect_PopAnim", call_1_2, &Effect_PopAnim_construct_0x1230fac);
            Effect_PopAnim_registerClass_0x1230fec();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x88));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x88));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x88) = call_3_1;
            auto call_3_2 = StandaloneEffect_getRtClass_0xac3c64();
            call_3_1->vfunc_8("Effect_PopAnim", call_3_2, &Effect_PopAnim_construct_0x1230fac);
            Effect_PopAnim_registerClass_0x1230fec();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x88));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "StandaloneEffect";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_18 = 0;
        local_20 = 0;
        local_18 = 10;
        local_28 = 0;
        std::string sso_0 = "RtWeakPtr<PopAnimRig>";
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_6_3 = sub_161b22c(arg0, &local_30);
        auto vcall_6_4 = arg0->vfunc_10(3, call_6_3, 0);
        x21 = (int64_t)(vcall_6_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &local_18, 176, x21);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 34;
        sso_30 = "m_animSequence";
        std::string sso_18 = "AnimationSequence";
        auto call_12_1 = sub_161b22c(arg0, &sso_18);
        arg0->vfunc_13(arg1, &sso_30, 184, call_12_1);
        auto call_16_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_16_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_16_1) + 0xa) = *(__int128*)((char*)("m_animSequenceCurrentIndex") + 0xa);
        *(__int128*)(call_16_1) = *(__int128*)("m_animSequenceCurrentIndex");
        *(uint8_t*)((char*)(call_16_1) + 0x1a) = 0;
        auto vcall_16_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_30, 208, vcall_16_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_18_1 = operator_new@plt(48);
        *(uint8_t*)((char*)(call_18_1) + 0x22) = 101;
        local_40 = (int64_t)(call_18_1);
        *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        *(__int128*)(call_18_1) = *(__int128*)("m_animSequenceCurrentIndexStartTime");
        *(__int128*)((char*)(call_18_1) + 0x10) = *(__int128*)((char*)("m_animSequenceCurrentIndexStartTime") + 0x10);
        *(uint16_t*)((char*)(call_18_1) + 0x20) = 28009;
        *(uint8_t*)((char*)(call_18_1) + 0x23) = 0;
        auto vcall_18_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_30, 212, vcall_18_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "m_xFocusFraction";
        auto vcall_20_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 216, vcall_20_1);
        sso_30 = "m_yFocusFraction";
        auto vcall_22_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 220, vcall_22_1);
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 16;
        local_39 = 0;
        auto vcall_24_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_30, 224, vcall_24_1);
        x21 = 0x656c616353785f6d;
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 16;
        local_39 = 0;
        auto vcall_26_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_30, 228, vcall_26_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "m_orientation";
        auto vcall_28_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 232, vcall_28_1);
        sso_30 = "m_translation";
        sso_18 = "SexyVector2";
        auto call_30_1 = sub_161b22c(arg0, &sso_18);
        arg0->vfunc_13(arg1, &sso_30, 236, call_30_1);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258e0c0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_1231b1c: // loop header
            sso_30 = "onAnimStopped";
            auto vcall_35_1 = arg0->vfunc_7(2, 0);
            sso_18 = "const std::string&";
            auto call_35_2 = sub_709e68(arg0, &sso_18);
            auto call_35_3 = sub_161be6c(arg0, 6, arg1, vcall_35_1, 1, call_35_2);
            auto vcall_35_4 = arg0->vfunc_15(arg1, &sso_30, g_data_0x258e090, call_35_3, 0);
            x0 = (int64_t)(vcall_35_4);
            return x0;
        }
        auto call_41_1 = __cxa_guard_acquire@plt(g_data_0x258e0c0);
        if (((int32_t)(call_41_1)) == 0) goto loc_1231b1c;
        *(int32_t*)((char*)(g_data_0x258e090) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x258e090) + 0x18) = 0;
        *(int64_t*)(g_data_0x258e090) = &vtable_Sexy_Delegate1_std_string_const;
        *(__int128*)((char*)(g_data_0x258e090) + 0x8) = *(__int128*)(&g_data_0x1b96ca0) /* rodata 0x1b96ca0: i32x4={184, 0, 1, 0} */;
        *(int64_t*)((char*)(g_data_0x258e090) + 0x28) = g_data_0x1233b58;
        __cxa_guard_release@plt(g_data_0x258e0c0);
        goto loc_1231b1c;
        // 0x12314b8..0x1231d4c: 549 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 71 basic blocks (12 unwind)
    }

    // helper @ 0x1231d4c (268 bytes, 67 instructions, role=shared_helper_d1, classCallers=19)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1231d4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_ac4578(arg0);
        *(int64_t*)(arg0) = &vtable_Effect_PopAnim;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 0xb0));
        *(int64_t*)((arg0 + 0xb8)) = 0;
        *(int64_t*)((char*)((arg0 + 0xb8)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xb8)) + 0x10) = 0;
        *(int32_t*)((char*)((arg0 + 0xb8)) + 0x34) = 0;
        *(int32_t*)((char*)((arg0 + 0xb8)) + 0x38) = 0;
        sub_14cd32c(((arg0 + 0xb8) + 60));
        auto call_0_4 = sub_14cd340(((arg0 + 0xb8) + 60));
        return call_0_4;
        // 0x1231d4c..0x1231e58: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x1231e58 (120 bytes, 30 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1231e58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x8 == x20) goto loc_1231eb8;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x20));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_1231ebc;
        }
        return x0;
        loc_1231eb8:
        x0 = (int64_t)(x20);
        loc_1231ebc:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x1231e58..0x1231ed0: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x1233620 (212 bytes, 53 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1233620(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_AnimationSequenceEntry;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x1233620..0x12336f4: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x1233b58 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1233b58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x1233b58..0x1233b74: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (24 slots of 0x24b31c0) ---
    //   [0] 0x1230f44  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1231184  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1232ed4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x12331e8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x1231ed0  own implementation (rendered above); introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x66f0e0  inherited, implemented by StandaloneEffect; introduced by GameObject
    //   [13] 0x1232700  own implementation (rendered above); introduced by StandaloneEffect
    //   [14] 0x123260c  own implementation (rendered above); introduced by StandaloneEffect
    //   [15] 0xac4ce0  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [16] 0x123320c  own implementation (rendered above); introduced by StandaloneEffect
    //   [17] 0x12325f4  own implementation (rendered above); introduced by StandaloneEffect
    //   [18] 0x1232cb4  own implementation (rendered above); introduced by StandaloneEffect
    //   [19] 0x1232e0c  own implementation (rendered above); introduced by StandaloneEffect
    //   [20] 0xac510c  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [21] 0xac5160  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [22] 0x1232614  own implementation (rendered above); introduced by Effect_PopAnim
    //   [23] 0x1232cb0  own implementation (rendered above); introduced by Effect_PopAnim
};
