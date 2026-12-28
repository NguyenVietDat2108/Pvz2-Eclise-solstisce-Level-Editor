// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantAnimRig_PowerVine | VTable: 0x2483ef8 (68 virtual slots) | type_info 0x2484160 | sizeof: 0x468 (1128 bytes)
// C++ name: PlantAnimRig_PowerVine
// Inheritance (RTTI primary bases): PlantAnimRig_PowerVine -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x2484128 (offset_to_top -16, 6 slots): 0x1026840, 0x10268b0, 0x5c85dc, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class PlantAnimRig_PowerVine : public PlantAnimRig {
public:
    // Member Fields (35 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ptr_10; // +0x10
    float m_saturation; // +0x18 (PopAnimRig :: float)
    uint64_t m_selfPtr; // +0x28 (PopAnimRig :: RtWeakPtr<RtObject>)
    int32_t m_activeAnim; // +0x30 (PopAnimRig :: long, default=-1)
    void* m_activeAnimBaseLabel; // +0x38 (PopAnimRig :: std::string, default="")
    int32_t m_activeAnimPlayStyle; // +0x50 (PopAnimRig :: long, default=0)
    int32_t m_activeAnimSeqEndCount; // +0x54 (PopAnimRig :: long, default=0)
    int64_t m_animRandomDistribution; // +0x58 (PopAnimRig :: std::vector<long>, default=[])
    int32_t m_activeAnimSelectMethod; // +0x70 (PopAnimRig :: long, default=0)
    int32_t m_activeAnimLastPlayedVariation; // +0x74 (PopAnimRig :: long, default=-1)
    uint64_t m_audioObject; // +0x78 (PopAnimRig :: RtWeakPtr<RtObject>)
    bool m_manageDeletion; // +0x80 (PopAnimRig :: bool, default=false)
    bool m_mirrorX; // +0x81 (PopAnimRig :: bool)
    bool m_disabled; // +0x82 (PopAnimRig :: bool)
    bool m_useShaderOverrideColor; // +0x83 (PopAnimRig :: bool, default=false)
    int64_t m_shaderOverrideColor; // +0x88 (PopAnimRig :: Color, default={"mRed":0,"mGreen":0,"mBlue":0,"mAlpha":255})
    int64_t m_serialOnAnimStopped; // +0x138 (PopAnimRig :: RtReflectionDelegateBase)
    int64_t m_serialOnLoopingAnimContinued; // +0x190 (PopAnimRig :: RtReflectionDelegateBase)
    int64_t m_serialOnPopAnimCommand; // +0x1e8 (PopAnimRig :: RtReflectionDelegateBase)
    bool m_registeredInAudioMgr; // +0x240 (PopAnimRig :: bool)
    int32_t m_state; // +0x24c (PlantAnimRig :: long)
    int32_t m_stateAnimsCompleted; // +0x250 (PlantAnimRig :: long)
    int32_t m_plantFoodPlayCount; // +0x288 (PlantAnimRig :: long)
    int32_t m_currentDamageStateIndex; // +0x28c (PlantAnimRig :: long)
    int64_t m_onPlantFoodMainStarted; // +0x2f8 (PlantAnimRig :: RtReflectionDelegateBase)
    int64_t m_onPlantFoodMainLooped; // +0x350 (PlantAnimRig :: RtReflectionDelegateBase)
    int64_t m_onPlantFoodMainEnded; // +0x3a8 (PlantAnimRig :: RtReflectionDelegateBase)
    int64_t m_customizableLayers; // +0x400 (PlantAnimRig :: std::vector<PlantCustomLayers>, default=[])
    uint64_t m_props; // +0x418 (PlantAnimRig :: RtWeakPtr<PlantAnimRigPropertySheet>)
    int32_t m_tier; // +0x420 (PlantAnimRig :: long, default=0)
    int64_t m_layerSet; // +0x428 (PlantAnimRig_PowerVine :: AnimRigLayerSet)
    int64_t ptr_440; // +0x440
    uint8_t u8_450; // +0x450
    int64_t ptr_460; // +0x460

    // vtable[0] @ 0xfee30c (104 bytes, 26 instructions)
    // strings: ["PlantAnimRig_PowerVine"]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25881a8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25881a8) = call_1_1;
            auto call_1_2 = PlantAnimRig_getRtClass_0x5c47c0();
            call_1_1->vfunc_8("PlantAnimRig_PowerVine", call_1_2, &PlantAnimRig_PowerVine_construct_0xfee374);
            PlantAnimRig_PowerVine_registerClass_0xfee3e4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25881a8));
        }
        return x0;
        // 0xfee30c..0xfee374: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xfee4a4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xfee4a4..0xfee4ac: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1026758 (112 bytes, 28 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        this->vtable = &vtable_PlantAnimRig_PowerVine;
        this->ptr_10 = (&vtable_PlantAnimRig_PowerVine + 576);
        this->m_layerSet = &vtable_AnimRigLayerSet;
        x20 = (int64_t)(&this->m_layerSet);
        if (((this->u8_450) & 1) != 0) {
            operator_delete@plt(this->ptr_460);
        }
        sub_73bac4((this + 1080), this->ptr_440);
        GameObject_vfunc_2_0x8ae3f4(x20);
        return PlantAnimRig_vfunc_2_0x5c572c(this);
        // 0x1026758..0x10267c8: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10267c8 (120 bytes, 30 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        this->vtable = &vtable_PlantAnimRig_PowerVine;
        this->ptr_10 = (&vtable_PlantAnimRig_PowerVine + 576);
        this->m_layerSet = &vtable_AnimRigLayerSet;
        x20 = (int64_t)(&this->m_layerSet);
        if (((this->u8_450) & 1) != 0) {
            operator_delete@plt(this->ptr_460);
        }
        sub_73bac4((this + 1080), this->ptr_440);
        GameObject_vfunc_2_0x8ae3f4(x20);
        PlantAnimRig_vfunc_2_0x5c572c(this);
        return operator_delete@plt(this);
        // 0x10267c8..0x1026840: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[21] @ 0xfee6fc (4848 bytes, 1212 instructions)
    // strings: ["powervine_back_network","powervine_base01_network","powervine_base02_network","powervine_body_network","powervine_eye_left_network","powervine_eye_right_network","powervine_eyeball_left_network","powervine_eyeball_right_network","powervine_eyebrow_left_network","powervine_eyebrow_left1_network","powervine_eyebrow_left3_network","powervine_eyebrow_left4_network","powervine_eyebrow_left5_network","powervine_eyebrow_right_network","powervine_eyebrow_right2_network","powervine_eyebrow_right3_network","powervine_eyebrow_right4_network","powervine_eyebrow_right5_network","powervine_hair_network","powervine_facglow_network","powervine_leaf01_network","powervine_lip_network","powervine_lip2_network","powervine_leaf02_network","powervine_nose_network","powervine_sprout_network","powervine_sprout01_network","powervine_sprout02_network","powervine_back","powervine_base01","powervine_base02","powervine_body","powervine_eye_left","powervine_eye_right","powervine_eyeball_left","powervine_eyeball_right","powervine_eyebrow_left","powervine_eyebrow_left1","powervine_eyebrow_left3","powervine_eyebrow_left4","powervine_eyebrow_left5","powervine_eyebrow_right","powervine_eyebrow_right2","powervine_eyebrow_right3","powervine_eyebrow_right4","powervine_hair","powervine_eyebrow_right5","powervine_leaf01","powervine_leaf02","powervine_lip","powervine_lip2","powervine_nose","powervine_sprout","powervine_sprout01","powervine_sprout02"]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_100 = 0, local_108 = 0, local_110 = 0, local_118 = 0, local_120 = 0, local_129 = 0, local_138 = 0, local_140 = 0, local_148 = 0, local_150 = 0, local_158 = 0, local_159 = 0, local_160 = 0, local_168 = 0, local_178 = 0, local_180 = 0, local_188 = 0, local_190 = 0, local_198 = 0, local_1a8 = 0, local_1b0 = 0, local_1b8 = 0, local_1b9 = 0, local_1c0 = 0, local_1c8 = 0, local_1c9 = 0, local_1d0 = 0, local_1d8 = 0, local_1e0 = 0, local_1e8 = 0, local_1e9 = 0, local_1f0 = 0, local_1f8 = 0, local_20 = 0, local_200 = 0, local_208 = 0, local_210 = 0, local_218 = 0, local_220 = 0, local_228 = 0, local_230 = 0, local_238 = 0, local_240 = 0, local_248 = 0, local_249 = 0, local_250 = 0, local_258 = 0, local_260 = 0, local_268 = 0, local_270 = 0, local_278 = 0, local_280 = 0, local_288 = 0, local_2a0 = 0, local_2a8 = 0, local_2b0 = 0, local_2b8 = 0, local_2c8 = 0, local_2d0 = 0, local_2d8 = 0, local_2e0 = 0, local_2e8 = 0, local_30 = 0, local_300 = 0, local_340 = 0, local_358 = 0, local_370 = 0, local_39 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_69 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_9 = 0, local_90 = 0, local_99 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c9 = 0, local_d0 = 0, local_d8 = 0, local_f0 = 0, local_f9 = 0;
        PlantAnimRig_vfunc_21_0x5c7484(this);
        local_c0 = 0;
        local_d0 = 0;
        x19 = (int64_t)(this);
        if ((((int32_t)(*(uint8_t*)(&g_data_0x2588178))) & 1) == 0) {
            local_d0 = (int64_t)(*(int64_t*)((char*)(g_data_0x2588178) + 0x10));
            *(__int128*)(&local_c0) = *(__int128*)(g_data_0x2588178);
        } else {
            x8 = (int64_t)(g_data_0x2588178);
            x20 = (int64_t)(*(int64_t*)((char*)(g_data_0x2588178) + 0x8));
            if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) >= (uint64_t)(-16)) goto loc_fef7bc;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_c0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((&local_c0 | 1));
                if (x20 != 0) goto loc_fee7b8;
                goto loc_fee7c8;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_c0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_fee7b8:
            memcpy@plt(x22, x21, x20);
            loc_fee7c8:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        std::string sso_d8 = "powervine_back_network";
        local_100 = 0;
        local_f0 = 0;
        auto call_9_1 = operator_new@plt(32);
        local_100 = (int64_t)(call_9_1);
        local_108 = 0;
        *(uint8_t*)((char*)(call_9_1) + 0x18) = 0;
        *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(__int128*)(&local_f0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_9_1) + 0x10) = *(int64_t*)((char*)("powervine_base01_network") + 0x10);
        *(__int128*)(call_9_1) = *(__int128*)("powervine_base01_network");
        local_110 = 0;
        local_118 = 0;
        auto call_9_2 = operator_new@plt(32);
        local_118 = (int64_t)(call_9_2);
        *(__int128*)((char*)(&local_9) + 0xff) = *(__int128*)(&local_60);
        local_120 = 44;
        *(__int128*)(call_9_2) = *(__int128*)("powervine_base02_network");
        *(uint8_t*)((char*)(call_9_2) + 0x18) = 0;
        *(int64_t*)((char*)(call_9_2) + 0x10) = *(int64_t*)((char*)("powervine_base02_network") + 0x10);
        *(__int128*)((char*)(&sso_d8) + 0x49) = *(__int128*)("powervine_body_network");
        *(int64_t*)((char*)(&sso_d8) + 0x57) = *(int64_t*)((char*)("powervine_body_network") + 0xe);
        local_140 = 0;
        local_148 = 0;
        local_138 = 0;
        auto call_9_3 = operator_new@plt(32);
        local_148 = (int64_t)(call_9_3);
        local_150 = 0;
        *(uint8_t*)((char*)(call_9_3) + 0x1a) = 0;
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(&local_39) + 0xff) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_9_3) + 0xa) = *(__int128*)((char*)("powervine_eye_left_network") + 0xa);
        *(__int128*)(call_9_3) = *(__int128*)("powervine_eye_left_network");
        local_158 = 0;
        local_160 = 0;
        auto call_9_4 = operator_new@plt(32, /* sret_x8= */ &local_39);
        local_160 = (int64_t)(call_9_4);
        local_168 = 0;
        *(uint8_t*)((char*)(call_9_4) + 0x1b) = 0;
        *(__int128*)((char*)(&sso_d8) + 0x78) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_9_4) + 0xb) = *(__int128*)((char*)("powervine_eye_right_network") + 0xb);
        *(__int128*)(call_9_4) = *(__int128*)("powervine_eye_right_network");
        local_178 = 0;
        auto call_9_5 = operator_new@plt(32);
        local_178 = (int64_t)(call_9_5);
        local_180 = 0;
        *(uint8_t*)((char*)(call_9_5) + 0x1e) = 0;
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(&local_69) + 0xff) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_9_5) + 0xe) = *(__int128*)((char*)("powervine_eyeball_left_network") + 0xe);
        *(__int128*)(call_9_5) = *(__int128*)("powervine_eyeball_left_network");
        local_188 = 0;
        local_190 = 0;
        auto call_9_6 = operator_new@plt(32, /* sret_x8= */ &local_69);
        local_190 = (int64_t)(call_9_6);
        local_198 = 0;
        *(uint8_t*)((char*)(call_9_6) + 0x1f) = 0;
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(&sso_d8) + 0xa8) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_9_6) + 0xf) = *(__int128*)((char*)("powervine_eyeball_right_network") + 0xf);
        *(__int128*)(call_9_6) = *(__int128*)("powervine_eyeball_right_network");
        local_1a8 = 0;
        auto call_9_7 = operator_new@plt(32);
        local_1a8 = (int64_t)(call_9_7);
        local_1b0 = 0;
        *(__int128*)((char*)(&local_99) + 0xff) = *(__int128*)(&local_30);
        *(uint8_t*)((char*)(call_9_7) + 0x1e) = 0;
        local_1b8 = 0;
        local_1c0 = 0;
        *(__int128*)((char*)(call_9_7) + 0xe) = *(__int128*)((char*)("powervine_eyebrow_left_network") + 0xe);
        *(__int128*)(call_9_7) = *(__int128*)("powervine_eyebrow_left_network");
        auto call_9_8 = operator_new@plt(32);
        local_1c0 = (int64_t)(call_9_8);
        local_1c8 = 0;
        *(__int128*)((char*)(&sso_d8) + 0xd8) = *(__int128*)(&local_50);
        *(uint8_t*)((char*)(call_9_8) + 0x1f) = 0;
        local_1d0 = 0;
        local_1d8 = 0;
        *(__int128*)((char*)(call_9_8) + 0xf) = *(__int128*)((char*)("powervine_eyebrow_left1_network") + 0xf);
        *(__int128*)(call_9_8) = *(__int128*)("powervine_eyebrow_left1_network");
        auto call_9_9 = operator_new@plt(32);
        local_1d8 = (int64_t)(call_9_9);
        local_1e0 = 0;
        *(__int128*)((char*)(&local_c9) + 0xff) = *(__int128*)(&local_50);
        *(uint8_t*)((char*)(call_9_9) + 0x1f) = 0;
        local_1e8 = 0;
        local_1f0 = 0;
        *(__int128*)((char*)(call_9_9) + 0xf) = *(__int128*)((char*)("powervine_eyebrow_left3_network") + 0xf);
        *(__int128*)(call_9_9) = *(__int128*)("powervine_eyebrow_left3_network");
        auto call_9_10 = operator_new@plt(32);
        local_1f0 = (int64_t)(call_9_10);
        local_1f8 = 0;
        *(uint8_t*)((char*)(call_9_10) + 0x1f) = 0;
        *(__int128*)(((char*)(&sso_d8) + 264)) = *(__int128*)(&local_50);
        local_200 = 0;
        local_208 = 0;
        *(__int128*)((char*)(call_9_10) + 0xf) = *(__int128*)((char*)("powervine_eyebrow_left4_network") + 0xf);
        *(__int128*)(call_9_10) = *(__int128*)("powervine_eyebrow_left4_network");
        auto call_9_11 = operator_new@plt(32, /* sret_x8= */ ((char*)(&sso_d8) + 264));
        local_208 = (int64_t)(call_9_11);
        *(__int128*)((char*)(&local_f9) + 0xff) = *(__int128*)(&local_50);
        *(uint8_t*)((char*)(call_9_11) + 0x1f) = 0;
        local_218 = 0;
        local_210 = 0;
        local_220 = 0;
        *(__int128*)((char*)(call_9_11) + 0xf) = *(__int128*)((char*)("powervine_eyebrow_left5_network") + 0xf);
        *(__int128*)(call_9_11) = *(__int128*)("powervine_eyebrow_left5_network");
        auto call_9_12 = operator_new@plt(32);
        local_220 = (int64_t)(call_9_12);
        *(uint8_t*)((char*)(call_9_12) + 0x1f) = 0;
        *(__int128*)(((char*)(&sso_d8) + 312)) = *(__int128*)(&local_50);
        local_230 = 0;
        local_228 = 0;
        local_238 = 0;
        *(__int128*)((char*)(call_9_12) + 0xf) = *(__int128*)((char*)("powervine_eyebrow_right_network") + 0xf);
        *(__int128*)(call_9_12) = *(__int128*)("powervine_eyebrow_right_network");
        auto call_9_13 = operator_new@plt(48, /* sret_x8= */ ((char*)(&sso_d8) + 312));
        local_238 = (int64_t)(call_9_13);
        *(uint8_t*)((char*)(call_9_13) + 0x20) = 0;
        *(__int128*)(&local_50) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)((char*)(&local_129) + 0xff) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_9_13) = *(__int128*)("powervine_eyebrow_right2_network");
        *(__int128*)((char*)(call_9_13) + 0x10) = *(__int128*)((char*)("powervine_eyebrow_right2_network") + 0x10);
        local_248 = 0;
        local_240 = 0;
        local_250 = 0;
        auto call_9_14 = operator_new@plt(48, /* sret_x8= */ &local_129);
        local_250 = (int64_t)(call_9_14);
        *(uint8_t*)((char*)(call_9_14) + 0x20) = 0;
        *(__int128*)(((char*)(&sso_d8) + 360)) = *(__int128*)(&local_50);
        local_260 = 0;
        local_258 = 0;
        local_268 = 0;
        *(__int128*)(call_9_14) = *(__int128*)("powervine_eyebrow_right3_network");
        *(__int128*)((char*)(call_9_14) + 0x10) = *(__int128*)((char*)("powervine_eyebrow_right3_network") + 0x10);
        auto call_9_15 = operator_new@plt(48, /* sret_x8= */ ((char*)(&sso_d8) + 360));
        local_268 = (int64_t)(call_9_15);
        *(__int128*)((char*)(&local_159) + 0xff) = *(__int128*)(&local_50);
        *(uint8_t*)((char*)(call_9_15) + 0x20) = 0;
        local_278 = 0;
        local_270 = 0;
        local_280 = 0;
        *(__int128*)(call_9_15) = *(__int128*)("powervine_eyebrow_right4_network");
        *(__int128*)((char*)(call_9_15) + 0x10) = *(__int128*)((char*)("powervine_eyebrow_right4_network") + 0x10);
        auto call_9_16 = operator_new@plt(48);
        *(__int128*)(call_9_16) = *(__int128*)("powervine_eyebrow_right5_network");
        *(__int128*)((char*)(call_9_16) + 0x10) = *(__int128*)((char*)("powervine_eyebrow_right5_network") + 0x10);
        local_280 = (int64_t)(call_9_16);
        *(__int128*)(((char*)(&sso_d8) + 408)) = *(__int128*)(&local_50);
        local_288 = 44;
        *(__int128*)(((char*)(&sso_d8) + 433)) = *(__int128*)("powervine_hair_network");
        *(uint8_t*)((char*)(call_9_16) + 0x20) = 0;
        *(int64_t*)(((char*)(&sso_d8) + 447)) = *(int64_t*)((char*)("powervine_hair_network") + 0xe);
        local_2b0 = 0;
        local_2a8 = 0;
        local_2a0 = 0;
        auto call_9_17 = operator_new@plt(32, /* sret_x8= */ ((char*)(&sso_d8) + 447));
        local_2b0 = (int64_t)(call_9_17);
        *(uint8_t*)((char*)(call_9_17) + 0x19) = 0;
        *(__int128*)(&local_20) = *(__int128*)((char*)("powervine_facglow_network") + 0x9);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)(((char*)(&sso_d8) + 456)) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_9_17) + 0x9) = *(__int128*)((char*)("powervine_facglow_network") + 0x9);
        *(__int128*)(&local_10) = *(__int128*)("powervine_facglow_network");
        *(__int128*)(call_9_17) = *(__int128*)("powervine_facglow_network");
        local_2b8 = 0;
        local_2c8 = 0;
        auto call_9_18 = operator_new@plt(32, /* sret_x8= */ ((char*)(&sso_d8) + 456));
        local_2c8 = (int64_t)(call_9_18);
        *(__int128*)((char*)(&local_1b9) + 0xff) = *(__int128*)(&local_60);
        *(uint8_t*)((char*)(call_9_18) + 0x18) = 0;
        local_2d8 = 0;
        local_2d0 = 0;
        local_2e0 = 0;
        *(int64_t*)((char*)(call_9_18) + 0x10) = *(int64_t*)((char*)("powervine_leaf01_network") + 0x10);
        *(__int128*)(call_9_18) = *(__int128*)("powervine_leaf01_network");
        auto call_9_19 = operator_new@plt(32);
        local_2e0 = (int64_t)(call_9_19);
        *(__int128*)(((char*)(&sso_d8) + 504)) = *(__int128*)(&local_60);
        *(__int128*)((char*)(&local_1e9) + 0xff) = 0.0;
        local_2e8 = 42;
        *(__int128*)(((char*)(&sso_d8) + 529)) = *(__int128*)("powervine_lip_network");
        *(int64_t*)(((char*)(&sso_d8) + 542)) = *(int64_t*)((char*)("powervine_lip_network") + 0xd);
        local_300 = 44;
        *(__int128*)(((char*)(&sso_d8) + 553)) = *(__int128*)("powervine_lip2_network");
        *(int64_t*)(((char*)(&sso_d8) + 567)) = *(int64_t*)((char*)("powervine_lip2_network") + 0xe);
        *(uint16_t*)(((char*)(&sso_d8) + 575)) = 11264;
        *(__int128*)(call_9_19) = *(__int128*)("powervine_leaf02_network");
        *(int64_t*)((char*)(call_9_19) + 0x10) = *(int64_t*)((char*)("powervine_leaf02_network") + 0x10);
        *(uint8_t*)((char*)(call_9_19) + 0x18) = 0;
        *(__int128*)(((char*)(&sso_d8) + 577)) = *(__int128*)("powervine_nose_network");
        *(int64_t*)(((char*)(&sso_d8) + 591)) = *(int64_t*)((char*)("powervine_nose_network") + 0xe);
        *(__int128*)(((char*)(&sso_d8) + 600)) = 0.0;
        local_340 = 0;
        auto call_9_20 = operator_new@plt(32, /* sret_x8= */ &sso_d8);
        local_340 = (int64_t)(call_9_20);
        *(__int128*)(((char*)(&sso_d8) + 600)) = *(__int128*)(&local_60);
        *(uint8_t*)((char*)(call_9_20) + 0x18) = 0;
        *(__int128*)((char*)(&local_249) + 0xff) = 0.0;
        local_358 = 0;
        *(int64_t*)((char*)(call_9_20) + 0x10) = *(int64_t*)((char*)("powervine_sprout_network") + 0x10);
        *(__int128*)(call_9_20) = *(__int128*)("powervine_sprout_network");
        auto call_9_21 = operator_new@plt(32);
        local_358 = (int64_t)(call_9_21);
        *(__int128*)((char*)(&local_249) + 0xff) = *(__int128*)(&local_40);
        *(uint8_t*)((char*)(call_9_21) + 0x1a) = 0;
        local_370 = 0;
        *(__int128*)(((char*)(&sso_d8) + 648)) = 0.0;
        *(__int128*)((char*)(call_9_21) + 0xa) = *(__int128*)((char*)("powervine_sprout01_network") + 0xa);
        *(__int128*)(call_9_21) = *(__int128*)("powervine_sprout01_network");
        auto call_9_22 = operator_new@plt(32);
        local_370 = (int64_t)(call_9_22);
        *(__int128*)(((char*)(&sso_d8) + 648)) = *(__int128*)(&local_40);
        *(uint8_t*)((char*)(call_9_22) + 0x1a) = 0;
        local_a8 = 0;
        local_b0 = 0;
        *(__int128*)((char*)(call_9_22) + 0xa) = *(__int128*)((char*)("powervine_sprout02_network") + 0xa);
        *(__int128*)(call_9_22) = *(__int128*)("powervine_sprout02_network");
        local_b8 = 0;
        auto call_9_23 = operator_new@plt(672);
        local_b8 = (int64_t)((call_9_23 + 672));
        x20 = (int64_t)(call_9_23);
        x25 = (int64_t)(&sso_d8);
        x27 = 0;
        x28 = (int64_t)(&sso_d8);
        do {
            *(int64_t*)((char*)(x20) + 0x8) = 0;
            *(int64_t*)((char*)(x20) + 0x10) = 0;
            *(int64_t*)(x20) = 0;
            x8 = (int64_t)((x28 + x27));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x20) = *(__int128*)(x8);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_fef7a8;
                x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                    x20 = (int64_t)((x20 + 0x1));
                    if (x21 != 0) goto loc_feef20;
                    goto loc_feef30;
                }
                auto call_16_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x20) + 0x8) = x21;
                *(int64_t*)((char*)(x20) + 0x10) = call_16_1;
                *(int64_t*)(x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
                x20 = (int64_t)(call_16_1);
                loc_feef20:
                memcpy@plt(x20, x22, x21);
                loc_feef30:
                *(uint8_t*)((char*)(x20) + x21) = 0;
            }
            x20 = (int64_t)((x20 + 24));
            x27 = (int64_t)((x27 + 24));
        } while (x27 != 672);
        sub_fef9ec(this, &local_c0, &local_a8);
        if (x20 != 0) {
            x8 = (int64_t)(local_b0);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_a8);
                goto loc_feef9c;
            }
            x0 = (int64_t)(x20);
            loc_feef9c:
            operator_delete@plt(x0);
        }
        x20 = 672;
        x21 = (int64_t)(&sso_d8);
        do {
            x8 = (int64_t)((x21 + x20));
            if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
            }
            x20 = (int64_t)((x20 - 24));
        } while (x20 != 0);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        local_90 = 0;
        local_a0 = 0;
        if ((((int32_t)(*(uint8_t*)(&g_data_0x2588190))) & 1) == 0) {
            local_a0 = (int64_t)(*(int64_t*)((char*)(g_data_0x2588190) + 0x10));
            *(__int128*)(&local_90) = *(__int128*)(g_data_0x2588190);
        } else {
            x8 = (int64_t)(g_data_0x2588190);
            x20 = (int64_t)(*(int64_t*)((char*)(g_data_0x2588190) + 0x8));
            if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) >= (uint64_t)(-16)) goto loc_fef7c4;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_90 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((&local_90 | 1));
                if (x20 != 0) goto loc_fef060;
                goto loc_fef070;
            }
            auto call_41_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_90 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_41_1);
            loc_fef060:
            memcpy@plt(x22, x21, x20);
            loc_fef070:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        std::string sso_f0 = "powervine_base01";
        local_108 = 0;
        local_110 = 0;
        local_f0 = 32;
        local_108 = 32;
        local_d8 = 28;
        local_118 = 0;
        *(__int128*)((char*)(x25) + 0x31) = *(__int128*)("powervine_base02");
        local_120 = 28;
        local_138 = 0;
        *(int64_t*)((char*)(x25) + 0x4f) = *(int64_t*)((char*)("powervine_body") + 0x6);
        *(int64_t*)((char*)(x25) + 0x49) = *(int64_t*)("powervine_body");
        local_138 = 36;
        local_140 = 0;
        local_148 = 0;
        *(__int128*)((char*)(x25) + 0x61) = *(__int128*)("powervine_eye_left");
        *(uint16_t*)((char*)(x25) + 0x71) = 29798;
        local_150 = 0;
        local_158 = 0;
        local_150 = 38;
        local_160 = 0;
        *(__int128*)((char*)(x25) + 0x79) = *(__int128*)("powervine_eye_right");
        *(uint16_t*)((char*)(x25) + 0x89) = 26727;
        local_168 = 44;
        *(int64_t*)((char*)(x25) + 0x9f) = *(int64_t*)((char*)("powervine_eyeball_left") + 0xe);
        *(__int128*)((char*)(x25) + 0x91) = *(__int128*)("powervine_eyeball_left");
        local_180 = 0;
        local_188 = 0;
        local_190 = 0;
        auto call_44_1 = operator_new@plt(32);
        *(int64_t*)((char*)(call_44_1) + 0xf) = *(int64_t*)((char*)("powervine_eyeball_right") + 0xf);
        *(__int128*)(call_44_1) = *(__int128*)("powervine_eyeball_right");
        local_190 = (int64_t)(call_44_1);
        *(uint8_t*)((char*)(call_44_1) + 0x17) = 0;
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(__int128*)((char*)(x25) + 0xa8) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        local_198 = 44;
        *(__int128*)((char*)(x25) + 0xc1) = *(__int128*)("powervine_eyebrow_left");
        *(int64_t*)((char*)(x25) + 0xcf) = *(int64_t*)((char*)("powervine_eyebrow_left") + 0xe);
        local_1b8 = 0;
        local_1c0 = 0;
        local_1b0 = 0;
        auto call_44_2 = operator_new@plt(32);
        local_1c0 = (int64_t)(call_44_2);
        local_1c8 = 0;
        *(__int128*)((char*)(x25) + 0xd8) = *(__int128*)(&local_50);
        *(uint8_t*)((char*)(call_44_2) + 0x17) = 0;
        local_1d0 = 0;
        local_1d8 = 0;
        *(int64_t*)((char*)(call_44_2) + 0xf) = *(int64_t*)((char*)("powervine_eyebrow_left1") + 0xf);
        *(__int128*)(call_44_2) = *(__int128*)("powervine_eyebrow_left1");
        auto call_44_3 = operator_new@plt(32);
        local_1d8 = (int64_t)(call_44_3);
        local_1e0 = 0;
        *(__int128*)((char*)(&local_c9) + 0xff) = *(__int128*)(&local_50);
        *(uint8_t*)((char*)(call_44_3) + 0x17) = 0;
        local_1e8 = 0;
        local_1f0 = 0;
        *(int64_t*)((char*)(call_44_3) + 0xf) = *(int64_t*)((char*)("powervine_eyebrow_left3") + 0xf);
        *(__int128*)(call_44_3) = *(__int128*)("powervine_eyebrow_left3");
        auto call_44_4 = operator_new@plt(32);
        local_1f0 = (int64_t)(call_44_4);
        local_1f8 = 0;
        *(uint8_t*)((char*)(call_44_4) + 0x17) = 0;
        *(__int128*)(((char*)(&local_d8) + 264)) = *(__int128*)(&local_50);
        local_200 = 0;
        local_208 = 0;
        *(int64_t*)((char*)(call_44_4) + 0xf) = *(int64_t*)((char*)("powervine_eyebrow_left4") + 0xf);
        *(__int128*)(call_44_4) = *(__int128*)("powervine_eyebrow_left4");
        auto call_44_5 = operator_new@plt(32, /* sret_x8= */ ((char*)(&local_d8) + 264));
        local_208 = (int64_t)(call_44_5);
        *(__int128*)((char*)(&local_f9) + 0xff) = *(__int128*)(&local_50);
        *(uint8_t*)((char*)(call_44_5) + 0x17) = 0;
        local_218 = 0;
        local_210 = 0;
        local_220 = 0;
        *(int64_t*)((char*)(call_44_5) + 0xf) = *(int64_t*)((char*)("powervine_eyebrow_left5") + 0xf);
        *(__int128*)(call_44_5) = *(__int128*)("powervine_eyebrow_left5");
        auto call_44_6 = operator_new@plt(32);
        local_220 = (int64_t)(call_44_6);
        *(uint8_t*)((char*)(call_44_6) + 0x17) = 0;
        *(__int128*)(((char*)(&local_d8) + 312)) = *(__int128*)(&local_50);
        local_230 = 0;
        local_228 = 0;
        local_238 = 0;
        *(int64_t*)((char*)(call_44_6) + 0xf) = *(int64_t*)((char*)("powervine_eyebrow_right") + 0xf);
        *(__int128*)(call_44_6) = *(__int128*)("powervine_eyebrow_right");
        auto call_44_7 = operator_new@plt(32, /* sret_x8= */ ((char*)(&local_d8) + 312));
        local_238 = (int64_t)(call_44_7);
        *(__int128*)((char*)(&local_129) + 0xff) = *(__int128*)(&local_60);
        *(uint8_t*)((char*)(call_44_7) + 0x18) = 0;
        local_248 = 0;
        local_240 = 0;
        local_250 = 0;
        *(int64_t*)((char*)(call_44_7) + 0x10) = *(int64_t*)((char*)("powervine_eyebrow_right2") + 0x10);
        *(__int128*)(call_44_7) = *(__int128*)("powervine_eyebrow_right2");
        auto call_44_8 = operator_new@plt(32);
        local_250 = (int64_t)(call_44_8);
        *(uint8_t*)((char*)(call_44_8) + 0x18) = 0;
        *(__int128*)(((char*)(&local_d8) + 360)) = *(__int128*)(&local_60);
        local_260 = 0;
        local_258 = 0;
        local_268 = 0;
        *(int64_t*)((char*)(call_44_8) + 0x10) = *(int64_t*)((char*)("powervine_eyebrow_right3") + 0x10);
        *(__int128*)(call_44_8) = *(__int128*)("powervine_eyebrow_right3");
        auto call_44_9 = operator_new@plt(32, /* sret_x8= */ ((char*)(&local_d8) + 360));
        local_268 = (int64_t)(call_44_9);
        *(__int128*)((char*)(&local_159) + 0xff) = *(__int128*)(&local_60);
        *(uint8_t*)((char*)(call_44_9) + 0x18) = 0;
        local_278 = 0;
        local_270 = 0;
        local_280 = 0;
        *(int64_t*)((char*)(call_44_9) + 0x10) = *(int64_t*)((char*)("powervine_eyebrow_right4") + 0x10);
        *(__int128*)(call_44_9) = *(__int128*)("powervine_eyebrow_right4");
        auto call_44_10 = operator_new@plt(32);
        local_280 = (int64_t)(call_44_10);
        *(__int128*)(((char*)(&local_d8) + 408)) = *(__int128*)(&local_60);
        local_2a0 = 0;
        local_288 = 28;
        *(int64_t*)(((char*)(&local_d8) + 433)) = *(int64_t*)("powervine_hair");
        *(uint8_t*)((char*)(call_44_10) + 0x18) = 0;
        *(int64_t*)((char*)(call_44_10) + 0x10) = *(int64_t*)((char*)("powervine_eyebrow_right5") + 0x10);
        *(__int128*)(call_44_10) = *(__int128*)("powervine_eyebrow_right5");
        *(int64_t*)(((char*)(&local_d8) + 439)) = *(int64_t*)((char*)("powervine_hair") + 0x6);
        local_2b0 = 0;
        local_2a8 = 0;
        auto call_44_11 = operator_new@plt(32);
        *(__int128*)((char*)(call_44_11) + 0x9) = *(__int128*)(&local_20);
        local_2b0 = (int64_t)(call_44_11);
        *(__int128*)(((char*)(&local_d8) + 456)) = *(__int128*)(&local_30);
        *(__int128*)(call_44_11) = *(__int128*)(&local_10);
        *(__int128*)((char*)(&local_1b9) + 0xff) = 0.0;
        *(__int128*)((char*)(&local_1c9) + 0xff) = 0.0;
        local_2b8 = 32;
        *(__int128*)(((char*)(&local_d8) + 481)) = *(__int128*)("powervine_leaf01");
        *(__int128*)(((char*)(&local_d8) + 520)) = 0.0;
        local_2d8 = 0;
        local_2d0 = 32;
        *(__int128*)(((char*)(&local_d8) + 505)) = *(__int128*)("powervine_leaf02");
        *(__int128*)(((char*)(&local_d8) + 536)) = 0.0;
        local_2e8 = 26;
        *(int64_t*)(((char*)(&local_d8) + 534)) = *(int64_t*)((char*)("powervine_lip") + 0x5);
        *(int64_t*)(((char*)(&local_d8) + 529)) = *(int64_t*)("powervine_lip");
        local_300 = 28;
        *(int64_t*)(((char*)(&local_d8) + 559)) = *(int64_t*)((char*)("powervine_lip2") + 0x6);
        *(int64_t*)(((char*)(&local_d8) + 553)) = *(int64_t*)("powervine_lip2");
        *(int64_t*)(((char*)(&local_d8) + 583)) = *(int64_t*)((char*)("powervine_nose") + 0x6);
        *(int64_t*)(((char*)(&local_d8) + 577)) = *(int64_t*)("powervine_nose");
        *(__int128*)(((char*)(&local_d8) + 600)) = 0.0;
        local_340 = 0;
        *(__int128*)(((char*)(&local_d8) + 601)) = *(__int128*)("powervine_sprout");
        local_358 = 0;
        *(__int128*)((char*)(&local_249) + 0xff) = 0.0;
        *(uint16_t*)(((char*)(&local_d8) + 641)) = 12592;
        *(uint8_t*)((char*)(call_44_11) + 0x19) = 0;
        local_78 = 0;
        local_88 = 0;
        *(__int128*)(((char*)(&local_d8) + 625)) = *(__int128*)("powervine_sprout01");
        *(__int128*)(((char*)(&local_d8) + 648)) = 0.0;
        local_370 = 0;
        *(__int128*)(((char*)(&local_d8) + 649)) = *(__int128*)("powervine_sprout02");
        *(uint16_t*)(((char*)(&local_d8) + 665)) = 12848;
        local_80 = 0;
        auto call_44_12 = operator_new@plt(672);
        local_88 = (int64_t)((call_44_12 + 672));
        x20 = (int64_t)(call_44_12);
        x25 = (int64_t)(&local_d8);
        x27 = 0;
        do {
            *(int64_t*)((char*)(x20) + 0x8) = 0;
            *(int64_t*)((char*)(x20) + 0x10) = 0;
            *(int64_t*)(x20) = 0;
            x8 = (int64_t)((x25 + x27));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x20) = *(__int128*)(x8);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_fef7b0;
                x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                    x20 = (int64_t)((x20 + 0x1));
                    if (x21 != 0) goto loc_fef6c0;
                    goto loc_fef6d0;
                }
                auto call_51_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x20) + 0x8) = x21;
                *(int64_t*)((char*)(x20) + 0x10) = call_51_1;
                *(int64_t*)(x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
                x20 = (int64_t)(call_51_1);
                loc_fef6c0:
                memcpy@plt(x20, x22, x21);
                loc_fef6d0:
                *(uint8_t*)((char*)(x20) + x21) = 0;
            }
            x20 = (int64_t)((x20 + 24));
            x27 = (int64_t)((x27 + 24));
        } while (x27 != 672);
        auto call_55_1 = sub_fef9ec(this, &local_90, &local_78);
        x0 = (int64_t)(call_55_1);
        if (this != 0) {
            x8 = (int64_t)(local_80);
            if (x8 != this) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (this != x8);
                x0 = (int64_t)(local_78);
                goto loc_fef73c;
            }
            x0 = (int64_t)(this);
            loc_fef73c:
            auto call_63_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_63_1);
        }
        x19 = 672;
        x20 = (int64_t)(&local_d8);
        do {
            x8 = (int64_t)((x20 + x19));
            if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                auto call_66_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                x0 = (int64_t)(call_66_1);
            }
            x19 = (int64_t)((x19 - 24));
        } while (x19 != 0);
        if (((local_90) & 1) != 0) {
            auto call_69_1 = operator_delete@plt(local_a0);
            x0 = (int64_t)(call_69_1);
        }
        return x0;
        loc_fef7a8:
        throw_length_error_0x5ac64c(x20);
        loc_fef7b0:
        throw_length_error_0x5ac64c(x20);
        loc_fef7bc:
        throw_length_error_0x5ac64c(&local_c0);
        loc_fef7c4:
        throw_length_error_0x5ac64c(&local_90);
        // 0xfee6fc..0xfef9ec: 1212 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 34 stack-frame save/restore/adjust; 140 basic blocks (6 unwind)
    }

    // vtable[46] @ 0xfefd08 (316 bytes, 79 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_46(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        if ((((int32_t)(*(uint8_t*)(&g_data_0x2588190))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(g_data_0x2588190) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(g_data_0x2588190);
        } else {
            x8 = (int64_t)(g_data_0x2588190);
            x20 = (int64_t)(*(int64_t*)((char*)(g_data_0x2588190) + 0x8));
            if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) >= (uint64_t)(-16)) goto loc_fefe20;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_fefdb8;
                goto loc_fefdc8;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_fefdb8:
            memcpy@plt(x22, x21, x20);
            loc_fefdc8:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        sub_fed7e4(this, sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_11_1 = PlantAnimRig_vfunc_46_0x5c6e40(this);
        x0 = (int64_t)(call_11_1);
        return (((int32_t)x0) & 1);
        loc_fefe20:
        throw_length_error_0x5ac64c(sp);
        // 0xfefd08..0xfefe44: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // vtable[47] @ 0xfefbc4 (324 bytes, 81 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_47(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        if ((((int32_t)(*(uint8_t*)(&g_data_0x2588190))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(g_data_0x2588190) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(g_data_0x2588190);
        } else {
            x8 = (int64_t)(g_data_0x2588190);
            x20 = (int64_t)(*(int64_t*)((char*)(g_data_0x2588190) + 0x8));
            if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) >= (uint64_t)(-16)) goto loc_fefce4;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_fefc74;
                goto loc_fefc84;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_fefc74:
            memcpy@plt(x22, x21, x20);
            loc_fefc84:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        sub_fed7e4(this, sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto vcall_11_1 = this->vfunc_46() /* PlantAnimRig_PowerVine::vfunc_46 */;
        x0 = (int64_t)(vcall_11_1);
        return (((int32_t)x0) & 1);
        loc_fefce4:
        throw_length_error_0x5ac64c(sp);
        // 0xfefbc4..0xfefd08: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x739d1c (364 bytes, 91 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_739d1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_73bc8c(arg0, sp, arg1);
        x19 = (int64_t)(*(int64_t*)(call_0_1));
        x21 = (int64_t)(call_0_1);
        x23 = (int64_t)(arg1);
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(80);
            *(int64_t*)((call_1_1 + 0x20)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            x0 = (int64_t)((call_1_1 + 0x20));
            x19 = (int64_t)(call_1_1);
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                *(__int128*)(x0) = *(__int128*)(arg1);
            } else {
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_739e70;
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    *(uint8_t*)((char*)(x19) + 0x20) = ((int32_t)((x22 << 1)));
                    x24 = (int64_t)((x19 + 33));
                    if (x22 != 0) goto loc_739de0;
                    goto loc_739df0;
                }
                auto call_7_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x19) + 0x28) = x22;
                *(int64_t*)((char*)(x19) + 0x30) = call_7_1;
                *(int64_t*)((char*)(x19) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                x24 = (int64_t)(call_7_1);
                loc_739de0:
                memcpy@plt(x24, x23, x22);
                loc_739df0:
                *(uint8_t*)((char*)(x24) + x22) = 0;
            }
            *(int64_t*)((char*)(x19) + 0x40) = 0;
            *(int64_t*)((char*)(x19) + 0x48) = 0;
            *(int64_t*)((char*)(x19) + 0x38) = 0;
            *(int64_t*)(x19) = 0;
            *(int64_t*)((char*)(x19) + 0x8) = 0;
            *(int64_t*)((char*)(x19) + 0x10) = local_0;
            *(int64_t*)(x21) = x19;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            if (x8 != 0) {
                *(int64_t*)(arg0) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        }
        return (x19 + 56);
        loc_739e70:
        throw_length_error_0x5ac64c();
        // 0x739d1c..0x739e88: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x73bac4 (176 bytes, 44 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_73bac4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_73bac4(arg0, *(int64_t*)(arg1));
            sub_73bac4(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
            if (x20 == 0) goto loc_73bb50;
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
            if (x8 == x20) goto loc_73bb44;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
            goto loc_73bb48;
        }
        return x0;
        loc_73bb44:
        x0 = (int64_t)(x20);
        loc_73bb48:
        *(int64_t*)((char*)(arg1) + 0x40) = x20;
        operator_delete@plt(x0);
        loc_73bb50:
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
        }
        return operator_delete@plt(arg1);
        // 0x73bac4..0x73bb74: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x73bc8c (280 bytes, 70 instructions, role=helper_d4, classCallers=14)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_73bc8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)((arg0 + 0x8));
        x22 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)((x0 + 0x8)) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x2)) >> 1) : *(int64_t*)((char*)(x2) + 0x8));
            x20 = (int64_t)((x0 + 8));
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x2))) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)));
            x23 = (int64_t)(v1_1);
            loc_73bcd8:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x20))) >> 1) : *(int64_t*)((char*)((x22 + 0x20)) + 0x8));
            x24 = (int64_t)(v3_1);
            x25 = (int64_t)((x22 + 0x20));
            x26 = (int64_t)(*(uint8_t*)((x22 + 0x20)));
            if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_73bd4c;
                    loc_73bd18: // loop header
                    if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) == 0) goto loc_73bd5c;
                    auto call_7_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)), x21);
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) == 0) goto loc_73bd5c;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_73bd64;
                    goto loc_73bd70;
                }
            }
            if ((uint64_t)(x23) >= (uint64_t)(x24)) goto loc_73bd18;
            loc_73bd4c:
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) goto loc_73bd80;
            x20 = (int64_t)(x22);
            goto loc_73bcd4;
        }
        *(int64_t*)(arg1) = arg0;
        loc_73bd88:
        return x20;
        loc_73bcd4: // loop header
        x22 = (int64_t)(x8);
        goto loc_73bcd8;
        loc_73bd5c:
        if ((uint64_t)(x24) < (uint64_t)(x23)) {
            loc_73bd64:
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x20 = (int64_t)((x22 + 0x8));
            if (x8 != 0) goto loc_73bcd4;
        }
        loc_73bd70:
        *(int64_t*)(arg1) = x22;
        goto loc_73bd88;
        loc_73bd80:
        *(int64_t*)(arg1) = x22;
        x20 = (int64_t)(x22);
        goto loc_73bd88;
        // 0x73bc8c..0x73bda4: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0xdc4da4 (68 bytes, 17 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_dc4da4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_8ae3a8(arg0);
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)(arg0) = &vtable_AnimRigLayerSet;
        *(int64_t*)((arg0 + 0x18)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = (arg0 + 0x18);
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        return call_0_1;
        // 0xdc4da4..0xdc4de8: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xdc4de8 (60 bytes, 15 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_dc4de8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_739d1c((arg0 + 16));
        x0 = (int64_t)(call_0_1);
        if (x0 != arg2) {
            return sub_644574(x0, *(int64_t*)(arg2), *(int64_t*)((char*)(arg2) + 0x8));
        }
        return x0;
        // 0xdc4de8..0xdc4e24: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xfed7e4 (288 bytes, 72 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_fed7e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        x1 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x1);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_fed8e0;
            x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_fed880;
                goto loc_fed890;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_fed880:
            memcpy@plt(x22, x21, x20);
            loc_fed890:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        auto call_9_1 = sub_dc4e24((arg0 + 1064), arg0, sp);
        x0 = (int64_t)(call_9_1);
        if (((local_0) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        loc_fed8e0:
        throw_length_error_0x5ac64c(sp);
        // 0xfed7e4..0xfed904: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0xfee2a4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto PlantAnimRig_PowerVine_getRtClass_0xfee2a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25881a8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25881a8) = call_1_1;
            auto call_1_2 = PlantAnimRig_getRtClass_0x5c47c0();
            call_1_1->vfunc_8("PlantAnimRig_PowerVine", call_1_2, &PlantAnimRig_PowerVine_construct_0xfee374);
            PlantAnimRig_PowerVine_registerClass_0xfee3e4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25881a8));
        }
        return x0;
        // 0xfee2a4..0xfee30c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xfee374 (112 bytes, 28 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    auto PlantAnimRig_PowerVine_construct_0xfee374(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(1128);
        sub_5c5330();
        *(int64_t*)(call_0_1) = &vtable_PlantAnimRig_PowerVine;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_PlantAnimRig_PowerVine + 576);
        sub_dc4da4((call_0_1 + 1064));
        return call_0_1;
        // 0xfee374..0xfee3e4: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0xfee3e4 (192 bytes, 48 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto PlantAnimRig_PowerVine_registerClass_0xfee3e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantAnimRig_PowerVine";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantAnimRig_PowerVine_buildSymbols_0xfee4ac, 1128, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xfee3e4..0xfee4a4: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xfee4ac (592 bytes, 148 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto PlantAnimRig_PowerVine_buildSymbols_0xfee4ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_20 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25881a8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25881a8) = call_1_1;
            auto call_1_2 = PlantAnimRig_getRtClass_0x5c47c0();
            call_1_1->vfunc_8("PlantAnimRig_PowerVine", call_1_2, &PlantAnimRig_PowerVine_construct_0xfee374);
            PlantAnimRig_PowerVine_registerClass_0xfee3e4();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25881a8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25881a8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25881a8) = call_3_1;
            auto call_3_2 = PlantAnimRig_getRtClass_0x5c47c0();
            call_3_1->vfunc_8("PlantAnimRig_PowerVine", call_3_2, &PlantAnimRig_PowerVine_construct_0xfee374);
            PlantAnimRig_PowerVine_registerClass_0xfee3e4();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25881a8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "PlantAnimRig";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_20 = 0;
        local_20 = 20;
        local_8 = 0;
        local_8 = 30;
        sso_20 = "m_layerSet";
        std::string sso_8 = "AnimRigLayerSet";
        auto call_6_2 = sub_161b22c(arg0, &sso_8);
        auto vcall_6_3 = arg0->vfunc_13(arg1, &sso_20, 1064, call_6_2);
        x0 = (int64_t)(vcall_6_3);
        return x0;
        // 0xfee4ac..0xfee6fc: 148 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0xfef9ec (472 bytes, 118 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    auto sub_fef9ec(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        local_30 = 0;
        local_20 = 0;
        x1 = (int64_t)(arg1);
        x20 = (int64_t)(this);
        if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x1);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_fefb48;
            x22 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_20 | 1));
                if (x21 != 0) goto loc_fefa90;
                goto loc_fefaa0;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_fefa90:
            memcpy@plt(x23, x22, x21);
            loc_fefaa0:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        sub_603560(&local_8, arg2);
        auto call_9_2 = sub_dc4de8(&this->m_layerSet, &local_20, &local_8);
        x0 = (int64_t)(call_9_2);
        if (arg2 != 0) {
            x8 = (int64_t)(local_10);
            if (x8 != arg2) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (arg2 != x8);
                x0 = (int64_t)(local_8);
                goto loc_fefb00;
            }
            x0 = (int64_t)(arg2);
            loc_fefb00:
            auto call_17_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_17_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_19_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_19_1);
        }
        return x0;
        loc_fefb48:
        throw_length_error_0x5ac64c(&local_20);
        // 0xfef9ec..0xfefbc4: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 37 basic blocks (2 unwind)
    }

    // helper @ 0x1026840 (112 bytes, 28 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto PlantAnimRig_PowerVine_0x10_vfunc_0_0x1026840(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_PlantAnimRig_PowerVine;
        this->vtable = (&vtable_PlantAnimRig_PowerVine + 576);
        this->ptr_418 = &vtable_AnimRigLayerSet;
        x19 = (int64_t)((this - 0x10));
        x20 = (int64_t)((this + 1048));
        if (((this->u8_440) & 1) != 0) {
            operator_delete@plt(this->ptr_460);
        }
        sub_73bac4((this + 1080), this->ptr_440);
        GameObject_vfunc_2_0x8ae3f4(x20);
        return PlantAnimRig_vfunc_2_0x5c572c(this);
        // 0x1026840..0x10268b0: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10268b0 (120 bytes, 30 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto PlantAnimRig_PowerVine_0x10_vfunc_1_0x10268b0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_PlantAnimRig_PowerVine;
        this->vtable = (&vtable_PlantAnimRig_PowerVine + 576);
        this->ptr_418 = &vtable_AnimRigLayerSet;
        x19 = (int64_t)((this - 0x10));
        x20 = (int64_t)((this + 1048));
        if (((this->u8_440) & 1) != 0) {
            operator_delete@plt(this->ptr_460);
        }
        sub_73bac4((this + 1080), this->ptr_440);
        GameObject_vfunc_2_0x8ae3f4(x20);
        PlantAnimRig_vfunc_2_0x5c572c(this);
        return operator_delete@plt(this);
        // 0x10268b0..0x1026928: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (68 slots of 0x2483ef8) ---
    //   [0] 0xfee30c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xfee4a4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1026758  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x10267c8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x9da35c  inherited, implemented by PopAnimRig; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x9dc50c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [14] 0x9de098  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [15] 0x9de0b8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [16] 0x9e03b0  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [17] 0x9de1c8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [18] 0x9de784  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [19] 0x5c84f4  inherited, implemented by PlantAnimRig; introduced by PopAnimRig
    //   [20] 0x5c8d24  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [21] 0xfee6fc  own implementation (rendered above); introduced by PopAnimRig
    //   [22] 0x5c7744  inherited, implemented by PlantAnimRig; introduced by PopAnimRig
    //   [23] 0x9deb48  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [24] 0x9deb4c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [25] 0x5c72ac  inherited, implemented by PlantAnimRig; introduced by PopAnimRig
    //   [26] 0x9debb4  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [27] 0x9debb8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [28] 0x9debbc  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [29] 0x9e080c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [30] 0x9e07f8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [31] 0x9e07f0  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [32] 0x5c59d4  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [33] 0x5c5b08  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [34] 0x5c5d50  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [35] 0x5c6270  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [36] 0x5c6558  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [37] 0x5c66d0  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [38] 0x5c6724  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [39] 0x5c6814  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [40] 0x5c68e0  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [41] 0x5c6b7c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [42] 0x5c6c6c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [43] 0x5c6d38  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [44] 0x5c69dc  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [45] 0x5c6aac  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [46] 0xfefd08  own implementation (rendered above); introduced by PlantAnimRig
    //   [47] 0xfefbc4  own implementation (rendered above); introduced by PlantAnimRig
    //   [48] 0x5c8d34  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [49] 0x5c7124  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [50] 0x5c720c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [51] 0x5c78f0  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [52] 0x5c6e4c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [53] 0x5c6f2c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [54] 0x5c6fe8  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [55] 0x5c8d38  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [56] 0x5c8df8  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [57] 0x5c8e20  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [58] 0x5c8e54  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [59] 0x5c8e84  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [60] 0x5c8eb4  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [61] 0x5c8ee4  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [62] 0x5c8f0c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [63] 0x5c8f3c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [64] 0x5c8f64  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [65] 0x5c8f9c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [66] 0x5c8fcc  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [67] 0x5c8ff8  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
};
