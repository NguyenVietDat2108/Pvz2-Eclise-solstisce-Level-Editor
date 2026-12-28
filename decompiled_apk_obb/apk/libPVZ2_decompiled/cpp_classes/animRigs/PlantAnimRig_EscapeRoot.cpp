// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantAnimRig_EscapeRoot | VTable: 0x246a658 (68 virtual slots) | type_info 0x246a8c0 | sizeof: 0x470 (1136 bytes)
// C++ name: PlantAnimRig_EscapeRoot
// Inheritance (RTTI primary bases): PlantAnimRig_EscapeRoot -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x246a888 (offset_to_top -16, 6 slots): 0x101e580, 0x101e5f0, 0x5c85dc, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class PlantAnimRig_EscapeRoot : public PlantAnimRig {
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
    bool m_submerged; // +0x424 (PlantAnimRig_EscapeRoot :: bool)
    bool m_selected; // +0x425 (PlantAnimRig_EscapeRoot :: bool)
    int32_t m_attackType; // +0x428 (PlantAnimRig_EscapeRoot :: long)
    int64_t m_layerSet; // +0x430 (PlantAnimRig_EscapeRoot :: AnimRigLayerSet)
    int64_t ptr_448; // +0x448
    uint8_t u8_458; // +0x458
    int64_t ptr_468; // +0x468

    // vtable[0] @ 0xf23d50 (104 bytes, 26 instructions)
    // strings: ["PlantAnimRig_EscapeRoot"]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25873d0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25873d0) = call_1_1;
            auto call_1_2 = PlantAnimRig_getRtClass_0x5c47c0();
            call_1_1->vfunc_8("PlantAnimRig_EscapeRoot", call_1_2, &PlantAnimRig_EscapeRoot_construct_0xf23db8);
            PlantAnimRig_EscapeRoot_registerClass_0xf23e28();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25873d0));
        }
        return x0;
        // 0xf23d50..0xf23db8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf23f08 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf23f08..0xf23f10: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x101e498 (112 bytes, 28 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        this->vtable = &vtable_PlantAnimRig_EscapeRoot;
        this->ptr_10 = (&vtable_PlantAnimRig_EscapeRoot + 576);
        this->m_layerSet = &vtable_AnimRigLayerSet;
        x20 = (int64_t)(&this->m_layerSet);
        if (((this->u8_458) & 1) != 0) {
            operator_delete@plt(this->ptr_468);
        }
        sub_73bac4((this + 1088), this->ptr_448);
        GameObject_vfunc_2_0x8ae3f4(x20);
        return PlantAnimRig_vfunc_2_0x5c572c(this);
        // 0x101e498..0x101e508: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101e508 (120 bytes, 30 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        this->vtable = &vtable_PlantAnimRig_EscapeRoot;
        this->ptr_10 = (&vtable_PlantAnimRig_EscapeRoot + 576);
        this->m_layerSet = &vtable_AnimRigLayerSet;
        x20 = (int64_t)(&this->m_layerSet);
        if (((this->u8_458) & 1) != 0) {
            operator_delete@plt(this->ptr_468);
        }
        sub_73bac4((this + 1088), this->ptr_448);
        GameObject_vfunc_2_0x8ae3f4(x20);
        PlantAnimRig_vfunc_2_0x5c572c(this);
        return operator_delete@plt(this);
        // 0x101e508..0x101e580: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[21] @ 0xf24578 (9060 bytes, 2265 instructions)
    // strings: ["potatomine_stem","potatomine_rock_03","potatomine_rock_02","potatomine_rock_01","potatomine_mouth","potatomine_eye","potatomine_dirt_right","potatomine_dirt_left","potatomine_dirt_front","potatomine","potatomine_dirt_back","potatomine_bulb_lit","potatomine_bulb","potatomine_base","_potatomine_attack","_potatomine_antenna_idle","_potatomine_antenna_attack","prpotato_spike4_light","prpotato_spike4","prpotato_spike3_light","prpotato_spike3","prpotato_spike2_light","prpotato_spike2","prpotato_spike1_light","prpotato_spike1","prpotato_mouth","prpotato_eyer","prpotato_eyel","prpotato_body","prpotato_attack","potatomine_dirt_right2","potatomine_dirt_left2","primalpotatomine","potatomine_dirt_front2","potatomine_dirt_back2","mc_cherrybomb_stem","mc_cherrybomb_spark","mc_cherrybomb_pupil","mc_cherrybomb_mouth_04","mc_cherrybomb_mouth_03","mc_cherrybomb_mouth_02","mc_cherrybomb_mouth_01","cherrybomb","mc_cherrybomb_leaf","mc_cherrybomb_head_right","mc_cherrybomb_head_left","mc_cherrybomb_eye_wide","mc_cherrybomb_eye_right","mc_cherrybomb_eye_left","mc_cherrybomb_brow_wide_03","mc_cherrybomb_brow_wide_02","mc_cherrybomb_brow_wide_01","mc_cherrybomb_brow_right","mc_cherrybomb_brow_left","_CherryBomb_attack","grapeshotface7_white","grapeshotface7","grapeshotface_white","grapeshotfac","grapeshot_pupil2","grapeshot_stem","grapeshot_shine","grapeshot_mid_burst","grapeshot_pupil","grapeshot","grapeshot_leaf","grapeshot_graperight2_right","grapeshot_graperight2_mouth","grapeshot_graperight2_eyeleft","grapeshot_graperight_mouth","grapeshot_graperight_eye","grapeshot_grapeleft2_mouth","grapeshot_grapeleft2_eyeleft","grapeshot_grapecenter_mouth","grapeshot_face8_white","grapeshot_face8","grapeshot_face6_white","grapeshot_face6","grapeshot_grapebottom_eyeright","grapeshot_face5_white","grapeshot_face5","grapeshot_face4_white","grapeshot_face4","grapeshot_centergrape_eyeright","grapeshot_bodyshadow2","grapeshot_bodyshadow1","grapeshot_base","grapeshot_backgrape","grapeshot_attack","grape2_eyeblink2","grape2_body","grape1_face","grape1_explode","grape_mouth1","front blink","grapeshot_centergrape_eyeleft","eyeblink4","eyeblink3"]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_100 = 0, local_109 = 0, local_110 = 0, local_118 = 0, local_120 = 0, local_128 = 0, local_130 = 0, local_138 = 0, local_139 = 0, local_140 = 0, local_148 = 0, local_150 = 0, local_158 = 0, local_15b = 0, local_15c = 0, local_160 = 0, local_168 = 0, local_169 = 0, local_170 = 0, local_178 = 0, local_180 = 0, local_188 = 0, local_190 = 0, local_198 = 0, local_199 = 0, local_1a0 = 0, local_1a8 = 0, local_1b0 = 0, local_1b8 = 0, local_1be = 0, local_1c0 = 0, local_1c8 = 0, local_1c9 = 0, local_1d0 = 0, local_1d8 = 0, local_1e0 = 0, local_1e8 = 0, local_1f0 = 0, local_1f8 = 0, local_20 = 0, local_200 = 0, local_208 = 0, local_210 = 0, local_218 = 0, local_220 = 0, local_228 = 0, local_229 = 0, local_230 = 0, local_238 = 0, local_240 = 0, local_248 = 0, local_250 = 0, local_258 = 0, local_259 = 0, local_260 = 0, local_268 = 0, local_270 = 0, local_278 = 0, local_280 = 0, local_288 = 0, local_289 = 0, local_290 = 0, local_298 = 0, local_2a0 = 0, local_2a8 = 0, local_2b0 = 0, local_2b8 = 0, local_2b9 = 0, local_2c0 = 0, local_2c8 = 0, local_2d0 = 0, local_2d8 = 0, local_30 = 0, local_319 = 0, local_338 = 0, local_349 = 0, local_368 = 0, local_379 = 0, local_398 = 0, local_3a9 = 0, local_3b0 = 0, local_3c8 = 0, local_3d9 = 0, local_40 = 0, local_409 = 0, local_439 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d9 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0, local_f8 = 0;
        this->m_submerged = 1;
        this->m_attackType = 0;
        PlantAnimRig_vfunc_21_0x5c7484(this);
        local_100 = 0;
        local_110 = 0;
        local_118 = 0;
        local_100 = 20;
        *(uint16_t*)((char*)(&local_100) + 0x9) = 25966;
        local_120 = 0;
        local_128 = 0;
        local_120 = (int64_t)(*(int64_t*)((char*)("potatomine_stem") + 0x7));
        local_130 = 0;
        local_118 = 30;
        *(int64_t*)((char*)(&local_100) + 0x19) = *(int64_t*)("potatomine_stem");
        local_128 = 0;
        local_138 = 0;
        local_140 = 0;
        local_130 = 36;
        *(__int128*)((char*)(&local_100) + 0x31) = *(__int128*)("potatomine_rock_03");
        *(uint16_t*)((char*)(&local_100) + 0x41) = 13104;
        local_148 = 0;
        local_150 = 0;
        local_158 = 0;
        local_160 = 0;
        local_148 = 36;
        *(__int128*)((char*)(&local_100) + 0x49) = *(__int128*)("potatomine_rock_02");
        *(uint16_t*)((char*)(&local_100) + 0x59) = 12848;
        local_15b = 0;
        local_168 = 0;
        local_170 = 0;
        local_160 = 36;
        *(uint16_t*)((char*)(&local_100) + 0x71) = 12592;
        *(__int128*)((char*)(&local_100) + 0x61) = *(__int128*)("potatomine_rock_01");
        local_178 = 0;
        local_180 = 0;
        local_178 = 32;
        local_188 = 0;
        *(__int128*)((char*)(&local_100) + 0x79) = *(__int128*)("potatomine_mouth");
        local_1a0 = 0;
        local_1a8 = 0;
        local_190 = 28;
        *(int64_t*)((char*)(&local_100) + 0x97) = *(int64_t*)((char*)("potatomine_eye") + 0x6);
        *(int64_t*)((char*)(&local_100) + 0x91) = *(int64_t*)("potatomine_eye");
        local_1b0 = 0;
        local_1b8 = 0;
        local_1a8 = 42;
        *(int64_t*)((char*)(&local_100) + 0xb6) = *(int64_t*)((char*)("potatomine_dirt_right") + 0xd);
        *(__int128*)((char*)(&local_100) + 0xa9) = *(__int128*)("potatomine_dirt_right");
        local_1be = 0;
        local_1c0 = 0;
        local_1c8 = 0;
        local_1d0 = 0;
        local_1d8 = 0;
        local_1c0 = 40;
        *(int32_t*)((char*)(&local_100) + 0xd1) = 0x7466656c;
        *(__int128*)((char*)(&local_100) + 0xc1) = *(__int128*)("potatomine_dirt_left");
        local_1d8 = 42;
        local_1e0 = 0;
        local_1e8 = 0;
        *(int64_t*)((char*)(&local_100) + 0xe6) = *(int64_t*)((char*)("potatomine_dirt_front") + 0xd);
        *(__int128*)((char*)(&local_100) + 0xd9) = *(__int128*)("potatomine_dirt_front");
        *(int64_t*)((char*)(&local_100) + 0x1) = *(int64_t*)("potatomine");
        local_1f0 = 0;
        local_1f8 = 0;
        local_1f0 = 40;
        local_200 = 0;
        *(__int128*)((char*)(&local_100) + 0xf1) = *(__int128*)("potatomine_dirt_back");
        *(int32_t*)((char*)(&local_118) + 0xe9) = 0x6b636162;
        local_208 = 0;
        local_208 = 38;
        local_218 = 0;
        local_210 = 0;
        *(uint16_t*)(((char*)(&local_118) + 257)) = 26988;
        *(__int128*)((char*)(&local_118) + 0xf1) = *(__int128*)("potatomine_bulb_lit");
        local_220 = 0;
        local_230 = 0;
        local_228 = 0;
        local_220 = 30;
        *(int64_t*)(((char*)(&local_118) + 265)) = *(int64_t*)("potatomine_bulb");
        local_238 = 0;
        local_238 = 30;
        local_228 = (int64_t)(*(int64_t*)((char*)("potatomine_bulb") + 0x7));
        local_230 = 0;
        local_248 = 0;
        local_240 = 0;
        *(int64_t*)(((char*)(&local_118) + 289)) = *(int64_t*)("potatomine_base");
        local_240 = (int64_t)(*(int64_t*)((char*)("potatomine_base") + 0x7));
        local_248 = 0;
        local_250 = 0;
        local_260 = 0;
        local_258 = 0;
        local_250 = 36;
        *(__int128*)(((char*)(&local_118) + 313)) = *(__int128*)("_potatomine_attack");
        *(uint16_t*)(((char*)(&local_118) + 329)) = 27491;
        local_268 = 0;
        local_278 = 0;
        local_270 = 0;
        auto call_0_2 = operator_new@plt(32);
        local_278 = (int64_t)(call_0_2);
        *(uint8_t*)((char*)(call_0_2) + 0x18) = 0;
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(__int128*)((char*)(&local_169) + 0xff) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_0_2) + 0x10) = *(int64_t*)((char*)("_potatomine_antenna_idle") + 0x10);
        *(__int128*)(call_0_2) = *(__int128*)("_potatomine_antenna_idle");
        local_288 = 0;
        local_280 = 0;
        local_290 = 0;
        auto call_0_3 = operator_new@plt(32);
        local_290 = (int64_t)(call_0_3);
        *(uint8_t*)((char*)(call_0_3) + 0x1a) = 0;
        local_e8 = 0;
        local_f0 = 0;
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)(((char*)(&local_118) + 360)) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_0_3) + 0xa) = *(__int128*)((char*)("_potatomine_antenna_attack") + 0xa);
        *(__int128*)(call_0_3) = *(__int128*)("_potatomine_antenna_attack");
        local_f8 = 0;
        auto call_0_4 = operator_new@plt(0x180, /* sret_x8= */ ((char*)(&local_118) + 360));
        local_f8 = (int64_t)((call_0_4 + 384));
        x19 = (int64_t)(this);
        x20 = (int64_t)(call_0_4);
        x25 = (int64_t)(&local_118);
        x26 = 0;
        x27 = (int64_t)(&local_118);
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
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_f2621c;
                x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                    x20 = (int64_t)((x20 + 0x1));
                    if (x21 != 0) goto loc_f24980;
                    goto loc_f24990;
                }
                auto call_7_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x20) + 0x8) = x21;
                *(int64_t*)((char*)(x20) + 0x10) = call_7_1;
                *(int64_t*)(x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
                x20 = (int64_t)(call_7_1);
                loc_f24980:
                memcpy@plt(x20, x22, x21);
                loc_f24990:
                *(uint8_t*)((char*)(x20) + x21) = 0;
            }
            x20 = (int64_t)((x20 + 24));
            x26 = (int64_t)((x26 + 24));
        } while (x26 != 384);
        sub_f268dc(this, &local_100, &local_e8);
        if (x20 != 0) {
            x8 = (int64_t)(local_f0);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_e8);
                goto loc_f249fc;
            }
            x0 = (int64_t)(x20);
            loc_f249fc:
            operator_delete@plt(x0);
        }
        if (((local_280) & 1) == 0) {
            if (((local_268) & 1) != 0) goto loc_f24eb0;
            loc_f24a14: // loop header
            if (((local_250) & 1) != 0) goto loc_f24ec0;
            loc_f24a1c: // loop header
            if (((local_238) & 1) != 0) goto loc_f24ed0;
            loc_f24a24: // loop header
            if (((local_220) & 1) != 0) goto loc_f24ee0;
            loc_f24a2c: // loop header
            if (((local_208) & 1) != 0) goto loc_f24ef0;
            loc_f24a34: // loop header
            if (((local_1f0) & 1) != 0) goto loc_f24f00;
            loc_f24a3c: // loop header
            if (((local_1d8) & 1) != 0) goto loc_f24f10;
            loc_f24a44: // loop header
            if (((local_1c0) & 1) != 0) goto loc_f24f20;
            loc_f24a4c: // loop header
            if (((local_1a8) & 1) != 0) goto loc_f24f30;
            loc_f24a54: // loop header
            if (((local_190) & 1) != 0) goto loc_f24f40;
            loc_f24a5c: // loop header
            if (((local_178) & 1) != 0) goto loc_f24f50;
            loc_f24a64: // loop header
            if (((local_160) & 1) != 0) goto loc_f24f60;
            loc_f24a6c: // loop header
            if (((local_148) & 1) != 0) goto loc_f24f70;
            loc_f24a74: // loop header
            if (((local_130) & 1) != 0) goto loc_f24f80;
            loc_f24a7c: // loop header
            if (((local_118) & 1) != 0) goto loc_f24f90;
            loc_f24a84: // loop header
            if (((local_100) & 1) != 0) {
                loc_f24a8c: // loop header
                operator_delete@plt(local_110);
            }
            loc_f24a94: // loop header
            local_118 = 0;
            local_120 = 0;
            local_128 = 0;
            local_130 = 0;
            local_118 = 42;
            *(int64_t*)((char*)(x25) + 0xe) = *(int64_t*)((char*)("prpotato_spike4_light") + 0xd);
            *(__int128*)((char*)(x25) + 0x1) = *(__int128*)("prpotato_spike4_light");
            local_138 = 0;
            local_140 = 0;
            local_130 = 30;
            local_138 = (int64_t)(*(int64_t*)((char*)("prpotato_spike4") + 0x7));
            *(int64_t*)((char*)(x25) + 0x19) = *(int64_t*)("prpotato_spike4");
            local_140 = 0;
            local_148 = 0;
            local_150 = 0;
            local_158 = 0;
            local_160 = 0;
            local_148 = 42;
            *(int64_t*)((char*)(x25) + 0x3e) = *(int64_t*)((char*)("prpotato_spike3_light") + 0xd);
            *(__int128*)((char*)(x25) + 0x31) = *(__int128*)("prpotato_spike3_light");
            local_168 = 0;
            local_170 = 0;
            local_168 = (int64_t)(*(int64_t*)((char*)("prpotato_spike3") + 0x7));
            local_160 = 30;
            *(int64_t*)((char*)(x25) + 0x49) = *(int64_t*)("prpotato_spike3");
            local_170 = 0;
            local_178 = 0;
            local_180 = 0;
            local_188 = 0;
            local_190 = 0;
            local_178 = 42;
            *(int64_t*)((char*)(x25) + 0x6e) = *(int64_t*)((char*)("prpotato_spike2_light") + 0xd);
            *(__int128*)((char*)(x25) + 0x61) = *(__int128*)("prpotato_spike2_light");
            local_198 = 0;
            local_1a0 = 0;
            local_190 = 30;
            local_198 = (int64_t)(*(int64_t*)((char*)("prpotato_spike2") + 0x7));
            *(int64_t*)((char*)(x25) + 0x79) = *(int64_t*)("prpotato_spike2");
            local_1a0 = 0;
            local_1a8 = 0;
            local_1b0 = 0;
            local_1b8 = 0;
            local_1c0 = 0;
            local_1a8 = 42;
            *(int64_t*)((char*)(x25) + 0x9e) = *(int64_t*)((char*)("prpotato_spike1_light") + 0xd);
            *(__int128*)((char*)(x25) + 0x91) = *(__int128*)("prpotato_spike1_light");
            local_1be = 0;
            local_1c8 = 0;
            local_1d0 = 0;
            local_1c0 = 30;
            local_1c8 = (int64_t)(*(int64_t*)((char*)("prpotato_spike1") + 0x7));
            *(int64_t*)((char*)(x25) + 0xa9) = *(int64_t*)("prpotato_spike1");
            local_1d8 = 28;
            local_1d0 = 0;
            local_1e8 = 0;
            local_1f0 = 0;
            *(int64_t*)((char*)(x25) + 0xc7) = *(int64_t*)((char*)("prpotato_mouth") + 0x6);
            *(int64_t*)((char*)(x25) + 0xc1) = *(int64_t*)("prpotato_mouth");
            local_1f8 = 0;
            local_200 = 0;
            local_1f0 = 26;
            *(int64_t*)((char*)(x25) + 0xde) = *(int64_t*)((char*)("prpotato_eyer") + 0x5);
            *(int64_t*)((char*)(x25) + 0xd9) = *(int64_t*)("prpotato_eyer");
            local_208 = 0;
            local_218 = 0;
            local_210 = 0;
            local_208 = 26;
            *(int64_t*)((char*)(x25) + 0xf6) = *(int64_t*)((char*)("prpotato_eyel") + 0x5);
            *(int64_t*)((char*)(x25) + 0xf1) = *(int64_t*)("prpotato_eyel");
            local_220 = 0;
            local_220 = 26;
            local_230 = 0;
            local_228 = 0;
            *(int64_t*)(((char*)(&local_118) + 270)) = *(int64_t*)((char*)("prpotato_body") + 0x5);
            *(int64_t*)(((char*)(&local_118) + 265)) = *(int64_t*)("prpotato_body");
            local_238 = 0;
            local_238 = 30;
            local_248 = 0;
            local_240 = 0;
            *(int64_t*)(((char*)(&local_118) + 289)) = *(int64_t*)("prpotato_attack");
            local_240 = (int64_t)(*(int64_t*)((char*)("prpotato_attack") + 0x7));
            local_248 = 0;
            local_250 = 44;
            *(int64_t*)(((char*)(&local_118) + 327)) = *(int64_t*)((char*)("potatomine_dirt_right2") + 0xe);
            *(__int128*)(((char*)(&local_118) + 313)) = *(__int128*)("potatomine_dirt_right2");
            local_268 = 0;
            local_278 = 0;
            local_270 = 0;
            local_268 = 42;
            *(int64_t*)(((char*)(&local_118) + 350)) = *(int64_t*)((char*)("potatomine_dirt_left2") + 0xd);
            *(__int128*)(((char*)(&local_118) + 337)) = *(__int128*)("potatomine_dirt_left2");
            std::string sso_d0 = "primalpotatomine";
            local_d0 = 32;
            local_280 = 44;
            *(int64_t*)(((char*)(&local_118) + 375)) = *(int64_t*)((char*)("potatomine_dirt_front2") + 0xe);
            *(__int128*)(((char*)(&local_118) + 361)) = *(__int128*)("potatomine_dirt_front2");
            local_b8 = 0;
            local_c8 = 0;
            local_298 = 0;
            local_2a8 = 0;
            local_2a0 = 0;
            local_298 = 42;
            *(int64_t*)(((char*)(&local_118) + 398)) = *(int64_t*)((char*)("potatomine_dirt_back2") + 0xd);
            *(__int128*)(((char*)(&local_118) + 385)) = *(__int128*)("potatomine_dirt_back2");
            local_c0 = 0;
            auto call_38_1 = operator_new@plt(408, /* sret_x8= */ ((char*)(&local_118) + 361));
            local_c8 = (int64_t)((call_38_1 + 408));
            x20 = (int64_t)(call_38_1);
            x26 = (int64_t)(&local_118);
            x27 = 0;
            do {
                *(int64_t*)((char*)(x20) + 0x8) = 0;
                *(int64_t*)((char*)(x20) + 0x10) = 0;
                *(int64_t*)(x20) = 0;
                x8 = (int64_t)((x26 + x27));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                    *(__int128*)(x20) = *(__int128*)(x8);
                } else {
                    x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_f26224;
                    x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                        x20 = (int64_t)((x20 + 0x1));
                        if (x21 != 0) goto loc_f24e28;
                        goto loc_f24e38;
                    }
                    auto call_45_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    *(int64_t*)((char*)(x20) + 0x8) = x21;
                    *(int64_t*)((char*)(x20) + 0x10) = call_45_1;
                    *(int64_t*)(x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
                    x20 = (int64_t)(call_45_1);
                    loc_f24e28:
                    memcpy@plt(x20, x22, x21);
                    loc_f24e38:
                    *(uint8_t*)((char*)(x20) + x21) = 0;
                }
                x20 = (int64_t)((x20 + 24));
                x27 = (int64_t)((x27 + 24));
            } while (x27 != 408);
            sub_f268dc(this, &local_d0, &local_b8);
            if (x20 == 0) goto loc_f24fb0;
            x8 = (int64_t)(local_c0);
            if (x8 == x20) goto loc_f24fa4;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(local_b8);
            goto loc_f24fa8;
        }
        operator_delete@plt(local_290);
        if (((local_268) & 1) == 0) goto loc_f24a14;
        loc_f24eb0:
        operator_delete@plt(local_278);
        if (((local_250) & 1) == 0) goto loc_f24a1c;
        loc_f24ec0:
        operator_delete@plt(local_260);
        if (((local_238) & 1) == 0) goto loc_f24a24;
        loc_f24ed0:
        operator_delete@plt(local_248);
        if (((local_220) & 1) == 0) goto loc_f24a2c;
        loc_f24ee0:
        operator_delete@plt(local_230);
        if (((local_208) & 1) == 0) goto loc_f24a34;
        loc_f24ef0:
        operator_delete@plt(local_218);
        if (((local_1f0) & 1) == 0) goto loc_f24a3c;
        loc_f24f00:
        operator_delete@plt(local_200);
        if (((local_1d8) & 1) == 0) goto loc_f24a44;
        loc_f24f10:
        operator_delete@plt(local_1e8);
        if (((local_1c0) & 1) == 0) goto loc_f24a4c;
        loc_f24f20:
        operator_delete@plt(local_1d0);
        if (((local_1a8) & 1) == 0) goto loc_f24a54;
        loc_f24f30:
        operator_delete@plt(local_1b8);
        if (((local_190) & 1) == 0) goto loc_f24a5c;
        loc_f24f40:
        operator_delete@plt(local_1a0);
        if (((local_178) & 1) == 0) goto loc_f24a64;
        loc_f24f50:
        operator_delete@plt(local_188);
        if (((local_160) & 1) == 0) goto loc_f24a6c;
        loc_f24f60:
        operator_delete@plt(local_170);
        if (((local_148) & 1) == 0) goto loc_f24a74;
        loc_f24f70:
        operator_delete@plt(local_158);
        if (((local_130) & 1) == 0) goto loc_f24a7c;
        loc_f24f80:
        operator_delete@plt(local_140);
        if (((local_118) & 1) == 0) goto loc_f24a84;
        loc_f24f90:
        operator_delete@plt(local_128);
        if (((local_100) & 1) != 0) goto loc_f24a8c;
        goto loc_f24a94;
        loc_f24fa4:
        x0 = (int64_t)(x20);
        loc_f24fa8:
        operator_delete@plt(x0);
        loc_f24fb0:
        if (((local_298) & 1) == 0) {
            if (((local_280) & 1) != 0) goto loc_f2556c;
            loc_f24fc0: // loop header
            if (((local_268) & 1) != 0) goto loc_f2557c;
            loc_f24fc8: // loop header
            if (((local_250) & 1) != 0) goto loc_f2558c;
            loc_f24fd0: // loop header
            if (((local_238) & 1) != 0) goto loc_f2559c;
            loc_f24fd8: // loop header
            if (((local_220) & 1) != 0) goto loc_f255ac;
            loc_f24fe0: // loop header
            if (((local_208) & 1) != 0) goto loc_f255bc;
            loc_f24fe8: // loop header
            if (((local_1f0) & 1) != 0) goto loc_f255cc;
            loc_f24ff0: // loop header
            if (((local_1d8) & 1) != 0) goto loc_f255dc;
            loc_f24ff8: // loop header
            if (((local_1c0) & 1) != 0) goto loc_f255ec;
            loc_f25000: // loop header
            if (((local_1a8) & 1) != 0) goto loc_f255fc;
            loc_f25008: // loop header
            if (((local_190) & 1) != 0) goto loc_f2560c;
            loc_f25010: // loop header
            if (((local_178) & 1) != 0) goto loc_f2561c;
            loc_f25018: // loop header
            if (((local_160) & 1) != 0) goto loc_f2562c;
            loc_f25020: // loop header
            if (((local_148) & 1) != 0) goto loc_f2563c;
            loc_f25028: // loop header
            if (((local_130) & 1) != 0) goto loc_f2564c;
            loc_f25030: // loop header
            if (((local_118) & 1) != 0) goto loc_f2565c;
            loc_f25038: // loop header
            if (((local_d0) & 1) != 0) {
                loc_f25040: // loop header
                operator_delete@plt(local_e0);
            }
            loc_f25048: // loop header
            local_a0 = 0;
            local_a0 = 20;
            local_118 = 0;
            local_120 = 0;
            local_128 = 0;
            local_130 = 0;
            local_118 = 36;
            *(uint16_t*)((char*)(x25) + 0x11) = 28005;
            *(__int128*)((char*)(x25) + 0x1) = *(__int128*)("mc_cherrybomb_stem");
            local_138 = 0;
            local_140 = 0;
            local_130 = 38;
            *(__int128*)((char*)(x25) + 0x19) = *(__int128*)("mc_cherrybomb_spark");
            *(int32_t*)((char*)(x25) + 0x29) = 0x6b7261;
            local_158 = 0;
            local_15b = 108;
            local_148 = 0;
            local_150 = 0;
            local_148 = 38;
            *(__int128*)((char*)(x25) + 0x31) = *(__int128*)("mc_cherrybomb_pupil");
            *(uint16_t*)((char*)(x25) + 0x41) = 26992;
            local_15c = 0;
            local_160 = 44;
            *(int64_t*)((char*)(x25) + 0x57) = *(int64_t*)((char*)("mc_cherrybomb_mouth_04") + 0xe);
            *(__int128*)((char*)(x25) + 0x49) = *(__int128*)("mc_cherrybomb_mouth_04");
            local_178 = 44;
            *(int64_t*)((char*)(x25) + 0x6f) = *(int64_t*)((char*)("mc_cherrybomb_mouth_03") + 0xe);
            *(__int128*)((char*)(x25) + 0x61) = *(__int128*)("mc_cherrybomb_mouth_03");
            local_190 = 44;
            *(int64_t*)((char*)(x25) + 0x87) = *(int64_t*)((char*)("mc_cherrybomb_mouth_02") + 0xe);
            *(__int128*)((char*)(x25) + 0x79) = *(__int128*)("mc_cherrybomb_mouth_02");
            local_1a8 = 44;
            *(int64_t*)((char*)(x25) + 0x9f) = *(int64_t*)((char*)("mc_cherrybomb_mouth_01") + 0xe);
            *(__int128*)((char*)(x25) + 0x91) = *(__int128*)("mc_cherrybomb_mouth_01");
            std::string sso_a0 = "cherrybomb";
            local_1c0 = 0;
            local_1c8 = 0;
            local_1d0 = 0;
            local_1d8 = 0;
            local_1c0 = 36;
            *(__int128*)((char*)(x25) + 0xa9) = *(__int128*)("mc_cherrybomb_leaf");
            *(uint16_t*)((char*)(x25) + 0xb9) = 26209;
            local_1e0 = 0;
            local_1e8 = 0;
            auto call_94_1 = operator_new@plt(32);
            local_1e8 = (int64_t)(call_94_1);
            local_1f0 = 0;
            *(__int128*)((char*)(&local_d9) + 0xff) = *(__int128*)(&local_30);
            *(uint8_t*)((char*)(call_94_1) + 0x18) = 0;
            local_1f8 = 0;
            local_200 = 0;
            *(int64_t*)((char*)(call_94_1) + 0x10) = *(int64_t*)((char*)("mc_cherrybomb_head_right") + 0x10);
            *(__int128*)(call_94_1) = *(__int128*)("mc_cherrybomb_head_right");
            auto call_94_2 = operator_new@plt(32);
            *(int64_t*)((char*)(call_94_2) + 0xf) = *(int64_t*)((char*)("mc_cherrybomb_head_left") + 0xf);
            *(__int128*)(call_94_2) = *(__int128*)("mc_cherrybomb_head_left");
            local_200 = (int64_t)(call_94_2);
            *(uint8_t*)((char*)(call_94_2) + 0x17) = 0;
            *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
            *(__int128*)((char*)(x25) + 0xd8) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
            local_208 = 44;
            *(__int128*)((char*)(x25) + 0xf1) = *(__int128*)("mc_cherrybomb_eye_wide");
            *(int64_t*)((char*)(x25) + 0xff) = *(int64_t*)((char*)("mc_cherrybomb_eye_wide") + 0xe);
            local_230 = 0;
            local_228 = 0;
            local_220 = 0;
            auto call_94_3 = operator_new@plt(32);
            *(int64_t*)((char*)(call_94_3) + 0xf) = *(int64_t*)((char*)("mc_cherrybomb_eye_right") + 0xf);
            *(__int128*)(call_94_3) = *(__int128*)("mc_cherrybomb_eye_right");
            local_230 = (int64_t)(call_94_3);
            *(__int128*)(((char*)(&local_118) + 264)) = *(__int128*)(&local_20);
            *(uint8_t*)((char*)(call_94_3) + 0x17) = 0;
            local_238 = 44;
            *(__int128*)(((char*)(&local_118) + 289)) = *(__int128*)("mc_cherrybomb_eye_left");
            *(int64_t*)(((char*)(&local_118) + 303)) = *(int64_t*)((char*)("mc_cherrybomb_eye_left") + 0xe);
            local_260 = 0;
            local_258 = 0;
            local_250 = 0;
            auto call_94_4 = operator_new@plt(32);
            local_260 = (int64_t)(call_94_4);
            *(__int128*)(((char*)(&local_118) + 312)) = *(__int128*)(&local_40);
            *(uint8_t*)((char*)(call_94_4) + 0x1a) = 0;
            local_270 = 0;
            local_268 = 0;
            local_278 = 0;
            *(__int128*)((char*)(call_94_4) + 0xa) = *(__int128*)((char*)("mc_cherrybomb_brow_wide_03") + 0xa);
            *(__int128*)(call_94_4) = *(__int128*)("mc_cherrybomb_brow_wide_03");
            auto call_94_5 = operator_new@plt(32, /* sret_x8= */ ((char*)(&local_118) + 312));
            local_278 = (int64_t)(call_94_5);
            *(__int128*)((char*)(&local_169) + 0xff) = *(__int128*)(&local_40);
            *(uint8_t*)((char*)(call_94_5) + 0x1a) = 0;
            local_288 = 0;
            local_280 = 0;
            local_290 = 0;
            *(__int128*)((char*)(call_94_5) + 0xa) = *(__int128*)((char*)("mc_cherrybomb_brow_wide_02") + 0xa);
            *(__int128*)(call_94_5) = *(__int128*)("mc_cherrybomb_brow_wide_02");
            auto call_94_6 = operator_new@plt(32);
            local_290 = (int64_t)(call_94_6);
            *(uint8_t*)((char*)(call_94_6) + 0x1a) = 0;
            *(__int128*)(((char*)(&local_118) + 360)) = *(__int128*)(&local_40);
            local_2a0 = 0;
            local_298 = 0;
            local_2a8 = 0;
            *(__int128*)((char*)(call_94_6) + 0xa) = *(__int128*)((char*)("mc_cherrybomb_brow_wide_01") + 0xa);
            *(__int128*)(call_94_6) = *(__int128*)("mc_cherrybomb_brow_wide_01");
            auto call_94_7 = operator_new@plt(32, /* sret_x8= */ ((char*)(&local_118) + 360));
            local_2a8 = (int64_t)(call_94_7);
            *(__int128*)((char*)(&local_199) + 0xff) = *(__int128*)(&local_30);
            *(uint8_t*)((char*)(call_94_7) + 0x18) = 0;
            local_2b8 = 0;
            local_2b0 = 0;
            local_2c0 = 0;
            *(int64_t*)((char*)(call_94_7) + 0x10) = *(int64_t*)((char*)("mc_cherrybomb_brow_right") + 0x10);
            *(__int128*)(call_94_7) = *(__int128*)("mc_cherrybomb_brow_right");
            auto call_94_8 = operator_new@plt(32);
            local_2c0 = (int64_t)(call_94_8);
            *(__int128*)(((char*)(&local_118) + 408)) = *(__int128*)(&local_20);
            *(int64_t*)((char*)(call_94_8) + 0xf) = *(int64_t*)((char*)("mc_cherrybomb_brow_left") + 0xf);
            *(__int128*)(call_94_8) = *(__int128*)("mc_cherrybomb_brow_left");
            *(uint8_t*)((char*)(call_94_8) + 0x17) = 0;
            local_90 = 0;
            local_98 = 0;
            local_2c8 = 0;
            local_2d8 = 0;
            local_2d0 = 0;
            local_2c8 = 36;
            *(uint16_t*)(((char*)(&local_118) + 449)) = 27491;
            *(__int128*)(((char*)(&local_118) + 433)) = *(__int128*)("_CherryBomb_attack");
            local_88 = 0;
            auto call_94_9 = operator_new@plt(456, /* sret_x8= */ ((char*)(&local_118) + 449));
            local_98 = (int64_t)((call_94_9 + 456));
            x20 = (int64_t)(call_94_9);
            x27 = 0;
            x28 = (int64_t)(&local_118);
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
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_f2622c;
                    x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                        x20 = (int64_t)((x20 + 0x1));
                        if (x21 != 0) goto loc_f254e4;
                        goto loc_f254f4;
                    }
                    auto call_101_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    *(int64_t*)((char*)(x20) + 0x8) = x21;
                    *(int64_t*)((char*)(x20) + 0x10) = call_101_1;
                    *(int64_t*)(x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
                    x20 = (int64_t)(call_101_1);
                    loc_f254e4:
                    memcpy@plt(x20, x22, x21);
                    loc_f254f4:
                    *(uint8_t*)((char*)(x20) + x21) = 0;
                }
                x20 = (int64_t)((x20 + 24));
                x27 = (int64_t)((x27 + 24));
            } while (x27 != 456);
            sub_f268dc(this, &sso_a0, &local_88);
            if (x20 == 0) goto loc_f2567c;
            x8 = (int64_t)(local_90);
            if (x8 == x20) goto loc_f25670;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(local_88);
            goto loc_f25674;
        }
        operator_delete@plt(local_2a8);
        if (((local_280) & 1) == 0) goto loc_f24fc0;
        loc_f2556c:
        operator_delete@plt(local_290);
        if (((local_268) & 1) == 0) goto loc_f24fc8;
        loc_f2557c:
        operator_delete@plt(local_278);
        if (((local_250) & 1) == 0) goto loc_f24fd0;
        loc_f2558c:
        operator_delete@plt(local_260);
        if (((local_238) & 1) == 0) goto loc_f24fd8;
        loc_f2559c:
        operator_delete@plt(local_248);
        if (((local_220) & 1) == 0) goto loc_f24fe0;
        loc_f255ac:
        operator_delete@plt(local_230);
        if (((local_208) & 1) == 0) goto loc_f24fe8;
        loc_f255bc:
        operator_delete@plt(local_218);
        if (((local_1f0) & 1) == 0) goto loc_f24ff0;
        loc_f255cc:
        operator_delete@plt(local_200);
        if (((local_1d8) & 1) == 0) goto loc_f24ff8;
        loc_f255dc:
        operator_delete@plt(local_1e8);
        if (((local_1c0) & 1) == 0) goto loc_f25000;
        loc_f255ec:
        operator_delete@plt(local_1d0);
        if (((local_1a8) & 1) == 0) goto loc_f25008;
        loc_f255fc:
        operator_delete@plt(local_1b8);
        if (((local_190) & 1) == 0) goto loc_f25010;
        loc_f2560c:
        operator_delete@plt(local_1a0);
        if (((local_178) & 1) == 0) goto loc_f25018;
        loc_f2561c:
        operator_delete@plt(local_188);
        if (((local_160) & 1) == 0) goto loc_f25020;
        loc_f2562c:
        operator_delete@plt(local_170);
        if (((local_148) & 1) == 0) goto loc_f25028;
        loc_f2563c:
        operator_delete@plt(local_158);
        if (((local_130) & 1) == 0) goto loc_f25030;
        loc_f2564c:
        operator_delete@plt(local_140);
        if (((local_118) & 1) == 0) goto loc_f25038;
        loc_f2565c:
        operator_delete@plt(local_128);
        if (((local_d0) & 1) != 0) goto loc_f25040;
        goto loc_f25048;
        loc_f25670:
        x0 = (int64_t)(x20);
        loc_f25674:
        operator_delete@plt(x0);
        loc_f2567c:
        x20 = 456;
        x21 = (int64_t)(&local_118);
        do {
            x8 = (int64_t)((x21 + x20));
            if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
            }
            x20 = (int64_t)((x20 - 24));
        } while (x20 != 0);
        local_118 = 0;
        local_120 = 0;
        local_118 = 40;
        local_128 = 0;
        *(__int128*)((char*)(x25) + 0x1) = *(__int128*)("grapeshotface7_white");
        *(int32_t*)((char*)(x25) + 0x11) = 0x65746968;
        local_70 = 0;
        local_70 = 18;
        local_140 = 0;
        local_148 = 0;
        local_130 = 28;
        *(int64_t*)((char*)(x25) + 0x19) = *(int64_t*)("grapeshotface7");
        *(int64_t*)((char*)(x25) + 0x1f) = *(int64_t*)((char*)("grapeshotface7") + 0x6);
        local_150 = 0;
        local_158 = 0;
        local_148 = 38;
        *(uint16_t*)((char*)(x25) + 0x41) = 29801;
        *(__int128*)((char*)(x25) + 0x31) = *(__int128*)("grapeshotface_white");
        local_160 = 0;
        local_168 = 0;
        local_160 = 24;
        local_15b = 101;
        local_15c = 0;
        local_170 = 0;
        *(int64_t*)((char*)(x25) + 0x49) = *(int64_t*)("grapeshotfac");
        *(int32_t*)((char*)(x25) + 0x51) = 0x63616674;
        local_188 = 0;
        local_190 = 0;
        local_178 = 28;
        *(int64_t*)((char*)(x25) + 0x67) = *(int64_t*)((char*)("grapeshot_stem") + 0x6);
        *(int64_t*)((char*)(x25) + 0x61) = *(int64_t*)("grapeshot_stem");
        local_198 = 0;
        local_1a0 = 0;
        local_190 = 30;
        local_198 = (int64_t)(*(int64_t*)((char*)("grapeshot_shine") + 0x7));
        *(int64_t*)((char*)(x25) + 0x79) = *(int64_t*)("grapeshot_shine");
        local_1a8 = 0;
        local_1b0 = 0;
        local_1a8 = 32;
        local_1a0 = 0;
        local_1b8 = 0;
        local_1c0 = 0;
        *(__int128*)((char*)(x25) + 0x91) = *(__int128*)("grapeshot_pupil2");
        local_1c0 = 30;
        local_1c8 = 0;
        local_1d0 = 0;
        local_1c8 = (int64_t)(*(int64_t*)((char*)("grapeshot_pupil") + 0x7));
        *(int64_t*)((char*)(x25) + 0xa9) = *(int64_t*)("grapeshot_pupil");
        std::string sso_70 = "grapeshot";
        local_1d0 = 0;
        local_1d8 = 0;
        local_1e0 = 0;
        local_1e8 = 0;
        local_1d8 = 38;
        *(__int128*)((char*)(x25) + 0xc1) = *(__int128*)("grapeshot_mid_burst");
        *(uint16_t*)((char*)(x25) + 0xd1) = 29554;
        local_200 = 0;
        local_1f0 = 28;
        *(int64_t*)((char*)(x25) + 0xdf) = *(int64_t*)((char*)("grapeshot_leaf") + 0x6);
        *(int64_t*)((char*)(x25) + 0xd9) = *(int64_t*)("grapeshot_leaf");
        local_208 = 0;
        local_218 = 0;
        local_210 = 0;
        auto call_138_1 = operator_new@plt(32);
        local_218 = (int64_t)(call_138_1);
        *(uint8_t*)((char*)(call_138_1) + 0x1b) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(&local_109) + 0xff) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_138_1) + 0xb) = *(__int128*)((char*)("grapeshot_graperight2_right") + 0xb);
        *(__int128*)(call_138_1) = *(__int128*)("grapeshot_graperight2_right");
        local_228 = 0;
        local_220 = 0;
        local_230 = 0;
        auto call_138_2 = operator_new@plt(32, /* sret_x8= */ &local_109);
        local_230 = (int64_t)(call_138_2);
        *(uint8_t*)((char*)(call_138_2) + 0x1b) = 0;
        *(__int128*)(((char*)(&local_118) + 264)) = *(__int128*)(&local_20);
        local_240 = 0;
        local_238 = 0;
        local_248 = 0;
        *(__int128*)((char*)(call_138_2) + 0xb) = *(__int128*)((char*)("grapeshot_graperight2_mouth") + 0xb);
        *(__int128*)(call_138_2) = *(__int128*)("grapeshot_graperight2_mouth");
        auto call_138_3 = operator_new@plt(32, /* sret_x8= */ ((char*)(&local_118) + 264));
        local_248 = (int64_t)(call_138_3);
        *(uint8_t*)((char*)(call_138_3) + 0x1d) = 0;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(&local_139) + 0xff) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_138_3) + 0xd) = *(__int128*)((char*)("grapeshot_graperight2_eyeleft") + 0xd);
        *(__int128*)(call_138_3) = *(__int128*)("grapeshot_graperight2_eyeleft");
        local_258 = 0;
        local_250 = 0;
        local_260 = 0;
        auto call_138_4 = operator_new@plt(32, /* sret_x8= */ &local_139);
        local_260 = (int64_t)(call_138_4);
        *(uint8_t*)((char*)(call_138_4) + 0x1a) = 0;
        *(__int128*)(((char*)(&local_118) + 312)) = *(__int128*)(&local_40);
        local_270 = 0;
        local_268 = 0;
        local_278 = 0;
        *(__int128*)((char*)(call_138_4) + 0xa) = *(__int128*)((char*)("grapeshot_graperight_mouth") + 0xa);
        *(__int128*)(call_138_4) = *(__int128*)("grapeshot_graperight_mouth");
        auto call_138_5 = operator_new@plt(32, /* sret_x8= */ ((char*)(&local_118) + 312));
        local_278 = (int64_t)(call_138_5);
        *(__int128*)((char*)(&local_169) + 0xff) = *(__int128*)(&local_30);
        *(uint8_t*)((char*)(call_138_5) + 0x18) = 0;
        local_288 = 0;
        local_280 = 0;
        local_290 = 0;
        *(int64_t*)((char*)(call_138_5) + 0x10) = *(int64_t*)((char*)("grapeshot_graperight_eye") + 0x10);
        *(__int128*)(call_138_5) = *(__int128*)("grapeshot_graperight_eye");
        auto call_138_6 = operator_new@plt(32);
        local_290 = (int64_t)(call_138_6);
        *(uint8_t*)((char*)(call_138_6) + 0x1a) = 0;
        *(__int128*)(((char*)(&local_118) + 360)) = *(__int128*)(&local_40);
        local_2a0 = 0;
        local_298 = 0;
        local_2a8 = 0;
        *(__int128*)((char*)(call_138_6) + 0xa) = *(__int128*)((char*)("grapeshot_grapeleft2_mouth") + 0xa);
        *(__int128*)(call_138_6) = *(__int128*)("grapeshot_grapeleft2_mouth");
        auto call_138_7 = operator_new@plt(32, /* sret_x8= */ ((char*)(&local_118) + 360));
        local_2a8 = (int64_t)(call_138_7);
        *(uint8_t*)((char*)(call_138_7) + 0x1c) = 0;
        *(__int128*)((char*)(&local_199) + 0xff) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_138_7) + 0xc) = *(__int128*)((char*)("grapeshot_grapeleft2_eyeleft") + 0xc);
        *(__int128*)(call_138_7) = *(__int128*)("grapeshot_grapeleft2_eyeleft");
        local_2b8 = 0;
        local_2b0 = 0;
        local_2c0 = 0;
        auto call_138_8 = operator_new@plt(32, /* sret_x8= */ &local_199);
        local_2c0 = (int64_t)(call_138_8);
        *(uint8_t*)((char*)(call_138_8) + 0x1b) = 0;
        *(__int128*)(((char*)(&local_118) + 408)) = *(__int128*)(&local_20);
        local_2d0 = 0;
        local_2c8 = 0;
        local_2d8 = 0;
        *(__int128*)((char*)(call_138_8) + 0xb) = *(__int128*)((char*)("grapeshot_grapecenter_mouth") + 0xb);
        *(__int128*)(call_138_8) = *(__int128*)("grapeshot_grapecenter_mouth");
        auto call_138_9 = operator_new@plt(32, /* sret_x8= */ ((char*)(&local_118) + 408));
        local_2d8 = (int64_t)(call_138_9);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(&local_1c9) + 0xff) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)(((char*)(&local_118) + 456)) = 0.0;
        *(__int128*)(((char*)(&local_118) + 472)) = 0.0;
        *(int64_t*)(((char*)(&local_118) + 470)) = *(int64_t*)((char*)("grapeshot_face8_white") + 0xd);
        *(__int128*)(((char*)(&local_118) + 457)) = *(__int128*)("grapeshot_face8_white");
        *(__int128*)(((char*)(&local_118) + 488)) = 0.0;
        *(int64_t*)(((char*)(&local_118) + 481)) = *(int64_t*)("grapeshot_face8");
        *(__int128*)(((char*)(&local_118) + 504)) = 0.0;
        *(int64_t*)(((char*)(&local_118) + 518)) = *(int64_t*)((char*)("grapeshot_face6_white") + 0xd);
        *(__int128*)(((char*)(&local_118) + 505)) = *(__int128*)("grapeshot_face6_white");
        local_338 = 0;
        *(__int128*)((char*)(&local_229) + 0xff) = 0.0;
        *(int64_t*)(((char*)(&local_118) + 529)) = *(int64_t*)("grapeshot_face6");
        *(__int128*)((char*)(call_138_9) + 0xe) = *(__int128*)((char*)("grapeshot_grapebottom_eyeright") + 0xe);
        local_338 = 0;
        *(__int128*)(((char*)(&local_118) + 552)) = 0.0;
        *(int64_t*)(((char*)(&local_118) + 566)) = *(int64_t*)((char*)("grapeshot_face5_white") + 0xd);
        *(__int128*)(((char*)(&local_118) + 553)) = *(__int128*)("grapeshot_face5_white");
        local_368 = 0;
        *(__int128*)((char*)(&local_259) + 0xff) = 0.0;
        *(int64_t*)(((char*)(&local_118) + 577)) = *(int64_t*)("grapeshot_face5");
        *(__int128*)(call_138_9) = *(__int128*)("grapeshot_grapebottom_eyeright");
        local_368 = 0;
        *(__int128*)(((char*)(&local_118) + 600)) = 0.0;
        *(int64_t*)(((char*)(&local_118) + 614)) = *(int64_t*)((char*)("grapeshot_face4_white") + 0xd);
        *(uint8_t*)((char*)(call_138_9) + 0x1e) = 0;
        *(__int128*)(((char*)(&local_118) + 601)) = *(__int128*)("grapeshot_face4_white");
        local_398 = 0;
        *(__int128*)((char*)(&local_289) + 0xff) = 0.0;
        *(int64_t*)(((char*)(&local_118) + 625)) = *(int64_t*)("grapeshot_face4");
        local_398 = 0;
        *(__int128*)(((char*)(&local_118) + 648)) = 0.0;
        local_3b0 = 0;
        auto call_138_10 = operator_new@plt(32, /* sret_x8= */ &local_289);
        local_3b0 = (int64_t)(call_138_10);
        *(__int128*)(((char*)(&local_118) + 648)) = *(__int128*)(&local_40);
        *(uint8_t*)((char*)(call_138_10) + 0x1e) = 0;
        *(__int128*)((char*)(&local_2b9) + 0xff) = 0.0;
        local_3c8 = 0;
        *(__int128*)((char*)(call_138_10) + 0xe) = *(__int128*)((char*)("grapeshot_centergrape_eyeright") + 0xe);
        *(__int128*)(call_138_10) = *(__int128*)("grapeshot_centergrape_eyeright");
        auto call_138_11 = operator_new@plt(32);
        local_3c8 = (int64_t)(call_138_11);
        *(__int128*)((char*)(&local_2b9) + 0xff) = *(__int128*)(&local_10);
        *(__int128*)(((char*)(&local_118) + 696)) = 0.0;
        *(__int128*)(((char*)(&local_118) + 712)) = 0.0;
        *(int64_t*)(((char*)(&local_118) + 710)) = *(int64_t*)((char*)("grapeshot_bodyshadow2") + 0xd);
        *(__int128*)(((char*)(&local_118) + 697)) = *(__int128*)("grapeshot_bodyshadow2");
        *(__int128*)(((char*)(&local_118) + 728)) = 0.0;
        *(int64_t*)(((char*)(&local_118) + 734)) = *(int64_t*)((char*)("grapeshot_bodyshadow1") + 0xd);
        *(__int128*)(((char*)(&local_118) + 721)) = *(__int128*)("grapeshot_bodyshadow1");
        *(int64_t*)(((char*)(&local_118) + 751)) = *(int64_t*)((char*)("grapeshot_base") + 0x6);
        *(int64_t*)(((char*)(&local_118) + 745)) = *(int64_t*)("grapeshot_base");
        *(__int128*)((char*)(&local_319) + 0xff) = 0.0;
        *(uint16_t*)(((char*)(&local_118) + 785)) = 28769;
        *(__int128*)(((char*)(&local_118) + 769)) = *(__int128*)("grapeshot_backgrape");
        *(__int128*)(((char*)(&local_118) + 792)) = 0.0;
        *(__int128*)(((char*)(&local_118) + 793)) = *(__int128*)("grapeshot_attack");
        *(__int128*)((char*)(&local_349) + 0xff) = 0.0;
        *(__int128*)(((char*)(&local_118) + 817)) = *(__int128*)("grape2_eyeblink2");
        *(__int128*)(((char*)(&local_118) + 840)) = 0.0;
        *(uint16_t*)(((char*)(&local_118) + 849)) = 25711;
        *(int64_t*)(((char*)(&local_118) + 841)) = *(int64_t*)("grape2_body");
        *(__int128*)((char*)(&local_379) + 0xff) = 0.0;
        *(uint16_t*)(((char*)(&local_118) + 873)) = 25441;
        *(int64_t*)(((char*)(&local_118) + 865)) = *(int64_t*)("grape1_face");
        *(int64_t*)(((char*)(&local_118) + 895)) = *(int64_t*)((char*)("grape1_explode") + 0x6);
        *(int64_t*)(((char*)(&local_118) + 889)) = *(int64_t*)("grape1_explode");
        *(__int128*)((char*)(&local_3a9) + 0xff) = 0.0;
        *(int32_t*)(((char*)(&local_118) + 921)) = 0x31687475;
        *(int64_t*)(((char*)(&local_118) + 913)) = *(int64_t*)("grape_mouth1");
        *(__int128*)(((char*)(&local_118) + 936)) = 0.0;
        *(uint16_t*)(((char*)(&local_118) + 945)) = 28265;
        *(int64_t*)(((char*)(&local_118) + 937)) = *(int64_t*)("front blink");
        *(__int128*)((char*)(&local_3d9) + 0xff) = 0.0;
        *(uint16_t*)(((char*)(&local_118) + 965)) = 25705;
        *(int32_t*)(((char*)(&local_118) + 961)) = 0x6c657965;
        *(__int128*)(((char*)(&local_118) + 984)) = 0.0;
        *(uint16_t*)(((char*)(&local_118) + 989)) = 25705;
        *(int32_t*)(((char*)(&local_118) + 985)) = 0x6c657965;
        *(__int128*)((char*)(&local_409) + 0xff) = 0.0;
        *(uint16_t*)(((char*)(&local_118) + 1013)) = 25705;
        *(int32_t*)(((char*)(&local_118) + 1009)) = 0x6c657965;
        *(__int128*)(((char*)(&local_118) + 1032)) = 0.0;
        *(uint16_t*)(((char*)(&local_118) + 1037)) = 25705;
        *(int32_t*)(((char*)(&local_118) + 1033)) = 0x6c657965;
        *(__int128*)((char*)(call_138_11) + 0xd) = *(__int128*)((char*)("grapeshot_centergrape_eyeleft") + 0xd);
        *(__int128*)((char*)(&local_439) + 0xff) = 0.0;
        *(int64_t*)(((char*)(&local_118) + 1057)) = *(int64_t*)("eyeblink4");
        *(uint8_t*)((char*)(call_138_11) + 0x1d) = 0;
        local_58 = 0;
        local_68 = 0;
        *(__int128*)(call_138_11) = *(__int128*)("grapeshot_centergrape_eyeleft");
        *(__int128*)(((char*)(&local_118) + 1080)) = 0.0;
        *(int64_t*)(((char*)(&local_118) + 1081)) = *(int64_t*)("eyeblink3");
        local_60 = 0;
        auto call_138_12 = operator_new@plt(1104);
        local_68 = (int64_t)((call_138_12 + 1104));
        x20 = (int64_t)(call_138_12);
        x25 = (int64_t)(&local_118);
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
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_f26234;
                x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                    x20 = (int64_t)((x20 + 0x1));
                    if (x21 != 0) goto loc_f26134;
                    goto loc_f26144;
                }
                auto call_145_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x20) + 0x8) = x21;
                *(int64_t*)((char*)(x20) + 0x10) = call_145_1;
                *(int64_t*)(x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
                x20 = (int64_t)(call_145_1);
                loc_f26134:
                memcpy@plt(x20, x22, x21);
                loc_f26144:
                *(uint8_t*)((char*)(x20) + x21) = 0;
            }
            x20 = (int64_t)((x20 + 24));
            x27 = (int64_t)((x27 + 24));
        } while (x27 != 1104);
        auto call_149_1 = sub_f268dc(this, &sso_70, &local_58);
        x0 = (int64_t)(call_149_1);
        if (this != 0) {
            x8 = (int64_t)(local_60);
            if (x8 != this) {
                x20 = (int64_t)(x8);
                loc_f26188: // loop header
                x20 = (int64_t)((x20 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x20);
                if (this != x8) goto loc_f26188;
                x0 = (int64_t)(local_58);
                goto loc_f261b0;
            }
            x0 = (int64_t)(this);
            loc_f261b0:
            auto call_157_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_157_1);
        }
        x19 = 1104;
        x20 = (int64_t)(&local_118);
        loc_f261c0: // loop header
        x8 = (int64_t)((x20 + x19));
        if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
            auto call_160_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
            x0 = (int64_t)(call_160_1);
        }
        x19 = (int64_t)((x19 - 24));
        if (x19 != 0) goto loc_f261c0;
        return x0;
        loc_f2621c:
        throw_length_error_0x5ac64c(x20);
        loc_f26224:
        throw_length_error_0x5ac64c(x20);
        loc_f2622c:
        throw_length_error_0x5ac64c(x20);
        loc_f26234:
        throw_length_error_0x5ac64c(x20);
        // 0xf24578..0xf268dc: 2265 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 48 stack-frame save/restore/adjust; 345 basic blocks (13 unwind)
    }

    // vtable[32] @ 0xf26d88 (476 bytes, 119 instructions)
    // strings: ["onInitialPlantDone"]
    // floats: [7e-323]
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_32(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0;
        local_28 = 0;
        local_38 = 0;
        local_28 = 10;
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, &this->m_thisPtr);
        sub_14d90fc(&local_20, &local_18);
        std::string sso_0 = "onInitialPlantDone";
        sub_6fdddc(&local_40, &local_20, sp);
        auto call_0_5 = sub_9dbdb8(this, &local_28, 0, &local_40);
        x20 = (int64_t)(((int32_t)(call_0_5)));
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        if (((int32_t)x20) != -1) {
            if (((int32_t)(this->m_state)) != 14) {
                *(double*)(&this->m_state) = 7e-323;
            }
            x0 = 1;
            goto loc_f26ebc;
        }
        x0 = 0;
        loc_f26ebc:
        return x0;
        // 0xf26d88..0xf26f64: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // vtable[33] @ 0xf26bd4 (436 bytes, 109 instructions)
    // strings: ["plant_active_loop","plant_idle","active_loop","idle_above"]
    // floats: [5e-324]
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_48 = 0, local_8 = 0;
        if (((int32_t)(this->m_submerged)) != 0) {
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            local_0 = (int64_t)(((int32_t)((((((int32_t)(this->m_selected)) == 0) ? 10 : 17) << 1))));
            memcpy@plt((sp | 1), ((((int32_t)(this->m_selected)) == 0) ? "plant_idle" : "plant_active_loop"), ((((int32_t)(this->m_selected)) == 0) ? 10 : 17));
            *(uint8_t*)((char*)((sp | 1)) + ((((int32_t)(this->m_selected)) == 0) ? 10 : 17)) = 0;
            local_48 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
            auto call_1_2 = sub_9dbedc(this, sp, 0, &local_48);
            x20 = (int64_t)(((int32_t)(call_1_2)));
        } else {
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            local_0 = (int64_t)(((int32_t)((((((int32_t)(this->m_selected)) == 0) ? 10 : (10 + 1)) << 1))));
            memcpy@plt((sp | 1), ((((int32_t)(this->m_selected)) == 0) ? "idle_above" : "active_loop"), ((((int32_t)(this->m_selected)) == 0) ? 10 : (10 + 1)));
            *(uint8_t*)((char*)((sp | 1)) + ((((int32_t)(this->m_selected)) == 0) ? 10 : (10 + 1))) = 0;
            local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
            auto call_2_2 = sub_9dbedc(this, sp, 2, &local_18);
            x20 = (int64_t)(((int32_t)(call_2_2)));
        }
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((int32_t)x20) != -1) {
            if (((int32_t)(this->m_state)) != 1) {
                *(double*)(&this->m_state) = 5e-324;
            }
            x0 = 1;
            goto loc_f26d40;
        }
        x0 = 0;
        loc_f26d40:
        return x0;
        // 0xf26bd4..0xf26d88: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // vtable[34] @ 0xf27154 (256 bytes, 64 instructions)
    // floats: [7e-323]
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_34(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        sub_f26f74(this);
        local_0 = 12;
        local_10 = 0;
        local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        auto call_0_2 = sub_9dbce4(this, sp, 0, &local_18);
        x20 = (int64_t)(((int32_t)(call_0_2)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((int32_t)x20) != -1) {
            if (((int32_t)(this->m_state)) != 14) {
                *(double*)(&this->m_state) = 7e-323;
            }
            x0 = 1;
            goto loc_f27210;
        }
        x0 = 0;
        loc_f27210:
        return x0;
        // 0xf27154..0xf27254: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // vtable[46] @ 0xf26f64 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_46(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_submerged = 0;
        return this->vfunc_33() /* PlantAnimRig_EscapeRoot::vfunc_33 */;
        // 0xf26f64..0xf26f74: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[57] @ 0xf2726c (100 bytes, 25 instructions)
    // strings: ["plant_active_burrow","pf_burrow"]
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = ((int32_t)((((((int32_t)(this->m_submerged)) == 0) ? 9 : 19) << 1)));
        auto call_0_1 = memcpy@plt((sret_x8 + 1), ((((int32_t)(this->m_submerged)) == 0) ? "pf_burrow" : "plant_active_burrow"), ((((int32_t)(this->m_submerged)) == 0) ? 9 : 19));
        *(uint8_t*)((char*)((sret_x8 + 1)) + ((((int32_t)(this->m_submerged)) == 0) ? 9 : 19)) = 0;
        return call_0_1;
        // 0xf2726c..0xf272d0: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0xf23ce8 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto PlantAnimRig_EscapeRoot_getRtClass_0xf23ce8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25873d0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25873d0) = call_1_1;
            auto call_1_2 = PlantAnimRig_getRtClass_0x5c47c0();
            call_1_1->vfunc_8("PlantAnimRig_EscapeRoot", call_1_2, &PlantAnimRig_EscapeRoot_construct_0xf23db8);
            PlantAnimRig_EscapeRoot_registerClass_0xf23e28();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25873d0));
        }
        return x0;
        // 0xf23ce8..0xf23d50: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xf23db8 (112 bytes, 28 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto PlantAnimRig_EscapeRoot_construct_0xf23db8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(1136);
        sub_5c5330();
        *(int64_t*)(call_0_1) = &vtable_PlantAnimRig_EscapeRoot;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_PlantAnimRig_EscapeRoot + 576);
        sub_dc4da4((call_0_1 + 1072));
        return call_0_1;
        // 0xf23db8..0xf23e28: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0xf23e28 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto PlantAnimRig_EscapeRoot_registerClass_0xf23e28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("PlantAnimRig_EscapeRoot") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("PlantAnimRig_EscapeRoot");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &PlantAnimRig_EscapeRoot_buildSymbols_0xf23f10, 1136, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xf23e28..0xf23f08: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf23f10 (1640 bytes, 410 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto PlantAnimRig_EscapeRoot_buildSymbols_0xf23f10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_19 = 0, local_20 = 0, local_28 = 0, local_29 = 0, local_30 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25873d0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x3d0) = call_1_1;
            auto call_1_2 = PlantAnimRig_getRtClass_0x5c47c0();
            call_1_1->vfunc_8("PlantAnimRig_EscapeRoot", call_1_2, &PlantAnimRig_EscapeRoot_construct_0xf23db8);
            PlantAnimRig_EscapeRoot_registerClass_0xf23e28();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x3d0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x3d0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x3d0) = call_3_1;
            auto call_3_2 = PlantAnimRig_getRtClass_0x5c47c0();
            call_3_1->vfunc_8("PlantAnimRig_EscapeRoot", call_3_2, &PlantAnimRig_EscapeRoot_construct_0xf23db8);
            PlantAnimRig_EscapeRoot_registerClass_0xf23e28();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x3d0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "PlantAnimRig";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2588b80), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_f24068: // loop header
            sso_30 = "onInitialPlantDone";
            auto vcall_7_1 = arg0->vfunc_7(2, 0);
            local_18 = 0;
            local_20 = 0;
            local_28 = 0;
            local_18 = 36;
            local_29 = 9831;
            *(__int128*)(&local_0) = *(__int128*)("const std::string&");
            std::string sso_18 = "const std::string&";
            auto call_7_2 = sub_709e68(arg0, &sso_18);
            auto call_7_3 = sub_161be6c(arg0, 6, arg1, vcall_7_1, 1, call_7_2);
            arg0->vfunc_15(arg1, &sso_30, g_data_0x2588b50, call_7_3, 0);
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2588bb8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_f244ac;
            loc_f24158: // loop header
            sso_30 = "onSelectedDone";
            auto vcall_12_1 = arg0->vfunc_7(2, 0);
            local_18 = 0;
            local_20 = 0;
            local_28 = 0;
            local_18 = 36;
            local_29 = 9831;
            *(__int128*)(&local_19) = *(__int128*)(&local_0);
            auto call_12_2 = sub_709e68(arg0, &local_18);
            auto call_12_3 = sub_161be6c(arg0, 6, arg1, vcall_12_1, 1, call_12_2);
            arg0->vfunc_15(arg1, &sso_30, g_data_0x2588b88, call_12_3, 0);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            sso_30 = "m_submerged";
            auto vcall_16_1 = arg0->vfunc_7(3, 1);
            arg0->vfunc_13(arg1, &sso_30, 1060, vcall_16_1);
            sso_30 = "m_selected";
            auto vcall_18_1 = arg0->vfunc_7(3, 1);
            arg0->vfunc_13(arg1, &sso_30, 1061, vcall_18_1);
            sso_30 = "m_attackType";
            auto vcall_20_1 = arg0->vfunc_7(6, 4);
            arg0->vfunc_13(arg1, &sso_30, 1064, vcall_20_1);
            local_30 = 0;
            local_30 = 20;
            local_18 = 0;
            local_20 = 0;
            local_18 = 30;
            sso_30 = "m_layerSet";
            sso_18 = "AnimRigLayerSet";
            auto call_22_1 = sub_161b22c(arg0, &sso_18);
            auto vcall_22_2 = arg0->vfunc_13(arg1, &sso_30, 1072, call_22_1);
            x0 = (int64_t)(vcall_22_2);
            return x0;
        }
        auto call_28_1 = __cxa_guard_acquire@plt(g_data_0x2588b80);
        if (((int32_t)(call_28_1)) == 0) goto loc_f24068;
        *(int32_t*)((char*)(g_data_0x2588b50) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2588b50) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2588b50) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xf27254);
        *(int64_t*)(g_data_0x2588b50) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x2588b50) + 0x28) = g_data_0x102f108;
        __cxa_guard_release@plt(g_data_0x2588b80);
        goto loc_f24068;
        loc_f244ac:
        auto call_30_1 = __cxa_guard_acquire@plt(g_data_0x2588bb8);
        if (((int32_t)(call_30_1)) == 0) goto loc_f24158;
        *(int32_t*)((char*)(g_data_0x2588b88) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2588b88) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2588b88) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xf27260);
        *(int64_t*)(g_data_0x2588b88) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x2588b88) + 0x28) = g_data_0x102f108;
        __cxa_guard_release@plt(g_data_0x2588bb8);
        goto loc_f24158;
        // 0xf23f10..0xf24578: 410 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 47 basic blocks (6 unwind)
    }

    // helper @ 0xf268dc (472 bytes, 118 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    auto sub_f268dc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_f26a38;
            x22 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_20 | 1));
                if (x21 != 0) goto loc_f26980;
                goto loc_f26990;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_f26980:
            memcpy@plt(x23, x22, x21);
            loc_f26990:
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
                goto loc_f269f0;
            }
            x0 = (int64_t)(arg2);
            loc_f269f0:
            auto call_17_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_17_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_19_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_19_1);
        }
        return x0;
        loc_f26a38:
        throw_length_error_0x5ac64c(&local_20);
        // 0xf268dc..0xf26ab4: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 37 basic blocks (2 unwind)
    }

    // helper @ 0xf26ab4 (288 bytes, 72 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f26ab4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_f26bb0;
            x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_f26b50;
                goto loc_f26b60;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_f26b50:
            memcpy@plt(x22, x21, x20);
            loc_f26b60:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        auto call_9_1 = sub_dc4e24((arg0 + 1072), arg0, sp);
        x0 = (int64_t)(call_9_1);
        if (((local_0) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        loc_f26bb0:
        throw_length_error_0x5ac64c(sp);
        // 0xf26ab4..0xf26bd4: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0xf26f74 (480 bytes, 120 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f26f74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        local_30 = 0;
        local_20 = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x428));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(3)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bf8750) + (x8 << 2)) + g_data_0x1bf8750)))))) { // jump table @ 0x1bf8750
                case 0: {
                    sub_5afa28(&local_20, "potatomine", 10);
                    break;
                }
                case 1: {
                    sub_5afa28(&local_20, "primalpotatomine", 16);
                    break;
                }
                case 2: {
                    sub_5afa28(&local_20, "cherrybomb", 10);
                    break;
                }
                case 3: {
                    sub_5afa28(&local_20, "grapeshot", 9);
                    break;
                }
                default: break;
            }
        }
        local_0 = 0;
        local_10 = 0;
        if (((local_20) & 1) == 0) {
            local_10 = (int64_t)(local_30);
            *(__int128*)(&local_0) = *(__int128*)(&local_20);
        } else {
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_f27100;
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_f27094;
                goto loc_f270a4;
            }
            auto call_12_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_12_1);
            loc_f27094:
            memcpy@plt(x22, x21, x20);
            loc_f270a4:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        auto call_15_1 = sub_f26ab4(arg0, sp);
        x0 = (int64_t)(call_15_1);
        if (((local_0) & 1) != 0) {
            auto call_16_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_16_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_18_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_18_1);
        }
        return x0;
        loc_f27100:
        throw_length_error_0x5ac64c(sp);
        // 0xf26f74..0xf27154: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 29 basic blocks (2 unwind)
    }

    // helper @ 0xf27254 (12 bytes, 3 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f27254(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return arg0->vfunc_33();
        // 0xf27254..0xf27260: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xf27260 (12 bytes, 3 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f27260(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return arg0->vfunc_33();
        // 0xf27260..0xf2726c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x101e580 (112 bytes, 28 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto PlantAnimRig_EscapeRoot_0x10_vfunc_0_0x101e580(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_PlantAnimRig_EscapeRoot;
        this->vtable = (&vtable_PlantAnimRig_EscapeRoot + 576);
        this->ptr_420 = &vtable_AnimRigLayerSet;
        x19 = (int64_t)((this - 0x10));
        x20 = (int64_t)((this + 1056));
        if (((this->u8_448) & 1) != 0) {
            operator_delete@plt(this->ptr_468);
        }
        sub_73bac4((this + 1088), this->ptr_448);
        GameObject_vfunc_2_0x8ae3f4(x20);
        return PlantAnimRig_vfunc_2_0x5c572c(this);
        // 0x101e580..0x101e5f0: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x101e5f0 (120 bytes, 30 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto PlantAnimRig_EscapeRoot_0x10_vfunc_1_0x101e5f0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_PlantAnimRig_EscapeRoot;
        this->vtable = (&vtable_PlantAnimRig_EscapeRoot + 576);
        this->ptr_420 = &vtable_AnimRigLayerSet;
        x19 = (int64_t)((this - 0x10));
        x20 = (int64_t)((this + 1056));
        if (((this->u8_448) & 1) != 0) {
            operator_delete@plt(this->ptr_468);
        }
        sub_73bac4((this + 1088), this->ptr_448);
        GameObject_vfunc_2_0x8ae3f4(x20);
        PlantAnimRig_vfunc_2_0x5c572c(this);
        return operator_delete@plt(this);
        // 0x101e5f0..0x101e668: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x102f108 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_102f108(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x102f108..0x102f124: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (68 slots of 0x246a658) ---
    //   [0] 0xf23d50  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf23f08  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x101e498  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x101e508  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [21] 0xf24578  own implementation (rendered above); introduced by PopAnimRig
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
    //   [32] 0xf26d88  own implementation (rendered above); introduced by PlantAnimRig
    //   [33] 0xf26bd4  own implementation (rendered above); introduced by PlantAnimRig
    //   [34] 0xf27154  own implementation (rendered above); introduced by PlantAnimRig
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
    //   [46] 0xf26f64  own implementation (rendered above); introduced by PlantAnimRig
    //   [47] 0x5c8d28  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [48] 0x5c8d34  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [49] 0x5c7124  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [50] 0x5c720c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [51] 0x5c78f0  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [52] 0x5c6e4c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [53] 0x5c6f2c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [54] 0x5c6fe8  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [55] 0x5c8d38  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [56] 0x5c8df8  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [57] 0xf2726c  own implementation (rendered above); introduced by PlantAnimRig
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
