// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EffectObject_DamageOverTimeProps | VTable: 0x23acc50 (14 virtual slots) | type_info 0x23accc0 | sizeof: 0x138 (312 bytes)
// C++ name: EffectObject_DamageOverTimeProps
// Inheritance (RTTI primary bases): EffectObject_DamageOverTimeProps -> EffectObjectPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EffectObject_DamageOverTimeProps : public EffectObjectPropertySheet {
public:
    // Member Fields (27 RtClass / accessed offsets):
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
    void* RampUpAnimation; // +0x90 (EffectObject_DamageOverTimeProps :: std::string, default="")
    char* RampUpAnimation_data; // +0xa0 (EffectObject_DamageOverTimeProps::RampUpAnimation.__data_ :: char*)
    void* LoopingAnimation; // +0xa8 (EffectObject_DamageOverTimeProps :: std::string, default="")
    char* LoopingAnimation_data; // +0xb8 (EffectObject_DamageOverTimeProps::LoopingAnimation.__data_ :: char*)
    void* RampDownAnimation; // +0xc0 (EffectObject_DamageOverTimeProps :: std::string, default="")
    char* RampDownAnimation_data; // +0xd0 (EffectObject_DamageOverTimeProps::RampDownAnimation.__data_ :: char*)
    void* RampUpAudioEvent; // +0xd8 (EffectObject_DamageOverTimeProps :: std::string, default="")
    char* RampUpAudioEvent_data; // +0xe8 (EffectObject_DamageOverTimeProps::RampUpAudioEvent.__data_ :: char*)
    void* RampDownAudioEvent; // +0xf0 (EffectObject_DamageOverTimeProps :: std::string, default="")
    char* RampDownAudioEvent_data; // +0x100 (EffectObject_DamageOverTimeProps::RampDownAudioEvent.__data_ :: char*)
    float DurationInSeconds; // +0x108 (EffectObject_DamageOverTimeProps :: float, default=0)
    int32_t DamageArea; // +0x10c (EffectObject_DamageOverTimeProps :: Rect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
    float DamagePerSecond; // +0x11c (EffectObject_DamageOverTimeProps :: float, default=0)
    int64_t DamageTypeFlags; // +0x120 (EffectObject_DamageOverTimeProps :: std::vector<DamageTypeFlags>, default=[])
    int64_t DamageTypeFlags_end; // +0x128 (EffectObject_DamageOverTimeProps::DamageTypeFlags.__end_ :: int64_t)

    // vtable[0] @ 0x8f2088 (104 bytes, 26 instructions)
    // strings: ["EffectObject_DamageOverTimeProps"]
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25731d0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25731d0) = call_1_1;
            auto call_1_2 = EffectObjectPropertySheet_getRtClass_0x12f67c0();
            call_1_1->vfunc_8("EffectObject_DamageOverTimeProps", call_1_2, &EffectObject_DamageOverTimeProps_construct_0x8f20f0);
            EffectObject_DamageOverTimeProps_registerClass_0x8f2174();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25731d0));
        }
        return x0;
        // 0x8f2088..0x8f20f0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x8f224c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x8f224c..0x8f2254: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x8f3e38 (180 bytes, 45 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_EffectObject_DamageOverTimeProps;
        x0 = (int64_t)(this->DamageTypeFlags);
        if (x0 != 0) {
            this->DamageTypeFlags_end = x0;
            operator_delete@plt(x0);
        }
        if (((this->RampDownAudioEvent) & 1) == 0) {
            if (((this->RampUpAudioEvent) & 1) != 0) goto loc_8f3eb8;
            loc_8f3e78: // loop header
            if (((this->RampDownAnimation) & 1) != 0) goto loc_8f3ec8;
            loc_8f3e80: // loop header
            if (((this->LoopingAnimation) & 1) != 0) goto loc_8f3ed8;
            loc_8f3e88: // loop header
            if (((this->RampUpAnimation) & 1) != 0) {
                loc_8f3e90: // loop header
                operator_delete@plt(this->RampUpAnimation_data);
            }
            loc_8f3e98: // loop header
            return EffectObjectPropertySheet_vfunc_2_0x66eec0(this);
        }
        operator_delete@plt(this->RampDownAudioEvent_data);
        if (((this->RampUpAudioEvent) & 1) == 0) goto loc_8f3e78;
        loc_8f3eb8:
        operator_delete@plt(this->RampUpAudioEvent_data);
        if (((this->RampDownAnimation) & 1) == 0) goto loc_8f3e80;
        loc_8f3ec8:
        operator_delete@plt(this->RampDownAnimation_data);
        if (((this->LoopingAnimation) & 1) == 0) goto loc_8f3e88;
        loc_8f3ed8:
        operator_delete@plt(this->LoopingAnimation_data);
        if (((this->RampUpAnimation) & 1) != 0) goto loc_8f3e90;
        goto loc_8f3e98;
        // 0x8f3e38..0x8f3eec: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x8f3eec (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        EffectObject_DamageOverTimeProps_vfunc_2_0x8f3e38(this);
        return operator_delete@plt(this);
        // 0x8f3eec..0x8f3f10: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x67d81c (212 bytes, 53 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_67d81c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_DamageTypeFlags;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x67d81c..0x67d8f0: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x8f2020 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto EffectObject_DamageOverTimeProps_getRtClass_0x8f2020(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25731d0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25731d0) = call_1_1;
            auto call_1_2 = EffectObjectPropertySheet_getRtClass_0x12f67c0();
            call_1_1->vfunc_8("EffectObject_DamageOverTimeProps", call_1_2, &EffectObject_DamageOverTimeProps_construct_0x8f20f0);
            EffectObject_DamageOverTimeProps_registerClass_0x8f2174();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25731d0));
        }
        return x0;
        // 0x8f2020..0x8f2088: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8f20f0 (132 bytes, 33 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    auto EffectObject_DamageOverTimeProps_construct_0x8f20f0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(312);
        sub_8ae3a8();
        memset@plt((call_0_1 + 16), 0, 106);
        *(int32_t*)((char*)(call_0_1) + 0x8c) = -1;
        *(int32_t*)((char*)(call_0_1) + 0x84) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x88) = 0;
        *(float*)((char*)(call_0_1) + 0x7c) = 1.0f;
        *(float*)((char*)(call_0_1) + 0x80) = 1.0f;
        *(int64_t*)(call_0_1) = &vtable_EffectObject_DamageOverTimeProps;
        memset@plt((call_0_1 + 144), 0, 168);
        return call_0_1;
        // 0x8f20f0..0x8f2174: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x8f2174 (216 bytes, 54 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto EffectObject_DamageOverTimeProps_registerClass_0x8f2174(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(uint8_t*)((char*)(call_2_1) + 0x20) = 0;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("EffectObject_DamageOverTimeProps");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("EffectObject_DamageOverTimeProps") + 0x10);
                auto vcall_2_2 = x19->vfunc_5(sp, &EffectObject_DamageOverTimeProps_buildSymbols_0x8f2254, 312, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x8f2174..0x8f224c: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x8f2254 (1684 bytes, 421 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto EffectObject_DamageOverTimeProps_buildSymbols_0x8f2254(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25731d0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x1d0) = call_1_1;
            auto call_1_2 = EffectObjectPropertySheet_getRtClass_0x12f67c0();
            call_1_1->vfunc_8("EffectObject_DamageOverTimeProps", call_1_2, &EffectObject_DamageOverTimeProps_construct_0x8f20f0);
            EffectObject_DamageOverTimeProps_registerClass_0x8f2174();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x1d0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x1d0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x1d0) = call_3_1;
            auto call_3_2 = EffectObjectPropertySheet_getRtClass_0x12f67c0();
            call_3_1->vfunc_8("EffectObject_DamageOverTimeProps", call_3_2, &EffectObject_DamageOverTimeProps_construct_0x8f20f0);
            EffectObject_DamageOverTimeProps_registerClass_0x8f2174();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x1d0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        auto call_4_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_4_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_4_1) + 0x9) = *(__int128*)((char*)("EffectObjectPropertySheet") + 0x9);
        *(__int128*)(call_4_1) = *(__int128*)("EffectObjectPropertySheet");
        *(uint8_t*)((char*)(call_4_1) + 0x19) = 0;
        auto vcall_4_2 = arg0->vfunc_11(&local_20);
        auto vcall_4_3 = vcall_4_2->vfunc_13();
        x21 = (int64_t)(vcall_4_3);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        arg0->vfunc_12(arg1, x21, 0);
        std::string sso_20 = "RampUpAnimation";
        auto vcall_6_2 = arg0->vfunc_7(4, 1);
        auto vcall_6_3 = arg0->vfunc_10(0, vcall_6_2, 0);
        arg0->vfunc_13(arg1, &sso_20, 144, vcall_6_3);
        sso_20 = "LoopingAnimation";
        auto vcall_8_1 = arg0->vfunc_7(4, 1);
        auto vcall_8_2 = arg0->vfunc_10(0, vcall_8_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 168, vcall_8_2);
        sso_20 = "RampDownAnimation";
        auto vcall_10_1 = arg0->vfunc_7(4, 1);
        auto vcall_10_2 = arg0->vfunc_10(0, vcall_10_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 192, vcall_10_2);
        sso_20 = "RampUpAudioEvent";
        auto vcall_12_1 = arg0->vfunc_7(4, 1);
        auto vcall_12_2 = arg0->vfunc_10(0, vcall_12_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 216, vcall_12_2);
        sso_20 = "RampDownAudioEvent";
        auto vcall_14_1 = arg0->vfunc_7(4, 1);
        auto vcall_14_2 = arg0->vfunc_10(0, vcall_14_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 240, vcall_14_2);
        sso_20 = "DamageArea";
        local_0 = 0;
        local_8 = 0;
        local_0 = 8;
        local_10 = 0;
        auto call_16_1 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 268, call_16_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_20 = "DurationInSeconds";
        auto vcall_20_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 264, vcall_20_1);
        sso_20 = "DamagePerSecond";
        auto vcall_22_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 284, vcall_22_1);
        local_20 = 0;
        local_20 = 30;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        sso_20 = "DamageTypeFlags";
        auto call_24_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_24_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_24_1) + 0xc) = *(__int128*)((char*)("std::vector<DamageTypeFlags>") + 0xc);
        *(__int128*)(call_24_1) = *(__int128*)("std::vector<DamageTypeFlags>");
        *(uint8_t*)((char*)(call_24_1) + 0x1c) = 0;
        auto call_24_2 = sub_67d81c(arg0, sp);
        auto vcall_24_3 = arg0->vfunc_13(arg1, &sso_20, 288, call_24_2);
        x0 = (int64_t)(vcall_24_3);
        if (((local_0) & 1) != 0) {
            auto call_25_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_25_1);
        }
        return x0;
        // 0x8f2254..0x8f28e8: 421 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 47 basic blocks (9 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x23acc50) ---
    //   [0] 0x8f2088  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x8f224c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x8f3e38  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x8f3eec  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
