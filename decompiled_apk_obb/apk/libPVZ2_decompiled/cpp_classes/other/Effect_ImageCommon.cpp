// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Effect_ImageCommon | VTable: 0x23937f0 (23 virtual slots) | type_info 0x23938b0 | sizeof: 0xc8 (200 bytes)
// C++ name: Effect_ImageCommon
// Inheritance (RTTI primary bases): Effect_ImageCommon -> StandaloneEffect -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Effect_ImageCommon : public StandaloneEffect {
public:
    // Member Fields (13 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int32_t m_standaloneEffectFlags; // +0x10 (StandaloneEffect :: long)
    float m_screenSpaceOrigin; // +0x14 (StandaloneEffect :: SexyVector2)
    int32_t m_renderLayerOverride; // +0x1c (StandaloneEffect :: long)
    int32_t m_renderLayer; // +0x20 (StandaloneEffect :: long)
    uint64_t m_attachmentTarget; // +0x28 (StandaloneEffect :: RtWeakPtr<RealObject>)
    float m_attachmentScreenSpaceOffset; // +0x30 (StandaloneEffect :: SexyVector2)
    int32_t m_attachmentRenderLayerOffset; // +0x38 (StandaloneEffect :: long)
    int64_t m_onCompletion; // +0x40 (StandaloneEffect :: RtReflectionDelegateBase)
    bool m_shouldDraw; // +0x98 (StandaloneEffect :: bool)
    int64_t m_imageColor; // +0xac (Effect_ImageCommon :: Color)
    bool m_centered; // +0xbc (Effect_ImageCommon :: bool)
    float m_scale; // +0xc0 (Effect_ImageCommon :: float)

    // vtable[0] @ 0x7381d0 (104 bytes, 26 instructions)
    // strings: ["Effect_ImageCommon"]
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256f2f0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256f2f0) = call_1_1;
            auto call_1_2 = StandaloneEffect_getRtClass_0xac3c64();
            call_1_1->vfunc_8("Effect_ImageCommon", call_1_2, g_data_0x738238);
            Effect_ImageCommon_registerClass_0x738240();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256f2f0));
        }
        return x0;
        // 0x7381d0..0x738238: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x738308 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x738308..0x738310: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x738ffc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        __builtin_trap();
        return;
        // 0x738ffc..0x739000: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x7386e4 (112 bytes, 28 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_153bc90(&local_8, 1);
        this->m_centered = 1;
        this->m_scale = std::bit_cast<float>((int32_t)(0x3f800000));
        this->m_imageColor = *(__int128*)(&local_8);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x7386e4..0x738754: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x7386d0 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_imageColor = *(__int128*)(arg1);
        return;
        // 0x7386d0..0x7386dc: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x7386dc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_scale = farg0;
        return;
        // 0x7386dc..0x7386e4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[22] @ 0x7386c4 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_centered = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x7386c4..0x7386d0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x738168 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto Effect_ImageCommon_getRtClass_0x738168(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256f2f0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256f2f0) = call_1_1;
            auto call_1_2 = StandaloneEffect_getRtClass_0xac3c64();
            call_1_1->vfunc_8("Effect_ImageCommon", call_1_2, g_data_0x738238);
            Effect_ImageCommon_registerClass_0x738240();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256f2f0));
        }
        return x0;
        // 0x738168..0x7381d0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x738238 (8 bytes, 2 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_738238(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x738238..0x738240: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x738240 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto Effect_ImageCommon_registerClass_0x738240(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "Effect_ImageCommon";
                auto vcall_2_1 = x0->vfunc_5(sp, &Effect_ImageCommon_buildSymbols_0x738310, 200, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x738240..0x738308: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x738310 (804 bytes, 201 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto Effect_ImageCommon_buildSymbols_0x738310(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f2f0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256f2f0) = call_1_1;
            auto call_1_2 = StandaloneEffect_getRtClass_0xac3c64();
            call_1_1->vfunc_8("Effect_ImageCommon", call_1_2, g_data_0x738238);
            Effect_ImageCommon_registerClass_0x738240();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256f2f0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f2f0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256f2f0) = call_3_1;
            auto call_3_2 = StandaloneEffect_getRtClass_0xac3c64();
            call_3_1->vfunc_8("Effect_ImageCommon", call_3_2, g_data_0x738238);
            Effect_ImageCommon_registerClass_0x738240();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256f2f0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "StandaloneEffect";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "m_imageColor";
        local_8 = 0;
        local_8 = 10;
        local_18 = 0;
        auto call_6_2 = sub_161b22c(arg0, &local_8);
        arg0->vfunc_13(arg1, &sso_20, 172, call_6_2);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sso_20 = "m_centered";
        auto vcall_10_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 188, vcall_10_1);
        local_20 = 0;
        local_30 = 0;
        local_20 = 14;
        auto vcall_12_1 = arg0->vfunc_7(8, 4);
        auto vcall_12_2 = arg0->vfunc_13(arg1, &local_20, 192, vcall_12_1);
        x0 = (int64_t)(vcall_12_2);
        if (((local_20) & 1) != 0) {
            auto call_13_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        // 0x738310..0x738634: 201 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (23 slots of 0x23937f0) ---
    //   [0] 0x7381d0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x738308  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x738fac  inherited, implemented by StandaloneEffect; introduced by Sexy::RtObject
    //   [3] 0x738ffc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x7386e4  own implementation (rendered above); introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x66f0e0  inherited, implemented by StandaloneEffect; introduced by GameObject
    //   [13] 0x7386d0  own implementation (rendered above); introduced by StandaloneEffect
    //   [14] 0x7386dc  own implementation (rendered above); introduced by StandaloneEffect
    //   [15] 0xac4ce0  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [16] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by StandaloneEffect
    //   [17] 0x66d64c  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [18] 0x739000  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [19] 0x66d650  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [20] 0xac510c  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [21] 0xac5160  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [22] 0x7386c4  own implementation (rendered above); introduced by Effect_ImageCommon
};
