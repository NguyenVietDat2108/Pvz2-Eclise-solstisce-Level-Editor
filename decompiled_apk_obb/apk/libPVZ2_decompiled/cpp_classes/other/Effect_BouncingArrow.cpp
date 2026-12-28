// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Effect_BouncingArrow | VTable: 0x24882c0 (22 virtual slots) | type_info 0x2488370 | sizeof: 0xc8 (200 bytes)
// C++ name: Effect_BouncingArrow
// Inheritance (RTTI primary bases): Effect_BouncingArrow -> StandaloneEffect -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Effect_BouncingArrow : public StandaloneEffect {
public:
    // Member Fields (18 RtClass / accessed offsets):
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
    uint64_t m_image; // +0xb0 (Effect_BouncingArrow :: RtWeakPtr<Image>)
    float m_startTime; // +0xb8 (Effect_BouncingArrow :: float)
    float m_rotationRads; // +0xbc (Effect_BouncingArrow :: float)
    float m_minBounceHeightScreenSpace; // +0xc0 (Effect_BouncingArrow :: float)
    float m_maxBounceHeightScreenSpace; // +0xc4 (Effect_BouncingArrow :: float)

    // vtable[0] @ 0x1040fcc (104 bytes, 26 instructions)
    // strings: ["Effect_BouncingArrow"]
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2588f70));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2588f70) = call_1_1;
            auto call_1_2 = StandaloneEffect_getRtClass_0xac3c64();
            call_1_1->vfunc_8("Effect_BouncingArrow", call_1_2, &Effect_BouncingArrow_construct_0x1041034);
            Effect_BouncingArrow_registerClass_0x10410cc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2588f70));
        }
        return x0;
        // 0x1040fcc..0x1041034: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1041198 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1041198..0x10411a0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x10419dc (104 bytes, 26 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Effect_BouncingArrow;
        RtWeakPtr_Reset_0x14d9154(&this->m_image);
        this->vtable = &vtable_StandaloneEffect;
        if (((this->u8_48) & 1) != 0) {
            operator_delete@plt(this->ptr_58);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_onCompletion);
        RtWeakPtr_Reset_0x14d9154(&this->m_attachmentTarget);
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x10419dc..0x1041a44: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1041a44 (112 bytes, 28 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Effect_BouncingArrow;
        RtWeakPtr_Reset_0x14d9154(&this->m_image);
        this->vtable = &vtable_StandaloneEffect;
        if (((this->u8_48) & 1) != 0) {
            operator_delete@plt(this->ptr_58);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_onCompletion);
        RtWeakPtr_Reset_0x14d9154(&this->m_attachmentTarget);
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x1041a44..0x1041ab4: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x1041624 (228 bytes, 57 instructions)
    // floats: [-524288]
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto vcall_0_1 = this->vfunc_20() /* Effect_BouncingArrow::vfunc_20 */;
        this->m_maxBounceHeightScreenSpace = std::bit_cast<float>((int32_t)(0x41200000));
        this->m_startTime = vcall_0_1;
        this->m_rotationRads = -524288.0 /* rodata 0x1bf80c8: f32x2={0.0f, -10.0f} */;
        RtObjectIdMgr_GetInstance_0x681fec(g_data_0x2588f48, /* sret_x8= */ &local_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        sub_14d91c8(&this->m_image, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_0_8 = sub_ac4cb8(this, 1);
        x0 = (int64_t)(call_0_8);
        return x0;
        // 0x1041624..0x1041708: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (2 unwind)
    }

    // vtable[14] @ 0x1041ab4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1041ab4..0x1041ab8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[19] @ 0x1041768 (416 bytes, 104 instructions)
    // floats: [0.5,0,1,0,0,0]
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        int64_t local_10 = 0;
        auto vcall_0_1 = this->vfunc_20() /* Effect_BouncingArrow::vfunc_20 */;
        auto call_0_2 = fmodf@plt((vcall_0_1 - this->m_startTime), 0.5f);
        nzcv = arm64_fcmp_nzcv((call_0_2 + call_0_2), 0.0f); // 0x10417c4
        x20 = (int64_t)(this);
        s0 = (float)((call_0_2 + call_0_2));
        s10 = (float)(this->m_maxBounceHeightScreenSpace);
        s11 = (float)(-0.0f);
        if (s0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x10417d0
            if (s0 < 1.0f) {
                auto call_2_1 = sub_7ca638(8);
                s11 = (float)((call_2_1 * (s10 - this->m_minBounceHeightScreenSpace)));
            }
        }
        sub_154e9ac(arg1);
        sub_14ce8dc(&local_10);
        sub_14ce914(&local_10, 0.0f, (s11 - s10));
        sub_14ce97c(&local_10, this->m_rotationRads);
        sub_14ce914(&local_10, this->m_screenSpaceOrigin, this->m_screenSpaceOrigin_mY);
        x21 = (int64_t)RtWeakPtr_Resolve(&this->m_image);
        sub_155156c(arg1, x20, &local_10, 0.0f, 0.0f);
        auto call_7_3 = sub_154eb48(arg1);
        x0 = (int64_t)(call_7_3);
        return x0;
        // 0x1041768..0x1041908: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // vtable[20] @ 0x1041934 (84 bytes, 21 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)TimeMgr::GetInstance();
        return *(float*)((char*)(x19) + 0x18);
        // 0x1041934..0x1041988: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[21] @ 0x1041988 (84 bytes, 21 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)TimeMgr::GetInstance();
        return *(float*)((char*)(x19) + 0x1c);
        // 0x1041988..0x10419dc: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1040f64 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto Effect_BouncingArrow_getRtClass_0x1040f64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2588f70));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2588f70) = call_1_1;
            auto call_1_2 = StandaloneEffect_getRtClass_0xac3c64();
            call_1_1->vfunc_8("Effect_BouncingArrow", call_1_2, &Effect_BouncingArrow_construct_0x1041034);
            Effect_BouncingArrow_registerClass_0x10410cc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2588f70));
        }
        return x0;
        // 0x1040f64..0x1040fcc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1041034 (152 bytes, 38 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto Effect_BouncingArrow_construct_0x1041034(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(200);
        sub_ac4578();
        *(int64_t*)(call_0_1) = &vtable_Effect_BouncingArrow;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0xb0));
        return call_0_1;
        // 0x1041034..0x10410cc: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (2 unwind)
    }

    // helper @ 0x10410cc (204 bytes, 51 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto Effect_BouncingArrow_registerClass_0x10410cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "Effect_BouncingArrow";
                auto vcall_2_1 = x0->vfunc_5(sp, &Effect_BouncingArrow_buildSymbols_0x10411a0, 200, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x10410cc..0x1041198: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x10411a0 (1156 bytes, 289 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto Effect_BouncingArrow_buildSymbols_0x10411a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2588f70));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xf70) = call_1_1;
            auto call_1_2 = StandaloneEffect_getRtClass_0xac3c64();
            call_1_1->vfunc_8("Effect_BouncingArrow", call_1_2, &Effect_BouncingArrow_construct_0x1041034);
            Effect_BouncingArrow_registerClass_0x10410cc();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xf70));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xf70));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xf70) = call_3_1;
            auto call_3_2 = StandaloneEffect_getRtClass_0xac3c64();
            call_3_1->vfunc_8("Effect_BouncingArrow", call_3_2, &Effect_BouncingArrow_construct_0x1041034);
            Effect_BouncingArrow_registerClass_0x10410cc();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xf70));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_40 = "StandaloneEffect";
        auto vcall_4_1 = arg0->vfunc_11(&sso_40);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_28 = 0;
        local_28 = 14;
        local_38 = 0;
        std::string sso_10 = "RtWeakPtr<Image>";
        sub_161b388(&sso_10, /* sret_x8= */ &local_40);
        auto call_6_3 = sub_161b22c(arg0, &local_40);
        auto vcall_6_4 = arg0->vfunc_10(3, call_6_3, 0);
        x21 = (int64_t)(vcall_6_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &local_28, 176, x21);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        sso_40 = "m_startTime";
        auto vcall_12_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_40, 184, vcall_12_1);
        sso_40 = "m_rotationRads";
        auto vcall_14_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_40, 188, vcall_14_1);
        auto call_16_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_16_1);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_16_1) + 0xc) = *(__int128*)((char*)("m_minBounceHeightScreenSpace") + 0xc);
        *(__int128*)(call_16_1) = *(__int128*)("m_minBounceHeightScreenSpace");
        *(uint8_t*)((char*)(call_16_1) + 0x1c) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        auto vcall_16_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_40, 192, vcall_16_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_18_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_18_1);
        *(__int128*)((char*)(call_18_1) + 0xc) = *(__int128*)((char*)("m_maxBounceHeightScreenSpace") + 0xc);
        *(__int128*)(call_18_1) = *(__int128*)("m_maxBounceHeightScreenSpace");
        *(__int128*)(&local_40) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_18_1) + 0x1c) = 0;
        auto vcall_18_2 = arg0->vfunc_7(8, 4);
        auto vcall_18_3 = arg0->vfunc_13(arg1, &local_40, 196, vcall_18_2);
        x0 = (int64_t)(vcall_18_3);
        if (((local_40) & 1) != 0) {
            auto call_19_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_19_1);
        }
        return x0;
        // 0x10411a0..0x1041624: 289 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 39 basic blocks (5 unwind)
    }

    // helper @ 0x14ce914 (104 bytes, 26 instructions, role=helper_d1, classCallers=15)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14ce914(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        x0 = (int64_t)(arg0);
        s0 = (float)(farg0);
        s1 = (float)(farg1);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x25))) != 0) {
            *(float*)((char*)(x0) + 0x8) = (*(float*)((char*)(x0) + 0x8) + s0);
            x8 = (int64_t)((x0 + 20));
        } else {
            *(uint8_t*)((char*)(x0) + 0x24) = 1;
            if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x26))) == 0) {
                if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x27))) == 0) goto loc_14ce968;
            }
            *(float*)((char*)(x0) + 0x30) = (*(float*)((char*)(x0) + 0x30) + s0);
            x8 = (int64_t)((x0 + 52));
        }
        loc_14ce958: // loop header
        *(float*)(x8) = (*(float*)(x8) + s1);
        return (*(float*)(x8) + s1);
        loc_14ce968:
        *(float*)((char*)(x0) + 0x28) = (*(float*)((char*)(x0) + 0x28) + s0);
        x8 = (int64_t)((x0 + 44));
        goto loc_14ce958;
        // 0x14ce914..0x14ce97c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x14ce97c (312 bytes, 78 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14ce97c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x25))) == 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x27))) == 0) goto loc_14cea98;
            *(uint8_t*)((char*)(arg0) + 0x25) = 1;
            sub_14cec34(arg0);
        }
        auto call_3_1 = sinf@plt(farg0);
        auto call_3_2 = cosf@plt(farg0);
        float vl3_3_y = ((*(float*)((char*)(arg0) + 0x4) * 0.0f) + (*(float*)((char*)(arg0) + 0x10) * 0.0f));
        float fv3_4 = (((call_3_2 * *(float*)(arg0)) + (call_3_1 * *(float*)((char*)(arg0) + 0xc))) + (0.0f * *(float*)((char*)(arg0) + 0x18)));
        float fv3_5 = (((call_3_2 * *(float*)((char*)(arg0) + 0x4)) + (call_3_1 * *(float*)((char*)(arg0) + 0x10))) + (0.0f * *(float*)((char*)(arg0) + 0x1c)));
        float fv3_6 = (((call_3_2 * *(float*)((char*)(arg0) + 0x8)) + (call_3_1 * *(float*)((char*)(arg0) + 0x14))) + (*(float*)((char*)(arg0) + 0x20) * 0.0f));
        float fv3_7 = (((call_3_2 * *(float*)((char*)(arg0) + 0xc)) - (call_3_1 * *(float*)(arg0))) + (0.0f * *(float*)((char*)(arg0) + 0x18)));
        float fv3_8 = (((call_3_2 * *(float*)((char*)(arg0) + 0x10)) - (call_3_1 * *(float*)((char*)(arg0) + 0x4))) + (0.0f * *(float*)((char*)(arg0) + 0x1c)));
        float fv3_9 = (((call_3_2 * *(float*)((char*)(arg0) + 0x14)) - (*(float*)((char*)(arg0) + 0x8) * call_3_1)) + (*(float*)((char*)(arg0) + 0x20) * 0.0f));
        float vl3_10_x = (*(float*)((char*)(arg0) + 0x18) + ((*(float*)(arg0) * 0.0f) + (*(float*)((char*)(arg0) + 0xc) * 0.0f)));
        float fv3_11 = (*(float*)((char*)(arg0) + 0x20) + ((*(float*)((char*)(arg0) + 0x8) * 0.0f) + (*(float*)((char*)(arg0) + 0x14) * 0.0f)));
        *(float*)(arg0) = fv3_4;
        *(float*)((char*)(arg0) + 0x4) = fv3_5;
        *(float*)((char*)(arg0) + 0x8) = fv3_6;
        *(float*)((char*)(arg0) + 0xc) = fv3_7;
        *(float*)((char*)(arg0) + 0x10) = fv3_8;
        *(float*)((char*)(arg0) + 0x14) = fv3_9;
        *(float*)((char*)(arg0) + 0x18) = vl3_10_x;
        *(float*)((char*)(arg0) + 0x1c) = (*(float*)((char*)(arg0) + 0x1c) + vl3_3_y);
        *(float*)((char*)(arg0) + 0x20) = fv3_11;
        x0 = (int64_t)(call_3_2);
        loc_14cea88: // loop header
        return x0;
        loc_14cea98:
        *(uint8_t*)((char*)(arg0) + 0x24) = 1;
        *(uint8_t*)((char*)(arg0) + 0x26) = 1;
        *(float*)((char*)(arg0) + 0x40) = (*(float*)((char*)(arg0) + 0x40) + farg0);
        goto loc_14cea88;
        // 0x14ce97c..0x14ceab4: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x155156c (84 bytes, 21 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155156c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        local_8 = 0;
        auto call_0_1 = sub_15510d8(arg0, arg1, arg2, &local_8, 1);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x155156c..0x15515c0: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (22 slots of 0x24882c0) ---
    //   [0] 0x1040fcc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1041198  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x10419dc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1041a44  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x1041624  own implementation (rendered above); introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x66f0e0  inherited, implemented by StandaloneEffect; introduced by GameObject
    //   [13] 0x66d638  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [14] 0x1041ab4  own implementation (rendered above); introduced by StandaloneEffect
    //   [15] 0xac4ce0  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [16] 0x66d640  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [17] 0x66d64c  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [18] 0x739000  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [19] 0x1041768  own implementation (rendered above); introduced by StandaloneEffect
    //   [20] 0x1041934  own implementation (rendered above); introduced by StandaloneEffect
    //   [21] 0x1041988  own implementation (rendered above); introduced by StandaloneEffect
};
