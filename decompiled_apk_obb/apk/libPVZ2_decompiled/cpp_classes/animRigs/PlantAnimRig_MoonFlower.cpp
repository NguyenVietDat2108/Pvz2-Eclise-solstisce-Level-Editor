// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantAnimRig_MoonFlower | VTable: 0x24598a8 (68 virtual slots) | type_info 0x2459b10 | sizeof: 0x468 (1128 bytes)
// C++ name: PlantAnimRig_MoonFlower
// Inheritance (RTTI primary bases): PlantAnimRig_MoonFlower -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x2459ad8 (offset_to_top -16, 6 slots): 0x1017504, 0x1017574, 0x5c85dc, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class PlantAnimRig_MoonFlower : public PlantAnimRig {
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
    int64_t m_layerSet; // +0x428 (PlantAnimRig_MoonFlower :: AnimRigLayerSet)
    int64_t ptr_440; // +0x440
    uint8_t u8_450; // +0x450
    int64_t ptr_460; // +0x460

    // vtable[0] @ 0xe8c298 (104 bytes, 26 instructions)
    // strings: ["PlantAnimRig_MoonFlower"]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586b08));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586b08) = call_1_1;
            auto call_1_2 = PlantAnimRig_getRtClass_0x5c47c0();
            call_1_1->vfunc_8("PlantAnimRig_MoonFlower", call_1_2, &PlantAnimRig_MoonFlower_construct_0xe8c300);
            PlantAnimRig_MoonFlower_registerClass_0xe8c370();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586b08));
        }
        return x0;
        // 0xe8c298..0xe8c300: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe8c450 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe8c450..0xe8c458: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x101741c (112 bytes, 28 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        this->vtable = &vtable_PlantAnimRig_MoonFlower;
        this->ptr_10 = (&vtable_PlantAnimRig_MoonFlower + 576);
        this->m_layerSet = &vtable_AnimRigLayerSet;
        x20 = (int64_t)(&this->m_layerSet);
        if (((this->u8_450) & 1) != 0) {
            operator_delete@plt(this->ptr_460);
        }
        sub_73bac4((this + 1080), this->ptr_440);
        GameObject_vfunc_2_0x8ae3f4(x20);
        return PlantAnimRig_vfunc_2_0x5c572c(this);
        // 0x101741c..0x101748c: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101748c (120 bytes, 30 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        this->vtable = &vtable_PlantAnimRig_MoonFlower;
        this->ptr_10 = (&vtable_PlantAnimRig_MoonFlower + 576);
        this->m_layerSet = &vtable_AnimRigLayerSet;
        x20 = (int64_t)(&this->m_layerSet);
        if (((this->u8_450) & 1) != 0) {
            operator_delete@plt(this->ptr_460);
        }
        sub_73bac4((this + 1080), this->ptr_440);
        GameObject_vfunc_2_0x8ae3f4(x20);
        PlantAnimRig_vfunc_2_0x5c572c(this);
        return operator_delete@plt(this);
        // 0x101748c..0x1017504: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[21] @ 0xe8c6a8 (3688 bytes, 922 instructions)
    // strings: ["moon_dark_eyel_blink","moon_dark_eyel","moon_dark_eyer","moon_dark_eyer_blink","moon_dark_head","moon_dark_head_leaf","moon_dark_leaf_backl","moon_dark_leaf_backr","moon_dark_leaf_frontl","moon_dark_leaf_frontr","moon_dark_mouth","moon_dark_mouth2","moon_dark_petal_back_1","moon_dark_petal_back_2","moon_dark_petal_back_3","moon_dark_petal_fr_1","moon_dark_petal_fr_1_glow","moon_dark_petal_front_2","moon_dark_petal_front_2_glow","moon_dark_petal_front_3","moon_dark_petal_front_3_glow","moon_head_glow","moon_eyel","moon_eyel_blink","moon_leaf_frontl","moon_eyer","moon_eyer_blink","moon_head","moon_head_leaf","moon_leaf_backl","moon_leaf_backr","moon_leaf_frontr","moon_mouth","moon_mouth2","moon_petal_back_1","moon_petal_back_2","moon_petal_back_3","moon_petal_fr_1","moon_petal_fr_1_glow","moon_petal_front_2","moon_petal_front_2_glow","moon_petal_front_3","moon_petal_front_3_glow"]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_108 = 0, local_110 = 0, local_119 = 0, local_120 = 0, local_128 = 0, local_130 = 0, local_138 = 0, local_140 = 0, local_148 = 0, local_149 = 0, local_150 = 0, local_158 = 0, local_160 = 0, local_168 = 0, local_170 = 0, local_178 = 0, local_179 = 0, local_180 = 0, local_188 = 0, local_190 = 0, local_198 = 0, local_1a0 = 0, local_1a8 = 0, local_1b0 = 0, local_1b8 = 0, local_1d0 = 0, local_1e8 = 0, local_20 = 0, local_200 = 0, local_208 = 0, local_210 = 0, local_218 = 0, local_220 = 0, local_228 = 0, local_230 = 0, local_238 = 0, local_240 = 0, local_248 = 0, local_250 = 0, local_258 = 0, local_260 = 0, local_268 = 0, local_270 = 0, local_278 = 0, local_280 = 0, local_288 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_b0 = 0, local_b8 = 0, local_c8 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0, local_f8 = 0;
        PlantAnimRig_vfunc_21_0x5c7484(this);
        local_80 = 0;
        local_90 = 0;
        x19 = (int64_t)(this);
        if ((((int32_t)(*(uint8_t*)(&g_data_0x2586ad8))) & 1) == 0) {
            local_90 = (int64_t)(*(int64_t*)((char*)(g_data_0x2586ad8) + 0x10));
            *(__int128*)(&local_80) = *(__int128*)(g_data_0x2586ad8);
        } else {
            x8 = (int64_t)(g_data_0x2586ad8);
            x20 = (int64_t)(*(int64_t*)((char*)(g_data_0x2586ad8) + 0x8));
            if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) >= (uint64_t)(-16)) goto loc_e8d2e8;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_80 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((&local_80 | 1));
                if (x20 != 0) goto loc_e8c764;
                goto loc_e8c774;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_80 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_e8c764:
            memcpy@plt(x22, x21, x20);
            loc_e8c774:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        std::string sso_b0 = "moon_dark_eyel_blink";
        std::string sso_98 = "moon_dark_eyel";
        local_b0 = 40;
        *(int32_t*)((char*)(&sso_98) + 0x29) = 0x6b6e696c;
        local_d8 = 0;
        local_e0 = 0;
        local_c8 = 28;
        *(int64_t*)((char*)(&sso_98) + 0x31) = *(int64_t*)("moon_dark_eyer");
        *(int64_t*)((char*)(&sso_98) + 0x37) = *(int64_t*)((char*)("moon_dark_eyer") + 0x6);
        local_e8 = 0;
        local_f0 = 0;
        local_e0 = 40;
        *(__int128*)((char*)(&sso_98) + 0x49) = *(__int128*)("moon_dark_eyer_blink");
        *(int32_t*)((char*)(&sso_98) + 0x59) = 0x6b6e696c;
        local_f8 = 28;
        local_108 = 0;
        local_110 = 0;
        *(int64_t*)((char*)(&sso_98) + 0x67) = *(int64_t*)((char*)("moon_dark_head") + 0x6);
        *(int64_t*)((char*)(&sso_98) + 0x61) = *(int64_t*)("moon_dark_head");
        local_110 = 38;
        local_120 = 0;
        *(__int128*)((char*)(&sso_98) + 0x79) = *(__int128*)("moon_dark_head_leaf");
        *(uint16_t*)((char*)(&sso_98) + 0x89) = 24933;
        local_128 = 0;
        local_130 = 0;
        local_138 = 0;
        local_140 = 0;
        local_128 = 40;
        *(__int128*)((char*)(&sso_98) + 0x91) = *(__int128*)("moon_dark_leaf_backl");
        *(int32_t*)((char*)(&sso_98) + 0xa1) = 0x6c6b6361;
        local_148 = 0;
        local_150 = 0;
        local_140 = 40;
        *(__int128*)((char*)(&sso_98) + 0xa9) = *(__int128*)("moon_dark_leaf_backr");
        *(int32_t*)((char*)(&sso_98) + 0xb9) = 0x726b6361;
        local_158 = 0;
        local_160 = 0;
        local_168 = 0;
        local_170 = 0;
        local_158 = 42;
        *(int64_t*)((char*)(&sso_98) + 0xce) = *(int64_t*)((char*)("moon_dark_leaf_frontl") + 0xd);
        *(__int128*)((char*)(&sso_98) + 0xc1) = *(__int128*)("moon_dark_leaf_frontl");
        local_170 = 42;
        local_178 = 0;
        local_180 = 0;
        *(int64_t*)((char*)(&sso_98) + 0xe6) = *(int64_t*)((char*)("moon_dark_leaf_frontr") + 0xd);
        *(__int128*)((char*)(&sso_98) + 0xd9) = *(__int128*)("moon_dark_leaf_frontr");
        local_188 = 0;
        local_190 = 0;
        local_188 = 30;
        local_190 = (int64_t)(*(int64_t*)((char*)("moon_dark_mouth") + 0x7));
        local_198 = 0;
        *(int64_t*)((char*)(&sso_98) + 0xf1) = *(int64_t*)("moon_dark_mouth");
        local_1a0 = 0;
        local_1a8 = 0;
        local_1a0 = 32;
        local_198 = 0;
        local_1b0 = 0;
        *(__int128*)(((char*)(&sso_98) + 265)) = *(__int128*)("moon_dark_mouth2");
        local_1b8 = 44;
        *(int64_t*)(((char*)(&sso_98) + 303)) = *(int64_t*)((char*)("moon_dark_petal_back_1") + 0xe);
        *(__int128*)(((char*)(&sso_98) + 289)) = *(__int128*)("moon_dark_petal_back_1");
        local_1d0 = 44;
        *(int64_t*)(((char*)(&sso_98) + 327)) = *(int64_t*)((char*)("moon_dark_petal_back_2") + 0xe);
        *(__int128*)(((char*)(&sso_98) + 313)) = *(__int128*)("moon_dark_petal_back_2");
        local_1e8 = 44;
        *(int64_t*)(((char*)(&sso_98) + 351)) = *(int64_t*)((char*)("moon_dark_petal_back_3") + 0xe);
        *(__int128*)(((char*)(&sso_98) + 337)) = *(__int128*)("moon_dark_petal_back_3");
        local_200 = 0;
        local_210 = 0;
        local_208 = 0;
        local_200 = 40;
        *(__int128*)(((char*)(&sso_98) + 361)) = *(__int128*)("moon_dark_petal_fr_1");
        *(int32_t*)(((char*)(&sso_98) + 377)) = 0x315f7266;
        local_218 = 0;
        local_228 = 0;
        local_220 = 0;
        auto call_9_1 = operator_new@plt(32);
        local_228 = (int64_t)(call_9_1);
        *(uint8_t*)((char*)(call_9_1) + 0x19) = 0;
        *(__int128*)((char*)(&local_119) + 0xff) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_9_1) + 0x9) = *(__int128*)((char*)("moon_dark_petal_fr_1_glow") + 0x9);
        *(__int128*)(call_9_1) = *(__int128*)("moon_dark_petal_fr_1_glow");
        local_238 = 0;
        local_230 = 0;
        local_240 = 0;
        auto call_9_2 = operator_new@plt(32, /* sret_x8= */ &local_119);
        local_240 = (int64_t)(call_9_2);
        *(uint8_t*)((char*)(call_9_2) + 0x17) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(__int128*)(((char*)(&sso_98) + 408)) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_9_2) + 0xf) = *(int64_t*)((char*)("moon_dark_petal_front_2") + 0xf);
        *(__int128*)(call_9_2) = *(__int128*)("moon_dark_petal_front_2");
        local_250 = 0;
        local_248 = 0;
        local_258 = 0;
        auto call_9_3 = operator_new@plt(32, /* sret_x8= */ ((char*)(&sso_98) + 408));
        local_258 = (int64_t)(call_9_3);
        *(uint8_t*)((char*)(call_9_3) + 0x1c) = 0;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(&local_149) + 0xff) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_9_3) + 0xc) = *(__int128*)((char*)("moon_dark_petal_front_2_glow") + 0xc);
        *(__int128*)(call_9_3) = *(__int128*)("moon_dark_petal_front_2_glow");
        local_268 = 0;
        local_260 = 0;
        local_270 = 0;
        auto call_9_4 = operator_new@plt(32, /* sret_x8= */ &local_149);
        local_270 = (int64_t)(call_9_4);
        *(uint8_t*)((char*)(call_9_4) + 0x17) = 0;
        *(__int128*)(((char*)(&sso_98) + 456)) = *(__int128*)(&local_20);
        local_280 = 0;
        local_278 = 0;
        local_288 = 0;
        *(int64_t*)((char*)(call_9_4) + 0xf) = *(int64_t*)((char*)("moon_dark_petal_front_3") + 0xf);
        *(__int128*)(call_9_4) = *(__int128*)("moon_dark_petal_front_3");
        auto call_9_5 = operator_new@plt(32, /* sret_x8= */ ((char*)(&sso_98) + 456));
        local_288 = (int64_t)(call_9_5);
        *(__int128*)((char*)(&local_179) + 0xff) = *(__int128*)(&local_10);
        *(__int128*)((char*)(call_9_5) + 0xc) = *(__int128*)((char*)("moon_dark_petal_front_3_glow") + 0xc);
        *(int64_t*)(((char*)(&sso_98) + 505)) = *(int64_t*)("moon_head_glow");
        *(uint8_t*)((char*)(call_9_5) + 0x1c) = 0;
        local_70 = 0;
        local_78 = 0;
        *(__int128*)(call_9_5) = *(__int128*)("moon_dark_petal_front_3_glow");
        *(int64_t*)(((char*)(&sso_98) + 511)) = *(int64_t*)((char*)("moon_head_glow") + 0x6);
        local_68 = 0;
        auto call_9_6 = operator_new@plt(528);
        local_78 = (int64_t)((call_9_6 + 528));
        x20 = (int64_t)(call_9_6);
        x25 = (int64_t)(&sso_98);
        x27 = (int64_t)(&sso_98);
        x28 = 0;
        do {
            *(int64_t*)((char*)(x20) + 0x8) = 0;
            *(int64_t*)((char*)(x20) + 0x10) = 0;
            *(int64_t*)(x20) = 0;
            x8 = (int64_t)((x27 + x28));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x20) = *(__int128*)(x8);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_e8d2d4;
                x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                    x20 = (int64_t)((x20 + 0x1));
                    if (x21 != 0) goto loc_e8cc4c;
                    goto loc_e8cc5c;
                }
                auto call_16_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x20) + 0x8) = x21;
                *(int64_t*)((char*)(x20) + 0x10) = call_16_1;
                *(int64_t*)(x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
                x20 = (int64_t)(call_16_1);
                loc_e8cc4c:
                memcpy@plt(x20, x22, x21);
                loc_e8cc5c:
                *(uint8_t*)((char*)(x20) + x21) = 0;
            }
            x20 = (int64_t)((x20 + 24));
            x28 = (int64_t)((x28 + 24));
        } while (x28 != 528);
        sub_e8d510(this, &local_80, &local_68);
        if (x20 != 0) {
            x8 = (int64_t)(local_70);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_68);
                goto loc_e8ccc8;
            }
            x0 = (int64_t)(x20);
            loc_e8ccc8:
            operator_delete@plt(x0);
        }
        x20 = 528;
        x21 = (int64_t)(&sso_98);
        do {
            x8 = (int64_t)((x21 + x20));
            if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
            }
            x20 = (int64_t)((x20 - 24));
        } while (x20 != 0);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        local_50 = 0;
        local_60 = 0;
        if ((((int32_t)(*(uint8_t*)(&g_data_0x2586af0))) & 1) == 0) {
            local_60 = (int64_t)(*(int64_t*)((char*)(g_data_0x2586af0) + 0x10));
            *(__int128*)(&local_50) = *(__int128*)(g_data_0x2586af0);
        } else {
            x8 = (int64_t)(g_data_0x2586af0);
            x20 = (int64_t)(*(int64_t*)((char*)(g_data_0x2586af0) + 0x8));
            if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) >= (uint64_t)(-16)) goto loc_e8d2f0;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_50 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((&local_50 | 1));
                if (x20 != 0) goto loc_e8cd8c;
                goto loc_e8cd9c;
            }
            auto call_41_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_50 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_41_1);
            loc_e8cd8c:
            memcpy@plt(x22, x21, x20);
            loc_e8cd9c:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        sso_98 = "moon_eyel";
        local_b8 = 0;
        local_b8 = (int64_t)(*(int64_t*)((char*)("moon_eyel_blink") + 0x7));
        local_b0 = 0;
        local_98 = 18;
        sso_b0 = "moon_eyel_blink";
        local_c8 = 0;
        local_d8 = 0;
        local_e0 = 0;
        local_c8 = 18;
        *(int64_t*)((char*)(x25) + 0x31) = *(int64_t*)("moon_eyer");
        local_e8 = 0;
        local_f0 = 0;
        local_e0 = 30;
        local_e8 = (int64_t)(*(int64_t*)((char*)("moon_eyer_blink") + 0x7));
        *(int64_t*)((char*)(x25) + 0x49) = *(int64_t*)("moon_eyer_blink");
        local_f0 = 0;
        local_f8 = 0;
        local_108 = 0;
        local_f8 = 18;
        *(int64_t*)((char*)(x25) + 0x61) = *(int64_t*)("moon_head");
        local_120 = 0;
        local_128 = 0;
        local_110 = 28;
        *(int64_t*)((char*)(x25) + 0x7f) = *(int64_t*)((char*)("moon_head_leaf") + 0x6);
        *(int64_t*)((char*)(x25) + 0x79) = *(int64_t*)("moon_head_leaf");
        local_130 = 0;
        local_138 = 0;
        local_128 = 30;
        local_130 = (int64_t)(*(int64_t*)((char*)("moon_leaf_backl") + 0x7));
        *(int64_t*)((char*)(x25) + 0x91) = *(int64_t*)("moon_leaf_backl");
        local_138 = 0;
        local_140 = 0;
        local_148 = 0;
        local_148 = (int64_t)(*(int64_t*)((char*)("moon_leaf_backr") + 0x7));
        local_150 = 0;
        local_140 = 30;
        *(int64_t*)((char*)(x25) + 0xa9) = *(int64_t*)("moon_leaf_backr");
        local_150 = 0;
        local_158 = 0;
        local_160 = 0;
        local_168 = 0;
        local_170 = 0;
        local_158 = 32;
        *(__int128*)((char*)(x25) + 0xc1) = *(__int128*)("moon_leaf_frontl");
        local_170 = 32;
        local_178 = 0;
        local_180 = 0;
        *(__int128*)((char*)(x25) + 0xd9) = *(__int128*)("moon_leaf_frontr");
        local_188 = 0;
        local_190 = 0;
        local_188 = 20;
        local_198 = 0;
        local_1a0 = 0;
        *(int64_t*)((char*)(x25) + 0xf1) = *(int64_t*)("moon_mouth");
        *(uint16_t*)((char*)(x25) + 0xf9) = 26740;
        local_1a0 = 22;
        local_1a8 = 0;
        local_1b0 = 0;
        *(uint16_t*)(((char*)(&local_98) + 273)) = 26740;
        *(int64_t*)(((char*)(&local_98) + 265)) = *(int64_t*)("moon_mouth2");
        local_1b8 = 0;
        local_1d0 = 0;
        local_1b8 = 34;
        *(__int128*)(((char*)(&local_98) + 289)) = *(__int128*)("moon_petal_back_1");
        local_1d0 = 34;
        *(__int128*)(((char*)(&local_98) + 313)) = *(__int128*)("moon_petal_back_2");
        local_1e8 = 0;
        local_1e8 = 34;
        local_200 = 0;
        *(__int128*)(((char*)(&local_98) + 337)) = *(__int128*)("moon_petal_back_3");
        local_200 = 30;
        local_210 = 0;
        local_208 = 0;
        *(int64_t*)(((char*)(&local_98) + 361)) = *(int64_t*)("moon_petal_fr_1");
        local_218 = 0;
        local_218 = 40;
        local_208 = (int64_t)(*(int64_t*)((char*)("moon_petal_fr_1") + 0x7));
        local_210 = 0;
        local_228 = 0;
        local_220 = 0;
        *(__int128*)(((char*)(&local_98) + 385)) = *(__int128*)("moon_petal_fr_1_glow");
        *(int32_t*)(((char*)(&local_98) + 401)) = 0x776f6c67;
        local_230 = 0;
        local_240 = 0;
        local_238 = 0;
        local_230 = 36;
        *(__int128*)(((char*)(&local_98) + 409)) = *(__int128*)("moon_petal_front_2");
        *(uint16_t*)(((char*)(&local_98) + 425)) = 12895;
        local_248 = 0;
        local_258 = 0;
        local_250 = 0;
        auto call_44_1 = operator_new@plt(32, /* sret_x8= */ ((char*)(&local_98) + 425));
        local_258 = (int64_t)(call_44_1);
        *(__int128*)((char*)(&local_149) + 0xff) = *(__int128*)(&local_20);
        *(int64_t*)((char*)(call_44_1) + 0xf) = *(int64_t*)((char*)("moon_petal_front_2_glow") + 0xf);
        *(__int128*)(call_44_1) = *(__int128*)("moon_petal_front_2_glow");
        *(uint8_t*)((char*)(call_44_1) + 0x17) = 0;
        local_260 = 0;
        local_270 = 0;
        local_268 = 0;
        local_278 = 0;
        local_260 = 36;
        *(uint16_t*)(((char*)(&local_98) + 473)) = 13151;
        *(__int128*)(((char*)(&local_98) + 457)) = *(__int128*)("moon_petal_front_3");
        local_288 = 0;
        local_280 = 0;
        auto call_44_2 = operator_new@plt(32, /* sret_x8= */ ((char*)(&local_98) + 457));
        local_288 = (int64_t)(call_44_2);
        *(__int128*)((char*)(&local_179) + 0xff) = *(__int128*)(&local_20);
        *(uint8_t*)((char*)(call_44_2) + 0x17) = 0;
        local_38 = 0;
        local_40 = 0;
        *(int64_t*)((char*)(call_44_2) + 0xf) = *(int64_t*)((char*)("moon_petal_front_3_glow") + 0xf);
        *(__int128*)(call_44_2) = *(__int128*)("moon_petal_front_3_glow");
        local_48 = 0;
        auto call_44_3 = operator_new@plt(0x1f8);
        local_48 = (int64_t)((call_44_3 + 504));
        x20 = (int64_t)(call_44_3);
        x26 = 0;
        x27 = (int64_t)(&local_98);
        do {
            *(int64_t*)((char*)(x20) + 0x8) = 0;
            *(int64_t*)((char*)(x20) + 0x10) = 0;
            *(int64_t*)(x20) = 0;
            x8 = (int64_t)((x27 + x26));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x20) = *(__int128*)(x8);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_e8d2dc;
                x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                    x20 = (int64_t)((x20 + 0x1));
                    if (x21 != 0) goto loc_e8d1ec;
                    goto loc_e8d1fc;
                }
                auto call_51_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x20) + 0x8) = x21;
                *(int64_t*)((char*)(x20) + 0x10) = call_51_1;
                *(int64_t*)(x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
                x20 = (int64_t)(call_51_1);
                loc_e8d1ec:
                memcpy@plt(x20, x22, x21);
                loc_e8d1fc:
                *(uint8_t*)((char*)(x20) + x21) = 0;
            }
            x20 = (int64_t)((x20 + 24));
            x26 = (int64_t)((x26 + 24));
        } while (x26 != 504);
        auto call_55_1 = sub_e8d510(this, &local_50, &local_38);
        x0 = (int64_t)(call_55_1);
        if (this != 0) {
            x8 = (int64_t)(local_40);
            if (x8 != this) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (this != x8);
                x0 = (int64_t)(local_38);
                goto loc_e8d268;
            }
            x0 = (int64_t)(this);
            loc_e8d268:
            auto call_63_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_63_1);
        }
        x19 = 0x1f8;
        x20 = (int64_t)(&local_98);
        do {
            x8 = (int64_t)((x20 + x19));
            if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                auto call_66_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                x0 = (int64_t)(call_66_1);
            }
            x19 = (int64_t)((x19 - 24));
        } while (x19 != 0);
        if (((local_50) & 1) != 0) {
            auto call_69_1 = operator_delete@plt(local_60);
            x0 = (int64_t)(call_69_1);
        }
        return x0;
        loc_e8d2d4:
        throw_length_error_0x5ac64c(x20);
        loc_e8d2dc:
        throw_length_error_0x5ac64c(x20);
        loc_e8d2e8:
        throw_length_error_0x5ac64c(&local_80);
        loc_e8d2f0:
        throw_length_error_0x5ac64c(&local_50);
        // 0xe8c6a8..0xe8d510: 922 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 34 stack-frame save/restore/adjust; 140 basic blocks (6 unwind)
    }

    // vtable[46] @ 0xe8d82c (316 bytes, 79 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_46(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        if ((((int32_t)(*(uint8_t*)(&g_data_0x2586af0))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(g_data_0x2586af0) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(g_data_0x2586af0);
        } else {
            x8 = (int64_t)(g_data_0x2586af0);
            x20 = (int64_t)(*(int64_t*)((char*)(g_data_0x2586af0) + 0x8));
            if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) >= (uint64_t)(-16)) goto loc_e8d944;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_e8d8dc;
                goto loc_e8d8ec;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_e8d8dc:
            memcpy@plt(x22, x21, x20);
            loc_e8d8ec:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        sub_e8af24(this, sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_11_1 = PlantAnimRig_vfunc_46_0x5c6e40(this);
        x0 = (int64_t)(call_11_1);
        return (((int32_t)x0) & 1);
        loc_e8d944:
        throw_length_error_0x5ac64c(sp);
        // 0xe8d82c..0xe8d968: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // vtable[47] @ 0xe8d6e8 (324 bytes, 81 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_47(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        if ((((int32_t)(*(uint8_t*)(&g_data_0x2586af0))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(g_data_0x2586af0) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(g_data_0x2586af0);
        } else {
            x8 = (int64_t)(g_data_0x2586af0);
            x20 = (int64_t)(*(int64_t*)((char*)(g_data_0x2586af0) + 0x8));
            if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) >= (uint64_t)(-16)) goto loc_e8d808;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_e8d798;
                goto loc_e8d7a8;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_e8d798:
            memcpy@plt(x22, x21, x20);
            loc_e8d7a8:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        sub_e8af24(this, sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto vcall_11_1 = this->vfunc_46() /* PlantAnimRig_MoonFlower::vfunc_46 */;
        x0 = (int64_t)(vcall_11_1);
        return (((int32_t)x0) & 1);
        loc_e8d808:
        throw_length_error_0x5ac64c(sp);
        // 0xe8d6e8..0xe8d82c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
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

    // helper @ 0xe8af24 (288 bytes, 72 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e8af24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_e8b020;
            x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_e8afc0;
                goto loc_e8afd0;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_e8afc0:
            memcpy@plt(x22, x21, x20);
            loc_e8afd0:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        auto call_9_1 = sub_dc4e24((arg0 + 1064), arg0, sp);
        x0 = (int64_t)(call_9_1);
        if (((local_0) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        loc_e8b020:
        throw_length_error_0x5ac64c(sp);
        // 0xe8af24..0xe8b044: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0xe8c230 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto PlantAnimRig_MoonFlower_getRtClass_0xe8c230(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586b08));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586b08) = call_1_1;
            auto call_1_2 = PlantAnimRig_getRtClass_0x5c47c0();
            call_1_1->vfunc_8("PlantAnimRig_MoonFlower", call_1_2, &PlantAnimRig_MoonFlower_construct_0xe8c300);
            PlantAnimRig_MoonFlower_registerClass_0xe8c370();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586b08));
        }
        return x0;
        // 0xe8c230..0xe8c298: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xe8c300 (112 bytes, 28 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto PlantAnimRig_MoonFlower_construct_0xe8c300(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(1128);
        sub_5c5330();
        *(int64_t*)(call_0_1) = &vtable_PlantAnimRig_MoonFlower;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_PlantAnimRig_MoonFlower + 576);
        sub_dc4da4((call_0_1 + 1064));
        return call_0_1;
        // 0xe8c300..0xe8c370: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0xe8c370 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto PlantAnimRig_MoonFlower_registerClass_0xe8c370(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("PlantAnimRig_MoonFlower") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("PlantAnimRig_MoonFlower");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &PlantAnimRig_MoonFlower_buildSymbols_0xe8c458, 1128, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xe8c370..0xe8c450: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe8c458 (592 bytes, 148 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto PlantAnimRig_MoonFlower_buildSymbols_0xe8c458(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_20 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2586b08));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586b08) = call_1_1;
            auto call_1_2 = PlantAnimRig_getRtClass_0x5c47c0();
            call_1_1->vfunc_8("PlantAnimRig_MoonFlower", call_1_2, &PlantAnimRig_MoonFlower_construct_0xe8c300);
            PlantAnimRig_MoonFlower_registerClass_0xe8c370();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2586b08));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2586b08));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586b08) = call_3_1;
            auto call_3_2 = PlantAnimRig_getRtClass_0x5c47c0();
            call_3_1->vfunc_8("PlantAnimRig_MoonFlower", call_3_2, &PlantAnimRig_MoonFlower_construct_0xe8c300);
            PlantAnimRig_MoonFlower_registerClass_0xe8c370();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2586b08));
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
        // 0xe8c458..0xe8c6a8: 148 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0xe8d510 (472 bytes, 118 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto sub_e8d510(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_e8d66c;
            x22 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_20 | 1));
                if (x21 != 0) goto loc_e8d5b4;
                goto loc_e8d5c4;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_e8d5b4:
            memcpy@plt(x23, x22, x21);
            loc_e8d5c4:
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
                goto loc_e8d624;
            }
            x0 = (int64_t)(arg2);
            loc_e8d624:
            auto call_17_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_17_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_19_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_19_1);
        }
        return x0;
        loc_e8d66c:
        throw_length_error_0x5ac64c(&local_20);
        // 0xe8d510..0xe8d6e8: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 37 basic blocks (2 unwind)
    }

    // helper @ 0x1017504 (112 bytes, 28 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto PlantAnimRig_MoonFlower_0x10_vfunc_0_0x1017504(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_PlantAnimRig_MoonFlower;
        this->vtable = (&vtable_PlantAnimRig_MoonFlower + 576);
        this->ptr_418 = &vtable_AnimRigLayerSet;
        x19 = (int64_t)((this - 0x10));
        x20 = (int64_t)((this + 1048));
        if (((this->u8_440) & 1) != 0) {
            operator_delete@plt(this->ptr_460);
        }
        sub_73bac4((this + 1080), this->ptr_440);
        GameObject_vfunc_2_0x8ae3f4(x20);
        return PlantAnimRig_vfunc_2_0x5c572c(this);
        // 0x1017504..0x1017574: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1017574 (120 bytes, 30 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto PlantAnimRig_MoonFlower_0x10_vfunc_1_0x1017574(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_PlantAnimRig_MoonFlower;
        this->vtable = (&vtable_PlantAnimRig_MoonFlower + 576);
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
        // 0x1017574..0x10175ec: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (68 slots of 0x24598a8) ---
    //   [0] 0xe8c298  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe8c450  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x101741c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x101748c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [21] 0xe8c6a8  own implementation (rendered above); introduced by PopAnimRig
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
    //   [46] 0xe8d82c  own implementation (rendered above); introduced by PlantAnimRig
    //   [47] 0xe8d6e8  own implementation (rendered above); introduced by PlantAnimRig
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
