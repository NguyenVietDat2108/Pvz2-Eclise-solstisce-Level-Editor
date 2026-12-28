// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantAnimRig_Dusklobber | VTable: 0x243ce98 (68 virtual slots) | type_info 0x245af50 | sizeof: 0x480 (1152 bytes)
// C++ name: PlantAnimRig_Dusklobber
// Inheritance (RTTI primary bases): PlantAnimRig_Dusklobber -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x243d0c8 (offset_to_top -16, 6 slots): 0x1017f54, 0x1017fd4, 0x5c85dc, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class PlantAnimRig_Dusklobber : public PlantAnimRig {
public:
    // Member Fields (38 RtClass / accessed offsets):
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
    void* m_lastPlayedIdleAnim; // +0x428 (PlantAnimRig_Dusklobber :: std::string, default="")
    uint64_t m_lastPlayedIdleAnim_size; // +0x430 (PlantAnimRig_Dusklobber::m_lastPlayedIdleAnim.__size_ :: uint64_t)
    char* m_lastPlayedIdleAnim_data; // +0x438 (PlantAnimRig_Dusklobber::m_lastPlayedIdleAnim.__data_ :: char*)
    int64_t m_boostedLayerSet; // +0x440 (PlantAnimRig_Dusklobber :: AnimRigLayerSet)
    int64_t ptr_458; // +0x458
    uint8_t u8_468; // +0x468
    int64_t ptr_478; // +0x478

    // vtable[0] @ 0xe98290 (104 bytes, 26 instructions)
    // strings: ["PlantAnimRig_Dusklobber"]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586c10));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586c10) = call_1_1;
            auto call_1_2 = PlantAnimRig_getRtClass_0x5c47c0();
            call_1_1->vfunc_8("PlantAnimRig_Dusklobber", call_1_2, &PlantAnimRig_Dusklobber_construct_0xe982f8);
            PlantAnimRig_Dusklobber_registerClass_0xe98388();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586c10));
        }
        return x0;
        // 0xe98290..0xe982f8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe98468 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe98468..0xe98470: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1017e48 (128 bytes, 32 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        this->vtable = &vtable_PlantAnimRig_Dusklobber;
        this->ptr_10 = (&vtable_PlantAnimRig_Dusklobber + 576);
        this->m_boostedLayerSet = &vtable_AnimRigLayerSet;
        x20 = (int64_t)(&this->m_boostedLayerSet);
        if (((this->u8_468) & 1) != 0) {
            operator_delete@plt(this->ptr_478);
        }
        sub_73bac4((this + 1104), this->ptr_458);
        GameObject_vfunc_2_0x8ae3f4(x20);
        if (((this->m_lastPlayedIdleAnim) & 1) != 0) {
            operator_delete@plt(this->m_lastPlayedIdleAnim_data);
        }
        return PlantAnimRig_vfunc_2_0x5c572c(this);
        // 0x1017e48..0x1017ec8: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1017ec8 (136 bytes, 34 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        this->vtable = &vtable_PlantAnimRig_Dusklobber;
        this->ptr_10 = (&vtable_PlantAnimRig_Dusklobber + 576);
        this->m_boostedLayerSet = &vtable_AnimRigLayerSet;
        x20 = (int64_t)(&this->m_boostedLayerSet);
        if (((this->u8_468) & 1) != 0) {
            operator_delete@plt(this->ptr_478);
        }
        sub_73bac4((this + 1104), this->ptr_458);
        GameObject_vfunc_2_0x8ae3f4(x20);
        if (((this->m_lastPlayedIdleAnim) & 1) != 0) {
            operator_delete@plt(this->m_lastPlayedIdleAnim_data);
        }
        PlantAnimRig_vfunc_2_0x5c572c(this);
        return operator_delete@plt(this);
        // 0x1017ec8..0x1017f50: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[21] @ 0xe987c0 (5056 bytes, 1264 instructions)
    // strings: ["lobber_body","lobber_body2","lobber_eyelidl_blink","lobber_brow","lobber_eyelidl","lobber_eyelidr","lobber_eyelidr_blink","lobber_eyeshadow","lobber_hairband","lobber_lobber_pf","lobber_lobber","lobber_lobber2","lobber_mouth","lobber_mouth2","lobber_mouth3","lobber_pupil","lobber_spike_lobber1","lobber_spike_lobber2","lobber_spike_lobber3","lobber_spike_lobber4","lobber_spike_lobber5","lobber_spike_lobber6","lobber_spike_lobber7","lobber_spike_lobber8","lobber_spike_lobber9","lobber_spike_lower1","lobber_spike_lower2","lobber_spike_lower3","lobber_spike_lower4","lobber_spike1","lobber_spike2","blur_dark","lobber_body_dark","lobber_body2_dark","lobber_brow_dark","lobber_eyelidl_dark","lobber_eyelidl_blink_dark","lobber_eyelidr_dark","lobber_eyeshadow_dark","lobber_hairband_dark","lobber_lobber_dark","lobber_lobber_pf_dark","lobber_eyelidr_blink_dark","lobber_lobber2_dark","lobber_mouth_dark","lobber_mouth2_dark","lobber_mouth3_dark","lobber_pupil_dark","lobber_spike_lobber1_dark","lobber_spike_lobber2_dark","lobber_spike_lobber3_dark","lobber_spike_lobber4_dark","lobber_spike_lobber5_dark","lobber_spike_lobber6_dark","lobber_spike_lobber7_dark","lobber_spike_lobber8_dark","lobber_spike_lobber9_dark","lobber_spike_lower1_dark","lobber_spike_lower2_dark","lobber_spike_lower3_dark","lobber_spike_lower4_dark","lobber_spike1_dark","lobber_spike2_dark"]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_100 = 0, local_109 = 0, local_110 = 0, local_118 = 0, local_128 = 0, local_130 = 0, local_139 = 0, local_140 = 0, local_148 = 0, local_160 = 0, local_169 = 0, local_170 = 0, local_178 = 0, local_188 = 0, local_190 = 0, local_199 = 0, local_1a0 = 0, local_1a8 = 0, local_1b8 = 0, local_1c0 = 0, local_1c9 = 0, local_1d0 = 0, local_1d8 = 0, local_1e8 = 0, local_1f0 = 0, local_1f9 = 0, local_200 = 0, local_208 = 0, local_218 = 0, local_220 = 0, local_229 = 0, local_230 = 0, local_238 = 0, local_248 = 0, local_250 = 0, local_259 = 0, local_260 = 0, local_268 = 0, local_269 = 0, local_278 = 0, local_279 = 0, local_28 = 0, local_280 = 0, local_290 = 0, local_2a8 = 0, local_2c0 = 0, local_2d8 = 0, local_2f0 = 0, local_30 = 0, local_308 = 0, local_320 = 0, local_338 = 0, local_350 = 0, local_358 = 0, local_370 = 0, local_38 = 0, local_40 = 0, local_49 = 0, local_50 = 0, local_58 = 0, local_59 = 0, local_60 = 0, local_68 = 0, local_69 = 0, local_70 = 0, local_79 = 0, local_80 = 0, local_88 = 0, local_98 = 0, local_a0 = 0, local_b8 = 0, local_d0 = 0, local_d9 = 0, local_e0 = 0, local_e8 = 0, local_f8 = 0;
        PlantAnimRig_vfunc_21_0x5c7484(this);
        local_70 = 0;
        local_80 = 0;
        x19 = (int64_t)(this);
        if ((((int32_t)(*(uint8_t*)(&g_data_0x2586bf8))) & 1) == 0) {
            local_80 = (int64_t)(*(int64_t*)((char*)(g_data_0x2586bf8) + 0x10));
            *(__int128*)(&local_70) = *(__int128*)(g_data_0x2586bf8);
        } else {
            x8 = (int64_t)(g_data_0x2586bf8);
            x20 = (int64_t)(*(int64_t*)((char*)(g_data_0x2586bf8) + 0x8));
            if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) >= (uint64_t)(-16)) goto loc_e99980;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_70 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((&local_70 | 1));
                if (x20 != 0) goto loc_e9887c;
                goto loc_e9888c;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_70 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_e9887c:
            memcpy@plt(x22, x21, x20);
            loc_e9888c:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        *(__int128*)(&local_88) = 0.0;
        local_88 = 8;
        *(__int128*)(&local_98) = 0.0;
        local_a0 = 22;
        *(int32_t*)((char*)(&local_88) + 0x21) = 0x79646f;
        *(__int128*)((char*)(&local_88) + 0x28) = 0.0;
        std::string sso_a0 = "lobber_body";
        *(__int128*)((char*)(&local_88) + 0x38) = 0.0;
        local_b8 = 24;
        *(int32_t*)((char*)(&local_88) + 0x39) = 0x3279646f;
        *(int64_t*)((char*)(&local_88) + 0x31) = *(int64_t*)("lobber_body2");
        *(__int128*)((char*)(&local_88) + 0x48) = 0.0;
        local_d0 = 22;
        local_e0 = 0;
        *(int64_t*)((char*)(&local_88) + 0x49) = *(int64_t*)("lobber_brow");
        *(uint16_t*)((char*)(&local_88) + 0x51) = 28530;
        local_f8 = 0;
        local_e8 = 28;
        *(int64_t*)((char*)(&local_88) + 0x67) = *(int64_t*)((char*)("lobber_eyelidl") + 0x6);
        *(int64_t*)((char*)(&local_88) + 0x61) = *(int64_t*)("lobber_eyelidl");
        local_110 = 0;
        *(__int128*)((char*)(&local_88) + 0x78) = 0.0;
        local_100 = 40;
        *(__int128*)((char*)(&local_88) + 0x79) = *(__int128*)("lobber_eyelidl_blink");
        *(int32_t*)((char*)(&local_88) + 0x89) = 0x6b6e696c;
        local_128 = 0;
        local_118 = 28;
        *(int64_t*)((char*)(&local_88) + 0x97) = *(int64_t*)((char*)("lobber_eyelidr") + 0x6);
        *(int64_t*)((char*)(&local_88) + 0x91) = *(int64_t*)("lobber_eyelidr");
        local_140 = 0;
        *(__int128*)((char*)(&local_88) + 0xa8) = 0.0;
        local_130 = 40;
        *(__int128*)((char*)(&local_88) + 0xa9) = *(__int128*)("lobber_eyelidr_blink");
        *(int32_t*)((char*)(&local_88) + 0xb9) = 0x6b6e696c;
        *(__int128*)((char*)(&local_49) + 0xff) = 0.0;
        local_148 = 32;
        *(__int128*)((char*)(&local_88) + 0xc1) = *(__int128*)("lobber_eyeshadow");
        *(__int128*)((char*)(&local_88) + 0xd8) = 0.0;
        local_160 = 30;
        local_170 = 0;
        *(int64_t*)((char*)(&local_88) + 0xd9) = *(int64_t*)("lobber_hairband");
        local_170 = 0;
        local_188 = 0;
        *(__int128*)((char*)(&local_79) + 0xff) = 0.0;
        local_178 = 26;
        *(int64_t*)((char*)(&local_88) + 0xf6) = *(int64_t*)((char*)("lobber_lobber") + 0x5);
        *(int64_t*)((char*)(&local_88) + 0xf1) = *(int64_t*)("lobber_lobber");
        *(__int128*)(((char*)(&local_88) + 264)) = 0.0;
        local_190 = 32;
        local_1a0 = 0;
        *(__int128*)(((char*)(&local_88) + 265)) = *(__int128*)("lobber_lobber_pf");
        local_1a8 = 28;
        local_1b8 = 0;
        *(int64_t*)(((char*)(&local_88) + 295)) = *(int64_t*)((char*)("lobber_lobber2") + 0x6);
        *(int64_t*)(((char*)(&local_88) + 289)) = *(int64_t*)("lobber_lobber2");
        *(__int128*)(((char*)(&local_88) + 312)) = 0.0;
        local_1d0 = 0;
        local_1c0 = 24;
        *(int32_t*)(((char*)(&local_88) + 321)) = 0x6874756f;
        *(int64_t*)(((char*)(&local_88) + 313)) = *(int64_t*)("lobber_mouth");
        local_1e8 = 0;
        *(__int128*)((char*)(&local_d9) + 0xff) = 0.0;
        local_1d8 = 26;
        *(int64_t*)(((char*)(&local_88) + 342)) = *(int64_t*)((char*)("lobber_mouth2") + 0x5);
        *(int64_t*)(((char*)(&local_88) + 337)) = *(int64_t*)("lobber_mouth2");
        *(__int128*)(((char*)(&local_88) + 360)) = 0.0;
        local_200 = 0;
        local_1f0 = 26;
        *(int64_t*)(((char*)(&local_88) + 366)) = *(int64_t*)((char*)("lobber_mouth3") + 0x5);
        *(int64_t*)(((char*)(&local_88) + 361)) = *(int64_t*)("lobber_mouth3");
        *(__int128*)((char*)(&local_109) + 0xff) = 0.0;
        local_208 = 24;
        local_218 = 0;
        *(int32_t*)(((char*)(&local_88) + 393)) = 0x6c697075;
        *(int64_t*)(((char*)(&local_88) + 385)) = *(int64_t*)("lobber_pupil");
        *(__int128*)(((char*)(&local_88) + 408)) = 0.0;
        local_230 = 0;
        local_220 = 40;
        *(int32_t*)(((char*)(&local_88) + 425)) = 0x31726562;
        *(__int128*)(((char*)(&local_88) + 409)) = *(__int128*)("lobber_spike_lobber1");
        local_248 = 0;
        *(__int128*)((char*)(&local_139) + 0xff) = 0.0;
        local_238 = 40;
        *(int32_t*)(((char*)(&local_88) + 449)) = 0x32726562;
        *(__int128*)(((char*)(&local_88) + 433)) = *(__int128*)("lobber_spike_lobber2");
        *(__int128*)(((char*)(&local_88) + 456)) = 0.0;
        local_260 = 0;
        local_250 = 40;
        *(int32_t*)(((char*)(&local_88) + 473)) = 0x33726562;
        *(__int128*)(((char*)(&local_88) + 457)) = *(__int128*)("lobber_spike_lobber3");
        local_278 = 0;
        *(__int128*)((char*)(&local_169) + 0xff) = 0.0;
        local_268 = 40;
        *(int32_t*)(((char*)(&local_88) + 497)) = 0x34726562;
        *(__int128*)(((char*)(&local_88) + 481)) = *(__int128*)("lobber_spike_lobber4");
        *(__int128*)(((char*)(&local_88) + 504)) = 0.0;
        local_290 = 0;
        local_280 = 40;
        *(int32_t*)(((char*)(&local_88) + 521)) = 0x35726562;
        *(__int128*)(((char*)(&local_88) + 505)) = *(__int128*)("lobber_spike_lobber5");
        local_2a8 = 0;
        *(__int128*)((char*)(&local_199) + 0xff) = 0.0;
        *(int32_t*)(((char*)(&local_88) + 545)) = 0x36726562;
        *(__int128*)(((char*)(&local_88) + 529)) = *(__int128*)("lobber_spike_lobber6");
        *(__int128*)(((char*)(&local_88) + 552)) = 0.0;
        local_2c0 = 0;
        *(int32_t*)(((char*)(&local_88) + 569)) = 0x37726562;
        *(__int128*)(((char*)(&local_88) + 553)) = *(__int128*)("lobber_spike_lobber7");
        local_2d8 = 0;
        *(__int128*)((char*)(&local_1c9) + 0xff) = 0.0;
        *(int32_t*)(((char*)(&local_88) + 593)) = 0x38726562;
        *(__int128*)(((char*)(&local_88) + 577)) = *(__int128*)("lobber_spike_lobber8");
        *(__int128*)(((char*)(&local_88) + 600)) = 0.0;
        local_2f0 = 0;
        *(int32_t*)(((char*)(&local_88) + 617)) = 0x39726562;
        *(__int128*)(((char*)(&local_88) + 601)) = *(__int128*)("lobber_spike_lobber9");
        local_308 = 0;
        *(__int128*)((char*)(&local_1f9) + 0xff) = 0.0;
        *(__int128*)(((char*)(&local_88) + 625)) = *(__int128*)("lobber_spike_lower1");
        *(uint16_t*)(((char*)(&local_88) + 641)) = 29285;
        *(__int128*)(((char*)(&local_88) + 648)) = 0.0;
        local_320 = 0;
        *(__int128*)(((char*)(&local_88) + 649)) = *(__int128*)("lobber_spike_lower2");
        *(uint16_t*)(((char*)(&local_88) + 665)) = 29285;
        local_338 = 0;
        *(__int128*)((char*)(&local_229) + 0xff) = 0.0;
        *(__int128*)(((char*)(&local_88) + 673)) = *(__int128*)("lobber_spike_lower3");
        *(uint16_t*)(((char*)(&local_88) + 689)) = 29285;
        *(__int128*)(((char*)(&local_88) + 696)) = 0.0;
        local_350 = 0;
        *(__int128*)(((char*)(&local_88) + 697)) = *(__int128*)("lobber_spike_lower4");
        *(uint16_t*)(((char*)(&local_88) + 713)) = 29285;
        *(__int128*)((char*)(&local_259) + 0xff) = 0.0;
        local_358 = 26;
        *(int64_t*)(((char*)(&local_88) + 726)) = *(int64_t*)((char*)("lobber_spike1") + 0x5);
        *(int64_t*)(((char*)(&local_88) + 721)) = *(int64_t*)("lobber_spike1");
        local_58 = 0;
        local_68 = 0;
        *(__int128*)(((char*)(&local_88) + 744)) = 0.0;
        local_370 = 26;
        *(int64_t*)(((char*)(&local_88) + 750)) = *(int64_t*)((char*)("lobber_spike2") + 0x5);
        *(int64_t*)(((char*)(&local_88) + 745)) = *(int64_t*)("lobber_spike2");
        local_60 = 0;
        auto call_9_1 = operator_new@plt(0x300);
        local_68 = (int64_t)((call_9_1 + 768));
        x20 = (int64_t)(call_9_1);
        x25 = (int64_t)(&local_88);
        x26 = (int64_t)(&local_88);
        x28 = 0;
        do {
            *(int64_t*)((char*)(x20) + 0x8) = 0;
            *(int64_t*)((char*)(x20) + 0x10) = 0;
            *(int64_t*)(x20) = 0;
            x8 = (int64_t)((x26 + x28));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x20) = *(__int128*)(x8);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_e9996c;
                x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                    x20 = (int64_t)((x20 + 0x1));
                    if (x21 != 0) goto loc_e98f74;
                    goto loc_e98f84;
                }
                auto call_16_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x20) + 0x8) = x21;
                *(int64_t*)((char*)(x20) + 0x10) = call_16_1;
                *(int64_t*)(x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
                x20 = (int64_t)(call_16_1);
                loc_e98f74:
                memcpy@plt(x20, x22, x21);
                loc_e98f84:
                *(uint8_t*)((char*)(x20) + x21) = 0;
            }
            x20 = (int64_t)((x20 + 24));
            x28 = (int64_t)((x28 + 24));
        } while (x28 != 768);
        sub_e99b80(this, &local_70, &local_58);
        if (x20 != 0) {
            x8 = (int64_t)(local_60);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_58);
                goto loc_e98ff0;
            }
            x0 = (int64_t)(x20);
            loc_e98ff0:
            operator_delete@plt(x0);
        }
        x20 = 0x300;
        x21 = (int64_t)(&local_88);
        do {
            x8 = (int64_t)((x21 + x20));
            if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
            }
            x20 = (int64_t)((x20 - 24));
        } while (x20 != 0);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        local_40 = 0;
        local_50 = 0;
        if ((((int32_t)(*(uint8_t*)(&g_data_0x2586be0))) & 1) == 0) {
            local_50 = (int64_t)(*(int64_t*)((char*)(g_data_0x2586be0) + 0x10));
            *(__int128*)(&local_40) = *(__int128*)(g_data_0x2586be0);
        } else {
            x8 = (int64_t)(g_data_0x2586be0);
            x20 = (int64_t)(*(int64_t*)((char*)(g_data_0x2586be0) + 0x8));
            if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) >= (uint64_t)(-16)) goto loc_e99988;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_40 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((&local_40 | 1));
                if (x20 != 0) goto loc_e990b4;
                goto loc_e990c4;
            }
            auto call_41_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_40 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_41_1);
            loc_e990b4:
            memcpy@plt(x22, x21, x20);
            loc_e990c4:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        std::string sso_88 = "blur_dark";
        sso_a0 = "lobber_body_dark";
        local_b8 = 0;
        local_b8 = 34;
        local_a0 = 32;
        local_d0 = 0;
        *(__int128*)((char*)(x25) + 0x31) = *(__int128*)("lobber_body2_dark");
        local_d0 = 32;
        local_e0 = 0;
        *(__int128*)((char*)(x25) + 0x49) = *(__int128*)("lobber_brow_dark");
        local_e8 = 0;
        local_f8 = 0;
        local_100 = 0;
        local_e8 = 38;
        *(__int128*)((char*)(x25) + 0x61) = *(__int128*)("lobber_eyelidl_dark");
        *(uint16_t*)((char*)(x25) + 0x71) = 29281;
        local_110 = 0;
        auto call_44_1 = operator_new@plt(32);
        *(__int128*)((char*)(call_44_1) + 0x9) = *(__int128*)((char*)("lobber_eyelidl_blink_dark") + 0x9);
        local_110 = (int64_t)(call_44_1);
        local_118 = 0;
        *(uint8_t*)((char*)(call_44_1) + 0x19) = 0;
        *(__int128*)(call_44_1) = *(__int128*)("lobber_eyelidl_blink_dark");
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(x25) + 0x78) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        local_128 = 0;
        local_130 = 0;
        local_118 = 38;
        *(int32_t*)((char*)(x25) + 0xa1) = 0x6b7261;
        *(__int128*)((char*)(x25) + 0x91) = *(__int128*)("lobber_eyelidr_dark");
        local_140 = 0;
        auto call_44_2 = operator_new@plt(32);
        local_140 = (int64_t)(call_44_2);
        *(__int128*)((char*)(x25) + 0xa8) = *(__int128*)(&local_10);
        *(__int128*)((char*)(&local_49) + 0xff) = 0.0;
        *(__int128*)((char*)(&local_59) + 0xff) = 0.0;
        local_148 = 42;
        *(int64_t*)((char*)(x25) + 0xce) = *(int64_t*)((char*)("lobber_eyeshadow_dark") + 0xd);
        *(__int128*)((char*)(x25) + 0xc1) = *(__int128*)("lobber_eyeshadow_dark");
        local_160 = 40;
        *(__int128*)((char*)(&local_69) + 0xff) = 0.0;
        *(__int128*)((char*)(x25) + 0xd9) = *(__int128*)("lobber_hairband_dark");
        *(int32_t*)((char*)(x25) + 0xe9) = 0x6b726164;
        *(__int128*)((char*)(&local_79) + 0xff) = 0.0;
        local_188 = 0;
        local_190 = 0;
        local_178 = 36;
        *(uint16_t*)(((char*)(&sso_88) + 257)) = 27506;
        *(__int128*)((char*)(x25) + 0xf1) = *(__int128*)("lobber_lobber_dark");
        local_190 = 42;
        local_1a0 = 0;
        *(int64_t*)(((char*)(&sso_88) + 278)) = *(int64_t*)((char*)("lobber_lobber_pf_dark") + 0xd);
        *(__int128*)(((char*)(&sso_88) + 265)) = *(__int128*)("lobber_lobber_pf_dark");
        local_1a8 = 0;
        local_1a8 = 38;
        local_1b8 = 0;
        *(uint16_t*)(((char*)(&sso_88) + 305)) = 29281;
        *(__int128*)((char*)(call_44_2) + 0x9) = *(__int128*)((char*)("lobber_eyelidr_blink_dark") + 0x9);
        *(__int128*)(call_44_2) = *(__int128*)("lobber_eyelidr_blink_dark");
        *(__int128*)(((char*)(&sso_88) + 289)) = *(__int128*)("lobber_lobber2_dark");
        local_1c0 = 0;
        local_1d0 = 0;
        local_1d8 = 0;
        local_1c0 = 34;
        *(__int128*)(((char*)(&sso_88) + 313)) = *(__int128*)("lobber_mouth_dark");
        local_1e8 = 0;
        local_1d8 = 36;
        *(__int128*)(((char*)(&sso_88) + 337)) = *(__int128*)("lobber_mouth2_dark");
        *(uint16_t*)(((char*)(&sso_88) + 353)) = 27506;
        local_1f0 = 0;
        local_1f0 = 36;
        *(uint8_t*)((char*)(call_44_2) + 0x19) = 0;
        local_200 = 0;
        *(__int128*)(((char*)(&sso_88) + 361)) = *(__int128*)("lobber_mouth3_dark");
        *(uint16_t*)(((char*)(&sso_88) + 377)) = 27506;
        local_208 = 0;
        local_218 = 0;
        local_208 = 34;
        *(__int128*)(((char*)(&sso_88) + 385)) = *(__int128*)("lobber_pupil_dark");
        local_220 = 0;
        local_230 = 0;
        auto call_44_3 = operator_new@plt(32, /* sret_x8= */ ((char*)(&sso_88) + 385));
        local_230 = (int64_t)(call_44_3);
        *(__int128*)(((char*)(&sso_88) + 408)) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_44_3) + 0x19) = 0;
        local_238 = 0;
        local_248 = 0;
        *(__int128*)((char*)(call_44_3) + 0x9) = *(__int128*)((char*)("lobber_spike_lobber1_dark") + 0x9);
        *(__int128*)(call_44_3) = *(__int128*)("lobber_spike_lobber1_dark");
        auto call_44_4 = operator_new@plt(32, /* sret_x8= */ ((char*)(&sso_88) + 408));
        local_248 = (int64_t)(call_44_4);
        *(__int128*)((char*)(&local_139) + 0xff) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_44_4) + 0x19) = 0;
        local_250 = 0;
        local_260 = 0;
        *(__int128*)((char*)(call_44_4) + 0x9) = *(__int128*)((char*)("lobber_spike_lobber2_dark") + 0x9);
        *(__int128*)(call_44_4) = *(__int128*)("lobber_spike_lobber2_dark");
        auto call_44_5 = operator_new@plt(32);
        local_260 = (int64_t)(call_44_5);
        *(uint8_t*)((char*)(call_44_5) + 0x19) = 0;
        *(__int128*)(((char*)(&sso_88) + 456)) = *(__int128*)(&local_10);
        local_268 = 0;
        local_278 = 0;
        *(__int128*)((char*)(call_44_5) + 0x9) = *(__int128*)((char*)("lobber_spike_lobber3_dark") + 0x9);
        *(__int128*)(call_44_5) = *(__int128*)("lobber_spike_lobber3_dark");
        auto call_44_6 = operator_new@plt(32, /* sret_x8= */ ((char*)(&sso_88) + 456));
        local_278 = (int64_t)(call_44_6);
        *(__int128*)((char*)(&local_169) + 0xff) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_44_6) + 0x19) = 0;
        local_280 = 0;
        local_290 = 0;
        *(__int128*)((char*)(call_44_6) + 0x9) = *(__int128*)((char*)("lobber_spike_lobber4_dark") + 0x9);
        *(__int128*)(call_44_6) = *(__int128*)("lobber_spike_lobber4_dark");
        auto call_44_7 = operator_new@plt(32);
        local_290 = (int64_t)(call_44_7);
        *(__int128*)(((char*)(&sso_88) + 504)) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_44_7) + 0x19) = 0;
        *(__int128*)((char*)(&local_199) + 0xff) = 0.0;
        local_2a8 = 0;
        *(__int128*)((char*)(call_44_7) + 0x9) = *(__int128*)((char*)("lobber_spike_lobber5_dark") + 0x9);
        *(__int128*)(call_44_7) = *(__int128*)("lobber_spike_lobber5_dark");
        auto call_44_8 = operator_new@plt(32, /* sret_x8= */ &local_199);
        local_2a8 = (int64_t)(call_44_8);
        *(__int128*)((char*)(&local_199) + 0xff) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_44_8) + 0x19) = 0;
        local_2c0 = 0;
        *(__int128*)(((char*)(&sso_88) + 552)) = 0.0;
        *(__int128*)((char*)(call_44_8) + 0x9) = *(__int128*)((char*)("lobber_spike_lobber6_dark") + 0x9);
        *(__int128*)(call_44_8) = *(__int128*)("lobber_spike_lobber6_dark");
        auto call_44_9 = operator_new@plt(32);
        local_2c0 = (int64_t)(call_44_9);
        *(__int128*)(((char*)(&sso_88) + 552)) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_44_9) + 0x19) = 0;
        local_2d8 = 0;
        *(__int128*)((char*)(&local_1c9) + 0xff) = 0.0;
        *(__int128*)((char*)(call_44_9) + 0x9) = *(__int128*)((char*)("lobber_spike_lobber7_dark") + 0x9);
        *(__int128*)(call_44_9) = *(__int128*)("lobber_spike_lobber7_dark");
        auto call_44_10 = operator_new@plt(32);
        local_2d8 = (int64_t)(call_44_10);
        *(__int128*)((char*)(&local_1c9) + 0xff) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_44_10) + 0x19) = 0;
        local_2f0 = 0;
        *(__int128*)(((char*)(&sso_88) + 600)) = 0.0;
        *(__int128*)((char*)(call_44_10) + 0x9) = *(__int128*)((char*)("lobber_spike_lobber8_dark") + 0x9);
        *(__int128*)(call_44_10) = *(__int128*)("lobber_spike_lobber8_dark");
        auto call_44_11 = operator_new@plt(32);
        local_2f0 = (int64_t)(call_44_11);
        *(__int128*)(((char*)(&sso_88) + 600)) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_44_11) + 0x19) = 0;
        local_308 = 0;
        *(__int128*)((char*)(&local_1f9) + 0xff) = 0.0;
        *(__int128*)((char*)(call_44_11) + 0x9) = *(__int128*)((char*)("lobber_spike_lobber9_dark") + 0x9);
        *(__int128*)(call_44_11) = *(__int128*)("lobber_spike_lobber9_dark");
        auto call_44_12 = operator_new@plt(32);
        *(__int128*)(call_44_12) = *(__int128*)("lobber_spike_lower1_dark");
        local_308 = (int64_t)(call_44_12);
        *(uint8_t*)((char*)(call_44_12) + 0x18) = 0;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(__int128*)((char*)(&local_1f9) + 0xff) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_44_12) + 0x10) = *(int64_t*)((char*)("lobber_spike_lower1_dark") + 0x10);
        *(__int128*)(((char*)(&sso_88) + 648)) = 0.0;
        local_320 = 0;
        auto call_44_13 = operator_new@plt(32);
        local_320 = (int64_t)(call_44_13);
        *(__int128*)(((char*)(&sso_88) + 648)) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_44_13) + 0x18) = 0;
        local_338 = 0;
        *(__int128*)((char*)(&local_229) + 0xff) = 0.0;
        *(int64_t*)((char*)(call_44_13) + 0x10) = *(int64_t*)((char*)("lobber_spike_lower2_dark") + 0x10);
        *(__int128*)(call_44_13) = *(__int128*)("lobber_spike_lower2_dark");
        auto call_44_14 = operator_new@plt(32);
        local_338 = (int64_t)(call_44_14);
        *(__int128*)((char*)(&local_229) + 0xff) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_44_14) + 0x18) = 0;
        local_350 = 0;
        *(__int128*)(((char*)(&sso_88) + 696)) = 0.0;
        *(int64_t*)((char*)(call_44_14) + 0x10) = *(int64_t*)((char*)("lobber_spike_lower3_dark") + 0x10);
        *(__int128*)(call_44_14) = *(__int128*)("lobber_spike_lower3_dark");
        auto call_44_15 = operator_new@plt(32);
        local_350 = (int64_t)(call_44_15);
        *(int64_t*)((char*)(call_44_15) + 0x10) = *(int64_t*)((char*)("lobber_spike_lower4_dark") + 0x10);
        *(__int128*)(call_44_15) = *(__int128*)("lobber_spike_lower4_dark");
        *(__int128*)(((char*)(&sso_88) + 696)) = *(__int128*)(&local_10);
        *(__int128*)((char*)(&local_259) + 0xff) = 0.0;
        *(__int128*)((char*)(&local_269) + 0xff) = 0.0;
        local_358 = 36;
        *(uint16_t*)(((char*)(&sso_88) + 737)) = 27506;
        *(__int128*)(((char*)(&sso_88) + 721)) = *(__int128*)("lobber_spike1_dark");
        *(uint8_t*)((char*)(call_44_15) + 0x18) = 0;
        local_28 = 0;
        local_30 = 0;
        local_38 = 0;
        *(__int128*)((char*)(&local_279) + 0xff) = 0.0;
        local_370 = 36;
        *(__int128*)(((char*)(&sso_88) + 745)) = *(__int128*)("lobber_spike2_dark");
        *(uint16_t*)(((char*)(&sso_88) + 761)) = 27506;
        auto call_44_16 = operator_new@plt(0x300);
        local_38 = (int64_t)((call_44_16 + 768));
        x20 = (int64_t)(call_44_16);
        x26 = 0;
        x27 = (int64_t)(&sso_88);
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
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_e99974;
                x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                    x20 = (int64_t)((x20 + 0x1));
                    if (x21 != 0) goto loc_e99884;
                    goto loc_e99894;
                }
                auto call_51_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x20) + 0x8) = x21;
                *(int64_t*)((char*)(x20) + 0x10) = call_51_1;
                *(int64_t*)(x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
                x20 = (int64_t)(call_51_1);
                loc_e99884:
                memcpy@plt(x20, x22, x21);
                loc_e99894:
                *(uint8_t*)((char*)(x20) + x21) = 0;
            }
            x20 = (int64_t)((x20 + 24));
            x26 = (int64_t)((x26 + 24));
        } while (x26 != 768);
        auto call_55_1 = sub_e99b80(this, &local_40, &local_28);
        x0 = (int64_t)(call_55_1);
        if (this != 0) {
            x8 = (int64_t)(local_30);
            if (x8 != this) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (this != x8);
                x0 = (int64_t)(local_28);
                goto loc_e99900;
            }
            x0 = (int64_t)(this);
            loc_e99900:
            auto call_63_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_63_1);
        }
        x19 = 0x300;
        x20 = (int64_t)(&sso_88);
        do {
            x8 = (int64_t)((x20 + x19));
            if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                auto call_66_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                x0 = (int64_t)(call_66_1);
            }
            x19 = (int64_t)((x19 - 24));
        } while (x19 != 0);
        if (((local_40) & 1) != 0) {
            auto call_69_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_69_1);
        }
        return x0;
        loc_e9996c:
        throw_length_error_0x5ac64c(x20);
        loc_e99974:
        throw_length_error_0x5ac64c(x20);
        loc_e99980:
        throw_length_error_0x5ac64c(&local_70);
        loc_e99988:
        throw_length_error_0x5ac64c(&local_40);
        // 0xe987c0..0xe99b80: 1264 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 34 stack-frame save/restore/adjust; 135 basic blocks (5 unwind)
    }

    // vtable[33] @ 0x1017f50 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_e99d58(this);
        // 0x1017f50..0x1017f54: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[46] @ 0xe9a154 (316 bytes, 79 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_46(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        if ((((int32_t)(*(uint8_t*)(&g_data_0x2586bf8))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(g_data_0x2586bf8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(g_data_0x2586bf8);
        } else {
            x8 = (int64_t)(g_data_0x2586bf8);
            x20 = (int64_t)(*(int64_t*)((char*)(g_data_0x2586bf8) + 0x8));
            if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) >= (uint64_t)(-16)) goto loc_e9a26c;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_e9a204;
                goto loc_e9a214;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_e9a204:
            memcpy@plt(x22, x21, x20);
            loc_e9a214:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        sub_e98108(this, sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_11_1 = PlantAnimRig_vfunc_46_0x5c6e40(this);
        x0 = (int64_t)(call_11_1);
        return (((int32_t)x0) & 1);
        loc_e9a26c:
        throw_length_error_0x5ac64c(sp);
        // 0xe9a154..0xe9a290: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // vtable[47] @ 0xe9a010 (324 bytes, 81 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_47(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        if ((((int32_t)(*(uint8_t*)(&g_data_0x2586bf8))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(g_data_0x2586bf8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(g_data_0x2586bf8);
        } else {
            x8 = (int64_t)(g_data_0x2586bf8);
            x20 = (int64_t)(*(int64_t*)((char*)(g_data_0x2586bf8) + 0x8));
            if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) >= (uint64_t)(-16)) goto loc_e9a130;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_e9a0c0;
                goto loc_e9a0d0;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_e9a0c0:
            memcpy@plt(x22, x21, x20);
            loc_e9a0d0:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        sub_e98108(this, sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto vcall_11_1 = this->vfunc_46() /* PlantAnimRig_Dusklobber::vfunc_46 */;
        x0 = (int64_t)(vcall_11_1);
        return (((int32_t)x0) & 1);
        loc_e9a130:
        throw_length_error_0x5ac64c(sp);
        // 0xe9a010..0xe9a154: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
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

    // helper @ 0xe2e5bc (608 bytes, 152 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e2e5bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_8 = 0;
        x1 = (int64_t)(arg1);
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(arg0);
        x25 = (int64_t)(*(int64_t*)(arg0));
        if (x9 != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x21 = (int64_t)(v1_1);
            x22 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x24 = 0;
            x26 = (int64_t)(((int64_t)(x9) >> 5));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x25 + (x24 << 5))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x25 + (x24 << 5)))) >> 1) : *(int64_t*)((char*)((x25 + (x24 << 5))) + 0x8));
                x8 = (int64_t)((x25 + (x24 << 5)));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)((x25 + (x24 << 5)))) >> 1));
                x10 = (int64_t)(*(uint8_t*)((x25 + (x24 << 5))));
                if (v2_1 == x21) {
                    x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)));
                    if ((((int32_t)x10) & 1) == 0) {
                        if (x21 == 0) goto loc_e2e6a8;
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x22);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_e2e690;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_e2e6a0;
                    }
                    if (x21 == 0) goto loc_e2e6a8;
                    auto call_10_1 = memcmp@plt(x0, x22, x21);
                    x0 = (int64_t)(call_10_1);
                    if (((int32_t)(x0)) == 0) goto loc_e2e6a8;
                }
                loc_e2e690:
                x24 = (int64_t)((x24 + 1));
            } while ((uint64_t)(x24) < (uint64_t)(x26));
        }
        loc_e2e6c4:
        auto call_17_1 = sub_5c8bd0(arg0, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_17_1);
        loc_e2e7e4:
        return x0;
        loc_e2e6a0:
        if (x24 != -1) {
            loc_e2e6a8:
            if (x26 == 1) goto loc_e2e6d4;
            if (x26 != 2) goto loc_e2e6dc;
            x8 = (int64_t)((x24 == 0));
            goto loc_e2e760;
        }
        goto loc_e2e6c4;
        loc_e2e6d4:
        x8 = 0;
        loc_e2e760:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = (int64_t)((x25 + (x8 << 5)));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_e2e814;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_e2e7d0;
                goto loc_e2e7e0;
            }
            auto call_34_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_34_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_34_1);
            loc_e2e7d0:
            auto call_35_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_35_1);
            loc_e2e7e0:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        goto loc_e2e7e4;
        loc_e2e6dc:
        x1 = (int64_t)((*(int32_t*)((char*)(arg0) + 0x18) - *(int32_t*)((char*)((x25 + (x24 << 5))) + 0x18)));
        if (*(int64_t*)((char*)(arg0) + 0x20) != 0) {
            auto call_20_1 = sub_1557fc0();
            x0 = (int64_t)(call_20_1);
        } else {
            local_8 = 0;
            auto call_21_1 = sub_14ceebc();
            auto call_21_2 = sub_5ccfd0(&local_8, call_21_1, &local_8);
            x0 = (int64_t)(call_21_2);
        }
        x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x25 = (int64_t)(*(int64_t*)(arg0));
        if (x10 != 0) {
            x8 = 0;
            x9 = 0;
            x10 = (int64_t)(((int64_t)(x10) >> 5));
            x11 = 24;
            do {
                if (x24 != x8) {
                    x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x25) + x11))) + ((int32_t)x9)));
                    if (((int32_t)x0) < ((int32_t)(x9))) goto loc_e2e760;
                }
                x8 = (int64_t)((x8 + 1));
                x11 = (int64_t)((x11 + 32));
            } while ((uint64_t)(x8) < (uint64_t)(x10));
        }
        x8 = 0xffffffffffffffff;
        goto loc_e2e760;
        loc_e2e814:
        throw_length_error_0x5ac64c(sret_x8);
        // 0xe2e5bc..0xe2e81c: 152 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 41 basic blocks (0 unwind)
    }

    // helper @ 0xe98108 (288 bytes, 72 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e98108(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_e98204;
            x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_e981a4;
                goto loc_e981b4;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_e981a4:
            memcpy@plt(x22, x21, x20);
            loc_e981b4:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        auto call_9_1 = sub_dc4e24((arg0 + 1088), arg0, sp);
        x0 = (int64_t)(call_9_1);
        if (((local_0) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        loc_e98204:
        throw_length_error_0x5ac64c(sp);
        // 0xe98108..0xe98228: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0xe98228 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto PlantAnimRig_Dusklobber_getRtClass_0xe98228(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586c10));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586c10) = call_1_1;
            auto call_1_2 = PlantAnimRig_getRtClass_0x5c47c0();
            call_1_1->vfunc_8("PlantAnimRig_Dusklobber", call_1_2, &PlantAnimRig_Dusklobber_construct_0xe982f8);
            PlantAnimRig_Dusklobber_registerClass_0xe98388();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586c10));
        }
        return x0;
        // 0xe98228..0xe98290: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xe982f8 (144 bytes, 36 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto PlantAnimRig_Dusklobber_construct_0xe982f8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(1152);
        sub_5c5330();
        *(int64_t*)((char*)(call_0_1) + 0x438) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x430) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x428) = 0;
        *(int64_t*)(call_0_1) = &vtable_PlantAnimRig_Dusklobber;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_PlantAnimRig_Dusklobber + 576);
        sub_dc4da4((call_0_1 + 1088));
        return call_0_1;
        // 0xe982f8..0xe98388: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (2 unwind)
    }

    // helper @ 0xe98388 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto PlantAnimRig_Dusklobber_registerClass_0xe98388(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("PlantAnimRig_Dusklobber") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("PlantAnimRig_Dusklobber");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &PlantAnimRig_Dusklobber_buildSymbols_0xe98470, 1152, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xe98388..0xe98468: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe98470 (732 bytes, 183 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto PlantAnimRig_Dusklobber_buildSymbols_0xe98470(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2586c10));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xc10) = call_1_1;
            auto call_1_2 = PlantAnimRig_getRtClass_0x5c47c0();
            call_1_1->vfunc_8("PlantAnimRig_Dusklobber", call_1_2, &PlantAnimRig_Dusklobber_construct_0xe982f8);
            PlantAnimRig_Dusklobber_registerClass_0xe98388();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xc10));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xc10));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xc10) = call_3_1;
            auto call_3_2 = PlantAnimRig_getRtClass_0x5c47c0();
            call_3_1->vfunc_8("PlantAnimRig_Dusklobber", call_3_2, &PlantAnimRig_Dusklobber_construct_0xe982f8);
            PlantAnimRig_Dusklobber_registerClass_0xe98388();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xc10));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "PlantAnimRig";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "m_lastPlayedIdleAnim";
        auto vcall_6_2 = arg0->vfunc_7(4, 1);
        auto vcall_6_3 = arg0->vfunc_10(0, vcall_6_2, 0);
        arg0->vfunc_13(arg1, &sso_20, 1064, vcall_6_3);
        local_20 = 0;
        local_20 = 34;
        local_8 = 0;
        local_10 = 0;
        local_8 = 30;
        local_10 = (int64_t)(*(int64_t*)((char*)("AnimRigLayerSet") + 0x7));
        sso_20 = "m_boostedLayerSet";
        std::string sso_8 = "AnimRigLayerSet";
        auto call_8_1 = sub_161b22c(arg0, &sso_8);
        auto vcall_8_2 = arg0->vfunc_13(arg1, &sso_20, 1088, call_8_1);
        x0 = (int64_t)(vcall_8_2);
        return x0;
        // 0xe98470..0xe9874c: 183 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (2 unwind)
    }

    // helper @ 0xe99b80 (472 bytes, 118 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto sub_e99b80(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_e99cdc;
            x22 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_20 | 1));
                if (x21 != 0) goto loc_e99c24;
                goto loc_e99c34;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_e99c24:
            memcpy@plt(x23, x22, x21);
            loc_e99c34:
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
                goto loc_e99c94;
            }
            x0 = (int64_t)(arg2);
            loc_e99c94:
            auto call_17_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_17_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_19_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_19_1);
        }
        return x0;
        loc_e99cdc:
        throw_length_error_0x5ac64c(&local_20);
        // 0xe99b80..0xe99d58: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 37 basic blocks (2 unwind)
    }

    // helper @ 0xe99d58 (696 bytes, 174 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto sub_e99d58(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_8 = 0;
        local_30 = 0;
        local_30 = 8;
        local_68 = 0;
        local_70 = 0;
        local_50 = 0;
        local_40 = 0;
        local_48 = 0;
        sub_5c8888(&local_48, &local_30, 20);
        x19 = (int64_t)(this);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_18 = 0;
        local_28 = 0;
        local_18 = 10;
        sub_5c8888(&local_48, &local_18, 10);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        sub_e2e5bc(&local_48, &this->m_lastPlayedIdleAnim, /* sret_x8= */ sp);
        local_78 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        auto call_4_2 = sub_9dbce4(this, sp, 0, &local_78);
        x20 = (int64_t)(&this->m_lastPlayedIdleAnim);
        if (((int32_t)(call_4_2)) != -1) {
            x8 = (int64_t)(sp);
            if (x20 != x8) {
                sub_5afa28(x20, ((((local_0) & 1) == 0) ? (x8 | 1) : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
            }
            if (((int32_t)(this->m_state)) != 1) {
                *(double*)(&this->m_state) = 5e-324;
            }
            x19 = 1;
            if (((local_0) & 1) != 0) {
                loc_e99eb4: // loop header
                operator_delete@plt(local_10);
            }
            loc_e99ebc: // loop header
            if (((int32_t)(local_70)) != 0) {
                x0 = (int64_t)(local_68);
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
            }
            local_68 = 0;
            if (x20 == 0) goto loc_e99f2c;
            x8 = (int64_t)(local_50);
            if (x8 == x20) goto loc_e99f20;
            x22 = (int64_t)(x8);
            do {
                x22 = (int64_t)((x22 - 0x20));
                if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                }
                x8 = (int64_t)(x22);
            } while (x20 != x8);
            x0 = (int64_t)(local_48);
            goto loc_e99f24;
        }
        x19 = 0;
        if (((local_0) & 1) != 0) goto loc_e99eb4;
        goto loc_e99ebc;
        loc_e99f20:
        x0 = (int64_t)(x20);
        loc_e99f24:
        operator_delete@plt(x0);
        loc_e99f2c:
        return ((int32_t)x19);
        // 0xe99d58..0xe9a010: 174 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 50 basic blocks (4 unwind)
    }

    // helper @ 0x1017f54 (128 bytes, 32 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto PlantAnimRig_Dusklobber_0x10_vfunc_0_0x1017f54(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_PlantAnimRig_Dusklobber;
        this->vtable = (&vtable_PlantAnimRig_Dusklobber + 576);
        this->ptr_430 = &vtable_AnimRigLayerSet;
        x19 = (int64_t)((this - 0x10));
        x20 = (int64_t)((this + 1072));
        if (((this->u8_458) & 1) != 0) {
            operator_delete@plt(this->ptr_478);
        }
        sub_73bac4((this + 1104), this->ptr_458);
        GameObject_vfunc_2_0x8ae3f4(x20);
        if (((this->u8_428) & 1) != 0) {
            operator_delete@plt(this->ptr_438);
        }
        return PlantAnimRig_vfunc_2_0x5c572c(this);
        // 0x1017f54..0x1017fd4: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1017fd4 (136 bytes, 34 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto PlantAnimRig_Dusklobber_0x10_vfunc_1_0x1017fd4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x10)) = &vtable_PlantAnimRig_Dusklobber;
        this->vtable = (&vtable_PlantAnimRig_Dusklobber + 576);
        return sub_1018060(this);
        // 0x1017fd4..0x101805c: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x1018060 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1018060(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1018008(arg0);
        // 0x1018060..0x1018068: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1045674 (4 bytes, 1 instructions, role=table_helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1045674(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1045674..0x1045678: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (68 slots of 0x243ce98) ---
    //   [0] 0xe98290  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe98468  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1017e48  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1017ec8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [21] 0xe987c0  own implementation (rendered above); introduced by PopAnimRig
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
    //   [33] 0x1017f50  own implementation (rendered above); introduced by PlantAnimRig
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
    //   [46] 0xe9a154  own implementation (rendered above); introduced by PlantAnimRig
    //   [47] 0xe9a010  own implementation (rendered above); introduced by PlantAnimRig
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
