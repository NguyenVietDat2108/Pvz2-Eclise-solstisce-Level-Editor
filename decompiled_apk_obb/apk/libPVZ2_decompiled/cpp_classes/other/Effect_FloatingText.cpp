// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Effect_FloatingText | VTable: 0x23baeb0 (22 virtual slots) | type_info 0x23baf60 | sizeof: 0x168 (360 bytes)
// C++ name: Effect_FloatingText
// Inheritance (RTTI primary bases): Effect_FloatingText -> StandaloneEffect -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Effect_FloatingText : public StandaloneEffect {
public:
    // Member Fields (45 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int32_t m_standaloneEffectFlags; // +0x10 (StandaloneEffect :: long, default=0)
    float m_screenSpaceOrigin; // +0x14 (StandaloneEffect :: SexyVector2, default={"x":0,"y":0})
    float m_screenSpaceOrigin_mY; // +0x18 (StandaloneEffect::m_screenSpaceOrigin.mY :: float)
    int32_t m_renderLayerOverride; // +0x1c (StandaloneEffect :: long, default=-1)
    int32_t m_renderLayer; // +0x20 (StandaloneEffect :: long, default=0)
    uint64_t m_attachmentTarget; // +0x28 (StandaloneEffect :: RtWeakPtr<RealObject>)
    float m_attachmentScreenSpaceOffset; // +0x30 (StandaloneEffect :: SexyVector2, default={"x":0,"y":0})
    int32_t m_attachmentRenderLayerOffset; // +0x38 (StandaloneEffect :: long, default=0)
    int64_t m_onCompletion; // +0x40 (StandaloneEffect :: RtReflectionDelegateBase)
    uint8_t u8_48; // +0x48
    int64_t ptr_58; // +0x58
    bool m_shouldDraw; // +0x98 (StandaloneEffect :: bool, default=true)
    float m_createdTime; // +0xac (Effect_FloatingText :: float)
    float m_destroyTime; // +0xb0 (Effect_FloatingText :: float)
    float m_fadeOutDuration; // +0xb4 (Effect_FloatingText :: float)
    float m_fadeInDuration; // +0xb8 (Effect_FloatingText :: float)
    void* m_text; // +0xc0 (Effect_FloatingText :: std::wstring, default="")
    uint64_t m_text_size; // +0xc8 (Effect_FloatingText::m_text.__size_ :: uint64_t)
    char* m_text_data; // +0xd0 (Effect_FloatingText::m_text.__data_ :: char*)
    int64_t m_color; // +0xd8 (Effect_FloatingText :: Color, default={"mRed":0,"mGreen":0,"mBlue":0,"mAlpha":255})
    int64_t m_initScale; // +0xe8 (Effect_FloatingText :: FPoint, default={"mX":0,"mY":0})
    float f32_ec; // +0xec
    int64_t m_scale; // +0xf0 (Effect_FloatingText :: FPoint, default={"mX":0,"mY":0})
    float f32_f4; // +0xf4
    int64_t m_finalScale; // +0xf8 (Effect_FloatingText :: FPoint, default={"mX":0,"mY":0})
    float f32_fc; // +0xfc
    bool m_scaleInitTransition; // +0x100 (Effect_FloatingText :: bool)
    bool m_scaleFinalTransition; // +0x101 (Effect_FloatingText :: bool)
    int64_t m_paragraphSize; // +0x104 (Effect_FloatingText :: Point, default={"mX":0,"mY":0})
    float f32_108; // +0x108
    bool m_isParagraph; // +0x10c (Effect_FloatingText :: bool)
    float m_screenSpaceVelocity; // +0x110 (Effect_FloatingText :: SexyVector2, default={"x":0,"y":0})
    float m_screenSpaceVelocity_mY; // +0x114 (Effect_FloatingText::m_screenSpaceVelocity.mY :: float)
    float m_screenSpaceAcceleration; // +0x118 (Effect_FloatingText :: SexyVector2, default={"x":0,"y":0})
    float m_screenSpaceAcceleration_mY; // +0x11c (Effect_FloatingText::m_screenSpaceAcceleration.mY :: float)
    int64_t m_positionCurve; // +0x120 (Effect_FloatingText :: CurveSequence_SexyVector3, default={"m_segments":[]})
    int64_t ptr_128; // +0x128
    int64_t m_scaleCurve; // +0x138 (Effect_FloatingText :: CurveSequence_SexyVector3, default={"m_segments":[]})
    int64_t ptr_140; // +0x140
    bool m_positionCurveIsScreenSpace; // +0x150 (Effect_FloatingText :: bool)
    int32_t m_style; // +0x154 (Effect_FloatingText :: long)
    int64_t ptr_158; // +0x158
    int64_t ptr_160; // +0x160
    int32_t i32_164; // +0x164

    // vtable[0] @ 0x9b6750 (104 bytes, 26 instructions)
    // strings: ["Effect_FloatingText"]
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2575c20));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2575c20) = call_1_1;
            auto call_1_2 = StandaloneEffect_getRtClass_0xac3c64();
            call_1_1->vfunc_8("Effect_FloatingText", call_1_2, &Effect_FloatingText_construct_0x9b67b8);
            Effect_FloatingText_registerClass_0x9b67f8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2575c20));
        }
        return x0;
        // 0x9b6750..0x9b67b8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x9b68c0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x9b68c0..0x9b68c8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x9b8054 (144 bytes, 36 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_Effect_FloatingText;
        x0 = (int64_t)(this->m_scaleCurve);
        if (x0 != 0) {
            this->ptr_140 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->m_positionCurve);
        if (x0 != 0) {
            this->ptr_128 = x0;
            operator_delete@plt(x0);
        }
        if (((this->m_text) & 1) != 0) {
            operator_delete@plt(this->m_text_data);
        }
        this->vtable = &vtable_StandaloneEffect;
        if (((this->u8_48) & 1) != 0) {
            operator_delete@plt(this->ptr_58);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_onCompletion);
        RtWeakPtr_Reset_0x14d9154(&this->m_attachmentTarget);
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x9b8054..0x9b80e4: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x9b80e4 (152 bytes, 38 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_Effect_FloatingText;
        x0 = (int64_t)(this->m_scaleCurve);
        if (x0 != 0) {
            this->ptr_140 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->m_positionCurve);
        if (x0 != 0) {
            this->ptr_128 = x0;
            operator_delete@plt(x0);
        }
        if (((this->m_text) & 1) != 0) {
            operator_delete@plt(this->m_text_data);
        }
        this->vtable = &vtable_StandaloneEffect;
        if (((this->u8_48) & 1) != 0) {
            operator_delete@plt(this->ptr_58);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_onCompletion);
        RtWeakPtr_Reset_0x14d9154(&this->m_attachmentTarget);
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x9b80e4..0x9b817c: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x9b757c (184 bytes, 46 instructions)
    // floats: [1.056853372e-314]
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        sub_153bc90(&local_8, 1);
        this->m_fadeInDuration = std::bit_cast<float>((int32_t)(0));
        this->m_scaleInitTransition = 0;
        this->m_initScale = simd_splat_f32x4(1.0f);
        this->m_finalScale = 0x3f8000003f800000;
        this->m_color = *(__int128*)(&local_8);
        this->m_destroyTime = 1.056853372e-314;
        this->m_isParagraph = 0;
        auto vcall_0_2 = this->vfunc_20() /* StandaloneEffect::vfunc_20 */;
        this->m_createdTime = vcall_0_2;
        this->m_positionCurveIsScreenSpace = 0;
        *(int64_t*)((this + 348)) = 0;
        *(int64_t*)(&this->m_style) = 0;
        this->i32_164 = 0;
        auto call_0_3 = sub_ac4cb8(this, 1, /* sret_x8= */ &this->m_style);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0x9b757c..0x9b7634: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x9b770c (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_color = *(__int128*)(arg1);
        return;
        // 0x9b770c..0x9b7718: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x9b7878 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_scale = farg0;
        this->f32_f4 = farg0;
        return;
        // 0x9b7878..0x9b7880: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[18] @ 0x9b78b0 (408 bytes, 102 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d1 = 0.0, d2 = 0.0, d8 = 0.0, d9 = 0.0;
        int64_t local_0 = 0, local_4 = 0;
        auto vcall_0_1 = this->vfunc_20() /* StandaloneEffect::vfunc_20 */;
        nzcv = arm64_fcmp_nzcv(vcall_0_1, this->m_destroyTime); // 0x9b78e8
        if (vcall_0_1 > this->m_destroyTime) {
            sub_ac51d0(this);
        }
        float fv2_1 = ((this->m_screenSpaceVelocity * this->m_screenSpaceVelocity) + (this->m_screenSpaceVelocity_mY * this->m_screenSpaceVelocity_mY));
        nzcv = arm64_fcmp_nzcv(fv2_1, 0.0f); // 0x9b790c
        if (fv2_1 > 0.0f) {
            auto vcall_3_1 = this->vfunc_21() /* StandaloneEffect::vfunc_21 */;
            double fv3_2 = simd_pack_f32x2((this->m_screenSpaceVelocity * vcall_3_1), (this->m_screenSpaceVelocity_mY * vcall_3_1));
            float vl3_3_y = ((this->m_screenSpaceVelocity_mY * vcall_3_1) + this->m_screenSpaceOrigin_mY);
            *(float*)(&local_0) = ((this->m_screenSpaceVelocity * vcall_3_1) + this->m_screenSpaceOrigin);
            *(float*)(&local_4) = vl3_3_y;
            if ((((int32_t)(this->m_renderLayerOverride)) & (1ULL << 31)) != 0) {
            }
            sub_ac46c4(this, sp);
        }
        auto vcall_6_1 = this->vfunc_21() /* StandaloneEffect::vfunc_21 */;
        double fv6_2 = simd_pack_f32x2((this->m_screenSpaceAcceleration * vcall_6_1), (this->m_screenSpaceAcceleration_mY * vcall_6_1));
        float vl6_3_x = ((this->m_screenSpaceAcceleration * vcall_6_1) + this->m_screenSpaceVelocity);
        float vl6_4_y = ((this->m_screenSpaceAcceleration_mY * vcall_6_1) + this->m_screenSpaceVelocity_mY);
        this->m_screenSpaceVelocity = vl6_3_x;
        this->m_screenSpaceVelocity_mY = vl6_4_y;
        auto vcall_6_5 = this->vfunc_20(simd_pack_f32x2(vl6_3_x, vl6_4_y), this->m_screenSpaceAcceleration, this->m_screenSpaceVelocity) /* StandaloneEffect::vfunc_20 */;
        x0 = (int64_t)(vcall_6_5);
        x8 = (int64_t)(this->ptr_128);
        x9 = (int64_t)(this->m_positionCurve);
        s0 = (float)(vcall_6_5);
        if (x9 != x8) {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x9) + 0x18), s0); // 0x9b7990
            if (*(float*)((char*)(x9) + 0x18) <= s0) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x8) - 0x8), s0); // 0x9b799c
                if (*(float*)((char*)(x8) - 0x8) > s0) {
                    this->vfunc_20() /* StandaloneEffect::vfunc_20 */;
                    auto call_9_2 = sub_9b7a48(&this->m_positionCurve);
                    local_0 = 0;
                    s0 = (float)(call_9_2);
                    d8 = (double)(d1);
                    d9 = (double)(d2);
                    if (((int32_t)(this->m_positionCurveIsScreenSpace)) != 0) {
                        *(float*)(&local_0) = s0;
                    } else {
                        auto call_11_1 = sub_6d0dd4(*(int64_t*)(0x25a4618));
                        *(float*)(&local_0) = call_11_1;
                        auto call_11_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), (s8 - s9));
                        d8 = (double)(call_11_2);
                    }
                    *(float*)(&local_4) = s8;
                    if ((((int32_t)(this->m_renderLayerOverride)) & (1ULL << 31)) != 0) {
                    }
                    auto call_14_1 = sub_ac46c4(this, sp);
                    x0 = (int64_t)(call_14_1);
                }
            }
        }
        return x0;
        // 0x9b78b0..0x9b7a48: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // vtable[19] @ 0x9b7e2c (528 bytes, 132 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0;
        float s2 = 0.0f, s3 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_6c = 0, local_74 = 0;
        auto call_0_1 = sub_9b7d78(this);
        x0 = (int64_t)(call_0_1);
        if (this->ptr_158 != 0) {
            sub_154e9ac(arg1);
            local_68 = 0;
            sub_9b7b6c(this, &local_74, &local_68);
            x21 = (int64_t)(local_74);
            if (((int32_t)(x21)) != 0) {
                sub_153bb9c(&local_58, &this->m_color);
                local_50 = (int64_t)(((int32_t)(local_68)));
                x8 = (int64_t)(local_68);
                x9 = (int64_t)(local_6c);
                x21 = (int64_t)(this->ptr_160);
                s8 = (float)(this->m_screenSpaceOrigin);
                s9 = (float)(this->m_screenSpaceOrigin_mY);
                if (((int32_t)(this->m_isParagraph)) != 0) {
                    *(int64_t*)((char*)(arg1) + 0x10) = 0;
                    local_40 = 0;
                    local_30 = 0;
                    x8 = (int64_t)((this + 0xc0));
                    x21 = (int64_t)(this->ptr_158);
                    s10 = (float)(this->m_paragraphSize);
                    s11 = (float)(this->f32_108);
                    if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_9b7f70;
                    local_40 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    *(__int128*)(&local_30) = *(__int128*)(x8);
                    goto loc_9b7f7c;
                }
                sub_1551d24(arg1, std::bit_cast<float>(((int32_t)x8)), std::bit_cast<float>(((int32_t)x9)), d8, d9);
                if (x21 != 0) {
                    sub_153bc90(&local_10, 0);
                    sub_14a438c(arg1, &this->m_text, ((int32_t)(s8)), ((int32_t)(s9)), x21, &local_10, 2);
                }
                sub_153bb9c(sp, &local_58);
                sub_14a438c(arg1, &this->m_text, ((int32_t)(s8)), ((int32_t)(s9)), this->ptr_158, sp, 2);
            }
            loc_9b7fc8:
            auto call_11_1 = sub_154eb48(arg1);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        loc_9b7f70:
        sub_5b5b84(&local_30, this->m_text_data, this->m_text_size);
        loc_9b7f7c:
        sub_153bb9c(&local_20, &local_58);
        s2 = (float)(simd_scvtf(s10)); // 0x9b7f88
        s3 = (float)(simd_scvtf(s11)); // 0x9b7f8c
        sub_16b3df4(x21, arg1, &local_30, 1, 1, &local_20, &local_50, d8, d9, s2, s3);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        goto loc_9b7fc8;
        // 0x9b7e2c..0x9b803c: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x9b66e8 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto Effect_FloatingText_getRtClass_0x9b66e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2575c20));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2575c20) = call_1_1;
            auto call_1_2 = StandaloneEffect_getRtClass_0xac3c64();
            call_1_1->vfunc_8("Effect_FloatingText", call_1_2, &Effect_FloatingText_construct_0x9b67b8);
            Effect_FloatingText_registerClass_0x9b67f8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2575c20));
        }
        return x0;
        // 0x9b66e8..0x9b6750: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9b67b8 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    auto Effect_FloatingText_construct_0x9b67b8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(360);
        sub_9b74c0();
        return call_0_1;
        // 0x9b67b8..0x9b67f8: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x9b67f8 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto Effect_FloatingText_registerClass_0x9b67f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "Effect_FloatingText";
                auto vcall_2_1 = x0->vfunc_5(sp, &Effect_FloatingText_buildSymbols_0x9b68c8, 360, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x9b67f8..0x9b68c0: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x9b68c8 (3064 bytes, 766 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto Effect_FloatingText_buildSymbols_0x9b68c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_31 = 0, local_35 = 0, local_37 = 0, local_38 = 0, local_39 = 0, local_40 = 0, local_50 = 0, local_51 = 0, local_58 = 0, local_60 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2575c20));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xc20) = call_1_1;
            auto call_1_2 = StandaloneEffect_getRtClass_0xac3c64();
            call_1_1->vfunc_8("Effect_FloatingText", call_1_2, &Effect_FloatingText_construct_0x9b67b8);
            Effect_FloatingText_registerClass_0x9b67f8();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xc20));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xc20));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xc20) = call_3_1;
            auto call_3_2 = StandaloneEffect_getRtClass_0xac3c64();
            call_3_1->vfunc_8("Effect_FloatingText", call_3_2, &Effect_FloatingText_construct_0x9b67b8);
            Effect_FloatingText_registerClass_0x9b67f8();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xc20));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_50 = "StandaloneEffect";
        auto vcall_4_1 = arg0->vfunc_11(&sso_50);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_50 = "m_createdTime";
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_50, 172, vcall_6_2);
        sso_50 = "m_destroyTime";
        auto vcall_8_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_50, 176, vcall_8_1);
        sso_50 = "m_fadeInDuration";
        auto vcall_10_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_50, 184, vcall_10_1);
        sso_50 = "m_fadeOutDuration";
        auto vcall_12_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_50, 180, vcall_12_1);
        local_58 = 0;
        local_60 = 0;
        local_50 = 12;
        local_51 = 0x65745f6d;
        auto vcall_14_1 = arg0->vfunc_7(5, 1);
        auto vcall_14_2 = arg0->vfunc_10(1, vcall_14_1, 0);
        arg0->vfunc_13(arg1, &local_50, 192, vcall_14_2);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        local_50 = 0;
        local_58 = 0;
        local_51 = 0x726f6c6f635f6d;
        local_30 = 0;
        local_38 = 0;
        local_30 = 10;
        local_31 = 0x6f6c6f43;
        local_50 = 14;
        local_60 = 0;
        local_40 = 0;
        local_35 = 114;
        auto call_16_1 = sub_161b22c(arg0, &local_30);
        arg0->vfunc_13(arg1, &local_50, 216, call_16_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        sso_50 = "m_initScale";
        local_30 = 12;
        local_38 = 0;
        local_40 = 0;
        local_35 = 29806;
        local_31 = 0x696f5046;
        local_37 = 0;
        auto call_20_1 = sub_161b22c(arg0, &local_30);
        arg0->vfunc_13(arg1, &sso_50, 232, call_20_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_50 = 0;
        local_58 = 0;
        local_51 = 0x656c6163735f6d;
        local_30 = 12;
        local_35 = 29806;
        local_50 = 14;
        local_60 = 0;
        local_38 = 0;
        local_40 = 0;
        local_31 = 0x696f5046;
        local_37 = 0;
        auto call_24_1 = sub_161b22c(arg0, &local_30);
        arg0->vfunc_13(arg1, &local_50, 240, call_24_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        sso_50 = "m_finalScale";
        local_30 = 12;
        local_38 = 0;
        local_40 = 0;
        local_35 = 29806;
        local_31 = 0x696f5046;
        local_37 = 0;
        auto call_28_1 = sub_161b22c(arg0, &local_30);
        arg0->vfunc_13(arg1, &sso_50, 248, call_28_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_50 = "m_scaleInitTransition";
        auto vcall_32_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_50, 0x100, vcall_32_1);
        sso_50 = "m_scaleFinalTransition";
        auto vcall_34_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_50, 257, vcall_34_1);
        local_30 = 0;
        local_38 = 0;
        local_30 = 10;
        local_50 = 0;
        local_58 = 0;
        local_50 = 30;
        local_58 = (int64_t)(*(int64_t*)((char*)("m_paragraphSize") + 0x7));
        local_60 = 0;
        local_31 = 0x6e696f50;
        local_40 = 0;
        sso_50 = "m_paragraphSize";
        local_35 = 116;
        auto call_36_1 = sub_161b22c(arg0, &local_30);
        arg0->vfunc_13(arg1, &sso_50, 260, call_36_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_50 = "m_isParagraph";
        auto vcall_40_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_50, 268, vcall_40_1);
        sso_50 = "m_screenSpaceVelocity";
        local_30 = 0;
        local_38 = 0;
        local_30 = 22;
        local_40 = 0;
        local_39 = 0x32726f;
        auto call_42_1 = sub_161b22c(arg0, &local_30);
        arg0->vfunc_13(arg1, &sso_50, 272, call_42_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_46_1 = operator_new@plt(32);
        local_30 = 0;
        local_38 = 0;
        local_60 = (int64_t)(call_46_1);
        *(uint8_t*)((char*)(call_46_1) + 0x19) = 0;
        *(__int128*)((char*)(call_46_1) + 0x9) = *(__int128*)((char*)("m_screenSpaceAcceleration") + 0x9);
        local_30 = 22;
        local_40 = 0;
        local_39 = 0x32726f;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)(call_46_1) = *(__int128*)("m_screenSpaceAcceleration");
        auto call_46_2 = sub_161b22c(arg0, &local_30);
        arg0->vfunc_13(arg1, &local_50, 280, call_46_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        local_50 = 0;
        local_58 = 0;
        local_50 = 30;
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        sso_50 = "m_positionCurve";
        auto call_50_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_50_1);
        *(__int128*)((char*)(call_50_1) + 0x9) = *(__int128*)((char*)("CurveSequence_SexyVector3") + 0x9);
        *(__int128*)(&local_0) = *(__int128*)("CurveSequence_SexyVector3");
        *(__int128*)(&local_10) = *(__int128*)((char*)("CurveSequence_SexyVector3") + 0x9);
        *(__int128*)(&local_30) = *(__int128*)(&local_20);
        *(__int128*)(call_50_1) = *(__int128*)("CurveSequence_SexyVector3");
        *(uint8_t*)((char*)(call_50_1) + 0x19) = 0;
        auto call_50_2 = sub_161b22c(arg0, &local_30);
        arg0->vfunc_13(arg1, &sso_50, 288, call_50_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_50 = "m_scaleCurve";
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_54_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_54_1);
        *(uint8_t*)((char*)(call_54_1) + 0x19) = 0;
        *(__int128*)(&local_30) = *(__int128*)(&local_20);
        *(__int128*)((char*)(call_54_1) + 0x9) = *(__int128*)(&local_10);
        *(__int128*)(call_54_1) = *(__int128*)(&local_0);
        auto call_54_2 = sub_161b22c(arg0, &local_30);
        arg0->vfunc_13(arg1, &sso_50, 312, call_54_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_58_1 = operator_new@plt(32);
        local_60 = (int64_t)(call_58_1);
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_58_1) + 0xc) = *(__int128*)((char*)("m_positionCurveIsScreenSpace") + 0xc);
        *(__int128*)(call_58_1) = *(__int128*)("m_positionCurveIsScreenSpace");
        *(uint8_t*)((char*)(call_58_1) + 0x1c) = 0;
        auto vcall_58_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &local_50, 336, vcall_58_2);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        local_50 = 14;
        local_51 = 0x656c7974735f6d;
        auto vcall_60_1 = arg0->vfunc_7(6, 4);
        auto vcall_60_2 = arg0->vfunc_13(arg1, &local_50, 340, vcall_60_1);
        x0 = (int64_t)(vcall_60_2);
        if (((local_50) & 1) != 0) {
            auto call_61_1 = operator_delete@plt(local_60);
            x0 = (int64_t)(call_61_1);
        }
        return x0;
        // 0x9b68c8..0x9b74c0: 766 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 91 basic blocks (19 unwind)
    }

    // helper @ 0x9b74c0 (188 bytes, 47 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b74c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_ac4578(arg0);
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        *(int64_t*)(arg0) = &vtable_Effect_FloatingText;
        *(int64_t*)((arg0 + 0xc0)) = 0;
        auto call_0_2 = sub_153bb8c((arg0 + 216));
        *(int32_t*)((char*)(arg0) + 0x108) = 0;
        *(int32_t*)((char*)(arg0) + 0x104) = 0;
        *(int64_t*)((char*)(arg0) + 0xf0) = 0;
        *(int64_t*)((char*)(arg0) + 0xf8) = 0;
        *(int64_t*)((char*)(arg0) + 0xe8) = 0;
        *(int64_t*)((char*)(arg0) + 0x140) = 0;
        *(int64_t*)((char*)(arg0) + 0x148) = 0;
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        *(int64_t*)((char*)(arg0) + 0x138) = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(int64_t*)((char*)(arg0) + 0x128) = 0;
        *(int64_t*)((char*)(arg0) + 0x110) = 0;
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        *(int64_t*)((char*)(arg0) + 0x158) = 0;
        *(int64_t*)((char*)(arg0) + 0x160) = 0;
        return call_0_2;
        // 0x9b74c0..0x9b757c: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x9b7a48 (292 bytes, 73 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b7a48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        double d0 = 0.0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        s0 = (float)(farg0);
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x8) + 0x18), s0); // 0x9b7a64
            if (*(float*)((char*)(x8) + 0x18) <= s0) goto loc_9b7a84;
        }
        d0 = (double)(*(double*)(x8));
        loc_9b7a74: // loop header
        return x0;
        loc_9b7a84:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)((x8 + (((((int64_t)((x9 - x8)) >> 2) * 0x8e38e38e38e38e39) - 1) * 36))) + 0x1c), s0); // 0x9b7ab0
        x9 = (int64_t)(((((int64_t)((x9 - x8)) >> 2) * 0x8e38e38e38e38e39) - 1));
        if (*(float*)((char*)((x8 + (x9 * 36))) + 0x1c) > s0) {
            x19 = (int64_t)((x8 - 36));
            do {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x19) + 0x40), s0); // 0x9b7ac4
                bool cond_6 = (*(float*)((char*)(x19) + 0x40) <= s0);
                int64_t prev_x19_6 = x19;
                x19 = (int64_t)((x19 + 36));
                s1 = (float)(*(float*)((char*)(prev_x19_6) + 0x40));
            } while (cond_6);
            nzcv = arm64_fcmp_nzcv(((s0 - *(float*)((char*)(x19) + 0x18)) / (s1 - *(float*)((char*)(x19) + 0x18))), 0.0f); // 0x9b7adc
            s0 = (float)(((s0 - *(float*)((char*)(x19) + 0x18)) / (s1 - *(float*)((char*)(x19) + 0x18))));
            if (s0 <= 0.0f) goto loc_9b7b54;
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x9b7aec
            x0 = (int64_t)(*(int32_t*)((char*)(x19) + 0x20));
            if (s0 >= 1.0f) goto loc_9b7b38;
            auto call_9_1 = sub_7ca638();
            double fv9_2 = simd_pack_f32x2((*(float*)((char*)(x19) + 0xc) - *(float*)(x19)), (*(float*)((char*)(x19) + 0x10) - *(float*)((char*)(x19) + 0x4)));
            float vl9_3_y = ((*(float*)((char*)(x19) + 0x10) - *(float*)((char*)(x19) + 0x4)) * call_9_1);
            float vl9_4_x = (*(float*)(x19) + ((*(float*)((char*)(x19) + 0xc) - *(float*)(x19)) * call_9_1));
            float fv9_5 = (*(float*)((char*)(x19) + 0x8) + (call_9_1 * (*(float*)((char*)(x19) + 0x14) - *(float*)((char*)(x19) + 0x8))));
            x0 = (int64_t)(call_9_1);
            d0 = (double)(simd_pack_f32x2(vl9_4_x, (*(float*)((char*)(x19) + 0x4) + vl9_3_y)));
            goto loc_9b7a74;
        }
        d0 = (double)(*(double*)((char*)((x8 + (x9 * 36))) + 0xc));
        goto loc_9b7a74;
        loc_9b7b38:
        if ((uint64_t)(((int32_t)x0)) <= (uint64_t)(14)) {
            if ((((int32_t)((1 << (((int32_t)x0) & 31)))) & 30464) != 0) {
                loc_9b7b54:
                d0 = (double)(*(double*)(x19));
                goto loc_9b7a74;
            }
        }
        d0 = (double)(*(double*)((char*)(x19) + 0xc));
        goto loc_9b7a74;
        // 0x9b7a48..0x9b7b6c: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x9b7b6c (524 bytes, 131 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    auto sub_9b7b6c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s8 = 0.0f;
        double d1 = 0.0, d2 = 0.0, d8 = 0.0;
        *(uint8_t*)(arg1) = 255;
        *(int64_t*)(arg2) = this->m_scale;
        auto vcall_0_1 = this->vfunc_20() /* StandaloneEffect::vfunc_20 */;
        x8 = (int64_t)(this->ptr_140);
        x9 = (int64_t)(this->m_scaleCurve);
        s0 = (float)(vcall_0_1);
        if (x9 != x8) {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x9) + 0x18), s0); // 0x9b7bb8
            if (*(float*)((char*)(x9) + 0x18) <= s0) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x8) - 0x8), s0); // 0x9b7bc4
                if (*(float*)((char*)(x8) - 0x8) > s0) {
                    this->vfunc_20() /* StandaloneEffect::vfunc_20 */;
                    auto call_3_2 = sub_9b7a48(&this->m_scaleCurve);
                    *(float*)(arg2) = (*(float*)(arg2) * call_3_2);
                    *(float*)((char*)(arg2) + 0x4) = (*(float*)((char*)(arg2) + 0x4) * s1);
                }
            }
        }
        nzcv = arm64_fcmp_nzcv(this->m_fadeOutDuration, 0.0f); // 0x9b7bfc
        s0 = (float)(this->m_fadeOutDuration);
        if (s0 != 0.0f) {
            auto vcall_5_1 = this->vfunc_20(s0, this->m_destroyTime) /* StandaloneEffect::vfunc_20 */;
            nzcv = arm64_fcmp_nzcv(vcall_5_1, (this->m_destroyTime - s0)); // 0x9b7c1c
            s8 = (float)((this->m_destroyTime - s0));
            if (vcall_5_1 > s8) {
                auto vcall_6_1 = this->vfunc_20() /* StandaloneEffect::vfunc_20 */;
                nzcv = arm64_fcmp_nzcv(((vcall_6_1 - s8) / this->m_fadeOutDuration), 0.0f); // 0x9b7c40
                x0 = (int64_t)(vcall_6_1);
                s8 = (float)(((vcall_6_1 - s8) / this->m_fadeOutDuration));
                if (((x0 - s8) / this->m_fadeOutDuration) <= 0.0f) goto loc_9b7d00;
                nzcv = arm64_fcmp_nzcv(s8, 1.0f); // 0x9b7c4c
                if (s8 >= 1.0f) goto loc_9b7d08;
                auto call_8_1 = sub_7ca638(4, d8);
                x0 = (int64_t)(call_8_1);
                x8 = (int64_t)(((int32_t)((255.0f - (call_8_1 * 255.0f)))));
                goto loc_9b7d0c;
            }
        }
        auto vcall_9_1 = this->vfunc_20(this->m_createdTime, this->m_fadeInDuration) /* StandaloneEffect::vfunc_20 */;
        nzcv = arm64_fcmp_nzcv(vcall_9_1, (this->m_createdTime + this->m_fadeInDuration)); // 0x9b7c94
        x0 = (int64_t)(vcall_9_1);
        if (x0 < (this->m_createdTime + this->m_fadeInDuration)) {
            auto vcall_10_1 = this->vfunc_20() /* StandaloneEffect::vfunc_20 */;
            nzcv = arm64_fcmp_nzcv(((vcall_10_1 - this->m_createdTime) / this->m_fadeInDuration), 0.0f); // 0x9b7cbc
            x0 = (int64_t)(vcall_10_1);
            s8 = (float)(((vcall_10_1 - this->m_createdTime) / this->m_fadeInDuration));
            if (((x0 - this->m_createdTime) / this->m_fadeInDuration) > 0.0f) {
                nzcv = arm64_fcmp_nzcv(s8, 1.0f); // 0x9b7cc8
                if (s8 >= 1.0f) goto loc_9b7d2c;
                auto call_12_1 = sub_7ca638(4, d8);
                x0 = (int64_t)(call_12_1);
                x8 = (int64_t)(((int32_t)(((call_12_1 * 255.0f) + 0.0f))));
                goto loc_9b7d30;
            }
            x8 = 0;
            loc_9b7d30:
            *(uint8_t*)(arg1) = ((int32_t)x8);
            if (((int32_t)(this->m_scaleInitTransition)) != 0) {
                auto call_20_1 = sub_7ca638(4, d8);
                x0 = (int64_t)(call_20_1);
                s0 = (float)(call_20_1);
                d1 = (double)(this->m_initScale);
                d2 = (double)(this->m_scale);
                loc_9b7d4c:
                float vl21_1_y = (simd_lane_f32(d1, 1) + ((simd_lane_f32(d2, 1) - simd_lane_f32(d1, 1)) * s0));
                double fv21_2 = simd_pack_f32x2(((s1 + ((s2 - s1) * s0)) * *(float*)(arg2)), (vl21_1_y * *(float*)((char*)(arg2) + 0x4)));
                *(float*)(arg2) = ((s1 + ((s2 - s1) * s0)) * *(float*)(arg2));
                *(float*)((char*)(arg2) + 0x4) = (vl21_1_y * *(float*)((char*)(arg2) + 0x4));
            }
        }
        loc_9b7d64:
        return x0;
        loc_9b7d00:
        x8 = 255;
        loc_9b7d0c:
        *(uint8_t*)(arg1) = ((int32_t)x8);
        if (((int32_t)(this->m_scaleFinalTransition)) != 0) {
            auto call_17_1 = sub_7ca638(4, d8);
            x0 = (int64_t)(call_17_1);
            s0 = (float)(call_17_1);
            d1 = (double)(this->m_scale);
            d2 = (double)(this->m_finalScale);
            goto loc_9b7d4c;
        }
        goto loc_9b7d64;
        loc_9b7d08:
        x8 = 0;
        goto loc_9b7d0c;
        loc_9b7d2c:
        x8 = 255;
        goto loc_9b7d30;
        // 0x9b7b6c..0x9b7d78: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // helper @ 0x9b7d78 (180 bytes, 45 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    auto sub_9b7d78(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this);
        if (x0->ptr_158 == 0) {
            this->ptr_160 = 0;
            x8 = (int64_t)((((int32_t)(this->m_style)) - 1));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(8)) {
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bc11e8) + (x8 << 2)) + g_data_0x1bc11e8)))))) { // jump table @ 0x1bc11e8
                    case 0: goto loc_9b7dd0;
                    case 1: goto loc_9b7ddc;
                    case 2: case 8: goto loc_9b7dc4;
                    case 3: goto loc_9b7de8;
                    case 4: case 5: case 6: goto loc_9b7db8;
                    case 7: goto loc_9b7e08;
                    default: goto loc_9b7dfc;
                }
                loc_9b7dd0:
                x8 = 0x2575980;
                loc_9b7df0:
                auto call_8_1 = sub_78dc64(*(int64_t*)(x8));
                this->ptr_158 = call_8_1;
                x0 = (int64_t)(call_8_1);
            }
        }
        loc_9b7dfc: // loop header
        return x0;
        loc_9b7db8:
        x8 = 0x2575a20;
        goto loc_9b7df0;
        loc_9b7dc4:
        x8 = 0x2575970;
        goto loc_9b7df0;
        loc_9b7ddc:
        x8 = 0x2575988;
        goto loc_9b7df0;
        loc_9b7de8:
        x8 = 0x2575ab8;
        goto loc_9b7df0;
        loc_9b7e08:
        auto call_10_1 = sub_78dc64(*(int64_t*)(0x2575a20));
        this->ptr_158 = call_10_1;
        auto call_10_2 = sub_78dc64(*(int64_t*)(0x2575a20));
        this->ptr_160 = call_10_2;
        x0 = (int64_t)(call_10_2);
        goto loc_9b7dfc;
        // 0x9b7d78..0x9b7e2c: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x14a438c (640 bytes, 160 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a438c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0, x24 = 0, x25 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_6c = 0, local_70 = 0, local_78 = 0, local_80 = 0;
        sub_14a2e4c(arg1, /* sret_x8= */ &local_70);
        x22 = (int64_t)(((int32_t)(arg3)));
        x24 = (int64_t)(((int32_t)(arg2)));
        x25 = (int64_t)(((int32_t)(arg6)));
        if (arg7 != 0) {
            s8 = (float)(*(float*)(arg7));
        } else {
            s8 = (float)(1.0f);
        }
        x8 = (int64_t)((((int32_t)x25) - 1));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c480b8) + (x8 << 2)) + g_data_0x1c480b8)))))) { // jump table @ 0x1c480b8
                case 0: case 3: goto loc_14a4410;
                case 1: case 4: goto loc_14a4434;
                case 2: goto loc_14a44f8;
                default: goto loc_14a44f8;
            }
            loc_14a4410:
            local_50 = 0;
            local_60 = 0;
            if (((local_70) & 1) == 0) {
                local_60 = (int64_t)(local_80);
                *(__int128*)(&local_50) = *(__int128*)(&local_70);
            } else {
                sub_5b5b84(&local_50, local_80, local_78);
            }
            sub_16b5010(arg4, &local_50, &local_6c, &local_68, 0.0f);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            s0 = (float)(simd_scvtf(*(float*)(&local_6c))); // 0x14a4494
            s0 = (float)((((float)((int32_t)x24)) - (s8 * s0)));
            loc_14a44f4:
            x24 = (int64_t)(((int32_t)(s0)));
        }
        loc_14a44f8:
        local_10 = 0;
        local_20 = 0;
        if (((local_70) & 1) == 0) {
            local_20 = (int64_t)(local_80);
            *(__int128*)(&local_10) = *(__int128*)(&local_70);
        } else {
            sub_5b5b84(&local_10, local_80, local_78);
        }
        sub_153bb9c(sp, arg5);
        auto call_21_2 = sub_16b3724(arg4, arg0, &local_10, sp, arg7, ((float)((int32_t)x24)), ((float)((int32_t)x22)));
        x0 = (int64_t)(call_21_2);
        if (((local_10) & 1) != 0) {
            auto call_22_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_22_1);
        }
        if (((local_70) & 1) != 0) {
            auto call_24_1 = operator_delete@plt(local_80);
            x0 = (int64_t)(call_24_1);
        }
        return x0;
        loc_14a4434:
        local_30 = 0;
        local_40 = 0;
        if (((local_70) & 1) == 0) {
            local_40 = (int64_t)(local_80);
            *(__int128*)(&local_30) = *(__int128*)(&local_70);
        } else {
            sub_5b5b84(&local_30, local_80, local_78);
        }
        sub_16b5010(arg4, &local_30, &local_6c, &local_68, 0.0f);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        s0 = (float)(simd_scvtf(*(float*)(&local_6c))); // 0x14a44e0
        s0 = (float)((((float)((int32_t)x24)) + ((s8 * s0) * -0.5f)));
        goto loc_14a44f4;
        // 0x14a438c..0x14a460c: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 39 basic blocks (4 unwind)
    }

    // --- Complete Virtual Slot Table (22 slots of 0x23baeb0) ---
    //   [0] 0x9b6750  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x9b68c0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x9b8054  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x9b80e4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x9b757c  own implementation (rendered above); introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x66f0e0  inherited, implemented by StandaloneEffect; introduced by GameObject
    //   [13] 0x9b770c  own implementation (rendered above); introduced by StandaloneEffect
    //   [14] 0x9b7878  own implementation (rendered above); introduced by StandaloneEffect
    //   [15] 0xac4ce0  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [16] 0x66d640  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [17] 0x66d64c  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [18] 0x9b78b0  own implementation (rendered above); introduced by StandaloneEffect
    //   [19] 0x9b7e2c  own implementation (rendered above); introduced by StandaloneEffect
    //   [20] 0xac510c  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [21] 0xac5160  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
};
