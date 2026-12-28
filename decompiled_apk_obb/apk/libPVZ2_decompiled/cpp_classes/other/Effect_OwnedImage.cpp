// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Effect_OwnedImage | VTable: 0x241e670 (24 virtual slots) | type_info 0x241e730 | sizeof: 0xd0 (208 bytes)
// C++ name: Effect_OwnedImage
// Inheritance (RTTI primary bases): Effect_OwnedImage -> Effect_ImageCommon -> StandaloneEffect -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Effect_OwnedImage : public Effect_ImageCommon {
public:
    // Member Fields (16 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int32_t m_standaloneEffectFlags; // +0x10 (StandaloneEffect :: long)
    float m_screenSpaceOrigin; // +0x14 (StandaloneEffect :: SexyVector2)
    int32_t m_renderLayerOverride; // +0x1c (StandaloneEffect :: long)
    int32_t m_renderLayer; // +0x20 (StandaloneEffect :: long)
    uint64_t m_attachmentTarget; // +0x28 (StandaloneEffect :: RtWeakPtr<RealObject>)
    float m_attachmentScreenSpaceOffset; // +0x30 (StandaloneEffect :: SexyVector2)
    int32_t m_attachmentRenderLayerOffset; // +0x38 (StandaloneEffect :: long)
    int64_t m_onCompletion; // +0x40 (StandaloneEffect :: RtReflectionDelegateBase)
    uint8_t u8_48; // +0x48
    int64_t ptr_58; // +0x58
    bool m_shouldDraw; // +0x98 (StandaloneEffect :: bool)
    int64_t m_imageColor; // +0xac (Effect_ImageCommon :: Color)
    bool m_centered; // +0xbc (Effect_ImageCommon :: bool)
    float m_scale; // +0xc0 (Effect_ImageCommon :: float)
    int64_t ptr_c8; // +0xc8

    // vtable[0] @ 0xc61680 (104 bytes, 26 instructions)
    // strings: ["Effect_OwnedImage"]
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25824a8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25824a8) = call_1_1;
            auto call_1_2 = Effect_ImageCommon_getRtClass_0x738168();
            call_1_1->vfunc_8("Effect_OwnedImage", call_1_2, g_data_0xc616e8);
            Effect_OwnedImage_registerClass_0xc616f0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25824a8));
        }
        return x0;
        // 0xc61680..0xc616e8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xc617b4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xc617b4..0xc617bc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc6197c (120 bytes, 30 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_Effect_OwnedImage;
        x0 = (int64_t)(this->ptr_c8);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_c8 = 0;
        }
        this->vtable = &vtable_StandaloneEffect;
        if (((this->u8_48) & 1) != 0) {
            operator_delete@plt(this->ptr_58);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_onCompletion);
        RtWeakPtr_Reset_0x14d9154(&this->m_attachmentTarget);
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0xc6197c..0xc619f4: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc61a28 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        __builtin_trap();
        return;
        // 0xc61a28..0xc61a2c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0xc61a68 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_23() /* Effect_OwnedImage::vfunc_23 */;
        // 0xc61a68..0xc61a74: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[12] @ 0xc61a84 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this->ptr_c8);
        if (x0 != 0) {
            auto vcall_1_1 = x0->vfunc_3();
            this->ptr_c8 = 0;
            x0 = (int64_t)(vcall_1_1);
        }
        return x0;
        // 0xc61a84..0xc61ab8: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[16] @ 0xc61ac4 (84 bytes, 21 instructions)
    // floats: [0,0]
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        x0 = (int64_t)(this->ptr_c8);
        if (x0 != 0) {
            auto call_1_1 = sub_1523624();
            auto call_1_2 = sub_152362c(this->ptr_c8);
            x0 = (int64_t)(call_1_2);
            s8 = (float)(((float)((int32_t)(((int32_t)(call_1_1))))));
        } else {
            s8 = (float)(0.0f);
        }
        return d8;
        // 0xc61ac4..0xc61b18: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[19] @ 0xc61a74 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (x0->ptr_c8 != 0) {
            return sub_738754();
        }
        return x0;
        // 0xc61a74..0xc61a84: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[23] -> __cxa_pure_virtual (imported function, no body in this module)

    // --- Non-Virtual Helper Methods & Constructors ---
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

    // helper @ 0xc61618 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto Effect_OwnedImage_getRtClass_0xc61618(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25824a8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25824a8) = call_1_1;
            auto call_1_2 = Effect_ImageCommon_getRtClass_0x738168();
            call_1_1->vfunc_8("Effect_OwnedImage", call_1_2, g_data_0xc616e8);
            Effect_OwnedImage_registerClass_0xc616f0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25824a8));
        }
        return x0;
        // 0xc61618..0xc61680: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc616e8 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c616e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xc616e8..0xc616f0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc616f0 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto Effect_OwnedImage_registerClass_0xc616f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "Effect_OwnedImage";
                auto vcall_2_1 = x0->vfunc_5(sp, &Effect_OwnedImage_buildSymbols_0xc617bc, 208, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xc616f0..0xc617b4: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xc617bc (396 bytes, 99 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto Effect_OwnedImage_buildSymbols_0xc617bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25824a8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25824a8) = call_1_1;
            auto call_1_2 = Effect_ImageCommon_getRtClass_0x738168();
            call_1_1->vfunc_8("Effect_OwnedImage", call_1_2, g_data_0xc616e8);
            Effect_OwnedImage_registerClass_0xc616f0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25824a8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25824a8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25824a8) = call_3_1;
            auto call_3_2 = Effect_ImageCommon_getRtClass_0x738168();
            call_3_1->vfunc_8("Effect_OwnedImage", call_3_2, g_data_0xc616e8);
            Effect_OwnedImage_registerClass_0xc616f0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25824a8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "Effect_ImageCommon";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0xc617bc..0xc61948: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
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

    // --- Complete Virtual Slot Table (24 slots of 0x241e670) ---
    //   [0] 0xc61680  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xc617b4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc6197c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xc61a28  own implementation (rendered above); introduced by Sexy::RtObject
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0xc61a68  own implementation (rendered above); introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0xc61a84  own implementation (rendered above); introduced by GameObject
    //   [13] 0x7386d0  inherited, implemented by Effect_ImageCommon; introduced by StandaloneEffect
    //   [14] 0x7386dc  inherited, implemented by Effect_ImageCommon; introduced by StandaloneEffect
    //   [15] 0xac4ce0  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [16] 0xc61ac4  own implementation (rendered above); introduced by StandaloneEffect
    //   [17] 0x66d64c  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [18] 0x739000  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [19] 0xc61a74  own implementation (rendered above); introduced by StandaloneEffect
    //   [20] 0xac510c  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [21] 0xac5160  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [22] 0x7386c4  inherited, implemented by Effect_ImageCommon; introduced by Effect_ImageCommon
    //   [23] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Effect_OwnedImage
};
