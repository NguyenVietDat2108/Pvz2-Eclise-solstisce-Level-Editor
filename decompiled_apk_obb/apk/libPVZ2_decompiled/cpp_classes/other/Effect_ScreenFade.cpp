// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Effect_ScreenFade | VTable: 0x248bd10 (22 virtual slots) | type_info 0x248bdc0 | sizeof: 0xd0 (208 bytes)
// C++ name: Effect_ScreenFade
// Inheritance (RTTI primary bases): Effect_ScreenFade -> StandaloneEffect -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Effect_ScreenFade : public StandaloneEffect {
public:
    // Member Fields (16 RtClass / accessed offsets):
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
    int64_t m_screenFadeSequence; // +0xb0 (Effect_ScreenFade :: std::vector<SingleScreenFade>, default=[])
    int64_t m_screenFadeSequence_end; // +0xb8 (Effect_ScreenFade::m_screenFadeSequence.__end_ :: int64_t)
    int32_t m_currentFade; // +0xc8 (Effect_ScreenFade :: long)
    float m_currentFadeTimer; // +0xcc (Effect_ScreenFade :: float)

    // vtable[0] @ 0x1076bcc (104 bytes, 26 instructions)
    // strings: ["Effect_ScreenFade"]
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2589a40));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2589a40) = call_1_1;
            auto call_1_2 = StandaloneEffect_getRtClass_0xac3c64();
            call_1_1->vfunc_8("Effect_ScreenFade", call_1_2, &Effect_ScreenFade_construct_0x1076c34);
            SingleScreenFade_registerClass_0x1076c8c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2589a40));
        }
        return x0;
        // 0x1076bcc..0x1076c34: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1076db8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1076db8..0x1076dc0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1077d2c (112 bytes, 28 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_Effect_ScreenFade;
        x0 = (int64_t)(this->m_screenFadeSequence);
        if (x0 != 0) {
            this->m_screenFadeSequence_end = x0;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_StandaloneEffect;
        if (((this->u8_48) & 1) != 0) {
            operator_delete@plt(this->ptr_58);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_onCompletion);
        RtWeakPtr_Reset_0x14d9154(&this->m_attachmentTarget);
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x1077d2c..0x1077d9c: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1077d9c (120 bytes, 30 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_Effect_ScreenFade;
        x0 = (int64_t)(this->m_screenFadeSequence);
        if (x0 != 0) {
            this->m_screenFadeSequence_end = x0;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_StandaloneEffect;
        if (((this->u8_48) & 1) != 0) {
            operator_delete@plt(this->ptr_58);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_onCompletion);
        RtWeakPtr_Reset_0x14d9154(&this->m_attachmentTarget);
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x1077d9c..0x1077e14: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x10779d0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_currentFade = 0;
        return;
        // 0x10779d0..0x10779d8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[18] @ 0x10779d8 (216 bytes, 54 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0;
        SingleScreenFade* props_0_1 = Get_SingleScreenFade_0x107740c(this);
        x0 = (int64_t)(props_0_1);
        if (((x0) & 1) != 0) {
            auto call_1_1 = sub_ac4638(this, 1);
            x0 = (int64_t)(call_1_1);
        }
        if ((uint64_t)((((int64_t)((this->m_screenFadeSequence_end - this->m_screenFadeSequence)) >> 2) * 0x6db6db6db6db6db7)) > (uint64_t)(this->m_currentFade)) {
            auto vcall_3_1 = this->vfunc_21() /* StandaloneEffect::vfunc_21 */;
            this->m_currentFadeTimer = (vcall_3_1 + this->m_currentFadeTimer);
            nzcv = arm64_fcmp_nzcv((vcall_3_1 + this->m_currentFadeTimer), *(float*)((char*)((this->m_screenFadeSequence + (this->m_currentFade * 28))) + 0x14)); // 0x1077a5c
            x0 = (int64_t)(vcall_3_1);
            x8 = (int64_t)(this->m_screenFadeSequence);
            x9 = (int64_t)(this->m_currentFade);
            if ((x0 + x9Timer) >= *(float*)((char*)((x8 + (x9 * 28))) + 0x14)) {
                this->m_currentFade = ((int32_t)((x9 + 1)));
                this->m_currentFadeTimer = std::bit_cast<float>((int32_t)(0));
                if ((uint64_t)((((int64_t)((this->m_screenFadeSequence_end - x8)) >> 2) * 0x6db6db6db6db6db7)) <= (uint64_t)((x9 + 1))) goto loc_1077aa0;
            }
        }
        return x0;
        loc_1077aa0:
        return sub_ac51d0(this);
        // 0x10779d8..0x1077ab0: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[19] @ 0x1077aec (288 bytes, 72 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_18 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->m_screenFadeSequence);
        x9 = (int64_t)(this->m_currentFade);
        if ((uint64_t)((((int64_t)((x0->m_screenFadeSequence_end - x0->m_screenFadeSequence)) >> 2) * 0x6db6db6db6db6db7)) > (uint64_t)(x0->m_currentFade)) {
            auto call_1_1 = sub_153bb9c(&local_8, ((x8 + (x9 * 28)) + 4));
            sub_1077c0c(call_1_1, ((int32_t)(*(int32_t*)((x8 + (x9 * 28))))), &local_8, *(int32_t*)((char*)((x8 + (x9 * 28))) + 0x18), *(float*)((char*)((x8 + (x9 * 28))) + 0x14), this->m_currentFadeTimer, /* sret_x8= */ &local_18);
            sub_154e9ac(arg1);
            sub_154ec14(arg1, 1);
            *(int32_t*)((char*)(arg1) + 0x50) = 0;
            *(int64_t*)((char*)(arg1) + 0x10) = 0;
            *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_18);
            sub_154ee28(arg1, 0, 0, *(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf4), *(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf8));
            auto call_1_6 = sub_154eb48(arg1);
            x0 = (int64_t)(call_1_6);
        }
        return x0;
        // 0x1077aec..0x1077c0c: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1076b64 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto Effect_ScreenFade_getRtClass_0x1076b64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2589a40));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2589a40) = call_1_1;
            auto call_1_2 = StandaloneEffect_getRtClass_0xac3c64();
            call_1_1->vfunc_8("Effect_ScreenFade", call_1_2, &Effect_ScreenFade_construct_0x1076c34);
            SingleScreenFade_registerClass_0x1076c8c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2589a40));
        }
        return x0;
        // 0x1076b64..0x1076bcc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1076c34 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    auto Effect_ScreenFade_construct_0x1076c34(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(208);
        sub_ac4578();
        *(int64_t*)((char*)(call_0_1) + 0xb8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xc0) = 0;
        *(int64_t*)(call_0_1) = &vtable_Effect_ScreenFade;
        *(int64_t*)((char*)(call_0_1) + 0xb0) = 0;
        return call_0_1;
        // 0x1076c34..0x1076c8c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1076c8c (300 bytes, 75 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto SingleScreenFade_registerClass_0x1076c8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "SingleScreenFade";
                x0->vfunc_5(sp, &SingleScreenFade_buildSymbols_0x1076dc0, 28, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                sso_0 = "Effect_ScreenFade";
                auto vcall_6_1 = x0->vfunc_5(sp, &Effect_ScreenFade_buildSymbols_0x1077024, 208, 0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0x1076c8c..0x1076db8: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x1076dc0 (612 bytes, 153 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto SingleScreenFade_buildSymbols_0x1076dc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        std::string sso_20 = "Direction";
        auto vcall_0_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 0, vcall_0_1);
        local_8 = 0;
        local_8 = 10;
        sso_20 = "FadeColor";
        local_18 = 0;
        auto call_2_1 = sub_161b22c(arg0, &local_8);
        arg0->vfunc_13(arg1, &sso_20, 4, call_2_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 16;
        local_21 = 0x6e6f697461727544;
        auto vcall_6_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_20, 20, vcall_6_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 10;
        local_21 = 0x76727543;
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        auto vcall_8_2 = arg0->vfunc_13(arg1, &local_20, 24, vcall_8_1);
        x0 = (int64_t)(vcall_8_2);
        if (((local_20) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0x1076dc0..0x1077024: 153 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0x1077024 (844 bytes, 211 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto Effect_ScreenFade_buildSymbols_0x1077024(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2589a40));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2589a40) = call_1_1;
            auto call_1_2 = StandaloneEffect_getRtClass_0xac3c64();
            call_1_1->vfunc_8("Effect_ScreenFade", call_1_2, &Effect_ScreenFade_construct_0x1076c34);
            SingleScreenFade_registerClass_0x1076c8c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2589a40));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2589a40));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2589a40) = call_3_1;
            auto call_3_2 = StandaloneEffect_getRtClass_0xac3c64();
            call_3_1->vfunc_8("Effect_ScreenFade", call_3_2, &Effect_ScreenFade_construct_0x1076c34);
            SingleScreenFade_registerClass_0x1076c8c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2589a40));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "StandaloneEffect";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "m_screenFadeSequence";
        local_0 = 0;
        local_10 = 0;
        auto call_6_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_6_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_6_2) + 0xd) = *(__int128*)((char*)("std::vector<SingleScreenFade>") + 0xd);
        *(__int128*)(call_6_2) = *(__int128*)("std::vector<SingleScreenFade>");
        *(uint8_t*)((char*)(call_6_2) + 0x1d) = 0;
        auto call_6_3 = sub_1077e14(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 176, call_6_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_20 = "m_currentFade";
        auto vcall_10_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 200, vcall_10_1);
        sso_20 = "m_currentFadeTimer";
        auto vcall_12_1 = arg0->vfunc_7(8, 4);
        auto vcall_12_2 = arg0->vfunc_13(arg1, &sso_20, 204, vcall_12_1);
        x0 = (int64_t)(vcall_12_2);
        return x0;
        // 0x1077024..0x1077370: 211 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0x107740c (624 bytes, 156 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto Get_SingleScreenFade_0x107740c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x20) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x19 = (int64_t)(call_1_1);
        }
        sub_11beef0(x19, 75, /* sret_x8= */ &local_18);
        x19 = (int64_t)("Effect_ScreenFade");
        x20 = (int64_t)(&Effect_ScreenFade_construct_0x1076c34);
        x24 = 0;
        loc_10774e0: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x21 != 0) {
                x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x20));
                if (*(int64_t*)((char*)(x25) + 0xa40) == 0) {
                    auto call_10_1 = RtClass_construct_0x163a068();
                    *(int64_t*)((char*)(x25) + 0xa40) = call_10_1;
                    auto call_10_2 = StandaloneEffect_getRtClass_0xac3c64();
                    call_10_1->vfunc_8(x19, call_10_2, x20);
                    SingleScreenFade_registerClass_0x1076c8c();
                }
                auto vcall_11_1 = ((auto(*)(...))(x26))(x21);
                x24 = (int64_t)((((int32_t)x24) + ((int32_t)((((int32_t)(vcall_11_1)) & 1)))));
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_10774e0;
        }
        sub_14ea1fc(&local_18);
        x0 = (int64_t)((((int32_t)x24) < 6));
        return x0;
        // 0x107740c..0x107767c: 156 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 25 basic blocks (6 unwind)
    }

    // helper @ 0x1077c0c (288 bytes, 72 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1077c0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x1 = 0, x3 = 0, x8 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s8 = 0.0f;
        double d2 = 0.0, d8 = 0.0;
        x1 = (int64_t)(arg1);
        x3 = (int64_t)(arg3);
        s0 = (float)(farg0);
        s1 = (float)(farg1);
        s2 = (float)(1.0f);
        if (((int32_t)(x1)) != 1) {
            if (((int32_t)x1) != 0) goto loc_1077ca8;
            nzcv = arm64_fcmp_nzcv(fabsf(s0), 0.001f); // 0x1077c40
            if (fabsf(s0) < 0.001f) goto loc_1077cb0;
            nzcv = arm64_fcmp_nzcv((s1 / s0), 0.0f); // 0x1077c4c
            s0 = (float)((s1 / s0));
            d8 = (double)(d2);
            if (s0 <= 0.0f) {
                loc_1077cfc:
                auto call_15_1 = sub_153bb9c(sret_x8, arg2);
                s0 = (float)(simd_scvtf(*(float*)((char*)(sret_x8) + 0xc))); // 0x1077d10
                *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)(((int32_t)((s8 * s0)))));
                return call_15_1;
            }
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x1077c5c
            s8 = (float)(1.0f);
            if (s0 >= s8) goto loc_1077cb0;
            auto call_5_1 = sub_7ca638(((int32_t)x3));
            s8 = (float)((s8 - call_5_1));
            goto loc_1077cfc;
        }
        nzcv = arm64_fcmp_nzcv(fabsf(s0), 0.001f); // 0x1077c80
        if (fabsf(s0) < 0.001f) {
            loc_1077c88: // loop header
            x8 = (int64_t)((((int32_t)x3) - 8));
            d8 = (double)(d2);
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(7)) goto loc_1077cfc;
            s8 = (float)(*(float*)((char*)(g_data_0x1c0e310) + (((int64_t)(int32_t)(((int32_t)x8))) << 2)));
            goto loc_1077cfc;
        }
        nzcv = arm64_fcmp_nzcv((s1 / s0), 0.0f); // 0x1077cd4
        s0 = (float)((s1 / s0));
        s8 = (float)(0.0f);
        if (s0 > s8) {
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x1077ce4
            if (s0 >= 1.0f) goto loc_1077c88;
            auto call_14_1 = sub_7ca638(((int32_t)x3));
            s8 = (float)((call_14_1 + 0.0f));
        }
        goto loc_1077cfc;
        loc_1077ca8:
        d8 = (double)(d2);
        goto loc_1077cfc;
        loc_1077cb0:
        x8 = (int64_t)((((int32_t)x3) - 8));
        s8 = (float)(0.0f);
        if ((uint64_t)(((int32_t)(x8))) < (uint64_t)(7)) {
            s8 = (float)(*(float*)((char*)(g_data_0x1c0e2f0) + (((int64_t)(int32_t)(((int32_t)x8))) << 2)));
        }
        goto loc_1077cfc;
        // 0x1077c0c..0x1077d2c: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x1077e14 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1077e14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_SingleScreenFade;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x1077e14..0x1077ee8: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x154ec14 (12 bytes, 3 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_154ec14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x57) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x154ec14..0x154ec20: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (22 slots of 0x248bd10) ---
    //   [0] 0x1076bcc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1076db8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1077d2c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1077d9c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x10779d0  own implementation (rendered above); introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x66f0e0  inherited, implemented by StandaloneEffect; introduced by GameObject
    //   [13] 0x66d638  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [14] 0x66d63c  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [15] 0xac4ce0  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [16] 0x66d640  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [17] 0x66d64c  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [18] 0x10779d8  own implementation (rendered above); introduced by StandaloneEffect
    //   [19] 0x1077aec  own implementation (rendered above); introduced by StandaloneEffect
    //   [20] 0xac510c  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [21] 0xac5160  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
};
