// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: BoardLayerEffect | VTable: 0x2391fb0 (13 virtual slots) | type_info 0x2392020 | sizeof: 0x80 (128 bytes)
// C++ name: BoardLayerEffect
// Inheritance (RTTI primary bases): BoardLayerEffect -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class BoardLayerEffect : public GameObject {
public:
    // Member Fields (12 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t m_startColor; // +0x10 (BoardLayerEffect :: Color, default={"mRed":0,"mGreen":0,"mBlue":0,"mAlpha":255})
    int64_t m_endColor; // +0x20 (BoardLayerEffect :: Color, default={"mRed":0,"mGreen":0,"mBlue":0,"mAlpha":255})
    float m_startTime; // +0x30 (BoardLayerEffect :: float)
    float m_endTime; // +0x34 (BoardLayerEffect :: float, default=3.4028235e+38)
    bool m_useLerp; // +0x38 (BoardLayerEffect :: bool)
    int32_t m_curveType; // +0x3c (BoardLayerEffect :: CurveType)
    bool m_useCinematicTime; // +0x40 (BoardLayerEffect :: bool, default=false)
    bool m_useTimeScaleCurve; // +0x41 (BoardLayerEffect :: bool, default=false)
    float m_timeScaleStart; // +0x44 (BoardLayerEffect :: float)
    float m_timeScaleEnd; // +0x48 (BoardLayerEffect :: float)
    int32_t m_timeScaleCurve; // +0x4c (BoardLayerEffect :: CurveType)

    // vtable[0] @ 0x719de4 (104 bytes, 26 instructions)
    // strings: ["BoardLayerEffect"]
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256e658));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256e658) = call_1_1;
            auto call_1_2 = GameObject_getRtClass_0x8add74();
            call_1_1->vfunc_8("BoardLayerEffect", call_1_2, &BoardLayerEffect_construct_0x719e4c);
            BoardLayerEffect_registerClass_0x719ee0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256e658));
        }
        return x0;
        // 0x719de4..0x719e4c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x719fa0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x719fa0..0x719fa8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x71b2b0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x71b2b0..0x71b2b4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x71b2b4 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x71b2b4..0x71b2d8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x719d7c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto BoardLayerEffect_getRtClass_0x719d7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256e658));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256e658) = call_1_1;
            auto call_1_2 = GameObject_getRtClass_0x8add74();
            call_1_1->vfunc_8("BoardLayerEffect", call_1_2, &BoardLayerEffect_construct_0x719e4c);
            BoardLayerEffect_registerClass_0x719ee0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256e658));
        }
        return x0;
        // 0x719d7c..0x719de4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x719e4c (148 bytes, 37 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    auto BoardLayerEffect_construct_0x719e4c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(128);
        sub_8ae3a8();
        *(int64_t*)(call_0_1) = &vtable_BoardLayerEffect;
        sub_153bb8c((call_0_1 + 0x10));
        sub_153bb8c((call_0_1 + 32));
        *(int32_t*)((char*)(call_0_1) + 0x70) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x60) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x68) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x34) = 0x7f7fffff;
        *(int64_t*)((char*)(call_0_1) + 0x50) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(call_0_1) + 0x58) = 0;
        *(uint16_t*)((char*)(call_0_1) + 0x40) = 0;
        return call_0_1;
        // 0x719e4c..0x719ee0: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x719ee0 (192 bytes, 48 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto BoardLayerEffect_registerClass_0x719ee0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "BoardLayerEffect";
                auto vcall_2_1 = x0->vfunc_5(sp, &BoardLayerEffect_buildSymbols_0x719fa8, 128, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x719ee0..0x719fa0: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x719fa8 (1848 bytes, 462 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto BoardLayerEffect_buildSymbols_0x719fa8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_11 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0, local_9 = 0, local_d = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256e658));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x658) = call_1_1;
            auto call_1_2 = GameObject_getRtClass_0x8add74();
            call_1_1->vfunc_8("BoardLayerEffect", call_1_2, &BoardLayerEffect_construct_0x719e4c);
            BoardLayerEffect_registerClass_0x719ee0();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x658));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x658));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x658) = call_3_1;
            auto call_3_2 = GameObject_getRtClass_0x8add74();
            call_3_1->vfunc_8("BoardLayerEffect", call_3_2, &BoardLayerEffect_construct_0x719e4c);
            BoardLayerEffect_registerClass_0x719ee0();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x658));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "GameObject";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "m_startColor";
        local_8 = 0;
        local_10 = 0;
        local_9 = 0x6f6c6f43;
        local_8 = 10;
        local_18 = 0;
        local_d = 114;
        auto call_6_2 = sub_161b22c(arg0, &local_8);
        arg0->vfunc_13(arg1, &sso_20, 16, call_6_2);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sso_20 = "m_endColor";
        local_8 = 0;
        local_10 = 0;
        local_9 = 0x6f6c6f43;
        local_8 = 10;
        local_18 = 0;
        local_d = 114;
        auto call_10_1 = sub_161b22c(arg0, &local_8);
        arg0->vfunc_13(arg1, &sso_20, 32, call_10_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sso_20 = "m_startTime";
        auto vcall_14_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 48, vcall_14_1);
        sso_20 = "m_endTime";
        auto vcall_16_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 52, vcall_16_1);
        sso_20 = "m_useLerp";
        auto vcall_18_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 56, vcall_18_1);
        local_20 = 0;
        local_28 = 0;
        local_20 = 22;
        local_8 = 0;
        local_10 = 0;
        local_8 = 18;
        sso_20 = "m_curveType";
        local_18 = 0;
        local_11 = 101;
        auto call_20_1 = sub_161b22c(arg0, &local_8);
        arg0->vfunc_13(arg1, &sso_20, 60, call_20_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sso_20 = "m_useCinematicTime";
        auto vcall_24_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 64, vcall_24_1);
        sso_20 = "m_timeScaleStart";
        auto vcall_26_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 68, vcall_26_1);
        sso_20 = "m_timeScaleEnd";
        auto vcall_28_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 72, vcall_28_1);
        sso_20 = "m_useTimeScaleCurve";
        auto vcall_30_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 65, vcall_30_1);
        local_8 = 0;
        local_10 = 0;
        local_8 = 18;
        local_20 = 0;
        local_28 = 0;
        local_20 = 32;
        local_18 = 0;
        sso_20 = "m_timeScaleCurve";
        local_11 = 101;
        auto call_32_1 = sub_161b22c(arg0, &local_8);
        auto vcall_32_2 = arg0->vfunc_13(arg1, &sso_20, 76, call_32_1);
        x0 = (int64_t)(vcall_32_2);
        if (((local_8) & 1) != 0) {
            auto call_33_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_33_1);
        }
        return x0;
        // 0x719fa8..0x71a6e0: 462 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 55 basic blocks (9 unwind)
    }

    // --- Complete Virtual Slot Table (13 slots of 0x2391fb0) ---
    //   [0] 0x719de4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x719fa0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x71b2b0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x71b2b4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
};
