// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EffectObject_StretchedScrollingImageProps | VTable: 0x23833b0 (14 virtual slots) | type_info 0x2383420 | sizeof: 0xb0 (176 bytes)
// C++ name: EffectObject_StretchedScrollingImageProps
// Inheritance (RTTI primary bases): EffectObject_StretchedScrollingImageProps -> EffectObjectPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EffectObject_StretchedScrollingImageProps : public EffectObjectPropertySheet {
public:
    // Member Fields (16 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    void* PopAnim; // +0x28 (EffectObjectPropertySheet :: std::string, default="")
    float PopAnimRenderOffset; // +0x40 (EffectObjectPropertySheet :: SexyVector2, default={"x":0,"y":0})
    void* SpawnSoundID; // +0x48 (EffectObjectPropertySheet :: std::string, default="")
    int64_t SpawnAnimations; // +0x60 (EffectObjectPropertySheet :: std::vector<std::string>, default=[])
    bool Centered; // +0x78 (EffectObjectPropertySheet :: bool, default=false)
    bool CenterInGrid; // +0x79 (EffectObjectPropertySheet :: bool, default=false)
    float PopAnimScaleX; // +0x7c (EffectObjectPropertySheet :: float, default=1)
    float PopAnimScaleY; // +0x80 (EffectObjectPropertySheet :: float, default=1)
    int64_t ShakeBoard; // +0x84 (EffectObjectPropertySheet :: Point, default={"mX":0,"mY":0})
    int32_t LayerOverride; // +0x8c (EffectObjectPropertySheet :: RenderLayer, default="RENDER_LAYER_INVALID")
    int64_t ColorizeColor; // +0x90 (EffectObject_StretchedScrollingImageProps :: Color, default={"mRed":255,"mGreen":255,"mBlue":255,"mAlpha":255})
    float DurationInSecondsToScroll; // +0xa0 (EffectObject_StretchedScrollingImageProps :: float, default=5)
    float DistanceToScroll; // +0xa4 (EffectObject_StretchedScrollingImageProps :: float, default=0)
    float Scale; // +0xa8 (EffectObject_StretchedScrollingImageProps :: float, default=1)

    // vtable[0] @ 0x66dc08 (104 bytes, 26 instructions)
    // strings: ["EffectObject_StretchedScrollingImageProps"]
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256bf88));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256bf88) = call_1_1;
            auto call_1_2 = EffectObjectPropertySheet_getRtClass_0x12f67c0();
            call_1_1->vfunc_8("EffectObject_StretchedScrollingImageProps", call_1_2, &EffectObject_StretchedScrollingImageProps_construct_0x66dc70);
            EffectObject_StretchedScrollingImageProps_registerClass_0x66dd5c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256bf88));
        }
        return x0;
        // 0x66dc08..0x66dc70: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x66de3c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x66de3c..0x66de44: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x66efb8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        EffectObjectPropertySheet_vfunc_2_0x66eec0(this);
        return operator_delete@plt(this);
        // 0x66efb8..0x66efdc: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x66dba0 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto EffectObject_StretchedScrollingImageProps_getRtClass_0x66dba0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256bf88));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256bf88) = call_1_1;
            auto call_1_2 = EffectObjectPropertySheet_getRtClass_0x12f67c0();
            call_1_1->vfunc_8("EffectObject_StretchedScrollingImageProps", call_1_2, &EffectObject_StretchedScrollingImageProps_construct_0x66dc70);
            EffectObject_StretchedScrollingImageProps_registerClass_0x66dd5c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256bf88));
        }
        return x0;
        // 0x66dba0..0x66dc08: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x66dc70 (236 bytes, 59 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    auto EffectObject_StretchedScrollingImageProps_construct_0x66dc70(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = operator_new@plt(176);
        sub_8ae3a8();
        memset@plt((call_0_1 + 16), 0, 106);
        *(int32_t*)((char*)(call_0_1) + 0x8c) = -1;
        *(int32_t*)((char*)(call_0_1) + 0x84) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x88) = 0;
        *(float*)((char*)(call_0_1) + 0x7c) = 1.0f;
        *(float*)((char*)(call_0_1) + 0x80) = 1.0f;
        *(int64_t*)(call_0_1) = &vtable_EffectObject_StretchedScrollingImageProps;
        sub_153bb8c((call_0_1 + 144));
        sub_153bc90(&local_8, 1);
        *(__int128*)((call_0_1 + 144)) = *(__int128*)(&local_8);
        *(int32_t*)((char*)(call_0_1) + 0xa8) = 0x3f800000;
        *(float*)((char*)(call_0_1) + 0xa0) = 5.0f;
        *(float*)((char*)(call_0_1) + 0xa4) = 0.0f;
        x19 = (int64_t)(call_0_1);
        return x19;
        // 0x66dc70..0x66dd5c: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (2 unwind)
    }

    // helper @ 0x66dd5c (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto EffectObject_StretchedScrollingImageProps_registerClass_0x66dd5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8fba0: i32x4={49, 0, 41, 0} */;
                *(__int128*)((char*)(call_2_1) + 0x19) = *(__int128*)((char*)("EffectObject_StretchedScrollingImageProps") + 0x19);
                *(__int128*)(call_2_1) = *(__int128*)("EffectObject_StretchedScrollingImageProps");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("EffectObject_StretchedScrollingImageProps") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x29) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &EffectObject_StretchedScrollingImageProps_buildSymbols_0x66de44, 176, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x66dd5c..0x66de3c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x66de44 (932 bytes, 233 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto EffectObject_StretchedScrollingImageProps_buildSymbols_0x66de44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256bf88));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xf88) = call_1_1;
            auto call_1_2 = EffectObjectPropertySheet_getRtClass_0x12f67c0();
            call_1_1->vfunc_8("EffectObject_StretchedScrollingImageProps", call_1_2, &EffectObject_StretchedScrollingImageProps_construct_0x66dc70);
            EffectObject_StretchedScrollingImageProps_registerClass_0x66dd5c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xf88));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xf88));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xf88) = call_3_1;
            auto call_3_2 = EffectObjectPropertySheet_getRtClass_0x12f67c0();
            call_3_1->vfunc_8("EffectObject_StretchedScrollingImageProps", call_3_2, &EffectObject_StretchedScrollingImageProps_construct_0x66dc70);
            EffectObject_StretchedScrollingImageProps_registerClass_0x66dd5c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xf88));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        auto call_4_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_4_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_4_1) + 0x9) = *(__int128*)((char*)("EffectObjectPropertySheet") + 0x9);
        *(__int128*)(call_4_1) = *(__int128*)("EffectObjectPropertySheet");
        *(uint8_t*)((char*)(call_4_1) + 0x19) = 0;
        auto vcall_4_2 = arg0->vfunc_11(&local_30);
        auto vcall_4_3 = vcall_4_2->vfunc_13();
        x21 = (int64_t)(vcall_4_3);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        arg0->vfunc_12(arg1, x21, 0);
        local_18 = 0;
        local_18 = 10;
        std::string sso_30 = "ColorizeColor";
        local_28 = 0;
        auto call_6_2 = sub_161b22c(arg0, &local_18);
        arg0->vfunc_13(arg1, &sso_30, 144, call_6_2);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        auto call_10_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_10_1);
        *(__int128*)((char*)(call_10_1) + 0x9) = *(__int128*)((char*)("DurationInSecondsToScroll") + 0x9);
        *(__int128*)(call_10_1) = *(__int128*)("DurationInSecondsToScroll");
        *(__int128*)(&local_30) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_10_1) + 0x19) = 0;
        auto vcall_10_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_30, 160, vcall_10_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "DistanceToScroll";
        auto vcall_12_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 164, vcall_12_1);
        local_30 = 0;
        local_40 = 0;
        local_30 = 10;
        auto vcall_14_1 = arg0->vfunc_7(8, 4);
        auto vcall_14_2 = arg0->vfunc_13(arg1, &local_30, 168, vcall_14_1);
        x0 = (int64_t)(vcall_14_2);
        if (((local_30) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_15_1);
        }
        return x0;
        // 0x66de44..0x66e1e8: 233 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x23833b0) ---
    //   [0] 0x66dc08  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x66de3c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x66eec0  inherited, implemented by EffectObjectPropertySheet; introduced by Sexy::RtObject
    //   [3] 0x66efb8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5b2110  inherited, implemented by PropertySheetBase; introduced by PropertySheetBase
};
