// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Effect_StaticImage | VTable: 0x23938d8 (23 virtual slots) | type_info 0x2393990 | sizeof: 0xd0 (208 bytes)
// C++ name: Effect_StaticImage
// Inheritance (RTTI primary bases): Effect_StaticImage -> Effect_ImageCommon -> StandaloneEffect -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Effect_StaticImage : public Effect_ImageCommon {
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
    int64_t m_imageColor; // +0xac (Effect_ImageCommon :: Color, default={"mRed":255,"mGreen":255,"mBlue":255,"mAlpha":255})
    bool m_centered; // +0xbc (Effect_ImageCommon :: bool, default=true)
    float m_scale; // +0xc0 (Effect_ImageCommon :: float, default=1)
    uint64_t m_image; // +0xc8 (Effect_StaticImage :: RtWeakPtr<Image>)

    // vtable[0] @ 0x738910 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Effect_StaticImage_getRtClass_0x738860(this);
        // 0x738910..0x738914: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x738a74 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x738a74..0x738a7c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x739004 (104 bytes, 26 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Effect_StaticImage;
        RtWeakPtr_Reset_0x14d9154(&this->m_image);
        this->vtable = &vtable_StandaloneEffect;
        if (((this->u8_48) & 1) != 0) {
            operator_delete@plt(this->ptr_58);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_onCompletion);
        RtWeakPtr_Reset_0x14d9154(&this->m_attachmentTarget);
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x739004..0x73906c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x73906c (112 bytes, 28 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Effect_StaticImage;
        RtWeakPtr_Reset_0x14d9154(&this->m_image);
        this->vtable = &vtable_StandaloneEffect;
        if (((this->u8_48) & 1) != 0) {
            operator_delete@plt(this->ptr_58);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_onCompletion);
        RtWeakPtr_Reset_0x14d9154(&this->m_attachmentTarget);
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x73906c..0x7390dc: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x738df0 (444 bytes, 111 instructions)
    // floats: [0,0,0]
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c(&this->m_image);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(&this->m_image);
        s8 = (float)(0.0f);
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
        x0 = (int64_t)(call_6_1);
        s9 = (float)(0.0f);
        if (x20 != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            sub_1523624(x20);
            x21 = (int64_t)(call_11_3);
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            auto call_15_2 = sub_152362c(x19);
            x0 = (int64_t)(call_15_2);
            s8 = (float)(((float)((int32_t)(((int32_t)(call_15_2))))));
            s9 = (float)(((float)((int32_t)x20)));
        }
        goto loc_738f50;
        // 0x738df0..0x738fac: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (4 unwind)
    }

    // vtable[19] @ 0x738cac (324 bytes, 81 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c(&this->m_image);
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)(&this->m_image);
        if (((x0) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            x0 = (int64_t)(call_5_1);
            if (x22 != 0) {
                x22 = (int64_t)RtWeakPtr_Resolve(x21);
                auto call_10_2 = sub_738754(this, arg1, x21);
                x0 = (int64_t)(call_10_2);
            }
        }
        return x0;
        // 0x738cac..0x738df0: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x738238 (8 bytes, 2 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_738238(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x738238..0x738240: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x738634 (144 bytes, 36 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_738634(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_ac4578(arg0);
        *(int64_t*)(arg0) = &vtable_Effect_ImageCommon;
        auto call_0_2 = sub_153bc90((arg0 + 0xac), 1);
        *(uint8_t*)((char*)(arg0) + 0xbc) = 1;
        *(int32_t*)((char*)(arg0) + 0xc0) = 0x3f800000;
        return call_0_2;
        // 0x738634..0x7386c4: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x738754 (268 bytes, 67 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_738754(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x23 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_10 = 0, local_8 = 0, local_c = 0;
        sub_154e9ac(arg1);
        *(uint8_t*)((char*)(arg1) + 0x54) = 1;
        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)((char*)(arg0) + 0xac);
        auto vcall_0_2 = arg0->vfunc_16();
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x14));
        s0 = (float)(vcall_0_2);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xbc))) == 0) {
            *(float*)(&local_8) = ((s0 * 0.5f) + std::bit_cast<float>(((int32_t)x23)));
            *(float*)(&local_c) = ((s1 * 0.5f) + std::bit_cast<float>(((int32_t)(((uint64_t)(x23) >> 32)))));
        }
        sub_14ce618(&local_8, 0.0f, *(float*)((char*)(arg0) + 0xc0), /* sret_x8= */ &local_10);
        sub_1550f70(arg1, arg2, &local_10, 0.0f, 0.0f);
        auto call_2_3 = sub_154eb48(arg1);
        x0 = (int64_t)(call_2_3);
        return x0;
        // 0x738754..0x738860: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x738860 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto Effect_StaticImage_getRtClass_0x738860(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256f2f8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256f2f8) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x256f2f0));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0x2f0) = call_2_1;
                auto call_2_2 = StandaloneEffect_getRtClass_0xac3c64();
                call_2_1->vfunc_8("Effect_ImageCommon", call_2_2, g_data_0x738238);
                Effect_ImageCommon_registerClass_0x738240();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x2f0));
            }
            ((auto(*)(...))(x22))(x19, "Effect_StaticImage", x2, &Effect_StaticImage_construct_0x738914);
            Effect_StaticImage_registerClass_0x7389ac();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256f2f8));
        }
        return x0;
        // 0x738860..0x738910: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x738914 (152 bytes, 38 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    auto Effect_StaticImage_construct_0x738914(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(208);
        sub_738634();
        *(int64_t*)(call_0_1) = &vtable_Effect_StaticImage;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0xc8));
        return call_0_1;
        // 0x738914..0x7389ac: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (2 unwind)
    }

    // helper @ 0x7389ac (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto Effect_StaticImage_registerClass_0x7389ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "Effect_StaticImage";
                auto vcall_2_1 = x0->vfunc_5(sp, &Effect_StaticImage_buildSymbols_0x738a7c, 208, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x7389ac..0x738a74: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x738a7c (552 bytes, 138 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto Effect_StaticImage_buildSymbols_0x738a7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        auto call_0_1 = Effect_StaticImage_getRtClass_0x738860(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = Effect_StaticImage_getRtClass_0x738860();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        std::string sso_30 = "Effect_ImageCommon";
        auto vcall_0_4 = arg0->vfunc_11(&sso_30);
        auto vcall_0_5 = vcall_0_4->vfunc_13();
        x21 = (int64_t)(vcall_0_5);
        arg0->vfunc_12(arg1, x21, 0);
        local_18 = 0;
        local_18 = 14;
        local_28 = 0;
        std::string sso_0 = "RtWeakPtr<Image>";
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_2_3 = sub_161b22c(arg0, &local_30);
        auto vcall_2_4 = arg0->vfunc_10(3, call_2_3, 0);
        x21 = (int64_t)(vcall_2_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto vcall_4_1 = ((auto(*)(...))(x23))(arg0, arg1, &local_18, 200, x21);
        x0 = (int64_t)(vcall_4_1);
        if (((local_18) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x738a7c..0x738ca4: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (3 unwind)
    }

    // helper @ 0x14ce618 (252 bytes, 63 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14ce618(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t local_0 = 0;
        *(__int128*)(&local_0) = (farg1 * 0.0f);
        auto call_0_1 = sinf@plt(arg0, farg0);
        auto call_0_2 = cosf@plt(farg0);
        double fv0_3 = simd_pack_f32x2((*(float*)(&local_0) + (*(__int128*)(&local_0) * 0.0f)), ((*(__int128*)(&local_0) * 0.0f) + (*(__int128*)(&local_0) * 0.0f)));
        float vl0_4_y = (((*(__int128*)(&local_0) * 0.0f) + (*(__int128*)(&local_0) * 0.0f)) + 1.0f);
        *(float*)(sret_x8) = (((*(__int128*)(&local_0) * call_0_1) + (call_0_2 * farg1)) + 0.0f);
        *(float*)((char*)(sret_x8) + 0x4) = (((call_0_1 * farg1) + (*(__int128*)(&local_0) * call_0_2)) + 0.0f);
        *(float*)((char*)(sret_x8) + 0xc) = (((*(__int128*)(&local_0) * call_0_2) - (call_0_1 * farg1)) + 0.0f);
        *(float*)((char*)(sret_x8) + 0x10) = (((*(__int128*)(&local_0) * (-call_0_1)) + (call_0_2 * farg1)) + 0.0f);
        *(float*)((char*)((sret_x8 + 24)) + 0) = ((*(float*)(&local_0) + (*(__int128*)(&local_0) * 0.0f)) + 0.0f);
        *(float*)((char*)(sret_x8) + 0x1c) = ((*(float*)(&local_0) + (*(__int128*)(&local_0) * 0.0f)) + 0.0f);
        *(float*)((char*)(sret_x8) + 0x20) = vl0_4_y;
        float fv0_5 = ((((*(__int128*)(&local_0) * call_0_1) + (*(__int128*)(&local_0) * call_0_2)) + 0.0f) + *(float*)(arg0));
        float fv0_6 = ((((*(__int128*)(&local_0) * (-call_0_1)) + (*(__int128*)(&local_0) * call_0_2)) + 0.0f) + *(float*)((char*)(arg0) + 0x4));
        *(float*)((char*)(sret_x8) + 0x8) = fv0_5;
        *(float*)((char*)(sret_x8) + 0x14) = fv0_6;
        return call_0_2;
        // 0x14ce618..0x14ce714: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1550f70 (204 bytes, 51 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1550f70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6((arg0 + 104));
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_18(arg1, arg2, (arg0 + 40), ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x54))) == 0) ? g_data_0x2599f90 : (arg0 + 56)), *(int32_t*)((char*)(arg0) + 0x50), (*(float*)((char*)(arg0) + 0x10) + farg0), (*(float*)((char*)(arg0) + 0x14) + farg1));
        x0 = (int64_t)(vcall_0_2);
        return x0;
        // 0x1550f70..0x155103c: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (23 slots of 0x23938d8) ---
    //   [0] 0x738910  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x738a74  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x739004  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x73906c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x7386e4  inherited, implemented by Effect_ImageCommon; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x66f0e0  inherited, implemented by StandaloneEffect; introduced by GameObject
    //   [13] 0x7386d0  inherited, implemented by Effect_ImageCommon; introduced by StandaloneEffect
    //   [14] 0x7386dc  inherited, implemented by Effect_ImageCommon; introduced by StandaloneEffect
    //   [15] 0xac4ce0  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [16] 0x738df0  own implementation (rendered above); introduced by StandaloneEffect
    //   [17] 0x66d64c  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [18] 0x739000  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [19] 0x738cac  own implementation (rendered above); introduced by StandaloneEffect
    //   [20] 0xac510c  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [21] 0xac5160  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [22] 0x7386c4  inherited, implemented by Effect_ImageCommon; introduced by Effect_ImageCommon
};
