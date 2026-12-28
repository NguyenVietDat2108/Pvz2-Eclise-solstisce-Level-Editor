// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantAnimRig_ShadowShroom | VTable: 0x245a478 (68 virtual slots) | type_info 0x245a6e0 | sizeof: 0x468 (1128 bytes)
// C++ name: PlantAnimRig_ShadowShroom
// Inheritance (RTTI primary bases): PlantAnimRig_ShadowShroom -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x245a6a8 (offset_to_top -16, 6 slots): 0x1017b68, 0x1017bd8, 0x5c85dc, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class PlantAnimRig_ShadowShroom : public PlantAnimRig {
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
    int64_t m_boostedLayerSet; // +0x428 (PlantAnimRig_ShadowShroom :: AnimRigLayerSet)
    int64_t ptr_440; // +0x440
    uint8_t u8_450; // +0x450
    int64_t ptr_460; // +0x460

    // vtable[0] @ 0xe94470 (104 bytes, 26 instructions)
    // strings: ["PlantAnimRig_ShadowShroom"]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586bc8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586bc8) = call_1_1;
            auto call_1_2 = PlantAnimRig_getRtClass_0x5c47c0();
            call_1_1->vfunc_8("PlantAnimRig_ShadowShroom", call_1_2, &PlantAnimRig_ShadowShroom_construct_0xe944d8);
            PlantAnimRig_ShadowShroom_registerClass_0xe94548();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586bc8));
        }
        return x0;
        // 0xe94470..0xe944d8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe94628 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe94628..0xe94630: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1017a80 (112 bytes, 28 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        this->vtable = &vtable_PlantAnimRig_ShadowShroom;
        this->ptr_10 = (&vtable_PlantAnimRig_ShadowShroom + 576);
        this->m_boostedLayerSet = &vtable_AnimRigLayerSet;
        x20 = (int64_t)(&this->m_boostedLayerSet);
        if (((this->u8_450) & 1) != 0) {
            operator_delete@plt(this->ptr_460);
        }
        sub_73bac4((this + 1080), this->ptr_440);
        GameObject_vfunc_2_0x8ae3f4(x20);
        return PlantAnimRig_vfunc_2_0x5c572c(this);
        // 0x1017a80..0x1017af0: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1017af0 (120 bytes, 30 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        this->vtable = &vtable_PlantAnimRig_ShadowShroom;
        this->ptr_10 = (&vtable_PlantAnimRig_ShadowShroom + 576);
        this->m_boostedLayerSet = &vtable_AnimRigLayerSet;
        x20 = (int64_t)(&this->m_boostedLayerSet);
        if (((this->u8_450) & 1) != 0) {
            operator_delete@plt(this->ptr_460);
        }
        sub_73bac4((this + 1080), this->ptr_440);
        GameObject_vfunc_2_0x8ae3f4(x20);
        PlantAnimRig_vfunc_2_0x5c572c(this);
        return operator_delete@plt(this);
        // 0x1017af0..0x1017b68: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[21] @ 0xe9487c (3560 bytes, 890 instructions)
    // strings: ["shadow_head_cap","shadow_head_cheekr","shadow_head_mouth_tongue","shadow_head_mouth_tongue2","shadow_head_mouth_tongue3","shadow_head_cheekl","shadow_eyel","shadow_eyel_blink","shadow_eyer_blink","shadow_eyer","shadow_body","shadow_head_cap_dark","shadow_head_cheekr_dark","shadow_head_mouth_tongue_dark","shadow_head_mouth_tongue2_dark","shadow_head_mouth_tongue3_dark","shadow_head_cheekl_dark","shadow_eyel_dark","shadow_eyer_dark","shadow_body_dark","shadow_eyel_blink_dark","shadow_eyer_blink_dark"]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_100 = 0, local_108 = 0, local_110 = 0, local_118 = 0, local_128 = 0, local_130 = 0, local_140 = 0, local_148 = 0, local_158 = 0, local_160 = 0, local_170 = 0, local_178 = 0, local_188 = 0, local_190 = 0, local_1a0 = 0, local_20 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_90 = 0, local_a0 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0, local_f8 = 0;
        PlantAnimRig_vfunc_21_0x5c7484(this);
        local_80 = 0;
        local_90 = 0;
        if ((((int32_t)(*(uint8_t*)(&g_data_0x2586b98))) & 1) == 0) {
            local_90 = (int64_t)(*(int64_t*)((char*)(g_data_0x2586b98) + 0x10));
            *(__int128*)(&local_80) = *(__int128*)(g_data_0x2586b98);
        } else {
            x8 = (int64_t)(g_data_0x2586b98);
            x20 = (int64_t)(*(int64_t*)((char*)(g_data_0x2586b98) + 0x8));
            if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) >= (uint64_t)(-16)) goto loc_e952ac;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_80 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((&local_80 | 1));
                if (x20 != 0) goto loc_e94938;
                goto loc_e94948;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_80 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_e94938:
            memcpy@plt(x22, x21, x20);
            loc_e94948:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        std::string sso_a0 = "shadow_head_cap";
        local_b8 = 0;
        local_c0 = 0;
        local_c8 = 0;
        local_b8 = 36;
        *(__int128*)((char*)(&sso_a0) + 0x19) = *(__int128*)("shadow_head_cheekr");
        *(uint16_t*)((char*)(&sso_a0) + 0x29) = 29291;
        local_d8 = 0;
        local_e0 = 0;
        local_d0 = 0;
        auto call_9_1 = operator_new@plt(32);
        local_e0 = (int64_t)(call_9_1);
        local_e8 = 0;
        *(uint8_t*)((char*)(call_9_1) + 0x18) = 0;
        *(__int128*)((char*)(&sso_a0) + 0x30) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_9_1) + 0x10) = *(int64_t*)((char*)("shadow_head_mouth_tongue") + 0x10);
        *(__int128*)(call_9_1) = *(__int128*)("shadow_head_mouth_tongue");
        local_f0 = 0;
        local_f8 = 0;
        auto call_9_2 = operator_new@plt(32);
        local_f8 = (int64_t)(call_9_2);
        local_100 = 0;
        *(uint8_t*)((char*)(call_9_2) + 0x19) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(&sso_a0) + 0x48) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_9_2) + 0x9) = *(__int128*)((char*)("shadow_head_mouth_tongue2") + 0x9);
        *(__int128*)(call_9_2) = *(__int128*)("shadow_head_mouth_tongue2");
        local_108 = 0;
        local_110 = 0;
        auto call_9_3 = operator_new@plt(32);
        local_110 = (int64_t)(call_9_3);
        *(__int128*)((char*)(&sso_a0) + 0x60) = *(__int128*)(&local_20);
        *(__int128*)((char*)(&sso_a0) + 0x78) = 0.0;
        *(__int128*)((char*)(call_9_3) + 0x9) = *(__int128*)((char*)("shadow_head_mouth_tongue3") + 0x9);
        local_118 = 36;
        *(__int128*)(call_9_3) = *(__int128*)("shadow_head_mouth_tongue3");
        *(__int128*)((char*)(&sso_a0) + 0x88) = 0.0;
        *(uint16_t*)((char*)(&sso_a0) + 0x89) = 27755;
        *(__int128*)((char*)(&sso_a0) + 0x79) = *(__int128*)("shadow_head_cheekl");
        *(__int128*)((char*)(&sso_a0) + 0x98) = 0.0;
        local_130 = 22;
        *(__int128*)((char*)(&sso_a0) + 0xa8) = 0.0;
        *(int64_t*)((char*)(&sso_a0) + 0x91) = *(int64_t*)("shadow_eyel");
        *(int32_t*)((char*)(&sso_a0) + 0x99) = 0x6c6579;
        local_158 = 0;
        local_160 = 0;
        local_148 = 22;
        *(uint16_t*)((char*)(&sso_a0) + 0xb1) = 25977;
        *(int64_t*)((char*)(&sso_a0) + 0xa9) = *(int64_t*)("shadow_eyer");
        local_170 = 0;
        local_160 = 22;
        *(uint16_t*)((char*)(&sso_a0) + 0xc9) = 25711;
        *(int64_t*)((char*)(&sso_a0) + 0xc1) = *(int64_t*)("shadow_body");
        *(uint8_t*)((char*)(call_9_3) + 0x19) = 0;
        local_68 = 0;
        local_70 = 0;
        local_78 = 0;
        local_178 = 0;
        local_188 = 0;
        local_190 = 0;
        local_178 = 34;
        *(__int128*)((char*)(&sso_a0) + 0xd9) = *(__int128*)("shadow_eyel_blink");
        local_1a0 = 0;
        local_190 = 34;
        *(__int128*)((char*)(&sso_a0) + 0xf1) = *(__int128*)("shadow_eyer_blink");
        auto call_9_4 = operator_new@plt(264);
        local_78 = (int64_t)((call_9_4 + 264));
        x20 = (int64_t)(call_9_4);
        x25 = (int64_t)(&sso_a0);
        x26 = 0;
        x27 = (int64_t)(&sso_a0);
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
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_e95298;
                x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                    x20 = (int64_t)((x20 + 0x1));
                    if (x21 != 0) goto loc_e94bf4;
                    goto loc_e94c04;
                }
                auto call_16_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x20) + 0x8) = x21;
                *(int64_t*)((char*)(x20) + 0x10) = call_16_1;
                *(int64_t*)(x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
                x20 = (int64_t)(call_16_1);
                loc_e94bf4:
                memcpy@plt(x20, x22, x21);
                loc_e94c04:
                *(uint8_t*)((char*)(x20) + x21) = 0;
            }
            x20 = (int64_t)((x20 + 24));
            x26 = (int64_t)((x26 + 24));
        } while (x26 != 264);
        sub_e95664(this, &local_80, &local_68);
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
                goto loc_e94c70;
            }
            x0 = (int64_t)(x20);
            loc_e94c70:
            operator_delete@plt(x0);
        }
        if (((local_190) & 1) == 0) {
            if (((local_178) & 1) != 0) goto loc_e94d20;
            loc_e94c88: // loop header
            if (((local_160) & 1) != 0) goto loc_e94d30;
            loc_e94c90: // loop header
            if (((local_148) & 1) != 0) goto loc_e94d40;
            loc_e94c98: // loop header
            if (((local_130) & 1) != 0) goto loc_e94d50;
            loc_e94ca0: // loop header
            if (((local_118) & 1) != 0) goto loc_e94d60;
            loc_e94ca8: // loop header
            if (((local_100) & 1) != 0) goto loc_e94d70;
            loc_e94cb0: // loop header
            if (((local_e8) & 1) != 0) goto loc_e94d80;
            loc_e94cb8: // loop header
            if (((local_d0) & 1) != 0) goto loc_e94d90;
            loc_e94cc0: // loop header
            if (((local_b8) & 1) != 0) goto loc_e94da0;
            loc_e94cc8: // loop header
            if (((local_a0) & 1) != 0) goto loc_e94db0;
            loc_e94cd0: // loop header
            if (((local_80) & 1) != 0) {
                loc_e94cd8: // loop header
                operator_delete@plt(local_90);
            }
            loc_e94ce0: // loop header
            local_50 = 0;
            local_60 = 0;
            if ((((int32_t)(*(uint8_t*)(&g_data_0x2586bb0))) & 1) != 0) goto loc_e94dc4;
            local_60 = (int64_t)(*(int64_t*)((char*)(g_data_0x2586bb0) + 0x10));
            *(__int128*)(&local_50) = *(__int128*)(g_data_0x2586bb0);
            goto loc_e94e30;
        }
        operator_delete@plt(local_1a0);
        if (((local_178) & 1) == 0) goto loc_e94c88;
        loc_e94d20:
        operator_delete@plt(local_188);
        if (((local_160) & 1) == 0) goto loc_e94c90;
        loc_e94d30:
        operator_delete@plt(local_170);
        if (((local_148) & 1) == 0) goto loc_e94c98;
        loc_e94d40:
        operator_delete@plt(local_158);
        if (((local_130) & 1) == 0) goto loc_e94ca0;
        loc_e94d50:
        operator_delete@plt(local_140);
        if (((local_118) & 1) == 0) goto loc_e94ca8;
        loc_e94d60:
        operator_delete@plt(local_128);
        if (((local_100) & 1) == 0) goto loc_e94cb0;
        loc_e94d70:
        operator_delete@plt(local_110);
        if (((local_e8) & 1) == 0) goto loc_e94cb8;
        loc_e94d80:
        operator_delete@plt(local_f8);
        if (((local_d0) & 1) == 0) goto loc_e94cc0;
        loc_e94d90:
        operator_delete@plt(local_e0);
        if (((local_b8) & 1) == 0) goto loc_e94cc8;
        loc_e94da0:
        operator_delete@plt(local_c8);
        if (((local_a0) & 1) == 0) goto loc_e94cd0;
        loc_e94db0:
        operator_delete@plt(local_b0);
        if (((local_80) & 1) != 0) goto loc_e94cd8;
        goto loc_e94ce0;
        loc_e94dc4:
        x8 = (int64_t)(g_data_0x2586bb0);
        x20 = (int64_t)(*(int64_t*)((char*)(g_data_0x2586bb0) + 0x8));
        if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_50 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((&local_50 | 1));
                if (x20 != 0) goto loc_e94e1c;
                goto loc_e94e2c;
            }
            auto call_60_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_50 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_60_1);
            loc_e94e1c:
            memcpy@plt(x22, x21, x20);
            loc_e94e2c:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            loc_e94e30:
            local_a0 = 0;
            local_b0 = 0;
            local_b8 = 0;
            sso_a0 = "shadow_head_cap_dark";
            local_c0 = 0;
            local_c8 = 0;
            auto call_63_1 = operator_new@plt(32);
            local_c8 = (int64_t)(call_63_1);
            local_d0 = 0;
            *(uint8_t*)((char*)(call_63_1) + 0x17) = 0;
            *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
            *(__int128*)((char*)(x25) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
            *(int64_t*)((char*)(call_63_1) + 0xf) = *(int64_t*)((char*)("shadow_head_cheekr_dark") + 0xf);
            *(__int128*)(call_63_1) = *(__int128*)("shadow_head_cheekr_dark");
            local_d8 = 0;
            local_e0 = 0;
            auto call_63_2 = operator_new@plt(32);
            local_e0 = (int64_t)(call_63_2);
            local_e8 = 0;
            *(uint8_t*)((char*)(call_63_2) + 0x1d) = 0;
            *(__int128*)((char*)(x25) + 0x30) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
            *(__int128*)((char*)(call_63_2) + 0xd) = *(__int128*)((char*)("shadow_head_mouth_tongue_dark") + 0xd);
            *(__int128*)(call_63_2) = *(__int128*)("shadow_head_mouth_tongue_dark");
            local_f0 = 0;
            local_f8 = 0;
            auto call_63_3 = operator_new@plt(32);
            local_f8 = (int64_t)(call_63_3);
            local_100 = 0;
            *(uint8_t*)((char*)(call_63_3) + 0x1e) = 0;
            *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
            *(__int128*)((char*)(x25) + 0x48) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
            *(__int128*)((char*)(call_63_3) + 0xe) = *(__int128*)((char*)("shadow_head_mouth_tongue2_dark") + 0xe);
            *(__int128*)(call_63_3) = *(__int128*)("shadow_head_mouth_tongue2_dark");
            local_108 = 0;
            local_110 = 0;
            auto call_63_4 = operator_new@plt(32);
            local_110 = (int64_t)(call_63_4);
            local_118 = 0;
            *(__int128*)((char*)(x25) + 0x60) = *(__int128*)(&local_10);
            *(uint8_t*)((char*)(call_63_4) + 0x1e) = 0;
            local_128 = 0;
            *(__int128*)((char*)(call_63_4) + 0xe) = *(__int128*)((char*)("shadow_head_mouth_tongue3_dark") + 0xe);
            *(__int128*)(call_63_4) = *(__int128*)("shadow_head_mouth_tongue3_dark");
            auto call_63_5 = operator_new@plt(32);
            *(int64_t*)((char*)(call_63_5) + 0xf) = *(int64_t*)((char*)("shadow_head_cheekl_dark") + 0xf);
            *(__int128*)(call_63_5) = *(__int128*)("shadow_head_cheekl_dark");
            local_128 = (int64_t)(call_63_5);
            *(__int128*)((char*)(x25) + 0x78) = *(__int128*)(&local_20);
            *(__int128*)((char*)(x25) + 0x90) = 0.0;
            *(__int128*)((char*)(x25) + 0xa0) = 0.0;
            local_130 = 32;
            *(__int128*)((char*)(x25) + 0x91) = *(__int128*)("shadow_eyel_dark");
            *(__int128*)((char*)(x25) + 0xb8) = 0.0;
            local_148 = 32;
            *(__int128*)((char*)(x25) + 0xa9) = *(__int128*)("shadow_eyer_dark");
            *(__int128*)((char*)(x25) + 0xc8) = 0.0;
            local_160 = 32;
            *(__int128*)((char*)(x25) + 0xc1) = *(__int128*)("shadow_body_dark");
            *(uint8_t*)((char*)(call_63_5) + 0x17) = 0;
            local_38 = 0;
            local_40 = 0;
            local_48 = 0;
            local_178 = 44;
            *(int64_t*)((char*)(x25) + 0xe7) = *(int64_t*)((char*)("shadow_eyel_blink_dark") + 0xe);
            *(__int128*)((char*)(x25) + 0xd9) = *(__int128*)("shadow_eyel_blink_dark");
            local_190 = 44;
            *(int64_t*)((char*)(x25) + 0xff) = *(int64_t*)((char*)("shadow_eyer_blink_dark") + 0xe);
            *(__int128*)((char*)(x25) + 0xf1) = *(__int128*)("shadow_eyer_blink_dark");
            auto call_63_6 = operator_new@plt(264);
            local_48 = (int64_t)((call_63_6 + 264));
            x20 = (int64_t)(call_63_6);
            x25 = 0;
            x26 = (int64_t)(&sso_a0);
            do {
                *(int64_t*)((char*)(x20) + 0x8) = 0;
                *(int64_t*)((char*)(x20) + 0x10) = 0;
                *(int64_t*)(x20) = 0;
                x8 = (int64_t)((x26 + x25));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                    *(__int128*)(x20) = *(__int128*)(x8);
                } else {
                    x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_e952a0;
                    x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                        x20 = (int64_t)((x20 + 0x1));
                        if (x21 != 0) goto loc_e950c8;
                        goto loc_e950d8;
                    }
                    auto call_70_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    *(int64_t*)((char*)(x20) + 0x8) = x21;
                    *(int64_t*)((char*)(x20) + 0x10) = call_70_1;
                    *(int64_t*)(x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
                    x20 = (int64_t)(call_70_1);
                    loc_e950c8:
                    memcpy@plt(x20, x22, x21);
                    loc_e950d8:
                    *(uint8_t*)((char*)(x20) + x21) = 0;
                }
                x20 = (int64_t)((x20 + 24));
                x25 = (int64_t)((x25 + 24));
            } while (x25 != 264);
            auto call_74_1 = sub_e95664(this, &local_50, &local_38);
            x0 = (int64_t)(call_74_1);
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
                    goto loc_e95144;
                }
                x0 = (int64_t)(this);
                loc_e95144:
                auto call_82_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_82_1);
            }
            if (((local_190) & 1) == 0) {
                if (((local_178) & 1) != 0) goto loc_e951f4;
                loc_e9515c: // loop header
                if (((local_160) & 1) != 0) goto loc_e95204;
                loc_e95164: // loop header
                if (((local_148) & 1) != 0) goto loc_e95214;
                loc_e9516c: // loop header
                if (((local_130) & 1) != 0) goto loc_e95224;
                loc_e95174: // loop header
                if (((local_118) & 1) != 0) goto loc_e95234;
                loc_e9517c: // loop header
                if (((local_100) & 1) != 0) goto loc_e95244;
                loc_e95184: // loop header
                if (((local_e8) & 1) != 0) goto loc_e95254;
                loc_e9518c: // loop header
                if (((local_d0) & 1) != 0) goto loc_e95264;
                loc_e95194: // loop header
                if (((local_b8) & 1) != 0) goto loc_e95274;
                loc_e9519c: // loop header
                if (((local_a0) & 1) != 0) goto loc_e95284;
                loc_e951a4: // loop header
                if (((local_50) & 1) != 0) {
                    loc_e951ac: // loop header
                    auto call_95_1 = operator_delete@plt(local_60);
                    x0 = (int64_t)(call_95_1);
                }
                loc_e951b4: // loop header
                return x0;
            }
            auto call_98_1 = operator_delete@plt(local_1a0);
            x0 = (int64_t)(call_98_1);
            if (((local_178) & 1) == 0) goto loc_e9515c;
            loc_e951f4:
            auto call_99_1 = operator_delete@plt(local_188);
            x0 = (int64_t)(call_99_1);
            if (((local_160) & 1) == 0) goto loc_e95164;
            loc_e95204:
            auto call_100_1 = operator_delete@plt(local_170);
            x0 = (int64_t)(call_100_1);
            if (((local_148) & 1) == 0) goto loc_e9516c;
            loc_e95214:
            auto call_101_1 = operator_delete@plt(local_158);
            x0 = (int64_t)(call_101_1);
            if (((local_130) & 1) == 0) goto loc_e95174;
            loc_e95224:
            auto call_102_1 = operator_delete@plt(local_140);
            x0 = (int64_t)(call_102_1);
            if (((local_118) & 1) == 0) goto loc_e9517c;
            loc_e95234:
            auto call_103_1 = operator_delete@plt(local_128);
            x0 = (int64_t)(call_103_1);
            if (((local_100) & 1) == 0) goto loc_e95184;
            loc_e95244:
            auto call_104_1 = operator_delete@plt(local_110);
            x0 = (int64_t)(call_104_1);
            if (((local_e8) & 1) == 0) goto loc_e9518c;
            loc_e95254:
            auto call_105_1 = operator_delete@plt(local_f8);
            x0 = (int64_t)(call_105_1);
            if (((local_d0) & 1) == 0) goto loc_e95194;
            loc_e95264:
            auto call_106_1 = operator_delete@plt(local_e0);
            x0 = (int64_t)(call_106_1);
            if (((local_b8) & 1) == 0) goto loc_e9519c;
            loc_e95274:
            auto call_107_1 = operator_delete@plt(local_c8);
            x0 = (int64_t)(call_107_1);
            if (((local_a0) & 1) == 0) goto loc_e951a4;
            loc_e95284:
            auto call_108_1 = operator_delete@plt(local_b0);
            x0 = (int64_t)(call_108_1);
            if (((local_50) & 1) != 0) goto loc_e951ac;
            goto loc_e951b4;
        }
        throw_length_error_0x5ac64c(&local_50);
        loc_e95298:
        throw_length_error_0x5ac64c(x20);
        loc_e952a0:
        throw_length_error_0x5ac64c(x20);
        loc_e952ac:
        throw_length_error_0x5ac64c(&local_80);
        // 0xe9487c..0xe95664: 890 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 32 stack-frame save/restore/adjust; 210 basic blocks (7 unwind)
    }

    // vtable[46] @ 0xe95980 (316 bytes, 79 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_46(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        if ((((int32_t)(*(uint8_t*)(&g_data_0x2586b98))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(g_data_0x2586b98) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(g_data_0x2586b98);
        } else {
            x8 = (int64_t)(g_data_0x2586b98);
            x20 = (int64_t)(*(int64_t*)((char*)(g_data_0x2586b98) + 0x8));
            if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) >= (uint64_t)(-16)) goto loc_e95a98;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_e95a30;
                goto loc_e95a40;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_e95a30:
            memcpy@plt(x22, x21, x20);
            loc_e95a40:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        sub_e938c8(this, sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_11_1 = PlantAnimRig_vfunc_46_0x5c6e40(this);
        x0 = (int64_t)(call_11_1);
        return (((int32_t)x0) & 1);
        loc_e95a98:
        throw_length_error_0x5ac64c(sp);
        // 0xe95980..0xe95abc: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // vtable[47] @ 0xe9583c (324 bytes, 81 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_47(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        if ((((int32_t)(*(uint8_t*)(&g_data_0x2586b98))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(g_data_0x2586b98) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(g_data_0x2586b98);
        } else {
            x8 = (int64_t)(g_data_0x2586b98);
            x20 = (int64_t)(*(int64_t*)((char*)(g_data_0x2586b98) + 0x8));
            if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) >= (uint64_t)(-16)) goto loc_e9595c;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_e958ec;
                goto loc_e958fc;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_e958ec:
            memcpy@plt(x22, x21, x20);
            loc_e958fc:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        sub_e938c8(this, sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto vcall_11_1 = this->vfunc_46() /* PlantAnimRig_ShadowShroom::vfunc_46 */;
        x0 = (int64_t)(vcall_11_1);
        return (((int32_t)x0) & 1);
        loc_e9595c:
        throw_length_error_0x5ac64c(sp);
        // 0xe9583c..0xe95980: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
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

    // helper @ 0xe938c8 (288 bytes, 72 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e938c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_e939c4;
            x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_e93964;
                goto loc_e93974;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_e93964:
            memcpy@plt(x22, x21, x20);
            loc_e93974:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        auto call_9_1 = sub_dc4e24((arg0 + 1064), arg0, sp);
        x0 = (int64_t)(call_9_1);
        if (((local_0) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        loc_e939c4:
        throw_length_error_0x5ac64c(sp);
        // 0xe938c8..0xe939e8: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0xe94408 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto PlantAnimRig_ShadowShroom_getRtClass_0xe94408(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586bc8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586bc8) = call_1_1;
            auto call_1_2 = PlantAnimRig_getRtClass_0x5c47c0();
            call_1_1->vfunc_8("PlantAnimRig_ShadowShroom", call_1_2, &PlantAnimRig_ShadowShroom_construct_0xe944d8);
            PlantAnimRig_ShadowShroom_registerClass_0xe94548();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586bc8));
        }
        return x0;
        // 0xe94408..0xe94470: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xe944d8 (112 bytes, 28 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto PlantAnimRig_ShadowShroom_construct_0xe944d8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(1128);
        sub_5c5330();
        *(int64_t*)(call_0_1) = &vtable_PlantAnimRig_ShadowShroom;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_PlantAnimRig_ShadowShroom + 576);
        sub_dc4da4((call_0_1 + 1064));
        return call_0_1;
        // 0xe944d8..0xe94548: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0xe94548 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto PlantAnimRig_ShadowShroom_registerClass_0xe94548(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
                *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("PlantAnimRig_ShadowShroom") + 0x9);
                *(__int128*)(call_2_1) = *(__int128*)("PlantAnimRig_ShadowShroom");
                *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &PlantAnimRig_ShadowShroom_buildSymbols_0xe94630, 1128, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xe94548..0xe94628: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe94630 (588 bytes, 147 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto PlantAnimRig_ShadowShroom_buildSymbols_0xe94630(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2586bc8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586bc8) = call_1_1;
            auto call_1_2 = PlantAnimRig_getRtClass_0x5c47c0();
            call_1_1->vfunc_8("PlantAnimRig_ShadowShroom", call_1_2, &PlantAnimRig_ShadowShroom_construct_0xe944d8);
            PlantAnimRig_ShadowShroom_registerClass_0xe94548();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2586bc8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2586bc8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586bc8) = call_3_1;
            auto call_3_2 = PlantAnimRig_getRtClass_0x5c47c0();
            call_3_1->vfunc_8("PlantAnimRig_ShadowShroom", call_3_2, &PlantAnimRig_ShadowShroom_construct_0xe944d8);
            PlantAnimRig_ShadowShroom_registerClass_0xe94548();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2586bc8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "PlantAnimRig";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_20 = 0;
        local_20 = 34;
        local_8 = 0;
        local_10 = 0;
        local_8 = 30;
        local_10 = (int64_t)(*(int64_t*)((char*)("AnimRigLayerSet") + 0x7));
        sso_20 = "m_boostedLayerSet";
        std::string sso_8 = "AnimRigLayerSet";
        auto call_6_2 = sub_161b22c(arg0, &sso_8);
        auto vcall_6_3 = arg0->vfunc_13(arg1, &sso_20, 1064, call_6_2);
        x0 = (int64_t)(vcall_6_3);
        return x0;
        // 0xe94630..0xe9487c: 147 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0xe95664 (472 bytes, 118 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto sub_e95664(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_e957c0;
            x22 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_20 | 1));
                if (x21 != 0) goto loc_e95708;
                goto loc_e95718;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_e95708:
            memcpy@plt(x23, x22, x21);
            loc_e95718:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        sub_603560(&local_8, arg2);
        auto call_9_2 = sub_dc4de8(&this->m_boostedLayerSet, &local_20, &local_8);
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
                goto loc_e95778;
            }
            x0 = (int64_t)(arg2);
            loc_e95778:
            auto call_17_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_17_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_19_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_19_1);
        }
        return x0;
        loc_e957c0:
        throw_length_error_0x5ac64c(&local_20);
        // 0xe95664..0xe9583c: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 37 basic blocks (2 unwind)
    }

    // helper @ 0x1017b68 (112 bytes, 28 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto PlantAnimRig_ShadowShroom_0x10_vfunc_0_0x1017b68(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_PlantAnimRig_ShadowShroom;
        this->vtable = (&vtable_PlantAnimRig_ShadowShroom + 576);
        this->ptr_418 = &vtable_AnimRigLayerSet;
        x19 = (int64_t)((this - 0x10));
        x20 = (int64_t)((this + 1048));
        if (((this->u8_440) & 1) != 0) {
            operator_delete@plt(this->ptr_460);
        }
        sub_73bac4((this + 1080), this->ptr_440);
        GameObject_vfunc_2_0x8ae3f4(x20);
        return PlantAnimRig_vfunc_2_0x5c572c(this);
        // 0x1017b68..0x1017bd8: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1017bd8 (120 bytes, 30 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto PlantAnimRig_ShadowShroom_0x10_vfunc_1_0x1017bd8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_PlantAnimRig_ShadowShroom;
        this->vtable = (&vtable_PlantAnimRig_ShadowShroom + 576);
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
        // 0x1017bd8..0x1017c50: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (68 slots of 0x245a478) ---
    //   [0] 0xe94470  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe94628  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1017a80  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1017af0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [21] 0xe9487c  own implementation (rendered above); introduced by PopAnimRig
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
    //   [46] 0xe95980  own implementation (rendered above); introduced by PlantAnimRig
    //   [47] 0xe9583c  own implementation (rendered above); introduced by PlantAnimRig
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
