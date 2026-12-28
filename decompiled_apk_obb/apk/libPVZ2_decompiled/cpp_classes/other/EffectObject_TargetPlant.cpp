// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EffectObject_TargetPlant | VTable: 0x243fa10 (26 virtual slots) | type_info 0x246a8e0 | sizeof: 0x178 (376 bytes)
// C++ name: EffectObject_TargetPlant
// Inheritance (RTTI primary bases): EffectObject_TargetPlant -> EffectObject -> Effect_PopAnim -> StandaloneEffect -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EffectObject_TargetPlant : public EffectObject {
public:
    // Member Fields (29 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int32_t m_standaloneEffectFlags; // +0x10 (StandaloneEffect :: long, default=0)
    float m_screenSpaceOrigin; // +0x14 (StandaloneEffect :: SexyVector2, default={"x":0,"y":0})
    int32_t m_renderLayerOverride; // +0x1c (StandaloneEffect :: long, default=-1)
    int32_t m_renderLayer; // +0x20 (StandaloneEffect :: long, default=0)
    uint64_t m_attachmentTarget; // +0x28 (StandaloneEffect :: RtWeakPtr<RealObject>)
    float m_attachmentScreenSpaceOffset; // +0x30 (StandaloneEffect :: SexyVector2, default={"x":0,"y":0})
    int32_t m_attachmentRenderLayerOffset; // +0x38 (StandaloneEffect :: long, default=0)
    int64_t m_onCompletion; // +0x40 (StandaloneEffect :: RtReflectionDelegateBase)
    bool m_shouldDraw; // +0x98 (StandaloneEffect :: bool, default=true)
    uint64_t m_rig; // +0xb0 (Effect_PopAnim :: RtWeakPtr<PopAnimRig>)
    int64_t m_animSequence; // +0xb8 (Effect_PopAnim :: AnimationSequence, default={"m_animationEntries":[]})
    int32_t m_animSequenceCurrentIndex; // +0xd0 (Effect_PopAnim :: long)
    float m_animSequenceCurrentIndexStartTime; // +0xd4 (Effect_PopAnim :: float)
    float m_xFocusFraction; // +0xd8 (Effect_PopAnim :: float)
    float m_yFocusFraction; // +0xdc (Effect_PopAnim :: float)
    float m_xScale; // +0xe0 (Effect_PopAnim :: float)
    float m_yScale; // +0xe4 (Effect_PopAnim :: float)
    float m_orientation; // +0xe8 (Effect_PopAnim :: float)
    float m_translation; // +0xec (Effect_PopAnim :: SexyVector2, default={"x":0,"y":0})
    uint64_t m_type; // +0x118 (EffectObject :: RtWeakPtr<RtObject>)
    uint64_t m_owner; // +0x120 (EffectObject_TargetPlant :: RtWeakPtr<Plant>)
    int32_t m_attackType; // +0x128 (EffectObject_TargetPlant :: long)
    int64_t m_targetGridLoc; // +0x12c (EffectObject_TargetPlant :: Point, default={"mX":0,"mY":0})
    int32_t i32_130; // +0x130
    int64_t m_layerSet; // +0x138 (EffectObject_TargetPlant :: AnimRigLayerSet)
    int64_t ptr_150; // +0x150
    uint8_t u8_160; // +0x160
    int64_t ptr_170; // +0x170

    // vtable[0] @ 0xf27d2c (104 bytes, 26 instructions)
    // strings: ["EffectObject_TargetPlant"]
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25873e0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25873e0) = call_1_1;
            auto call_1_2 = EffectObject_getRtClass_0x12f8fe8();
            call_1_1->vfunc_8("EffectObject_TargetPlant", call_1_2, &EffectObject_TargetPlant_construct_0xf27d94);
            EffectObject_TargetPlant_registerClass_0xf27dd4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25873e0));
        }
        return x0;
        // 0xf27d2c..0xf27d94: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf27f64 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf27f64..0xf27f6c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xf28678 (176 bytes, 44 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        this->vtable = &vtable_EffectObject_TargetPlant;
        auto v0_1 = (*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + (this->m_targetGridLoc + (this->m_targetGridLoc << 2)));
        *(uint8_t*)((char*)((v0_1 + this->i32_130)) + 0x2b4) = 0;
        this->m_layerSet = &vtable_AnimRigLayerSet;
        x20 = (int64_t)(&this->m_layerSet);
        if (((this->u8_160) & 1) != 0) {
            operator_delete@plt(this->ptr_170);
        }
        sub_73bac4((this + 328), this->ptr_150);
        GameObject_vfunc_2_0x8ae3f4(x20);
        RtWeakPtr_Reset_0x14d9154(&this->m_owner);
        this->vtable = &vtable_EffectObject;
        RtWeakPtr_Reset_0x14d9154(&this->m_type);
        return Effect_PopAnim_vfunc_2_0x1232ed4(this);
        // 0xf28678..0xf28728: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xf28728 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        EffectObject_TargetPlant_vfunc_2_0xf28678(this);
        return operator_delete@plt(this);
        // 0xf28728..0xf2874c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[18] @ 0xf2b340 (544 bytes, 136 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        EffectObject_vfunc_18_0x12f98a8(this);
        auto call_0_2 = sub_5d8abc(&this->m_owner);
        x20 = (int64_t)(&this->m_owner);
        if (((call_0_2) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            auto call_5_2 = sub_1279f70(x21);
            if (((call_5_2) & 1) == 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                auto call_10_2 = sub_1271f48(x21);
                if (((call_10_2) & 1) == 0) goto loc_f2b500;
            }
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            x0 = (int64_t)(call_15_1);
            if (((int32_t)(*(int32_t*)((char*)(x21) + 0xbc))) != ((int32_t)(this->m_targetGridLoc))) goto loc_f2b508;
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            x0 = (int64_t)(call_20_1);
            if (((int32_t)(*(int32_t*)((char*)(x20) + 0xb8))) != ((int32_t)(this->i32_130))) goto loc_f2b508;
        }
        loc_f2b500:
        auto call_21_1 = sub_8aeb28(this);
        x0 = (int64_t)(call_21_1);
        loc_f2b508:
        return x0;
        // 0xf2b340..0xf2b560: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 32 basic blocks (6 unwind)
    }

    // vtable[23] @ 0xf2b748 (580 bytes, 145 instructions)
    // strings: ["recover","unwrap","unwrap_quick2"]
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_23(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_5 = 0, local_7 = 0, local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x9 = (int64_t)((v0_1 - 4));
        if ((uint64_t)(x9) <= (uint64_t)(9)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bf8760) + (x9 << 2)) + g_data_0x1bf8760)))))) { // jump table @ 0x1bf8760
                case 0: goto loc_f2b7a0;
                case 1: case 4: case 5: case 6: case 7: case 8: goto loc_f2b92c;
                case 2: goto loc_f2b868;
                case 3: goto loc_f2b7f8;
                case 9: goto loc_f2b8d0;
                default: goto loc_f2b92c;
            }
            loc_f2b7a0:
            if (((int32_t)(*(int32_t*)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1))))) == 0x70617277) {
                local_8 = 0;
                local_10 = 0;
                local_0 = 12;
                local_5 = 30575;
                local_1 = 0x72727562;
                local_7 = 0;
                auto call_3_1 = sub_1232824(this, sp, 0);
                x0 = (int64_t)(call_3_1);
                loc_f2b854:
                if (((local_0) & 1) != 0) {
                    auto call_7_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_7_1);
                }
            }
        }
        loc_f2b92c:
        return x0;
        loc_f2b7f8:
        auto call_4_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "recover", 7);
        x0 = (int64_t)(call_4_1);
        if (((int32_t)(x0)) == 0) {
            sub_f2b98c(this);
            local_8 = 0;
            local_10 = 0;
            local_0 = 12;
            local_5 = 28769;
            local_1 = 0x72776e75;
            local_7 = 0;
            auto call_5_2 = sub_1232824(this, sp, 0);
            x0 = (int64_t)(call_5_2);
            goto loc_f2b854;
        }
        goto loc_f2b92c;
        loc_f2b868:
        auto call_8_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "unwrap", 6);
        x0 = (int64_t)(call_8_1);
        if (((int32_t)(x0)) == 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&this->m_owner);
            local_0 = (int64_t)(*(int64_t*)(&this->m_targetGridLoc));
            sub_f22008(*(int64_t*)((char*)(x20) + 0x80), sp);
            sub_f223f8(*(int64_t*)((char*)(x20) + 0x80));
            loc_f2b924:
            auto call_16_1 = sub_8aeb28(this);
            x0 = (int64_t)(call_16_1);
        }
        goto loc_f2b92c;
        loc_f2b8d0:
        auto call_12_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "unwrap_quick2", 13);
        x0 = (int64_t)(call_12_1);
        if (((int32_t)(x0)) == 0) {
            goto loc_f2b924;
        }
        goto loc_f2b92c;
        // 0xf2b748..0xf2b98c: 145 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // vtable[24] @ 0xf2874c (9440 bytes, 2360 instructions)
    // strings: ["onPopAnimCommand","potatomine_stem","potatomine_rock_03","potatomine_rock_02","potatomine_rock_01","potatomine_mouth","potatomine_eye","potatomine_dirt_right","potatomine","potatomine_dirt_left","potatomine_dirt_front","potatomine_dirt_back","potatomine_bulb_lit","potatomine_bulb","potatomine_base","_potatomine_attack","_potatomine_antenna_idle","_potatomine_antenna_attack","prpotato_spike4_light","prpotato_spike4","prpotato_spike3_light","prpotato_spike3","prpotato_spike2_light","prpotato_spike2","prpotato_spike1_light","prpotato_spike1","prpotato_mouth","prpotato_eyer","prpotato_eyel","prpotato_body","prpotato_attack","potatomine_dirt_right2","potatomine_dirt_left2","primalpotatomine","potatomine_dirt_front2","potatomine_dirt_back2","mc_cherrybomb_stem","mc_cherrybomb_spark","mc_cherrybomb_pupil","mc_cherrybomb_mouth_04","mc_cherrybomb_mouth_03","mc_cherrybomb_mouth_02","mc_cherrybomb_mouth_01","cherrybomb","mc_cherrybomb_leaf","mc_cherrybomb_head_right","mc_cherrybomb_head_left","mc_cherrybomb_eye_wide","mc_cherrybomb_eye_right","mc_cherrybomb_eye_left","mc_cherrybomb_brow_wide_03","mc_cherrybomb_brow_wide_02","mc_cherrybomb_brow_wide_01","mc_cherrybomb_brow_right","mc_cherrybomb_brow_left","_CherryBomb_attack","grapeshotface7_white","grapeshotface7","grapeshotface_white","grapeshotfac","grapeshot_pupil2","grapeshot_stem","grapeshot_shine","grapeshot_mid_burst","grapeshot_pupil","grapeshot","grapeshot_leaf","grapeshot_graperight2_right","grapeshot_graperight2_mouth","grapeshot_graperight2_eyeleft","grapeshot_graperight_mouth","grapeshot_graperight_eye","grapeshot_grapeleft2_mouth","grapeshot_grapeleft2_eyeleft","grapeshot_grapecenter_mouth","grapeshot_face8_white","grapeshot_face8","grapeshot_face6_white","grapeshot_face6","grapeshot_grapebottom_eyeright","grapeshot_face5_white","grapeshot_face5","grapeshot_face4_white","grapeshot_face4","grapeshot_centergrape_eyeright","grapeshot_bodyshadow2","grapeshot_bodyshadow1","grapeshot_base","grapeshot_backgrape","grapeshot_attack","grape2_eyeblink2","grape2_body","grape1_face","grape1_explode","grape_mouth1","front blink","grapeshot_centergrape_eyeleft","eyeblink4","eyeblink3"]
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_100 = 0, local_110 = 0, local_118 = 0, local_120 = 0, local_128 = 0, local_130 = 0, local_138 = 0, local_140 = 0, local_148 = 0, local_150 = 0, local_158 = 0, local_160 = 0, local_168 = 0, local_170 = 0, local_173 = 0, local_174 = 0, local_178 = 0, local_180 = 0, local_188 = 0, local_190 = 0, local_198 = 0, local_1a0 = 0, local_1a8 = 0, local_1b0 = 0, local_1b8 = 0, local_1c0 = 0, local_1c8 = 0, local_1d0 = 0, local_1d6 = 0, local_1d8 = 0, local_1e0 = 0, local_1e8 = 0, local_1f0 = 0, local_1f8 = 0, local_20 = 0, local_200 = 0, local_208 = 0, local_210 = 0, local_218 = 0, local_220 = 0, local_228 = 0, local_230 = 0, local_238 = 0, local_240 = 0, local_248 = 0, local_250 = 0, local_258 = 0, local_260 = 0, local_268 = 0, local_270 = 0, local_278 = 0, local_280 = 0, local_288 = 0, local_290 = 0, local_298 = 0, local_2a0 = 0, local_2a8 = 0, local_2b0 = 0, local_2b8 = 0, local_2c0 = 0, local_2c8 = 0, local_2d0 = 0, local_2d8 = 0, local_2e0 = 0, local_2e8 = 0, local_2f0 = 0, local_30 = 0, local_350 = 0, local_380 = 0, local_3b0 = 0, local_3c8 = 0, local_3e0 = 0, local_40 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0, local_f8 = 0, local_m48 = 0, local_m58 = 0, local_m60 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_128);
        RtWeakPtr_CopyAssign_0x14d920c(&local_128, arg1);
        RtWeakPtr_Reset_0x14d9154(&local_128);
        auto v0_4 = (((uint64_t)(uint32_t)(((int32_t)(((int32_t)(((int32_t)(arg2)))))))) | (((uint64_t)(uint32_t)(((int32_t)(((int32_t)(arg3)))))) << 32));
        this->m_attackType = 0;
        *(int64_t*)(&this->m_targetGridLoc) = v0_4;
        sub_14d90e4(&local_130, 0, /* sret_x8= */ &this->m_targetGridLoc);
        sub_14d91c8(&this->m_owner, &local_130);
        RtWeakPtr_Reset_0x14d9154(&local_130);
        auto call_0_8 = sub_5ec398(this);
        RtWeakPtr_InitNull_0x14d90dc(&local_118);
        RtWeakPtr_CopyAssign_0x14d920c(&local_118, &this->m_thisPtr);
        sub_14d90fc(&local_120, &local_118);
        local_130 = 0;
        local_138 = 0;
        local_140 = 0;
        local_130 = 32;
        *(__int128*)((char*)(&local_100) + 0x31) = *(__int128*)("onPopAnimCommand");
        sub_f04740(&local_m60, &local_120, &local_130);
        sub_9dbc40(call_0_8, &local_m60);
        x21 = (int64_t)(&local_100);
        if (((local_m58) & 1) != 0) {
            operator_delete@plt(local_m48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_m60);
        x25 = (int64_t)(&local_130);
        if (((local_130) & 1) != 0) {
            operator_delete@plt(local_140);
        }
        RtWeakPtr_Reset_0x14d9154(&local_120);
        RtWeakPtr_Reset_0x14d9154(&local_118);
        local_100 = 0;
        local_110 = 0;
        local_100 = 20;
        *(uint16_t*)((char*)(x21) + 0x9) = 25966;
        local_130 = 0;
        local_138 = 0;
        local_138 = (int64_t)(*(int64_t*)((char*)("potatomine_stem") + 0x7));
        local_140 = 0;
        local_148 = 0;
        local_130 = 30;
        *(int64_t*)((char*)(x21) + 0x31) = *(int64_t*)("potatomine_stem");
        local_140 = 0;
        local_150 = 0;
        local_158 = 0;
        local_148 = 36;
        *(__int128*)((char*)(x21) + 0x49) = *(__int128*)("potatomine_rock_03");
        *(uint16_t*)((char*)(x21) + 0x59) = 13104;
        local_160 = 0;
        local_168 = 0;
        local_170 = 0;
        local_178 = 0;
        local_160 = 36;
        *(__int128*)((char*)(x21) + 0x61) = *(__int128*)("potatomine_rock_02");
        *(uint16_t*)((char*)(x21) + 0x71) = 12848;
        local_173 = 0;
        local_180 = 0;
        local_188 = 0;
        local_178 = 36;
        *(uint16_t*)((char*)(x21) + 0x89) = 12592;
        *(__int128*)((char*)(x21) + 0x79) = *(__int128*)("potatomine_rock_01");
        local_190 = 0;
        local_198 = 0;
        local_190 = 32;
        local_1a0 = 0;
        *(__int128*)((char*)(x21) + 0x91) = *(__int128*)("potatomine_mouth");
        local_1b8 = 0;
        local_1c0 = 0;
        local_1a8 = 28;
        *(int64_t*)((char*)(x21) + 0xaf) = *(int64_t*)((char*)("potatomine_eye") + 0x6);
        *(int64_t*)((char*)(x21) + 0xa9) = *(int64_t*)("potatomine_eye");
        local_1c8 = 0;
        local_1d0 = 0;
        local_1c0 = 42;
        *(int64_t*)((char*)(x21) + 0xce) = *(int64_t*)((char*)("potatomine_dirt_right") + 0xd);
        *(__int128*)((char*)(x21) + 0xc1) = *(__int128*)("potatomine_dirt_right");
        *(int64_t*)((char*)(x21) + 0x1) = *(int64_t*)("potatomine");
        local_1d6 = 0;
        local_1d8 = 0;
        local_1e0 = 0;
        local_1e8 = 0;
        local_1f0 = 0;
        local_1d8 = 40;
        *(int32_t*)((char*)(x21) + 0xe9) = 0x7466656c;
        *(__int128*)((char*)(x21) + 0xd9) = *(__int128*)("potatomine_dirt_left");
        local_1f0 = 42;
        local_1f8 = 0;
        local_200 = 0;
        *(int64_t*)((char*)(x21) + 0xfe) = *(int64_t*)((char*)("potatomine_dirt_front") + 0xd);
        *(__int128*)((char*)(x21) + 0xf1) = *(__int128*)("potatomine_dirt_front");
        local_208 = 0;
        local_208 = 40;
        local_218 = 0;
        local_210 = 0;
        *(int32_t*)((char*)(x25) + 0xe9) = 0x6b636162;
        *(__int128*)((char*)(x25) + 0xd9) = *(__int128*)("potatomine_dirt_back");
        local_220 = 0;
        local_220 = 38;
        local_230 = 0;
        local_228 = 0;
        *(uint16_t*)(((char*)(&local_130) + 257)) = 26988;
        *(__int128*)((char*)(x25) + 0xf1) = *(__int128*)("potatomine_bulb_lit");
        local_238 = 0;
        local_248 = 0;
        local_240 = 0;
        local_238 = 30;
        *(int64_t*)(((char*)(&local_130) + 265)) = *(int64_t*)("potatomine_bulb");
        local_240 = (int64_t)(*(int64_t*)((char*)("potatomine_bulb") + 0x7));
        local_250 = 0;
        local_250 = 30;
        local_248 = 0;
        local_260 = 0;
        local_258 = 0;
        *(int64_t*)(((char*)(&local_130) + 289)) = *(int64_t*)("potatomine_base");
        local_258 = (int64_t)(*(int64_t*)((char*)("potatomine_base") + 0x7));
        local_260 = 0;
        local_268 = 0;
        local_278 = 0;
        local_270 = 0;
        local_268 = 36;
        *(__int128*)(((char*)(&local_130) + 313)) = *(__int128*)("_potatomine_attack");
        *(uint16_t*)(((char*)(&local_130) + 329)) = 27491;
        local_280 = 0;
        local_290 = 0;
        local_288 = 0;
        auto call_4_3 = operator_new@plt(32);
        local_290 = (int64_t)(call_4_3);
        *(uint8_t*)((char*)(call_4_3) + 0x18) = 0;
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(__int128*)((char*)(x25) + 0x150) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_4_3) + 0x10) = *(int64_t*)((char*)("_potatomine_antenna_idle") + 0x10);
        *(__int128*)(call_4_3) = *(__int128*)("_potatomine_antenna_idle");
        local_2a0 = 0;
        local_298 = 0;
        local_2a8 = 0;
        auto call_4_4 = operator_new@plt(32);
        local_2a8 = (int64_t)(call_4_4);
        *(uint8_t*)((char*)(call_4_4) + 0x1a) = 0;
        local_e8 = 0;
        local_f0 = 0;
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)(((char*)(&local_130) + 360)) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_4_4) + 0xa) = *(__int128*)((char*)("_potatomine_antenna_attack") + 0xa);
        *(__int128*)(call_4_4) = *(__int128*)("_potatomine_antenna_attack");
        local_f8 = 0;
        auto call_4_5 = operator_new@plt(0x180, /* sret_x8= */ ((char*)(&local_130) + 360));
        local_f8 = (int64_t)((call_4_5 + 384));
        x20 = (int64_t)(call_4_5);
        x26 = 0;
        x27 = (int64_t)(&local_130);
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
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_f2a4d0;
                x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                    x20 = (int64_t)((x20 + 0x1));
                    if (x21 != 0) goto loc_f28c48;
                    goto loc_f28c58;
                }
                auto call_11_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x20) + 0x8) = x21;
                *(int64_t*)((char*)(x20) + 0x10) = call_11_1;
                *(int64_t*)(x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
                x20 = (int64_t)(call_11_1);
                loc_f28c48:
                memcpy@plt(x20, x22, x21);
                loc_f28c58:
                *(uint8_t*)((char*)(x20) + x21) = 0;
            }
            x20 = (int64_t)((x20 + 24));
            x26 = (int64_t)((x26 + 24));
        } while (x26 != 384);
        sub_f2ac2c(this, &local_100, &local_e8);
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
                goto loc_f28cc4;
            }
            x0 = (int64_t)(x20);
            loc_f28cc4:
            operator_delete@plt(x0);
        }
        if (((local_298) & 1) == 0) {
            if (((local_280) & 1) != 0) goto loc_f29180;
            loc_f28cdc: // loop header
            if (((local_268) & 1) != 0) goto loc_f29190;
            loc_f28ce4: // loop header
            if (((local_250) & 1) != 0) goto loc_f291a0;
            loc_f28cec: // loop header
            if (((local_238) & 1) != 0) goto loc_f291b0;
            loc_f28cf4: // loop header
            if (((local_220) & 1) != 0) goto loc_f291c0;
            loc_f28cfc: // loop header
            if (((local_208) & 1) != 0) goto loc_f291d0;
            loc_f28d04: // loop header
            if (((local_1f0) & 1) != 0) goto loc_f291e0;
            loc_f28d0c: // loop header
            if (((local_1d8) & 1) != 0) goto loc_f291f0;
            loc_f28d14: // loop header
            if (((local_1c0) & 1) != 0) goto loc_f29200;
            loc_f28d1c: // loop header
            if (((local_1a8) & 1) != 0) goto loc_f29210;
            loc_f28d24: // loop header
            if (((local_190) & 1) != 0) goto loc_f29220;
            loc_f28d2c: // loop header
            if (((local_178) & 1) != 0) goto loc_f29230;
            loc_f28d34: // loop header
            if (((local_160) & 1) != 0) goto loc_f29240;
            loc_f28d3c: // loop header
            if (((local_148) & 1) != 0) goto loc_f29250;
            loc_f28d44: // loop header
            if (((local_130) & 1) != 0) goto loc_f29260;
            loc_f28d4c: // loop header
            if (((local_100) & 1) != 0) {
                loc_f28d54: // loop header
                operator_delete@plt(local_110);
            }
            loc_f28d5c: // loop header
            local_130 = 0;
            local_138 = 0;
            local_140 = 0;
            local_148 = 0;
            local_130 = 42;
            *(int64_t*)((char*)(x25) + 0xe) = *(int64_t*)((char*)("prpotato_spike4_light") + 0xd);
            *(__int128*)((char*)(x25) + 0x1) = *(__int128*)("prpotato_spike4_light");
            local_150 = 0;
            local_158 = 0;
            local_148 = 30;
            local_150 = (int64_t)(*(int64_t*)((char*)("prpotato_spike4") + 0x7));
            *(int64_t*)((char*)(x25) + 0x19) = *(int64_t*)("prpotato_spike4");
            local_158 = 0;
            local_160 = 0;
            local_168 = 0;
            local_170 = 0;
            local_178 = 0;
            local_160 = 42;
            *(int64_t*)((char*)(x25) + 0x3e) = *(int64_t*)((char*)("prpotato_spike3_light") + 0xd);
            *(__int128*)((char*)(x25) + 0x31) = *(__int128*)("prpotato_spike3_light");
            local_180 = 0;
            local_188 = 0;
            local_180 = (int64_t)(*(int64_t*)((char*)("prpotato_spike3") + 0x7));
            local_178 = 30;
            *(int64_t*)((char*)(x25) + 0x49) = *(int64_t*)("prpotato_spike3");
            local_188 = 0;
            local_190 = 0;
            local_198 = 0;
            local_1a0 = 0;
            local_1a8 = 0;
            local_190 = 42;
            *(int64_t*)((char*)(x25) + 0x6e) = *(int64_t*)((char*)("prpotato_spike2_light") + 0xd);
            *(__int128*)((char*)(x25) + 0x61) = *(__int128*)("prpotato_spike2_light");
            local_1b0 = 0;
            local_1b8 = 0;
            local_1a8 = 30;
            local_1b0 = (int64_t)(*(int64_t*)((char*)("prpotato_spike2") + 0x7));
            *(int64_t*)((char*)(x25) + 0x79) = *(int64_t*)("prpotato_spike2");
            local_1b8 = 0;
            local_1c0 = 0;
            local_1c8 = 0;
            local_1d0 = 0;
            local_1d8 = 0;
            local_1c0 = 42;
            *(int64_t*)((char*)(x25) + 0x9e) = *(int64_t*)((char*)("prpotato_spike1_light") + 0xd);
            *(__int128*)((char*)(x25) + 0x91) = *(__int128*)("prpotato_spike1_light");
            local_1d6 = 0;
            local_1e0 = 0;
            local_1e8 = 0;
            local_1d8 = 30;
            local_1e0 = (int64_t)(*(int64_t*)((char*)("prpotato_spike1") + 0x7));
            *(int64_t*)((char*)(x25) + 0xa9) = *(int64_t*)("prpotato_spike1");
            local_1f0 = 28;
            local_1e8 = 0;
            local_200 = 0;
            *(int64_t*)((char*)(x25) + 0xc7) = *(int64_t*)((char*)("prpotato_mouth") + 0x6);
            *(int64_t*)((char*)(x25) + 0xc1) = *(int64_t*)("prpotato_mouth");
            local_208 = 0;
            local_218 = 0;
            local_210 = 0;
            local_208 = 26;
            *(int64_t*)((char*)(x25) + 0xde) = *(int64_t*)((char*)("prpotato_eyer") + 0x5);
            *(int64_t*)((char*)(x25) + 0xd9) = *(int64_t*)("prpotato_eyer");
            local_220 = 0;
            local_230 = 0;
            local_228 = 0;
            local_220 = 26;
            *(int64_t*)((char*)(x25) + 0xf6) = *(int64_t*)((char*)("prpotato_eyel") + 0x5);
            *(int64_t*)((char*)(x25) + 0xf1) = *(int64_t*)("prpotato_eyel");
            local_238 = 0;
            local_238 = 26;
            local_248 = 0;
            local_240 = 0;
            *(int64_t*)(((char*)(&local_130) + 270)) = *(int64_t*)((char*)("prpotato_body") + 0x5);
            *(int64_t*)(((char*)(&local_130) + 265)) = *(int64_t*)("prpotato_body");
            local_250 = 0;
            local_250 = 30;
            local_260 = 0;
            local_258 = 0;
            *(int64_t*)(((char*)(&local_130) + 289)) = *(int64_t*)("prpotato_attack");
            local_258 = (int64_t)(*(int64_t*)((char*)("prpotato_attack") + 0x7));
            local_260 = 0;
            local_268 = 44;
            *(int64_t*)(((char*)(&local_130) + 327)) = *(int64_t*)((char*)("potatomine_dirt_right2") + 0xe);
            *(__int128*)(((char*)(&local_130) + 313)) = *(__int128*)("potatomine_dirt_right2");
            local_280 = 0;
            local_290 = 0;
            local_288 = 0;
            local_280 = 42;
            *(int64_t*)(((char*)(&local_130) + 350)) = *(int64_t*)((char*)("potatomine_dirt_left2") + 0xd);
            *(__int128*)(((char*)(&local_130) + 337)) = *(__int128*)("potatomine_dirt_left2");
            std::string sso_d0 = "primalpotatomine";
            local_d0 = 32;
            local_298 = 44;
            *(int64_t*)(((char*)(&local_130) + 375)) = *(int64_t*)((char*)("potatomine_dirt_front2") + 0xe);
            *(__int128*)(((char*)(&local_130) + 361)) = *(__int128*)("potatomine_dirt_front2");
            local_b8 = 0;
            local_c8 = 0;
            local_2b0 = 0;
            local_2c0 = 0;
            local_2b8 = 0;
            local_2b0 = 42;
            *(int64_t*)(((char*)(&local_130) + 398)) = *(int64_t*)((char*)("potatomine_dirt_back2") + 0xd);
            *(__int128*)(((char*)(&local_130) + 385)) = *(__int128*)("potatomine_dirt_back2");
            local_c0 = 0;
            auto call_42_1 = operator_new@plt(408, /* sret_x8= */ ((char*)(&local_130) + 361));
            local_c8 = (int64_t)((call_42_1 + 408));
            x20 = (int64_t)(call_42_1);
            x26 = (int64_t)(&local_130);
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
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_f2a4d8;
                    x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                        x20 = (int64_t)((x20 + 0x1));
                        if (x21 != 0) goto loc_f290f8;
                        goto loc_f29108;
                    }
                    auto call_49_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    *(int64_t*)((char*)(x20) + 0x8) = x21;
                    *(int64_t*)((char*)(x20) + 0x10) = call_49_1;
                    *(int64_t*)(x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
                    x20 = (int64_t)(call_49_1);
                    loc_f290f8:
                    memcpy@plt(x20, x22, x21);
                    loc_f29108:
                    *(uint8_t*)((char*)(x20) + x21) = 0;
                }
                x20 = (int64_t)((x20 + 24));
                x27 = (int64_t)((x27 + 24));
            } while (x27 != 408);
            sub_f2ac2c(this, &local_d0, &local_b8);
            if (x20 == 0) goto loc_f29280;
            x8 = (int64_t)(local_c0);
            if (x8 == x20) goto loc_f29274;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(local_b8);
            goto loc_f29278;
        }
        operator_delete@plt(local_2a8);
        if (((local_280) & 1) == 0) goto loc_f28cdc;
        loc_f29180:
        operator_delete@plt(local_290);
        if (((local_268) & 1) == 0) goto loc_f28ce4;
        loc_f29190:
        operator_delete@plt(local_278);
        if (((local_250) & 1) == 0) goto loc_f28cec;
        loc_f291a0:
        operator_delete@plt(local_260);
        if (((local_238) & 1) == 0) goto loc_f28cf4;
        loc_f291b0:
        operator_delete@plt(local_248);
        if (((local_220) & 1) == 0) goto loc_f28cfc;
        loc_f291c0:
        operator_delete@plt(local_230);
        if (((local_208) & 1) == 0) goto loc_f28d04;
        loc_f291d0:
        operator_delete@plt(local_218);
        if (((local_1f0) & 1) == 0) goto loc_f28d0c;
        loc_f291e0:
        operator_delete@plt(local_200);
        if (((local_1d8) & 1) == 0) goto loc_f28d14;
        loc_f291f0:
        operator_delete@plt(local_1e8);
        if (((local_1c0) & 1) == 0) goto loc_f28d1c;
        loc_f29200:
        operator_delete@plt(local_1d0);
        if (((local_1a8) & 1) == 0) goto loc_f28d24;
        loc_f29210:
        operator_delete@plt(local_1b8);
        if (((local_190) & 1) == 0) goto loc_f28d2c;
        loc_f29220:
        operator_delete@plt(local_1a0);
        if (((local_178) & 1) == 0) goto loc_f28d34;
        loc_f29230:
        operator_delete@plt(local_188);
        if (((local_160) & 1) == 0) goto loc_f28d3c;
        loc_f29240:
        operator_delete@plt(local_170);
        if (((local_148) & 1) == 0) goto loc_f28d44;
        loc_f29250:
        operator_delete@plt(local_158);
        if (((local_130) & 1) == 0) goto loc_f28d4c;
        loc_f29260:
        operator_delete@plt(local_140);
        if (((local_100) & 1) != 0) goto loc_f28d54;
        goto loc_f28d5c;
        loc_f29274:
        x0 = (int64_t)(x20);
        loc_f29278:
        operator_delete@plt(x0);
        loc_f29280:
        if (((local_2b0) & 1) == 0) {
            if (((local_298) & 1) != 0) goto loc_f29838;
            loc_f29290: // loop header
            if (((local_280) & 1) != 0) goto loc_f29848;
            loc_f29298: // loop header
            if (((local_268) & 1) != 0) goto loc_f29858;
            loc_f292a0: // loop header
            if (((local_250) & 1) != 0) goto loc_f29868;
            loc_f292a8: // loop header
            if (((local_238) & 1) != 0) goto loc_f29878;
            loc_f292b0: // loop header
            if (((local_220) & 1) != 0) goto loc_f29888;
            loc_f292b8: // loop header
            if (((local_208) & 1) != 0) goto loc_f29898;
            loc_f292c0: // loop header
            if (((local_1f0) & 1) != 0) goto loc_f298a8;
            loc_f292c8: // loop header
            if (((local_1d8) & 1) != 0) goto loc_f298b8;
            loc_f292d0: // loop header
            if (((local_1c0) & 1) != 0) goto loc_f298c8;
            loc_f292d8: // loop header
            if (((local_1a8) & 1) != 0) goto loc_f298d8;
            loc_f292e0: // loop header
            if (((local_190) & 1) != 0) goto loc_f298e8;
            loc_f292e8: // loop header
            if (((local_178) & 1) != 0) goto loc_f298f8;
            loc_f292f0: // loop header
            if (((local_160) & 1) != 0) goto loc_f29908;
            loc_f292f8: // loop header
            if (((local_148) & 1) != 0) goto loc_f29918;
            loc_f29300: // loop header
            if (((local_130) & 1) != 0) goto loc_f29928;
            loc_f29308: // loop header
            if (((local_d0) & 1) != 0) {
                loc_f29310: // loop header
                operator_delete@plt(local_e0);
            }
            loc_f29318: // loop header
            local_a0 = 0;
            local_a0 = 20;
            local_130 = 0;
            local_138 = 0;
            local_140 = 0;
            local_148 = 0;
            local_130 = 36;
            *(uint16_t*)((char*)(x25) + 0x11) = 28005;
            *(__int128*)((char*)(x25) + 0x1) = *(__int128*)("mc_cherrybomb_stem");
            local_150 = 0;
            local_158 = 0;
            local_148 = 38;
            *(__int128*)((char*)(x25) + 0x19) = *(__int128*)("mc_cherrybomb_spark");
            *(int32_t*)((char*)(x25) + 0x29) = 0x6b7261;
            local_170 = 0;
            local_173 = 108;
            local_160 = 0;
            local_168 = 0;
            local_160 = 38;
            *(__int128*)((char*)(x25) + 0x31) = *(__int128*)("mc_cherrybomb_pupil");
            *(uint16_t*)((char*)(x25) + 0x41) = 26992;
            local_174 = 0;
            local_178 = 44;
            *(int64_t*)((char*)(x25) + 0x57) = *(int64_t*)((char*)("mc_cherrybomb_mouth_04") + 0xe);
            *(__int128*)((char*)(x25) + 0x49) = *(__int128*)("mc_cherrybomb_mouth_04");
            local_190 = 44;
            *(int64_t*)((char*)(x25) + 0x6f) = *(int64_t*)((char*)("mc_cherrybomb_mouth_03") + 0xe);
            *(__int128*)((char*)(x25) + 0x61) = *(__int128*)("mc_cherrybomb_mouth_03");
            local_1a8 = 44;
            *(int64_t*)((char*)(x25) + 0x87) = *(int64_t*)((char*)("mc_cherrybomb_mouth_02") + 0xe);
            *(__int128*)((char*)(x25) + 0x79) = *(__int128*)("mc_cherrybomb_mouth_02");
            local_1c0 = 44;
            *(int64_t*)((char*)(x25) + 0x9f) = *(int64_t*)((char*)("mc_cherrybomb_mouth_01") + 0xe);
            *(__int128*)((char*)(x25) + 0x91) = *(__int128*)("mc_cherrybomb_mouth_01");
            std::string sso_a0 = "cherrybomb";
            local_1d8 = 0;
            local_1e0 = 0;
            local_1e8 = 0;
            local_1f0 = 0;
            local_1d8 = 36;
            *(__int128*)((char*)(x25) + 0xa9) = *(__int128*)("mc_cherrybomb_leaf");
            *(uint16_t*)((char*)(x25) + 0xb9) = 26209;
            local_1f8 = 0;
            local_200 = 0;
            auto call_98_1 = operator_new@plt(32);
            local_200 = (int64_t)(call_98_1);
            *(__int128*)((char*)(x25) + 0xc0) = *(__int128*)(&local_30);
            *(uint8_t*)((char*)(call_98_1) + 0x18) = 0;
            local_210 = 0;
            local_208 = 0;
            local_218 = 0;
            *(int64_t*)((char*)(call_98_1) + 0x10) = *(int64_t*)((char*)("mc_cherrybomb_head_right") + 0x10);
            *(__int128*)(call_98_1) = *(__int128*)("mc_cherrybomb_head_right");
            auto call_98_2 = operator_new@plt(32);
            *(int64_t*)((char*)(call_98_2) + 0xf) = *(int64_t*)((char*)("mc_cherrybomb_head_left") + 0xf);
            *(__int128*)(call_98_2) = *(__int128*)("mc_cherrybomb_head_left");
            local_218 = (int64_t)(call_98_2);
            *(uint8_t*)((char*)(call_98_2) + 0x17) = 0;
            *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
            *(__int128*)((char*)(x25) + 0xd8) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
            local_220 = 44;
            *(__int128*)((char*)(x25) + 0xf1) = *(__int128*)("mc_cherrybomb_eye_wide");
            *(int64_t*)((char*)(x25) + 0xff) = *(int64_t*)((char*)("mc_cherrybomb_eye_wide") + 0xe);
            local_248 = 0;
            local_240 = 0;
            local_238 = 0;
            auto call_98_3 = operator_new@plt(32);
            *(int64_t*)((char*)(call_98_3) + 0xf) = *(int64_t*)((char*)("mc_cherrybomb_eye_right") + 0xf);
            *(__int128*)(call_98_3) = *(__int128*)("mc_cherrybomb_eye_right");
            local_248 = (int64_t)(call_98_3);
            *(__int128*)(((char*)(&local_130) + 264)) = *(__int128*)(&local_20);
            *(uint8_t*)((char*)(call_98_3) + 0x17) = 0;
            local_250 = 44;
            *(__int128*)(((char*)(&local_130) + 289)) = *(__int128*)("mc_cherrybomb_eye_left");
            *(int64_t*)(((char*)(&local_130) + 303)) = *(int64_t*)((char*)("mc_cherrybomb_eye_left") + 0xe);
            local_278 = 0;
            local_270 = 0;
            local_268 = 0;
            auto call_98_4 = operator_new@plt(32);
            local_278 = (int64_t)(call_98_4);
            *(__int128*)(((char*)(&local_130) + 312)) = *(__int128*)(&local_40);
            *(uint8_t*)((char*)(call_98_4) + 0x1a) = 0;
            local_288 = 0;
            local_280 = 0;
            local_290 = 0;
            *(__int128*)((char*)(call_98_4) + 0xa) = *(__int128*)((char*)("mc_cherrybomb_brow_wide_03") + 0xa);
            *(__int128*)(call_98_4) = *(__int128*)("mc_cherrybomb_brow_wide_03");
            auto call_98_5 = operator_new@plt(32, /* sret_x8= */ ((char*)(&local_130) + 312));
            local_290 = (int64_t)(call_98_5);
            *(__int128*)((char*)(x25) + 0x150) = *(__int128*)(&local_40);
            *(uint8_t*)((char*)(call_98_5) + 0x1a) = 0;
            local_2a0 = 0;
            local_298 = 0;
            local_2a8 = 0;
            *(__int128*)((char*)(call_98_5) + 0xa) = *(__int128*)((char*)("mc_cherrybomb_brow_wide_02") + 0xa);
            *(__int128*)(call_98_5) = *(__int128*)("mc_cherrybomb_brow_wide_02");
            auto call_98_6 = operator_new@plt(32);
            local_2a8 = (int64_t)(call_98_6);
            *(uint8_t*)((char*)(call_98_6) + 0x1a) = 0;
            *(__int128*)(((char*)(&local_130) + 360)) = *(__int128*)(&local_40);
            local_2b8 = 0;
            local_2b0 = 0;
            local_2c0 = 0;
            *(__int128*)((char*)(call_98_6) + 0xa) = *(__int128*)((char*)("mc_cherrybomb_brow_wide_01") + 0xa);
            *(__int128*)(call_98_6) = *(__int128*)("mc_cherrybomb_brow_wide_01");
            auto call_98_7 = operator_new@plt(32, /* sret_x8= */ ((char*)(&local_130) + 360));
            local_2c0 = (int64_t)(call_98_7);
            *(__int128*)((char*)(x25) + 0x180) = *(__int128*)(&local_30);
            *(uint8_t*)((char*)(call_98_7) + 0x18) = 0;
            local_2d0 = 0;
            local_2c8 = 0;
            local_2d8 = 0;
            *(int64_t*)((char*)(call_98_7) + 0x10) = *(int64_t*)((char*)("mc_cherrybomb_brow_right") + 0x10);
            *(__int128*)(call_98_7) = *(__int128*)("mc_cherrybomb_brow_right");
            auto call_98_8 = operator_new@plt(32);
            local_2d8 = (int64_t)(call_98_8);
            *(__int128*)(((char*)(&local_130) + 408)) = *(__int128*)(&local_20);
            *(int64_t*)((char*)(call_98_8) + 0xf) = *(int64_t*)((char*)("mc_cherrybomb_brow_left") + 0xf);
            *(__int128*)(call_98_8) = *(__int128*)("mc_cherrybomb_brow_left");
            *(uint8_t*)((char*)(call_98_8) + 0x17) = 0;
            local_90 = 0;
            local_98 = 0;
            local_2e0 = 0;
            local_2f0 = 0;
            local_2e8 = 0;
            local_2e0 = 36;
            *(uint16_t*)(((char*)(&local_130) + 449)) = 27491;
            *(__int128*)(((char*)(&local_130) + 433)) = *(__int128*)("_CherryBomb_attack");
            local_88 = 0;
            auto call_98_9 = operator_new@plt(456, /* sret_x8= */ ((char*)(&local_130) + 449));
            local_98 = (int64_t)((call_98_9 + 456));
            x20 = (int64_t)(call_98_9);
            x27 = 0;
            x28 = (int64_t)(&local_130);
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
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_f2a4e0;
                    x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                        x20 = (int64_t)((x20 + 0x1));
                        if (x21 != 0) goto loc_f297b0;
                        goto loc_f297c0;
                    }
                    auto call_105_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    *(int64_t*)((char*)(x20) + 0x8) = x21;
                    *(int64_t*)((char*)(x20) + 0x10) = call_105_1;
                    *(int64_t*)(x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
                    x20 = (int64_t)(call_105_1);
                    loc_f297b0:
                    memcpy@plt(x20, x22, x21);
                    loc_f297c0:
                    *(uint8_t*)((char*)(x20) + x21) = 0;
                }
                x20 = (int64_t)((x20 + 24));
                x27 = (int64_t)((x27 + 24));
            } while (x27 != 456);
            sub_f2ac2c(this, &sso_a0, &local_88);
            if (x20 == 0) goto loc_f29948;
            x8 = (int64_t)(local_90);
            if (x8 == x20) goto loc_f2993c;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(local_88);
            goto loc_f29940;
        }
        operator_delete@plt(local_2c0);
        if (((local_298) & 1) == 0) goto loc_f29290;
        loc_f29838:
        operator_delete@plt(local_2a8);
        if (((local_280) & 1) == 0) goto loc_f29298;
        loc_f29848:
        operator_delete@plt(local_290);
        if (((local_268) & 1) == 0) goto loc_f292a0;
        loc_f29858:
        operator_delete@plt(local_278);
        if (((local_250) & 1) == 0) goto loc_f292a8;
        loc_f29868:
        operator_delete@plt(local_260);
        if (((local_238) & 1) == 0) goto loc_f292b0;
        loc_f29878:
        operator_delete@plt(local_248);
        if (((local_220) & 1) == 0) goto loc_f292b8;
        loc_f29888:
        operator_delete@plt(local_230);
        if (((local_208) & 1) == 0) goto loc_f292c0;
        loc_f29898:
        operator_delete@plt(local_218);
        if (((local_1f0) & 1) == 0) goto loc_f292c8;
        loc_f298a8:
        operator_delete@plt(local_200);
        if (((local_1d8) & 1) == 0) goto loc_f292d0;
        loc_f298b8:
        operator_delete@plt(local_1e8);
        if (((local_1c0) & 1) == 0) goto loc_f292d8;
        loc_f298c8:
        operator_delete@plt(local_1d0);
        if (((local_1a8) & 1) == 0) goto loc_f292e0;
        loc_f298d8:
        operator_delete@plt(local_1b8);
        if (((local_190) & 1) == 0) goto loc_f292e8;
        loc_f298e8:
        operator_delete@plt(local_1a0);
        if (((local_178) & 1) == 0) goto loc_f292f0;
        loc_f298f8:
        operator_delete@plt(local_188);
        if (((local_160) & 1) == 0) goto loc_f292f8;
        loc_f29908:
        operator_delete@plt(local_170);
        if (((local_148) & 1) == 0) goto loc_f29300;
        loc_f29918:
        operator_delete@plt(local_158);
        if (((local_130) & 1) == 0) goto loc_f29308;
        loc_f29928:
        operator_delete@plt(local_140);
        if (((local_d0) & 1) != 0) goto loc_f29310;
        goto loc_f29318;
        loc_f2993c:
        x0 = (int64_t)(x20);
        loc_f29940:
        operator_delete@plt(x0);
        loc_f29948:
        x20 = 456;
        x21 = (int64_t)(&local_130);
        do {
            x8 = (int64_t)((x21 + x20));
            if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
            }
            x20 = (int64_t)((x20 - 24));
        } while (x20 != 0);
        local_130 = 0;
        local_138 = 0;
        local_130 = 40;
        local_140 = 0;
        *(__int128*)((char*)(x25) + 0x1) = *(__int128*)("grapeshotface7_white");
        *(int32_t*)((char*)(x25) + 0x11) = 0x65746968;
        local_70 = 0;
        local_70 = 18;
        local_158 = 0;
        local_160 = 0;
        local_148 = 28;
        *(int64_t*)((char*)(x25) + 0x19) = *(int64_t*)("grapeshotface7");
        *(int64_t*)((char*)(x25) + 0x1f) = *(int64_t*)((char*)("grapeshotface7") + 0x6);
        local_168 = 0;
        local_170 = 0;
        local_160 = 38;
        *(uint16_t*)((char*)(x25) + 0x41) = 29801;
        *(__int128*)((char*)(x25) + 0x31) = *(__int128*)("grapeshotface_white");
        local_178 = 0;
        local_180 = 0;
        local_178 = 24;
        local_173 = 101;
        local_174 = 0;
        local_188 = 0;
        *(int64_t*)((char*)(x25) + 0x49) = *(int64_t*)("grapeshotfac");
        *(int32_t*)((char*)(x25) + 0x51) = 0x63616674;
        local_1a0 = 0;
        local_1a8 = 0;
        local_190 = 28;
        *(int64_t*)((char*)(x25) + 0x67) = *(int64_t*)((char*)("grapeshot_stem") + 0x6);
        *(int64_t*)((char*)(x25) + 0x61) = *(int64_t*)("grapeshot_stem");
        local_1b0 = 0;
        local_1b8 = 0;
        local_1a8 = 30;
        local_1b0 = (int64_t)(*(int64_t*)((char*)("grapeshot_shine") + 0x7));
        *(int64_t*)((char*)(x25) + 0x79) = *(int64_t*)("grapeshot_shine");
        local_1c0 = 0;
        local_1c8 = 0;
        local_1c0 = 32;
        local_1b8 = 0;
        local_1d0 = 0;
        local_1d8 = 0;
        *(__int128*)((char*)(x25) + 0x91) = *(__int128*)("grapeshot_pupil2");
        local_1d8 = 30;
        local_1e0 = 0;
        local_1e8 = 0;
        local_1e0 = (int64_t)(*(int64_t*)((char*)("grapeshot_pupil") + 0x7));
        *(int64_t*)((char*)(x25) + 0xa9) = *(int64_t*)("grapeshot_pupil");
        std::string sso_70 = "grapeshot";
        local_1e8 = 0;
        local_1f0 = 0;
        local_1f8 = 0;
        local_200 = 0;
        local_1f0 = 38;
        *(__int128*)((char*)(x25) + 0xc1) = *(__int128*)("grapeshot_mid_burst");
        *(uint16_t*)((char*)(x25) + 0xd1) = 29554;
        local_218 = 0;
        local_208 = 28;
        *(int64_t*)((char*)(x25) + 0xdf) = *(int64_t*)((char*)("grapeshot_leaf") + 0x6);
        *(int64_t*)((char*)(x25) + 0xd9) = *(int64_t*)("grapeshot_leaf");
        local_220 = 0;
        local_230 = 0;
        local_228 = 0;
        auto call_142_1 = operator_new@plt(32);
        local_230 = (int64_t)(call_142_1);
        *(uint8_t*)((char*)(call_142_1) + 0x1b) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(x25) + 0xf0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_142_1) + 0xb) = *(__int128*)((char*)("grapeshot_graperight2_right") + 0xb);
        *(__int128*)(call_142_1) = *(__int128*)("grapeshot_graperight2_right");
        local_240 = 0;
        local_238 = 0;
        local_248 = 0;
        auto call_142_2 = operator_new@plt(32);
        local_248 = (int64_t)(call_142_2);
        *(uint8_t*)((char*)(call_142_2) + 0x1b) = 0;
        *(__int128*)(((char*)(&local_130) + 264)) = *(__int128*)(&local_20);
        local_258 = 0;
        local_250 = 0;
        local_260 = 0;
        *(__int128*)((char*)(call_142_2) + 0xb) = *(__int128*)((char*)("grapeshot_graperight2_mouth") + 0xb);
        *(__int128*)(call_142_2) = *(__int128*)("grapeshot_graperight2_mouth");
        auto call_142_3 = operator_new@plt(32, /* sret_x8= */ ((char*)(&local_130) + 264));
        local_260 = (int64_t)(call_142_3);
        *(uint8_t*)((char*)(call_142_3) + 0x1d) = 0;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(x25) + 0x120) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_142_3) + 0xd) = *(__int128*)((char*)("grapeshot_graperight2_eyeleft") + 0xd);
        *(__int128*)(call_142_3) = *(__int128*)("grapeshot_graperight2_eyeleft");
        local_270 = 0;
        local_268 = 0;
        local_278 = 0;
        auto call_142_4 = operator_new@plt(32);
        local_278 = (int64_t)(call_142_4);
        *(uint8_t*)((char*)(call_142_4) + 0x1a) = 0;
        *(__int128*)(((char*)(&local_130) + 312)) = *(__int128*)(&local_40);
        local_288 = 0;
        local_280 = 0;
        local_290 = 0;
        *(__int128*)((char*)(call_142_4) + 0xa) = *(__int128*)((char*)("grapeshot_graperight_mouth") + 0xa);
        *(__int128*)(call_142_4) = *(__int128*)("grapeshot_graperight_mouth");
        auto call_142_5 = operator_new@plt(32, /* sret_x8= */ ((char*)(&local_130) + 312));
        local_290 = (int64_t)(call_142_5);
        *(__int128*)((char*)(x25) + 0x150) = *(__int128*)(&local_30);
        *(uint8_t*)((char*)(call_142_5) + 0x18) = 0;
        local_2a0 = 0;
        local_298 = 0;
        local_2a8 = 0;
        *(int64_t*)((char*)(call_142_5) + 0x10) = *(int64_t*)((char*)("grapeshot_graperight_eye") + 0x10);
        *(__int128*)(call_142_5) = *(__int128*)("grapeshot_graperight_eye");
        auto call_142_6 = operator_new@plt(32);
        local_2a8 = (int64_t)(call_142_6);
        *(uint8_t*)((char*)(call_142_6) + 0x1a) = 0;
        *(__int128*)(((char*)(&local_130) + 360)) = *(__int128*)(&local_40);
        local_2b8 = 0;
        local_2b0 = 0;
        local_2c0 = 0;
        *(__int128*)((char*)(call_142_6) + 0xa) = *(__int128*)((char*)("grapeshot_grapeleft2_mouth") + 0xa);
        *(__int128*)(call_142_6) = *(__int128*)("grapeshot_grapeleft2_mouth");
        auto call_142_7 = operator_new@plt(32, /* sret_x8= */ ((char*)(&local_130) + 360));
        local_2c0 = (int64_t)(call_142_7);
        *(uint8_t*)((char*)(call_142_7) + 0x1c) = 0;
        *(__int128*)((char*)(x25) + 0x180) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_142_7) + 0xc) = *(__int128*)((char*)("grapeshot_grapeleft2_eyeleft") + 0xc);
        *(__int128*)(call_142_7) = *(__int128*)("grapeshot_grapeleft2_eyeleft");
        local_2d0 = 0;
        local_2c8 = 0;
        local_2d8 = 0;
        auto call_142_8 = operator_new@plt(32);
        local_2d8 = (int64_t)(call_142_8);
        *(uint8_t*)((char*)(call_142_8) + 0x1b) = 0;
        *(__int128*)(((char*)(&local_130) + 408)) = *(__int128*)(&local_20);
        local_2e8 = 0;
        local_2e0 = 0;
        local_2f0 = 0;
        *(__int128*)((char*)(call_142_8) + 0xb) = *(__int128*)((char*)("grapeshot_grapecenter_mouth") + 0xb);
        *(__int128*)(call_142_8) = *(__int128*)("grapeshot_grapecenter_mouth");
        auto call_142_9 = operator_new@plt(32, /* sret_x8= */ ((char*)(&local_130) + 408));
        local_2f0 = (int64_t)(call_142_9);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(x25) + 0x1b0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)(((char*)(&local_130) + 456)) = 0.0;
        *(__int128*)(((char*)(&local_130) + 472)) = 0.0;
        *(int64_t*)(((char*)(&local_130) + 470)) = *(int64_t*)((char*)("grapeshot_face8_white") + 0xd);
        *(__int128*)(((char*)(&local_130) + 457)) = *(__int128*)("grapeshot_face8_white");
        *(__int128*)(((char*)(&local_130) + 488)) = 0.0;
        *(int64_t*)(((char*)(&local_130) + 481)) = *(int64_t*)("grapeshot_face8");
        *(__int128*)(((char*)(&local_130) + 504)) = 0.0;
        *(int64_t*)(((char*)(&local_130) + 518)) = *(int64_t*)((char*)("grapeshot_face6_white") + 0xd);
        *(__int128*)(((char*)(&local_130) + 505)) = *(__int128*)("grapeshot_face6_white");
        local_350 = 0;
        *(__int128*)((char*)(x25) + 0x210) = 0.0;
        *(int64_t*)(((char*)(&local_130) + 529)) = *(int64_t*)("grapeshot_face6");
        *(__int128*)((char*)(call_142_9) + 0xe) = *(__int128*)((char*)("grapeshot_grapebottom_eyeright") + 0xe);
        local_350 = 0;
        *(__int128*)(((char*)(&local_130) + 552)) = 0.0;
        *(int64_t*)(((char*)(&local_130) + 566)) = *(int64_t*)((char*)("grapeshot_face5_white") + 0xd);
        *(__int128*)(((char*)(&local_130) + 553)) = *(__int128*)("grapeshot_face5_white");
        local_380 = 0;
        *(__int128*)((char*)(x25) + 0x240) = 0.0;
        *(int64_t*)(((char*)(&local_130) + 577)) = *(int64_t*)("grapeshot_face5");
        *(__int128*)(call_142_9) = *(__int128*)("grapeshot_grapebottom_eyeright");
        local_380 = 0;
        *(__int128*)(((char*)(&local_130) + 600)) = 0.0;
        *(int64_t*)(((char*)(&local_130) + 614)) = *(int64_t*)((char*)("grapeshot_face4_white") + 0xd);
        *(uint8_t*)((char*)(call_142_9) + 0x1e) = 0;
        *(__int128*)(((char*)(&local_130) + 601)) = *(__int128*)("grapeshot_face4_white");
        local_3b0 = 0;
        *(__int128*)((char*)(x25) + 0x270) = 0.0;
        *(int64_t*)(((char*)(&local_130) + 625)) = *(int64_t*)("grapeshot_face4");
        local_3b0 = 0;
        *(__int128*)(((char*)(&local_130) + 648)) = 0.0;
        local_3c8 = 0;
        auto call_142_10 = operator_new@plt(32, /* sret_x8= */ &local_130);
        local_3c8 = (int64_t)(call_142_10);
        *(__int128*)(((char*)(&local_130) + 648)) = *(__int128*)(&local_40);
        *(uint8_t*)((char*)(call_142_10) + 0x1e) = 0;
        *(__int128*)((char*)(x25) + 0x2a0) = 0.0;
        local_3e0 = 0;
        *(__int128*)((char*)(call_142_10) + 0xe) = *(__int128*)((char*)("grapeshot_centergrape_eyeright") + 0xe);
        *(__int128*)(call_142_10) = *(__int128*)("grapeshot_centergrape_eyeright");
        auto call_142_11 = operator_new@plt(32);
        local_3e0 = (int64_t)(call_142_11);
        *(__int128*)((char*)(x25) + 0x2a0) = *(__int128*)(&local_10);
        *(__int128*)(((char*)(&local_130) + 696)) = 0.0;
        *(__int128*)(((char*)(&local_130) + 712)) = 0.0;
        *(int64_t*)(((char*)(&local_130) + 710)) = *(int64_t*)((char*)("grapeshot_bodyshadow2") + 0xd);
        *(__int128*)(((char*)(&local_130) + 697)) = *(__int128*)("grapeshot_bodyshadow2");
        *(__int128*)(((char*)(&local_130) + 728)) = 0.0;
        *(int64_t*)(((char*)(&local_130) + 734)) = *(int64_t*)((char*)("grapeshot_bodyshadow1") + 0xd);
        *(__int128*)(((char*)(&local_130) + 721)) = *(__int128*)("grapeshot_bodyshadow1");
        *(int64_t*)(((char*)(&local_130) + 751)) = *(int64_t*)((char*)("grapeshot_base") + 0x6);
        *(int64_t*)(((char*)(&local_130) + 745)) = *(int64_t*)("grapeshot_base");
        *(__int128*)((char*)(x25) + 0x300) = 0.0;
        *(uint16_t*)(((char*)(&local_130) + 785)) = 28769;
        *(__int128*)(((char*)(&local_130) + 769)) = *(__int128*)("grapeshot_backgrape");
        *(__int128*)(((char*)(&local_130) + 792)) = 0.0;
        *(__int128*)(((char*)(&local_130) + 793)) = *(__int128*)("grapeshot_attack");
        *(__int128*)((char*)(x25) + 0x330) = 0.0;
        *(__int128*)(((char*)(&local_130) + 817)) = *(__int128*)("grape2_eyeblink2");
        *(__int128*)(((char*)(&local_130) + 840)) = 0.0;
        *(uint16_t*)(((char*)(&local_130) + 849)) = 25711;
        *(int64_t*)(((char*)(&local_130) + 841)) = *(int64_t*)("grape2_body");
        *(__int128*)((char*)(x25) + 0x360) = 0.0;
        *(uint16_t*)(((char*)(&local_130) + 873)) = 25441;
        *(int64_t*)(((char*)(&local_130) + 865)) = *(int64_t*)("grape1_face");
        *(int64_t*)(((char*)(&local_130) + 895)) = *(int64_t*)((char*)("grape1_explode") + 0x6);
        *(int64_t*)(((char*)(&local_130) + 889)) = *(int64_t*)("grape1_explode");
        *(__int128*)((char*)(x25) + 0x390) = 0.0;
        *(int32_t*)(((char*)(&local_130) + 921)) = 0x31687475;
        *(int64_t*)(((char*)(&local_130) + 913)) = *(int64_t*)("grape_mouth1");
        *(__int128*)(((char*)(&local_130) + 936)) = 0.0;
        *(uint16_t*)(((char*)(&local_130) + 945)) = 28265;
        *(int64_t*)(((char*)(&local_130) + 937)) = *(int64_t*)("front blink");
        *(__int128*)((char*)(x25) + 0x3c0) = 0.0;
        *(uint16_t*)(((char*)(&local_130) + 965)) = 25705;
        *(int32_t*)(((char*)(&local_130) + 961)) = 0x6c657965;
        *(__int128*)(((char*)(&local_130) + 984)) = 0.0;
        *(uint16_t*)(((char*)(&local_130) + 989)) = 25705;
        *(int32_t*)(((char*)(&local_130) + 985)) = 0x6c657965;
        *(__int128*)((char*)(x25) + 0x3f0) = 0.0;
        *(uint16_t*)(((char*)(&local_130) + 1013)) = 25705;
        *(int32_t*)(((char*)(&local_130) + 1009)) = 0x6c657965;
        *(__int128*)(((char*)(&local_130) + 1032)) = 0.0;
        *(uint16_t*)(((char*)(&local_130) + 1037)) = 25705;
        *(int32_t*)(((char*)(&local_130) + 1033)) = 0x6c657965;
        *(__int128*)((char*)(call_142_11) + 0xd) = *(__int128*)((char*)("grapeshot_centergrape_eyeleft") + 0xd);
        *(uint8_t*)((char*)(call_142_11) + 0x1d) = 0;
        local_58 = 0;
        local_68 = 0;
        *(__int128*)(call_142_11) = *(__int128*)("grapeshot_centergrape_eyeleft");
        *(__int128*)((char*)(x25) + 0x420) = 0.0;
        *(int64_t*)(((char*)(&local_130) + 1057)) = *(int64_t*)("eyeblink4");
        *(__int128*)(((char*)(&local_130) + 1080)) = 0.0;
        *(int64_t*)(((char*)(&local_130) + 1081)) = *(int64_t*)("eyeblink3");
        local_60 = 0;
        auto call_142_12 = operator_new@plt(1104);
        local_68 = (int64_t)((call_142_12 + 1104));
        x20 = (int64_t)(call_142_12);
        x26 = (int64_t)(&local_130);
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
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_f2a4e8;
                x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                    x20 = (int64_t)((x20 + 0x1));
                    if (x21 != 0) goto loc_f2a3bc;
                    goto loc_f2a3cc;
                }
                auto call_149_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x20) + 0x8) = x21;
                *(int64_t*)((char*)(x20) + 0x10) = call_149_1;
                *(int64_t*)(x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
                x20 = (int64_t)(call_149_1);
                loc_f2a3bc:
                memcpy@plt(x20, x22, x21);
                loc_f2a3cc:
                *(uint8_t*)((char*)(x20) + x21) = 0;
            }
            x20 = (int64_t)((x20 + 24));
            x27 = (int64_t)((x27 + 24));
        } while (x27 != 1104);
        auto call_153_1 = sub_f2ac2c(this, &sso_70, &local_58);
        x0 = (int64_t)(call_153_1);
        if (x20 != 0) {
            x8 = (int64_t)(local_60);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                loc_f2a410: // loop header
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
                if (x20 != x8) goto loc_f2a410;
                x0 = (int64_t)(local_58);
                goto loc_f2a438;
            }
            x0 = (int64_t)(x20);
            loc_f2a438:
            auto call_161_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_161_1);
        }
        x20 = 1104;
        x21 = (int64_t)(&local_130);
        loc_f2a448: // loop header
        x8 = (int64_t)((x21 + x20));
        if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
            auto call_164_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
            x0 = (int64_t)(call_164_1);
        }
        x20 = (int64_t)((x20 - 24));
        if (x20 != 0) goto loc_f2a448;
        auto v168_1 = (*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + (this->m_targetGridLoc + (this->m_targetGridLoc << 2)));
        *(uint8_t*)((char*)((v168_1 + this->i32_130)) + 0x2b4) = 1;
        return x0;
        loc_f2a4d0:
        throw_length_error_0x5ac64c(x20);
        loc_f2a4d8:
        throw_length_error_0x5ac64c(x20);
        loc_f2a4e0:
        throw_length_error_0x5ac64c(x20);
        loc_f2a4e8:
        throw_length_error_0x5ac64c(x20);
        // 0xf2874c..0xf2ac2c: 2360 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 48 stack-frame save/restore/adjust; 359 basic blocks (16 unwind)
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

    // helper @ 0x9dbc40 (132 bytes, 33 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9dbc40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = RtWeakPtr_CopyAssign_0x14d920c((arg0 + 488));
        x0 = (int64_t)(call_0_1);
        if ((arg0 + 488) != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x18) : ((arg1 + 8) + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x8)) >> 1) : *(int64_t*)((char*)(arg1) + 0x10));
            auto call_1_3 = sub_5afa28((arg0 + 496), v1_1, v1_2);
            x0 = (int64_t)(call_1_3);
        }
        *(__int128*)((arg0 + 540)) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)((char*)(arg0) + 0x210) = *(__int128*)((char*)(arg1) + 0x28);
        *(int64_t*)((char*)(arg0) + 0x230) = *(int64_t*)((char*)(arg1) + 0x48);
        *(uint8_t*)((char*)(arg0) + 0x238) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x50)));
        return *(__int128*)((char*)(arg1) + 0x28);
        // 0x9dbc40..0x9dbcc4: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9e2320 (324 bytes, 81 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e2320(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg0, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_9e2390;
            }
        }
        x20 = 0;
        loc_9e2390:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_4_1);
        if (x20 != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x50))) != 0) goto loc_9e2420;
            auto vcall_6_1 = x20->vfunc_0();
            auto call_6_2 = sub_163a150(vcall_6_1, 1);
            auto call_6_3 = sub_5c97c0((call_6_2 + 584), (arg0 + 8));
            *(__int128*)((char*)(arg0) + 0x30) = *(__int128*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(call_6_3) + 0x38)) + 0x98)) + 0x10);
            *(__int128*)((char*)(arg0) + 0x40) = *(__int128*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(call_6_3) + 0x38)) + 0x98)) + 0x20);
            *(int64_t*)((char*)(arg0) + 0x38) = x20;
            *(uint8_t*)((char*)(arg0) + 0x50) = 1;
            *(__int128*)((char*)(arg0) + 0x20) = *(__int128*)(*(int64_t*)((char*)(*(int64_t*)((char*)(call_6_3) + 0x38)) + 0x98));
            x0 = (int64_t)(call_6_3);
            goto loc_9e2420;
        }
        *(uint8_t*)((char*)(arg0) + 0x50) = 1;
        sub_14d90e4(sp, 0);
        sub_14d91c8(arg0, sp);
        auto call_7_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_7_3);
        loc_9e2420:
        return x0;
        // 0x9e2320..0x9e2464: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0xa0eb5c (272 bytes, 68 instructions, role=helper_d4, classCallers=14)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a0eb5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x19) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(arg0);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = (int64_t)(v1_1);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x23 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x20))) >> 1) : *(int64_t*)((char*)((x23 + 0x20)) + 0x8));
                x8 = (int64_t)((x23 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x23 + 0x20)));
                x24 = (int64_t)(v2_1);
                if ((((uint64_t)(x22) < (uint64_t)(x24)) ? x22 : x24) != 0) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x30) : (x8 + 1)), x21);
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) != 0) goto loc_a0ebe4;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_a0ebe4:
                x20 = (int64_t)(((((int32_t)x0) < 0) ? x20 : x23));
                x23 = (int64_t)(*(int64_t*)(((((int32_t)x0) < 0) ? (x23 + 8) : x23)));
            } while (x23 != 0);
            if (x20 != arg0) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
                x8 = (int64_t)((x20 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
                x23 = (int64_t)(v7_1);
                if ((((uint64_t)(x23) < (uint64_t)(x22)) ? x23 : x22) != 0) {
                    auto call_8_1 = memcmp@plt(x21, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x8 + 1)));
                    x0 = (int64_t)(call_8_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_a0ec50;
                        goto loc_a0ec54;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_a0ec54:
                    return x20;
                }
            }
        }
        loc_a0ec50:
        x20 = (int64_t)(arg0);
        goto loc_a0ec54;
        // 0xa0eb5c..0xa0ec6c: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xaa2a78 (344 bytes, 86 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa2a78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x19 = (int64_t)(((int32_t)(arg3)));
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)(&g_data_0x2574848));
        if (x22 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x2574848) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_EffectObjectType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x22 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_a0eb5c((x22 + 8), arg1);
        x21 = (int64_t)(call_2_1);
        if ((x22 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        auto call_5_2 = RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
        auto call_5_3 = sub_aa2bd0(call_5_2, &local_8, ((int32_t)x20), ((int32_t)x19), 0);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x19 = (int64_t)(call_5_3);
        return x19;
        // 0xaa2a78..0xaa2bd0: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xaa2bd0 (320 bytes, 80 instructions, role=helper_d4, classCallers=13)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa2bd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        x20 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(call_0_1);
        x19 = (int64_t)RtWeakPtr_Resolve(arg1);
        x8 = (int64_t)((x23 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        auto call_7_1 = sub_163a83c();
        auto call_7_2 = sub_8ae4cc(call_7_1, 74, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
        sub_12f94a8(call_7_2, &local_8, ((int32_t)x21), ((int32_t)x20), ((int32_t)x19));
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x23 = (int64_t)(call_7_2);
        return x23;
        // 0xaa2bd0..0xaa2d10: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0xb043cc (220 bytes, 55 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b043cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x22 = (int64_t)((arg1 - arg0));
        if ((x20 - x0) >= 9) {
            *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1b91120) /* rodata 0x1b91120: u32x4={0x0, 0x0, 0xffffffff, 0x7fffffff} */;
            std_rs_get@plt(/* sret_x8= */ &local_18);
            x20 = (int64_t)((arg1 - 8));
            if ((uint64_t)(x20) > (uint64_t)(arg0)) {
                x22 = (int64_t)((((uint64_t)(x22) >> 3) - 1));
                do {
                    local_8 = 0;
                    auto call_3_1 = sub_5ff2b8(&local_20, &local_18, &local_8);
                    x0 = (int64_t)(call_3_1);
                    if (x0 != 0) {
                        *(int64_t*)(x19) = *(int64_t*)((char*)(x19) + (x0 << 3));
                        *(int64_t*)((char*)(x19) + (x0 << 3)) = *(int64_t*)(x19);
                    }
                    x19 = (int64_t)((x19 + 8));
                    x22 = (int64_t)((x22 - 1));
                } while ((uint64_t)(x20) > (uint64_t)(x19));
            }
            auto call_6_1 = std_rs_default_rs_default_dtor@plt(&local_18);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0xb043cc..0xb044a8: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0xcb8138 (4 bytes, 1 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cb8138(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_cb813c(arg0);
        // 0xcb8138..0xcb813c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xcb813c (416 bytes, 104 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cb813c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0, local_c = 0;
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(((int32_t)(arg1)));
        x23 = (int64_t)(*(int64_t*)(arg0));
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x23 != x26) {
            x19 = (int64_t)(((char*)(&local_8) + 32));
            do {
                sub_6226a4(&local_8, x23);
                x24 = 0;
                if (((int32_t)(local_8)) == ((int32_t)x22)) {
                    if (((int32_t)(local_c)) == ((int32_t)x21)) {
                        auto call_4_1 = RtObjectIdMgr_GetInstance_0x14d925c(x19);
                        x0 = (int64_t)(call_4_1);
                        if (((x0) & 1) != 0) {
                            x24 = (int64_t)RtWeakPtr_Resolve(x19);
                            x0 = (int64_t)(call_9_1);
                            if (x24 != 0) goto loc_cb821c;
                        }
                        sub_cb82dc(x0, &local_8);
                        loc_cb821c:
                        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
                        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, x19);
                        x24 = 1;
                    }
                }
                auto call_12_1 = RtWeakPtr_Reset_0x14d9154(x19);
                x0 = (int64_t)(call_12_1);
                if (((local_10) & 1) != 0) {
                    auto call_13_1 = operator_delete@plt(local_20);
                    x0 = (int64_t)(call_13_1);
                }
                if (((int32_t)x24) != 0) goto loc_cb8264;
                x23 = (int64_t)((x23 + 40));
            } while (x26 != x23);
        }
        auto call_16_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_16_1);
        loc_cb8264:
        return x0;
        // 0xcb813c..0xcb82dc: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0xcfb434 (44 bytes, 11 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cfb434(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_1125828(arg0);
        return arg0->vfunc_14();
        // 0xcfb434..0xcfb460: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xcfb730 (44 bytes, 11 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cfb730(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_1124ac4(arg0);
        return sub_cfb75c((arg0 + 376), arg1);
        // 0xcfb730..0xcfb75c: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xcfb75c (388 bytes, 97 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cfb75c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x10)));
        *(__int128*)(arg0) = *(__int128*)(arg1);
        if (arg0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x18))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x28) : ((arg1 + 24) + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x18)) >> 1) : *(int64_t*)((char*)(arg1) + 0x20));
            sub_5afa28((arg0 + 24), v1_1, v1_2);
            *(__int128*)((char*)(arg0) + 0x30) = *(__int128*)((char*)(arg1) + 0x30);
            *(int32_t*)((char*)(arg0) + 0x40) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x40)));
            RtWeakPtr_CopyAssign_0x14d920c((arg0 + 80), (arg1 + 80));
            sub_763274((arg0 + 88), *(int64_t*)((char*)(arg1) + 0x58), *(int64_t*)((char*)(arg1) + 0x60));
            *(int64_t*)((char*)(arg0) + 0x70) = *(int64_t*)((char*)(arg1) + 0x70);
            sub_7638cc((arg0 + 120), *(int64_t*)((char*)(arg1) + 0x78), *(int64_t*)((char*)(arg1) + 0x80));
            sub_763a24((arg0 + 144), *(int64_t*)((char*)(arg1) + 0x90), *(int64_t*)((char*)(arg1) + 0x98));
        } else {
            *(int32_t*)((char*)(arg0) + 0x40) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x40)));
            *(__int128*)((char*)(arg0) + 0x30) = *(__int128*)((char*)(arg1) + 0x30);
            RtWeakPtr_CopyAssign_0x14d920c((arg0 + 80), (arg1 + 80));
        }
        *(uint8_t*)((char*)(arg0) + 0xa8) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0xa8)));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 176), (arg1 + 176));
        if (arg0 != arg1) {
            auto v4_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xb8))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0xc8) : ((arg1 + 184) + 1));
            auto v4_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xb8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0xb8)) >> 1) : *(int64_t*)((char*)(arg1) + 0xc0));
            sub_5afa28((arg0 + 184), v4_1, v4_2);
            *(int64_t*)((char*)(arg0) + 0xd0) = *(int64_t*)((char*)(arg1) + 0xd0);
            auto v4_4 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xd8))) & 1) == 0) ? (arg1 + 217) : *(int64_t*)((char*)(arg1) + 0xe8));
            auto v4_5 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xd8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0xd8)) >> 1) : *(int64_t*)((char*)(arg1) + 0xe0));
            sub_5afa28((arg0 + 216), v4_4, v4_5);
            RtWeakPtr_CopyAssign_0x14d920c((arg0 + 248), (arg1 + 248));
            sub_763274((arg0 + 256), *(int64_t*)((char*)(arg1) + 0x100), *(int64_t*)((char*)(arg1) + 0x108));
            *(int32_t*)((char*)(arg0) + 0x118) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x118)));
            sub_7635c0((arg0 + 288), *(int64_t*)((char*)(arg1) + 0x120), *(int64_t*)((char*)(arg1) + 0x128));
            sub_763774((arg0 + 312), *(int64_t*)((char*)(arg1) + 0x138), *(int64_t*)((char*)(arg1) + 0x140));
        } else {
            *(int64_t*)((char*)(arg0) + 0xd0) = *(int64_t*)((char*)(arg1) + 0xd0);
            RtWeakPtr_CopyAssign_0x14d920c((arg0 + 248), (arg1 + 248));
        }
        return arg0;
        // 0xcfb75c..0xcfb8e0: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xdc4da4 (68 bytes, 17 instructions, role=helper_d2, classCallers=9)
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

    // helper @ 0xf04740 (196 bytes, 49 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f04740(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_14d90fc(sp);
        sub_68c4cc(arg0, sp, arg2);
        RtWeakPtr_Reset_0x14d9154(sp);
        *(int32_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = &vtable_Sexy_Delegate4_std_string_const_float_std_string_const_std_string_const;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(uint8_t*)((char*)(arg0) + 0x50) = 0;
        auto call_0_4 = sub_9e2320(arg0);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0xf04740..0xf04804: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (2 unwind)
    }

    // helper @ 0xf16c68 (324 bytes, 81 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f16c68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        local_0 = 0;
        local_10 = 0;
        nzcv = arm64_fcmp_nzcv(fabsf(*(float*)((char*)(arg0) + 0x90)), 1.0f); // 0xf16c9c
        s0 = (float)(*(float*)((char*)(arg0) + 0x90));
        s1 = (float)(*(float*)((char*)(arg0) + 0x94));
        s2 = (float)(1.0f);
        if (fabsf(s0) <= s2) {
            nzcv = arm64_fcmp_nzcv(fabsf(s1), s2); // 0xf16ca8
            if (fabsf(s1) > s2) {
                nzcv = arm64_fcmp_nzcv(s1, 0.0f); // 0xf16cb0
                if (s1 >= 0.0f) goto loc_f16cf8;
                sub_5afa28(sp, "animation_verticle_up", 21);
                goto loc_f16d24;
            }
        }
        nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0xf16cd0
        if (s0 != 0.0f) {
            if ((nzcv & 1u) == 0u) {
                sub_5afa28(sp, "animation_forward", 17);
                goto loc_f16d24;
            }
        }
        sub_5afa28(sp, "animation_backward", 18);
        loc_f16d24:
        auto call_10_1 = sub_b78ab0(arg0);
        local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        auto call_10_2 = sub_9dbedc(call_10_1, sp, 0, &local_18);
        x0 = (int64_t)(call_10_2);
        if (((local_0) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        loc_f16cf8:
        sub_5afa28(sp, "animation_verticle_down", 23);
        goto loc_f16d24;
        // 0xf16c68..0xf16dac: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0xf1da38 (348 bytes, 87 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto Get_EscapeRootProps_0xf1da38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x8) + 312));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<EscapeRootProps>((void*)(x19));
        }
        return x19;
        // 0xf1da38..0xf1db94: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xf1e368 (248 bytes, 62 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f1e368(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        sub_86f2ec(sp, 4, ((int32_t)(((int32_t)(arg0)))), ((int32_t)(((int32_t)(arg1)))));
        if (x19 != x22) {
            do {
                x20 = (int64_t)(*(int64_t*)(x19));
                if (x20 != 0) {
                    auto call_2_1 = GridItemPlantConditionTarget_getRtClass_0xc94704();
                    auto vcall_2_2 = x20->vfunc_4(call_2_1);
                    if (((vcall_2_2) & 1) != 0) goto loc_f1e3f0;
                }
                x19 = (int64_t)((x19 + 8));
            } while (x22 != x19);
            x20 = 0;
            loc_f1e3f0:
            if (x19 != 0) goto loc_f1e404;
            goto loc_f1e410;
        }
        x20 = 0;
        if (x19 != 0) {
            loc_f1e404:
            operator_delete@plt(x19);
        }
        loc_f1e410:
        return x20;
        // 0xf1e368..0xf1e460: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0xf1ecb4 (528 bytes, 132 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f1ecb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        local_8 = 0;
        local_18 = 0;
        local_8 = 14;
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x20 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_f1ee74;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_f1ed8c;
                goto loc_f1ed9c;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_f1ed8c:
            memcpy@plt(x23, x22, x21);
            loc_f1ed9c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto call_9_1 = sub_9dbdb8(arg0, &local_8, 0, &local_20);
        x20 = (int64_t)(((int32_t)(call_9_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((int32_t)x20) != -1) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 15) {
                *(double*)((arg0 + 588)) = 7.4e-323;
            }
            *(uint8_t*)((char*)(arg0) + 0x424) = 0;
            x0 = 1;
            goto loc_f1ee44;
        }
        x0 = 0;
        loc_f1ee44:
        return x0;
        loc_f1ee74:
        throw_length_error_0x5ac64c();
        // 0xf1ecb4..0xf1eec4: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 29 basic blocks (2 unwind)
    }

    // helper @ 0xf1eec4 (856 bytes, 214 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f1eec4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0, x28 = 0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_a8 = 0, local_b0 = 0;
        local_a8 = 0;
        local_b0 = 0;
        local_90 = 0;
        local_88 = 0;
        EscapeRootProps* props_0_1 = Get_EscapeRootProps_0xf1da38(arg0);
        x20 = (int64_t)(props_0_1->ExplodingPlantWeights);
        x28 = (int64_t)(props_0_1->ExplodingPlantWeights_end);
        if (x20 != x20_end) {
            x26 = (int64_t)(((char*)(&local_48) + 32));
            do {
                sub_f21b30(&local_48, x20);
                local_30 = 0;
                local_40 = 0;
                if (((local_68) & 1) == 0) {
                    local_40 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                    *(__int128*)(&local_30) = *(__int128*)(x26);
                } else {
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_f1f104;
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_30 = (int64_t)(((int32_t)((x21 << 1))));
                        if (x21 != 0) goto loc_f1efc4;
                        goto loc_f1efd4;
                    }
                    auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_30 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_8_1);
                    loc_f1efc4:
                    memcpy@plt(x23, x22, x21);
                    loc_f1efd4:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                sub_5c8888(&local_88, &local_30, local_80);
                if (((local_30) & 1) != 0) {
                    operator_delete@plt(local_40);
                }
                if (((local_68) & 1) != 0) {
                    operator_delete@plt(local_78);
                }
                if (((local_50) & 1) != 0) {
                    operator_delete@plt(local_60);
                }
                Sexy_RtObject_vfunc_2_0x163b344(&local_48);
                x20 = (int64_t)((x20 + 64));
            } while (x28 != x20);
        }
        sub_5c8bd0(&local_88, /* sret_x8= */ &local_18);
        auto call_18_2 = sub_f21d44(arg0, &local_18);
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)(call_18_2));
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        PlantAnimRig* props_20_1 = Plant_GetAnimRig_0x783f8c(*(int64_t*)((char*)(arg0) + 0x8));
        *(int32_t*)((char*)(props_20_1) + 0x428) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)));
        x0 = (int64_t)(props_20_1);
        if (((int32_t)(local_b0)) != 0) {
            x0 = (int64_t)(local_a8);
            if (x0 != 0) {
                auto call_22_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_22_1);
            }
        }
        local_a8 = 0;
        if (arg0 != 0) {
            x8 = (int64_t)(local_90);
            if (x8 != arg0) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x20);
                } while (arg0 != x8);
                x0 = (int64_t)(local_88);
                goto loc_f1f0c8;
            }
            x0 = (int64_t)(arg0);
            loc_f1f0c8:
            auto call_31_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_31_1);
        }
        return x0;
        loc_f1f104:
        throw_length_error_0x5ac64c(&local_30);
        // 0xf1eec4..0xf1f21c: 214 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 63 basic blocks (5 unwind)
    }

    // helper @ 0xf200bc (368 bytes, 92 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f200bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        local_20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (*(int64_t*)((char*)(x0) + 0x38) != *(int64_t*)((char*)(x0) + 0x30)) {
            x25 = (int64_t)((sp | 1));
            x26 = 0x2593760;
            do {
                local_10 = 0;
                local_0 = 0;
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    *(__int128*)(&local_0) = *(__int128*)(x8);
                } else {
                    x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                    if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_f20204;
                    x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    if ((uint64_t)(x20) < (uint64_t)(23)) {
                        local_0 = (int64_t)(((int32_t)((x20 << 1))));
                        x22 = (int64_t)(x25);
                        if (x20 != 0) goto loc_f20178;
                        goto loc_f20188;
                    }
                    auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                    local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                    x22 = (int64_t)(call_8_1);
                    loc_f20178:
                    memcpy@plt(x22, x21, x20);
                    loc_f20188:
                    *(uint8_t*)((char*)(x22) + x20) = 0;
                }
                auto call_11_1 = sub_7b8278(*(int64_t*)((char*)(*(int64_t*)(x26)) + 0x7c8), sp);
                x0 = (int64_t)(call_11_1);
                if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x11))) == 0) {
                    auto call_12_1 = sub_949798(*(int64_t*)(x26), sp);
                    x0 = (int64_t)(call_12_1);
                }
                if (((local_0) & 1) != 0) {
                    auto call_14_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_14_1);
                }
                local_20 = (int64_t)((local_20 + 24));
                x8 = (int64_t)((local_20 + 24));
            } while (x8 != *(int64_t*)((char*)(arg0) + 0x38));
        }
        return x0;
        loc_f20204:
        throw_length_error_0x5ac64c(sp);
        // 0xf200bc..0xf2022c: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // helper @ 0xf2022c (580 bytes, 145 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f2022c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        float s8 = 0.0f;
        double d2 = 0.0, d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_4 = 0, local_8 = 0;
        auto call_0_1 = Effect_PopAnim_getRtClass_0x1230edc(arg0);
        sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_0_1);
        auto call_0_3 = operator_new@plt(64);
        local_10 = (int64_t)(call_0_3);
        *(int32_t*)((char*)(call_0_3) + 0x30) = 0x52414552;
        *(__int128*)(&local_0) = *(__int128*)(&"A") /* rodata 0x1b91170: i32x4={65, 0, 52, 0} */;
        *(__int128*)((char*)(call_0_3) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_ESCAPEROOT_EXPLOSION_CHERRYBOMB_REAR") + 0x10);
        *(__int128*)((char*)(call_0_3) + 0x20) = *(__int128*)((char*)("POPANIM_EFFECTS_ESCAPEROOT_EXPLOSION_CHERRYBOMB_REAR") + 0x20);
        *(__int128*)(call_0_3) = *(__int128*)("POPANIM_EFFECTS_ESCAPEROOT_EXPLOSION_CHERRYBOMB_REAR");
        *(uint8_t*)((char*)(call_0_3) + 0x34) = 0;
        sub_105cef0(sp, /* sret_x8= */ &local_18);
        x21 = (int64_t)(call_0_5);
        d8 = (double)(*(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x18));
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        sub_123251c(x19, x21, 0);
        double prev_d8_4_3 = d8;
        d8 = (double)(simd_fcvtzs_2s(simd_pack_f32x2((s8 + -130.0f), (simd_lane_f32(d8, 1) + -290.0f)))); // 0xf20344
        RtWeakPtr_Reset_0x14d9154(&local_18, simd_pack_f32x2((s8 + -130.0f), (simd_lane_f32(prev_d8_4_3, 1) + -290.0f)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x19->vfunc_14(1.5f);
        d2 = (double)(simd_scvtf_2s(d8)); // 0xf20378
        double fv6_2 = simd_pack_f32x2((*(float*)((char*)(arg0) + 0x1c) + simd_lane_f32(d2, 0)), (*(float*)((char*)(arg0) + 0x20) + simd_lane_f32(d2, 1)));
        *(float*)(&local_0) = (*(float*)((char*)(arg0) + 0x1c) + simd_lane_f32(d2, 0));
        *(float*)(&local_4) = (*(float*)((char*)(arg0) + 0x20) + simd_lane_f32(d2, 1));
        *(float*)(&local_8) = (*(float*)((char*)(arg0) + 0x24) + 0.0f);
        sub_ac46dc(x19, sp, 300000, fv6_2, (*(float*)((char*)(arg0) + 0x24) + 0.0f), d2, 0.0f);
        std::string sso_0 = "animation";
        auto call_6_4 = sub_1232824(x19, sp, 0);
        x0 = (int64_t)(call_6_4);
        return x0;
        // 0xf2022c..0xf20470: 145 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // helper @ 0xf20470 (376 bytes, 94 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f20470(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x27 = 0;
        float s1 = 0.0f, s2 = 0.0f;
        double d8 = 0.0, d9 = 0.0, d10 = 0.0;
        int64_t local_10 = 0;
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x108) = 1;
        x20 = (int64_t)("GrapeshotProjectile");
        x21 = (int64_t)(&GrapeshotProjectile_construct_0xf17468);
        x25 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x108));
        d8 = (double)(0.0);
        d9 = (double)(0.7853981852531433);
        d10 = (double)(6.2831854820251465);
        do {
            sub_14cd32c(&local_10);
            sub_14cd340(&local_10);
            sub_6b03c8(&local_10, ((float)(d8)));
            auto call_1_4 = sub_1276144(*(int64_t*)((char*)(arg0) + 0x8), 0, 1);
            auto call_1_5 = sub_14cd38c(&local_10, sp);
            *(float*)((char*)(call_1_4) + 0x90) = call_1_5;
            *(float*)((char*)(call_1_4) + 0x94) = s1;
            *(float*)((char*)(call_1_4) + 0x98) = s2;
            x22 = (int64_t)(call_1_4);
            d8 = (double)((d8 + d9));
            if (x22 != 0) {
                x27 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x20));
                if (*(int64_t*)(&g_data_0x2587348) == 0) {
                    auto call_3_1 = RtClass_construct_0x163a068();
                    *(int64_t*)(&g_data_0x2587348) = call_3_1;
                    auto call_3_2 = Projectile_getRtClass_0xc9b180();
                    call_3_1->vfunc_8(x20, call_3_2, x21);
                    GrapeshotProjectile_registerClass_0xf174cc();
                }
                ((auto(*)(...))(x27))(x22);
                goto loc_f20598;
            }
            loc_f20598:
            auto call_6_1 = sub_f16c68();
            nzcv = arm64_fcmp_nzcv(d8, d10); // 0xf2059c
            x0 = (int64_t)(call_6_1);
        } while (d8 < d10);
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x108) = ((int32_t)x25);
        return x0;
        // 0xf20470..0xf205e8: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0xf20b1c (464 bytes, 116 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f20b1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        PlantAnimRig* props_0_1 = Plant_GetAnimRig_0x783f8c(*(int64_t*)((char*)(arg0) + 0x8));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(props_0_1);
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_EscapeRoot>((void*)(x20));
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (*(int64_t*)((char*)(arg0) + 0x8) + 8));
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onAnimStoppedCallback";
        sub_6fdddc(&local_30, &local_28, &sso_8);
        sub_f20cec(x20, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_8_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_8_2);
        return x0;
        // 0xf20b1c..0xf20cec: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // helper @ 0xf20cec (536 bytes, 134 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f20cec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        std::string sso_8 = "unwrap_quick";
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x20 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_f20eb4;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_f20dd0;
                goto loc_f20de0;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_f20dd0:
            memcpy@plt(x23, x22, x21);
            loc_f20de0:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto call_9_1 = sub_9dbdb8(arg0, &sso_8, 0, &local_20);
        x20 = (int64_t)(((int32_t)(call_9_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((int32_t)x20) != -1) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 14) {
                *(double*)((arg0 + 588)) = 7e-323;
            }
            x0 = 1;
            goto loc_f20e84;
        }
        x0 = 0;
        loc_f20e84:
        return x0;
        loc_f20eb4:
        throw_length_error_0x5ac64c();
        // 0xf20cec..0xf20f04: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 29 basic blocks (2 unwind)
    }

    // helper @ 0xf210c8 (1484 bytes, 371 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f210c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f;
        double d0 = 0.0, d8 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        sub_f1eec4(arg0);
        x21 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x8) + 312));
        auto v4_2 = (((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) - 1)))) < (uint64_t)(3)) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + 4))) : 4);
        sub_cb8138((x21 + 176), 5, v4_2, /* sret_x8= */ &local_48);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_48);
        RtWeakPtr_Reset_0x14d9154(&local_48, *(float*)((char*)(x21) + 0x40), 64.0f);
        x19 = 0;
        int64_t prev_x21_8 = x21;
        x21 = 0;
        s8 = (float)((*(float*)((char*)(prev_x21_8) + 0x40) * 64.0f));
        s9 = (float)(-160.0f);
        s10 = (float)(76.0f);
        s11 = (float)(-200.0f);
        s12 = (float)(0.015625f);
        do {
            x22 = 0;
            do {
                x23 = (int64_t)(*(int64_t*)((char*)(x28) + 0xd20));
                if (x23 == 0) {
                    auto call_11_1 = operator_new@plt(8);
                    sub_9b9a50(call_11_1);
                    x23 = (int64_t)(*(int64_t*)((char*)(x28) + 0xd20));
                }
                local_20 = (int64_t)(((int32_t)x22));
                RtWeakPtr_InitNull_0x14d90dc(&local_38);
                RtWeakPtr_CopyAssign_0x14d920c(&local_38, (*(int64_t*)((char*)(arg0) + 0x8) + 272));
                auto call_12_3 = sub_9bbb04(x23, &local_20, &local_38, 0, -1);
                RtWeakPtr_Reset_0x14d9154(&local_38);
                x23 = (int64_t)(((int32_t)(call_12_3)));
                if (((int32_t)(x23)) == 0) {
                    sub_9b151c(((int32_t)x22), ((int32_t)x21), 1, 1, /* sret_x8= */ &local_20);
                    local_20 = 0;
                    local_28 = 0;
                    d0 = (double)(simd_scvtf_2s(simd_splat_imm(1))); // 0xf212e8
                    *(double*)(&local_18) = d0;
                    sub_86fae0(&local_20, 6, &local_18, -1, -1, d8, simd_splat_imm(1));
                    if (x23 != x8) {
                        do {
                            x24 = (int64_t)(*(int64_t*)(x23));
                            if (x24 != 0) {
                                auto call_15_1 = Zombie_getRtClass_0xc36fe4();
                                auto vcall_15_2 = x24->vfunc_4(call_15_1);
                                x25 = (int64_t)(*(int64_t*)(x23));
                                x26 = (int64_t)(((((vcall_15_2) & 1) != 0) ? x24 : 0));
                                if (x25 != 0) {
                                    auto call_16_1 = GridItem_getRtClass_0x8051ec();
                                    auto vcall_16_2 = x25->vfunc_4(call_16_1);
                                    x25 = (int64_t)(((((vcall_16_2) & 1) != 0) ? x25 : 0));
                                }
                                if (x26 == 0) goto loc_f21410;
                                auto call_18_1 = sub_c56b90(x26, 13, *(int64_t*)((char*)(arg0) + 0x8));
                                if (((call_18_1) & 1) != 0) goto loc_f21444;
                                auto call_19_1 = sub_c4cdf4(x26);
                                if (((call_19_1) & 1) == 0) goto loc_f21444;
                                x26 = 1;
                                if (x25 != 0) goto loc_f21418;
                                loc_f21394: // loop header
                                x8 = 0;
                                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) != 0) goto loc_f21408;
                                loc_f213a0: // loop header
                                if (((int32_t)x26) != 0) {
                                    if (((int32_t)x21) != ((int32_t)(((int32_t)floorf(((*(float*)((char*)(x24) + 0x1c) + s9) / s10)))))) goto loc_f21444;
                                }
                                if (((int32_t)x8) == 0) goto loc_f21408;
                                if (((int32_t)x21) != ((int32_t)(((int32_t)floorf(((*(float*)((char*)(x25) + 0x1c) + s9) / s10)))))) goto loc_f21444;
                                if (((int32_t)x22) == ((int32_t)(((int32_t)floorf(((*(float*)((char*)(x25) + 0x18) + s11) * s12)))))) goto loc_f21408;
                                goto loc_f21444;
                            }
                            x8 = 0;
                            x25 = 0;
                            x26 = 0;
                            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) == 0) goto loc_f213a0;
                            loc_f21408: // loop header
                            x23 = (int64_t)((x23 + 8));
                            loc_f21468:
                            x8 = (int64_t)(local_28);
                        } while (x23 != x8);
                    }
                    x23 = (int64_t)(((uint64_t)((x8 - x23)) >> 3));
                    if (((int32_t)x19) < ((int32_t)(x23))) {
                        local_18 = (int64_t)(((int32_t)x22));
                        local_1c = (int64_t)(((int32_t)x21));
                        local_58 = (int64_t)(local_50);
                        x8 = (int64_t)(local_50);
                        if ((uint64_t)(local_60) <= (uint64_t)(x8)) goto loc_f214d4;
                        *(int32_t*)(x8) = ((int32_t)x22);
                        *(int32_t*)((char*)(x8) + 0x4) = ((int32_t)x21);
                        local_58 = (int64_t)((x8 + 0x8));
                        x0 = (int64_t)(local_20);
                        if (x0 != 0) goto loc_f214fc;
                        goto loc_f21504;
                    }
                    if ((nzcv & 4u) != 0u) {
                        local_18 = (int64_t)(((int32_t)x22));
                        local_1c = (int64_t)(((int32_t)x21));
                        x8 = (int64_t)(local_58);
                        if ((uint64_t)(x8) < (uint64_t)(local_60)) {
                            *(int32_t*)(x8) = ((int32_t)x22);
                            *(int32_t*)((char*)(x8) + 0x4) = ((int32_t)x21);
                            local_58 = (int64_t)((x8 + 0x8));
                        } else {
                            sub_9bcc84(&local_50, &local_18);
                        }
                    }
                    x23 = (int64_t)(((int32_t)x19));
                    loc_f214f4:
                    x0 = (int64_t)(local_20);
                    if (x0 != 0) {
                        loc_f214fc:
                        local_28 = (int64_t)(x0);
                        operator_delete@plt(x0);
                    }
                    loc_f21504:
                    x19 = (int64_t)(((int32_t)x23));
                }
                bool cond_53 = ((uint64_t)(((int32_t)x22)) < (uint64_t)(8));
                x22 = (int64_t)((((int32_t)x22) + 1));
            } while (cond_53);
            bool cond_54 = ((uint64_t)(((int32_t)x21)) < (uint64_t)(4));
            x21 = (int64_t)((((int32_t)x21) + 1));
        } while (cond_54);
        if (((int32_t)x19) != 0) {
            x0 = (int64_t)(local_50);
            if ((uint64_t)(((int64_t)((local_58 - x0)) >> 3)) >= (uint64_t)(2)) {
                sub_b043cc();
                x0 = (int64_t)(local_50);
            }
            *(int64_t*)(arg0) = *(int64_t*)(x0);
            if (x0 != 0) {
                loc_f21550: // loop header
                local_58 = (int64_t)(x0);
                auto call_59_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_59_1);
            }
            loc_f21558: // loop header
            return x0;
        }
        *(int32_t*)(local_8) = ((int32_t)(*(int32_t*)((char*)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0xb8)) + 0xbc)));
        *(int32_t*)((char*)(local_8) + 0x4) = ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0xb8)));
        x0 = (int64_t)(local_50);
        x19 = (int64_t)(local_10);
        if (x0 != 0) goto loc_f21550;
        goto loc_f21558;
        loc_f21410:
        x24 = 0;
        if (x25 == 0) goto loc_f21394;
        loc_f21418:
        if ((((int32_t)(*(uint8_t*)((char*)(x25) + 0x24))) & 1) == 0) {
            auto vcall_32_1 = x25->vfunc_52();
            if (((vcall_32_1) & 1) != 0) {
                x8 = 1;
                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) != 0) goto loc_f21408;
                goto loc_f213a0;
            }
        }
        loc_f21444:
        x24 = (int64_t)(((int64_t)((local_28 - (x23 + 8))) >> 3));
        if ((local_28 - (x23 + 8)) != 0) {
            memmove@plt(x23);
        }
        local_28 = (int64_t)((x23 + (x24 << 3)));
        goto loc_f21468;
        loc_f214d4:
        sub_9bcc84(&local_50, &local_18);
        goto loc_f214f4;
        // 0xf210c8..0xf21694: 371 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 95 basic blocks (14 unwind)
    }

    // helper @ 0xf21694 (464 bytes, 116 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f21694(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        PlantAnimRig* props_0_1 = Plant_GetAnimRig_0x783f8c(*(int64_t*)((char*)(arg0) + 0x8));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(props_0_1);
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_EscapeRoot>((void*)(x20));
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (*(int64_t*)((char*)(arg0) + 0x8) + 8));
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onAnimStoppedCallback";
        sub_6fdddc(&local_30, &local_28, &sso_8);
        sub_f1ecb4(x20, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_8_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_8_2);
        return x0;
        // 0xf21694..0xf21864: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // helper @ 0xf21864 (560 bytes, 140 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f21864(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        std::string sso_10 = "escaperoot_targetplant";
        auto call_0_1 = sub_aa2a78(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &sso_10, *(int32_t*)(arg1), *(int32_t*)((char*)(arg1) + 0x4));
        x20 = (int64_t)(call_0_1);
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<EffectObject_TargetPlant>((void*)(x20));
        }
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (*(int64_t*)((char*)(arg0) + 0x8) + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, sp);
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8((x20 + 288), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        sub_f2ae04(x20);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(sp);
        ((EffectObject_TargetPlant*)(x20))->m_attackType = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)));
        local_10 = 0;
        local_20 = 0;
        local_10 = 14;
        auto call_6_11 = sub_1232824(x20, &local_10, 0);
        x0 = (int64_t)(call_6_11);
        if (((local_10) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0xf21864..0xf21a94: 140 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 21 basic blocks (4 unwind)
    }

    // helper @ 0xf21b30 (436 bytes, 109 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f21b30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int64_t*)(arg0) = &vtable_ObjectTypeDescriptor;
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((arg1 + 0x8));
        x21 = (int64_t)((arg0 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_f21ca0;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((arg0 + 0x1));
                if (x22 != 0) goto loc_f21bd4;
                goto loc_f21be4;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            *(int64_t*)((char*)(arg0) + 0x18) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x8) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_6_1);
            loc_f21bd4:
            auto call_7_1 = memcpy@plt(x21, x23, x22);
            x0 = (int64_t)(call_7_1);
            loc_f21be4:
            *(uint8_t*)((char*)(x21) + x22) = 0;
        }
        *(int64_t*)(arg0) = &vtable_PlantWeights;
        *(int64_t*)((arg0 + 0x20)) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        x8 = (int64_t)((arg1 + 0x20));
        x21 = (int64_t)((arg0 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x21) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_f21ca8;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_f21c6c;
                goto loc_f21c7c;
            }
            auto call_15_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x28) = x22;
            *(int64_t*)((char*)(arg0) + 0x30) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_15_1);
            loc_f21c6c:
            auto call_16_1 = memcpy@plt(x21, x23, x22);
            x0 = (int64_t)(call_16_1);
            loc_f21c7c:
            *(uint8_t*)((char*)(x21) + x22) = 0;
        }
        *(int32_t*)((char*)(arg0) + 0x38) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x38)));
        return x0;
        loc_f21ca0:
        throw_length_error_0x5ac64c(arg0);
        loc_f21ca8:
        throw_length_error_0x5ac64c(x21);
        // 0xf21b30..0xf21ce4: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0xf21d44 (616 bytes, 154 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f21d44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0;
        int64_t local_8 = 0;
        x19 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x22) + 0x18) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x21 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_5badac((x21 + 8), arg1);
        x22 = (int64_t)(call_2_1);
        if ((x21 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        auto call_5_1 = sub_5d8abc(&local_8);
        if (((call_5_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
            x0 = (int64_t)((arg0 + 48));
            if (x0 != (x21 + 232)) {
                sub_644574(x0, *(int64_t*)((char*)(x21) + 0xe8), *(int64_t*)((char*)(x21) + 0xf0));
            }
        }
        auto v12_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x9 = (int64_t)(v12_1);
        if (x9 != 9) {
            if (x9 != 16) {
                if (x9 == 10) {
                    auto call_15_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), "potatomine", 10);
                    x19 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
                    if (((int32_t)(call_15_1)) != 0) {
                        auto call_16_1 = memcmp@plt(x19, "cherrybomb", 10);
                        x19 = (int64_t)((((int32_t)((((int32_t)(call_16_1)) == 0))) << 1));
                        goto loc_f21f38;
                    }
                }
                x19 = 0;
                goto loc_f21f38;
            }
            auto call_18_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), "primalpotatomine", 16);
            x19 = (int64_t)((((int32_t)(call_18_1)) == 0));
            goto loc_f21f38;
        }
        auto call_19_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), "grapeshot", 9);
        x19 = (int64_t)(((((int32_t)(call_19_1)) == 0) ? 3 : 0));
        loc_f21f38:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return ((int32_t)x19);
        // 0xf21d44..0xf21fac: 154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0xf22008 (1008 bytes, 252 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f22008(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_8 = 0;
        sub_f200bc(arg0);
        x22 = (int64_t)(call_0_2);
        x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 88));
        x23 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x8) + 312));
        auto v8_2 = (((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) - 1)))) < (uint64_t)(3)) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + 4))) : 4);
        sub_cb8138((x23 + 176), 5, v8_2, /* sret_x8= */ &local_18);
        x23 = (int64_t)RtWeakPtr_Resolve(&local_18);
        sub_cfb730(x22, (x23 + 64));
        RtWeakPtr_Reset_0x14d9154(&local_18);
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        local_8 = (int64_t)(*(int64_t*)(arg1));
        sub_1125960(x22, &local_8);
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        auto call_20_2 = sub_cfb434(x21);
        x0 = (int64_t)(call_20_2);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
        if (((int32_t)(x8)) == 2) {
            auto v21_1 = (((int32_t)(*(int32_t*)(arg1))) - ((int32_t)(((int32_t)floorf(((*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x18) + -200.0f) * 0.015625f))))));
            auto v21_2 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) - ((int32_t)(((int32_t)floorf(((*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x1c) + -160.0f) / 76.0f))))));
            *(float*)((char*)(arg0) + 0x1c) = ((float)((int32_t)(((int32_t)((((int32_t)(v21_1)) << 6))))));
            *(float*)((char*)(arg0) + 0x20) = ((float)((int32_t)(((int32_t)((((int32_t)(v21_2)) * 76))))));
            *(int32_t*)((char*)(arg0) + 0x24) = 0;
            auto call_21_3 = sub_f2022c(arg0, ((float)((int32_t)(((int32_t)((((int32_t)(v21_1)) << 6)))))), ((float)((int32_t)(((int32_t)((((int32_t)(v21_2)) * 76)))))), 76.0f, *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x1c));
            x0 = (int64_t)(call_21_3);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
        }
        if (((int32_t)x8) == 3) {
            auto v23_1 = (((int32_t)(*(int32_t*)(arg1))) - ((int32_t)(((int32_t)floorf(((*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x18) + -200.0f) * 0.015625f))))));
            auto v23_2 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) - ((int32_t)(((int32_t)floorf(((*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x1c) + -160.0f) / 76.0f))))));
            *(float*)((char*)(arg0) + 0x1c) = ((float)((int32_t)(((int32_t)((((int32_t)(v23_1)) << 6))))));
            *(float*)((char*)(arg0) + 0x20) = ((float)((int32_t)(((int32_t)((((int32_t)(v23_2)) * 76))))));
            *(int32_t*)((char*)(arg0) + 0x24) = 0;
            auto call_23_3 = sub_f20470(arg0, ((float)((int32_t)(((int32_t)((((int32_t)(v23_1)) << 6)))))), ((float)((int32_t)(((int32_t)((((int32_t)(v23_2)) * 76)))))), 76.0f, *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x1c));
            x0 = (int64_t)(call_23_3);
        }
        return x0;
        // 0xf22008..0xf223f8: 252 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 43 basic blocks (8 unwind)
    }

    // helper @ 0xf223f8 (352 bytes, 88 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f223f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        int64_t local_10 = 0, local_14 = 0, local_8 = 0;
        EscapeRootProps* props_0_1 = Get_EscapeRootProps_0xf1da38(arg0);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))) < ((int32_t)(props_0_1->PlantfoodAttackCount))) {
            *(int32_t*)((char*)(arg0) + 0x18) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))) + 1)));
            sub_f210c8(arg0, /* sret_x8= */ &local_10);
            x8 = (int64_t)(local_14);
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (((int32_t)(*(int32_t*)((char*)(x9) + 0xb8))) != ((int32_t)(x8))) goto loc_f22504;
            bool cond_2 = (((int32_t)(*(int32_t*)((char*)(x9) + 0xbc))) != ((int32_t)(local_10)));
            x9 = (int64_t)(local_10);
            if (cond_2) goto loc_f22508;
            auto call_3_1 = sub_f21694(arg0);
            x0 = (int64_t)(call_3_1);
            goto loc_f22518;
        }
        *(int32_t*)((char*)(arg0) + 0x18) = 0;
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 88));
        sub_1125960(x20, sp);
        *(int32_t*)((char*)(arg0) + 0x1c) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        auto vcall_8_3 = arg0->vfunc_42();
        x0 = (int64_t)(vcall_8_3);
        loc_f22518:
        return x0;
        loc_f22504:
        x9 = (int64_t)(local_10);
        loc_f22508:
        local_8 = (int64_t)(((int32_t)x9));
        auto call_10_1 = sub_f21864(arg0, &local_8);
        x0 = (int64_t)(call_10_1);
        goto loc_f22518;
        // 0xf223f8..0xf22558: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0xf27cc4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto EffectObject_TargetPlant_getRtClass_0xf27cc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25873e0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25873e0) = call_1_1;
            auto call_1_2 = EffectObject_getRtClass_0x12f8fe8();
            call_1_1->vfunc_8("EffectObject_TargetPlant", call_1_2, &EffectObject_TargetPlant_construct_0xf27d94);
            EffectObject_TargetPlant_registerClass_0xf27dd4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25873e0));
        }
        return x0;
        // 0xf27cc4..0xf27d2c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xf27d94 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    auto EffectObject_TargetPlant_construct_0xf27d94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(376);
        sub_f27eb4();
        return call_0_1;
        // 0xf27d94..0xf27dd4: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xf27dd4 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto EffectObject_TargetPlant_registerClass_0xf27dd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("EffectObject_TargetPlant") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("EffectObject_TargetPlant");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &EffectObject_TargetPlant_buildSymbols_0xf27f6c, 376, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xf27dd4..0xf27eb4: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf27eb4 (176 bytes, 44 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f27eb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_1231d4c(arg0);
        *(int64_t*)(arg0) = &vtable_EffectObject;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 280));
        *(int64_t*)(arg0) = &vtable_EffectObject_TargetPlant;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 288));
        *(int32_t*)((char*)(arg0) + 0x130) = 0;
        *(int32_t*)((char*)(arg0) + 0x12c) = 0;
        auto call_0_4 = sub_dc4da4((arg0 + 312));
        return call_0_4;
        // 0xf27eb4..0xf27f64: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (3 unwind)
    }

    // helper @ 0xf27f6c (1804 bytes, 451 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto EffectObject_TargetPlant_buildSymbols_0xf27f6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_28 = 0, local_29 = 0, local_38 = 0, local_40 = 0, local_41 = 0, local_50 = 0, local_58 = 0, local_59 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25873e0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x22) + 0x3e0) = call_1_1;
            auto call_1_2 = EffectObject_getRtClass_0x12f8fe8();
            call_1_1->vfunc_8("EffectObject_TargetPlant", call_1_2, &EffectObject_TargetPlant_construct_0xf27d94);
            EffectObject_TargetPlant_registerClass_0xf27dd4();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x3e0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x3e0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x22) + 0x3e0) = call_3_1;
            auto call_3_2 = EffectObject_getRtClass_0x12f8fe8();
            call_3_1->vfunc_8("EffectObject_TargetPlant", call_3_2, &EffectObject_TargetPlant_construct_0xf27d94);
            EffectObject_TargetPlant_registerClass_0xf27dd4();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x3e0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_70 = "EffectObject";
        auto vcall_4_1 = arg0->vfunc_11(&sso_70);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2588bf0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_f280cc: // loop header
            sso_70 = "onPopAnimCommand";
            auto vcall_7_1 = arg0->vfunc_7(2, 0);
            local_58 = 0;
            local_60 = 0;
            local_68 = 0;
            local_58 = 36;
            *(__int128*)(&local_10) = *(__int128*)("const std::string&");
            std::string sso_58 = "const std::string&";
            auto call_7_2 = sub_709e68(arg0, &sso_58);
            auto vcall_7_3 = arg0->vfunc_7(8, 4);
            local_40 = 0;
            local_50 = 0;
            local_40 = 36;
            *(__int128*)(&local_41) = *(__int128*)(&local_10);
            sub_709e68(arg0, &local_40);
            local_28 = 0;
            local_38 = 0;
            local_28 = 36;
            *(__int128*)(&local_29) = *(__int128*)(&local_10);
            auto call_7_5 = sub_709e68(arg0, &local_28);
            auto call_7_6 = sub_161be6c(arg0, 6, arg1, vcall_7_1, 4, call_7_2, vcall_7_3);
            arg0->vfunc_15(arg1, &sso_70, g_data_0x2588bc0, call_7_6, 0);
            if (((local_28) & 1) == 0) {
                if (((local_40) & 1) != 0) goto loc_f284f0;
                loc_f28220: // loop header
                if (((local_58) & 1) != 0) goto loc_f28500;
                loc_f28228: // loop header
                loc_f28238: // loop header
                local_58 = 0;
                local_60 = 0;
                local_58 = 10;
                local_70 = 0;
                local_78 = 0;
                local_70 = 30;
                local_78 = (int64_t)(*(int64_t*)((char*)("m_targetGridLoc") + 0x7));
                local_80 = 0;
                local_59 = 0x6e696f50;
                local_68 = 0;
                sso_70 = "m_targetGridLoc";
                auto call_12_1 = sub_161b22c(arg0, &local_58);
                arg0->vfunc_13(arg1, &sso_70, 300, call_12_1);
                if (((local_58) & 1) != 0) {
                    operator_delete@plt(local_68);
                }
                local_58 = 0;
                local_60 = 0;
                local_58 = 14;
                local_59 = 0x72656e776f5f6d;
                local_68 = 0;
                std::string sso_40 = "RtWeakPtr<Plant>";
                sub_161b388(&sso_40, /* sret_x8= */ &local_70);
                auto call_16_2 = sub_161b22c(arg0, &local_70);
                auto vcall_16_3 = arg0->vfunc_10(3, call_16_2, 0);
                x21 = (int64_t)(vcall_16_3);
                x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
                if (((local_70) & 1) != 0) {
                    operator_delete@plt(local_80);
                }
                ((auto(*)(...))(x22))(arg0, arg1, &local_58, 288, x21);
                if (((local_58) & 1) != 0) {
                    operator_delete@plt(local_68);
                }
                sso_70 = "m_attackType";
                auto vcall_22_1 = arg0->vfunc_7(6, 4);
                arg0->vfunc_13(arg1, &sso_70, 296, vcall_22_1);
                local_70 = 0;
                local_78 = 0;
                local_70 = 20;
                local_58 = 0;
                local_60 = 0;
                local_58 = 30;
                sso_70 = "m_layerSet";
                sso_58 = "AnimRigLayerSet";
                auto call_24_1 = sub_161b22c(arg0, &sso_58);
                auto vcall_24_2 = arg0->vfunc_13(arg1, &sso_70, 312, call_24_1);
                x0 = (int64_t)(vcall_24_2);
                return x0;
            }
            operator_delete@plt(local_38);
            if (((local_40) & 1) == 0) goto loc_f28220;
            loc_f284f0:
            operator_delete@plt(local_50);
            if (((local_58) & 1) == 0) goto loc_f28228;
            loc_f28500:
            operator_delete@plt(local_68);
            if (((local_70) & 1) != 0) goto loc_f28230;
            goto loc_f28238;
        }
        auto call_34_1 = __cxa_guard_acquire@plt(g_data_0x2588bf0);
        if (((int32_t)(call_34_1)) == 0) goto loc_f280cc;
        *(int32_t*)((char*)(g_data_0x2588bc0) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2588bc0) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2588bc0) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xf2b560);
        *(int64_t*)(g_data_0x2588bc0) = &vtable_Sexy_Delegate4_std_string_const_float_std_string_const_std_string_const;
        *(int64_t*)((char*)(g_data_0x2588bc0) + 0x28) = g_data_0x102f448;
        __cxa_guard_release@plt(g_data_0x2588bf0);
        goto loc_f280cc;
        // 0xf27f6c..0xf28678: 451 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 67 basic blocks (9 unwind)
    }

    // helper @ 0xf2ac2c (472 bytes, 118 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    auto sub_f2ac2c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_f2ad88;
            x22 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_20 | 1));
                if (x21 != 0) goto loc_f2acd0;
                goto loc_f2ace0;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_f2acd0:
            memcpy@plt(x23, x22, x21);
            loc_f2ace0:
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
                goto loc_f2ad40;
            }
            x0 = (int64_t)(arg2);
            loc_f2ad40:
            auto call_17_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_17_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_19_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_19_1);
        }
        return x0;
        loc_f2ad88:
        throw_length_error_0x5ac64c(&local_20);
        // 0xf2ac2c..0xf2ae04: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 37 basic blocks (2 unwind)
    }

    // helper @ 0xf2ae04 (1032 bytes, 258 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f2ae04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_19 = 0, local_1b = 0, local_20 = 0, local_28 = 0, local_30 = 0;
        local_10 = 0;
        local_18 = 0;
        local_10 = 20;
        local_19 = 29807;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_1b = 0;
        sub_14a148c(&local_10, &local_28, 3);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)("escaperoot"));
        x22 = (int64_t)(__tp_idr_el0());
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_10 = 20;
        local_19 = 29807;
        local_1b = 0;
        auto call_2_1 = sub_14a10ac(&local_10);
        x26 = (int64_t)(((int32_t)(call_2_1)));
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 288));
        PlantAnimRig* props_8_2 = Plant_GetAnimRig_0x783f8c(*(int64_t*)((char*)(*(int64_t*)((char*)(x21) + 0x80)) + 0x8));
        sub_102f124(&local_10, (props_8_2 + 1024));
        if (x23 != x24) {
            do {
                x8 = (int64_t)((x8 - x25));
                if (x8 == 0) {
                    x9 = 0;
                } else {
                    auto v12_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                    x20 = (int64_t)(((int64_t)(x8) >> 3));
                    x21 = (int64_t)(v12_1);
                    x24 = (int64_t)(((int32_t)x26));
                    x26 = 0;
                    x27 = (int64_t)(*(uint8_t*)(x23));
                    x28 = (int64_t)((x23 + 1));
                    do {
                        auto v13_1 = (((((int32_t)(*(uint8_t*)((*(int64_t*)((char*)(x25) + (x26 << 3)) + 0x40)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((*(int64_t*)((char*)(x25) + (x26 << 3)) + 0x40))) >> 1) : *(int64_t*)((char*)(*(int64_t*)((char*)(x25) + (x26 << 3))) + 0x48));
                        x8 = (int64_t)((*(int64_t*)((char*)(x25) + (x26 << 3)) + 0x40));
                        x9 = (int64_t)(((uint64_t)(*(uint8_t*)((*(int64_t*)((char*)(x25) + (x26 << 3)) + 0x40))) >> 1));
                        x10 = (int64_t)(*(uint8_t*)((*(int64_t*)((char*)(x25) + (x26 << 3)) + 0x40)));
                        x22 = (int64_t)(*(int64_t*)((char*)(x25) + (x26 << 3)));
                        if (v13_1 == x21) {
                            x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x50) : (x8 + 1)));
                            x1 = (int64_t)((((((int32_t)x27) & 1) == 0) ? x28 : *(int64_t*)((char*)(x23) + 0x10)));
                            if ((((int32_t)x10) & 1) == 0) {
                                if (x21 == 0) goto loc_f2b014;
                                x8 = (int64_t)((x8 + 1));
                                x9 = (int64_t)((-x9));
                                do {
                                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_f2aff8;
                                    x1 = (int64_t)((x1 + 1));
                                    x8 = (int64_t)((x8 + 1));
                                    x9 = (int64_t)((x9 + 1));
                                } while (x9 != 0);
                                goto loc_f2b014;
                            }
                            if (x21 == 0) goto loc_f2b014;
                            auto call_21_1 = memcmp@plt(x0, x1, x21);
                            if (((int32_t)(call_21_1)) == 0) goto loc_f2b014;
                        }
                        loc_f2aff8:
                        x26 = (int64_t)((x26 + 1));
                    } while ((uint64_t)(x20) > (uint64_t)(x26));
                    x8 = 0;
                    x9 = 0;
                    x26 = (int64_t)(((int32_t)x24));
                    loc_f2b028:
                }
                x20 = (int64_t)(*(int64_t*)((char*)(x23) + 0x18));
                x25 = (int64_t)((x23 + 32));
                if (x20 != x25) {
                    x21 = (int64_t)((((int32_t)x8) & ((int32_t)x9)));
                    loc_f2b040: // loop header
                    auto call_28_1 = sub_5ec398(arg0);
                    sub_9db8d0(call_28_1, (x20 + 32), ((int32_t)x21));
                    x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                    if (x8 != 0) {
                        do {
                            int64_t prev_x8_29 = x8;
                            x8 = (int64_t)(*(int64_t*)(x8));
                            x20 = (int64_t)(prev_x8_29);
                        } while (x20 != 0);
                        goto loc_f2b098;
                    }
                    x8 = (int64_t)((x20 + 0x10));
                    x9 = (int64_t)(*(int64_t*)((x20 + 0x10)));
                    if (*(int64_t*)(*(int64_t*)(x8)) != x20) {
                        do {
                            bool cond_32 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                            int64_t prev_x8_32 = x8;
                            x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                            x20 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_32) + 0x10)));
                        } while (cond_32);
                        loc_f2b098:
                        if (x20 != x25) goto loc_f2b040;
                        goto loc_f2b0b0;
                    }
                    x20 = (int64_t)(x9);
                    if (x20 != x25) goto loc_f2b040;
                }
                loc_f2b0b0:
                x23 = (int64_t)((x23 + 48));
            } while (x23 != x24);
        }
        if (x23 != 0) {
            if (x20 != x23) {
                x19 = (int64_t)(x20);
                do {
                    sub_5c95e4((x20 - 24), *(int64_t*)((char*)(x20) - 0x10));
                    x19 = (int64_t)((x19 - 0x30));
                    if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x20) - 0x20));
                    }
                    x20 = (int64_t)(x19);
                } while (x23 != x20);
                x0 = (int64_t)(local_10);
                goto loc_f2b10c;
            }
            x0 = (int64_t)(x23);
            loc_f2b10c:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_28);
        if (x0 != 0) {
            local_30 = (int64_t)(x0);
            auto call_48_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_48_1);
        }
        return x0;
        loc_f2b014:
        x8 = 1;
        x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x20))) == ((int32_t)x24)));
        x26 = (int64_t)(((int32_t)x24));
        goto loc_f2b028;
        // 0xf2ae04..0xf2b20c: 258 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 28 stack-frame save/restore/adjust; 72 basic blocks (4 unwind)
    }

    // helper @ 0xf2b20c (308 bytes, 77 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f2b20c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_5ec398(arg0);
        local_10 = 0;
        local_0 = 0;
        x20 = (int64_t)(call_0_1);
        x22 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg1);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_f2b31c;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_f2b2b8;
                goto loc_f2b2c8;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_f2b2b8:
            memcpy@plt(x23, x22, x21);
            loc_f2b2c8:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        auto call_9_1 = sub_dc4e24((arg0 + 312), x20, sp);
        x0 = (int64_t)(call_9_1);
        if (((local_0) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        loc_f2b31c:
        throw_length_error_0x5ac64c(sp);
        // 0xf2b20c..0xf2b340: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0xf2b560 (488 bytes, 122 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f2b560(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(uint8_t*)(arg2));
        x9 = (int64_t)(v0_1);
        x19 = (int64_t)(arg0);
        if (x9 != 10) {
            if (x9 != 7) goto loc_f2b6f4;
            auto call_2_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)), "houdini", 7);
            x0 = (int64_t)(call_2_1);
            if (((int32_t)(x0)) != 0) goto loc_f2b6f4;
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
            if (x0 == 0) {
                operator_new@plt(8);
                sub_9b9a50();
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd20));
            }
            auto call_5_1 = sub_9ba0b4(x0, (arg0 + 300), 1);
            x0 = (int64_t)(call_5_1);
            x20 = (int64_t)(call_5_1);
            if (x0 == 0) goto loc_f2b6f4;
            x20->vfunc_26(1, (((uint32_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x28)))) >> 2) & 0x1));
            *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x28))) | 4)));
            auto call_6_2 = sub_1271940(x20);
            x0 = (int64_t)(call_6_2);
            if (((x0) & 1) == 0) goto loc_f2b6f4;
            auto call_7_1 = sub_f1e368(*(int32_t*)((char*)(arg0) + 0x12c), *(int32_t*)((char*)(arg0) + 0x130));
            auto vcall_7_2 = call_7_1->vfunc_26(1, (((uint32_t)(((int32_t)(*(int32_t*)((char*)(call_7_1) + 0x28)))) >> 2) & 0x1));
            *(int32_t*)((char*)(call_7_1) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_7_1) + 0x28))) | 4)));
            x0 = (int64_t)(vcall_7_2);
            goto loc_f2b6f4;
        }
        auto call_8_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)), "start_wrap", 10);
        x0 = (int64_t)(call_8_1);
        if (((int32_t)(x0)) == 0) {
            auto call_9_1 = sub_5d8abc((arg0 + 288));
            x0 = (int64_t)(call_9_1);
            x20 = (int64_t)((arg0 + 288));
            if (((x0) & 1) != 0) {
                x19 = (int64_t)RtWeakPtr_Resolve(x20);
                auto call_14_2 = sub_f20b1c(*(int64_t*)((char*)(x19) + 0x80));
                x0 = (int64_t)(call_14_2);
            }
        }
        loc_f2b6f4:
        return x0;
        // 0xf2b560..0xf2b748: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0xf2b98c (480 bytes, 120 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    auto sub_f2b98c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        local_30 = 0;
        local_20 = 0;
        x8 = (int64_t)(this->m_attackType);
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(3)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bf8788) + (x8 << 2)) + g_data_0x1bf8788)))))) { // jump table @ 0x1bf8788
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
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_f2bb18;
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_f2baac;
                goto loc_f2babc;
            }
            auto call_12_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_12_1);
            loc_f2baac:
            memcpy@plt(x22, x21, x20);
            loc_f2babc:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        auto call_15_1 = sub_f2b20c(this, sp);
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
        loc_f2bb18:
        throw_length_error_0x5ac64c(sp);
        // 0xf2b98c..0xf2bb6c: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 29 basic blocks (2 unwind)
    }

    // helper @ 0x102f124 (276 bytes, 69 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_102f124(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            x21 = (int64_t)((((int64_t)(x0) >> 4) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x21) >= (uint64_t)(0x555555555555556)) goto loc_102f1cc;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 * 48));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg1));
            if (x21 != x20) {
                do {
                    sub_102f238(x0, x21);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 48);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 48));
                    x21 = (int64_t)((x21 + 48));
                } while (x20 != x21);
            }
        }
        return x0;
        loc_102f1cc:
        throw_length_error_0x5ac8b8(arg0);
        // 0x102f124..0x102f238: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x102f238 (528 bytes, 132 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_102f238(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_10 = 0, local_8 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(arg1);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_102f418;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x20 << 1)));
                x23 = (int64_t)((arg0 + 0x1));
                if (x20 != 0) goto loc_102f2d8;
                goto loc_102f2e8;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x8) = x20;
            *(int64_t*)((char*)(arg0) + 0x10) = call_6_1;
            *(int64_t*)(arg0) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_102f2d8:
            auto call_7_1 = memcpy@plt(x23, x22, x20);
            x0 = (int64_t)(call_7_1);
            loc_102f2e8:
            *(uint8_t*)((char*)(x23) + x20) = 0;
        }
        *(int64_t*)((arg0 + 0x20)) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) - 0x8) = (arg0 + 0x20);
        x20 = (int64_t)((arg0 + 0x20));
        x24 = (int64_t)((arg1 + 32));
        x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
        if (x26 != x24) {
            x21 = (int64_t)((x20 - 8));
            loc_102f310: // loop header
            auto call_11_1 = sub_8daa04(x21, x20, &local_8, sp, (x26 + 32));
            x0 = (int64_t)(call_11_1);
            x22 = (int64_t)(call_11_1);
            x23 = (int64_t)((x26 + 32));
            if (*(int64_t*)(x0) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                if (x8 != 0) goto loc_102f394;
                goto loc_102f3a4;
            }
            sub_5d0634(x21, x23, /* sret_x8= */ &local_10);
            *(int64_t*)(local_10) = 0;
            *(int64_t*)((char*)(local_10) + 0x8) = 0;
            *(int64_t*)((char*)(local_10) + 0x10) = local_8;
            *(int64_t*)(x22) = local_10;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x21)));
            if (x8 != 0) {
                *(int64_t*)(x21) = x8;
            }
            auto call_16_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0x20));
            *(int64_t*)((char*)(arg0) + 0x28) = (*(int64_t*)((char*)(arg0) + 0x28) + 1);
            x0 = (int64_t)(call_16_1);
            x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
            if (x8 != 0) {
                loc_102f394: // loop header
                int64_t prev_x8_17 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x26 = (int64_t)(prev_x8_17);
                if (x26 != 0) goto loc_102f394;
                goto loc_102f3d0;
            }
            loc_102f3a4:
            x8 = (int64_t)((x26 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x26 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x26) {
                do {
                    bool cond_20 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_20 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x26 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_20) + 0x10)));
                } while (cond_20);
                loc_102f3d0:
                if (x26 != x24) goto loc_102f310;
                goto loc_102f3e8;
            }
            x26 = (int64_t)(x9);
            if (x26 != x24) goto loc_102f310;
        }
        loc_102f3e8:
        return x0;
        loc_102f418:
        throw_length_error_0x5ac64c(arg0);
        // 0x102f238..0x102f448: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 30 basic blocks (1 unwind)
    }

    // helper @ 0x102f448 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_102f448(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x4 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x4 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x4 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x4));
        }
        return ((auto(*)(...))(x4))(x0);
        // 0x102f448..0x102f464: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1125828 (116 bytes, 29 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1125828(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)TimeMgr::GetInstance();
        *(float*)((char*)(arg0) + 0x160) = (((TimeMgr*)(x20))->m_curTime + fmaxf(*(float*)((char*)(arg0) + 0xac), 0.0f));
        return (((TimeMgr*)(x20))->m_curTime + fmaxf(*(float*)((char*)(arg0) + 0xac), 0.0f));
        // 0x1125828..0x112589c: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1125960 (164 bytes, 41 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1125960(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_0 = 0, local_4 = 0;
        auto call_0_1 = sub_1125a04(arg0, /* sret_x8= */ sp);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int32_t*)(arg1));
        if (((int32_t)(local_0)) == ((int32_t)(x8))) {
            *(uint8_t*)((char*)(arg0) + 0x39) = ((int32_t)((((int32_t)(local_4)) != ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))))));
            x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x4));
            if (((int32_t)(local_4)) != ((int32_t)(x9))) goto loc_11259d0;
            x8 = -1;
            x9 = 0xffffffff00000000;
            goto loc_11259d4;
        }
        *(uint8_t*)((char*)(arg0) + 0x39) = 1;
        x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x4));
        loc_11259d0:
        x9 = (int64_t)((x9 << 32));
        loc_11259d4:
        *(int64_t*)((char*)(arg0) + 0x3c) = (x8 | x9);
        return x0;
        // 0x1125960..0x1125a04: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x1125a04 (532 bytes, 133 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1125a04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        x21 = (int64_t)((arg0 + 48));
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 48));
        if (x20 != 0) {
            auto call_5_1 = Plant_getRtClass_0x126b964();
            auto vcall_5_2 = x20->vfunc_4(call_5_1);
            x20 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x20 : 0));
        }
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, x21);
        x21 = (int64_t)RtWeakPtr_Resolve(sp);
        if (x21 != 0) {
            auto call_11_1 = GridItem_getRtClass_0x8051ec();
            auto vcall_11_2 = x21->vfunc_4(call_11_1);
            x21 = (int64_t)(((((vcall_11_2) & 1) != 0) ? x21 : 0));
        }
        auto call_12_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_12_1);
        if (x20 != 0) {
            auto call_13_1 = sub_12718f0(x20);
            x0 = (int64_t)(call_13_1);
            if (((x0) & 1) == 0) goto loc_1125b84;
        }
        if (x21 != 0) {
            x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x124));
            x9 = (int64_t)(*(int32_t*)((char*)(x21) + 0x120));
        } else {
            x8 = -1;
            x9 = -1;
        }
        loc_1125b94:
        *(int32_t*)(sret_x8) = ((int32_t)x9);
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)x8);
        return x0;
        loc_1125b84:
        x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0xb8));
        x9 = (int64_t)(*(int32_t*)((char*)(x20) + 0xbc));
        goto loc_1125b94;
        // 0x1125a04..0x1125c18: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (4 unwind)
    }

    // helper @ 0x1231f5c (652 bytes, 163 instructions, role=helper_d6, classCallers=14)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1231f5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_105cef0(arg1, /* sret_x8= */ &local_8);
        x21 = (int64_t)(call_0_2);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        auto call_4_2 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 176));
        x21 = (int64_t)((arg0 + 176));
        if (((call_4_2) & 1) != 0) {
            x23 = (int64_t)RtWeakPtr_Resolve(x21);
            if (x23 != 0) {
                x23 = (int64_t)RtWeakPtr_Resolve(x21);
                sub_8aeb28(x23);
                sub_14d90e4(&local_10, 0);
                sub_14d91c8(x21, &local_10);
                RtWeakPtr_Reset_0x14d9154(&local_10);
            }
        }
        auto call_15_1 = sub_163a83c((((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)));
        auto call_15_2 = sub_9da144(x22, call_15_1);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (call_15_2 + 8));
        sub_14d90fc(&local_10, sp);
        sub_14d91c8(x21, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_12321e8(arg0);
        auto call_15_10 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_15_10);
        return x0;
        // 0x1231f5c..0x12321e8: 163 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 34 basic blocks (10 unwind)
    }

    // helper @ 0x1271940 (36 bytes, 9 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1271940(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x198));
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x6))) != 0) {
            return 1;
        }
        return (((int32_t)(*(uint8_t*)((char*)(x8) + 0x14))) != 0);
        // 0x1271940..0x1271964: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12f94a8 (720 bytes, 180 instructions, role=helper_d5, classCallers=13)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12f94a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x23 = 0, x24 = 0, x25 = 0;
        double d0 = 0.0;
        int64_t local_20 = 0, local_8 = 0;
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 280));
        Plant_GetAnimRig_0x66f0e4(arg0, /* sret_x8= */ &local_20);
        x20 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(((int32_t)(arg4)));
        x24 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x78))) != 0) {
            sub_12325f8(arg0, 1);
        }
        arg0->vfunc_22(*(float*)((char*)(x24) + 0x7c), *(float*)((char*)(x24) + 0x80));
        if (((int32_t)(*(int32_t*)((char*)(x24) + 0x8c))) != -1) {
            sub_ce4d8c();
            auto call_7_2 = sub_abb938(*(int32_t*)((char*)(x24) + 0x8c), ((int32_t)x19), 1);
            x25 = (int64_t)(((int32_t)(call_7_2)));
            if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x79))) == 0) goto loc_12f95e0;
            loc_12f95ac: // loop header
            sub_9b151c(((int32_t)x20), ((int32_t)x19), 1, 1, /* sret_x8= */ &local_8);
            d0 = (double)(simd_splat_imm(1));
            goto loc_12f9608;
        }
        x25 = -1;
        if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x79))) != 0) goto loc_12f95ac;
        loc_12f95e0:
        d0 = (double)(simd_add_2s(simd_insert_u32(simd_splat_gpr(232), 1, ((int32_t)((((int32_t)x19) * 76)))), simd_insert_u32(simd_splat_gpr(222), 0, ((int32_t)((((int32_t)x20) << 6)))))); // 0x12f9604
        loc_12f9608:
        d0 = (double)(simd_scvtf_2s(d0)); // 0x12f960c
        double fv11_1 = simd_pack_f32x2((simd_lane_f32(d0, 0) - *(float*)((char*)(x24) + 0x40)), (simd_lane_f32(d0, 1) - *(float*)((char*)(x24) + 0x44)));
        d0 = (double)(simd_fcvtzs_2s(fv11_1)); // 0x12f961c
        d0 = (double)(simd_scvtf_2s(d0)); // 0x12f9620
        *(double*)(&local_8) = d0;
        sub_ac46dc(arg0, &local_8, ((int32_t)x25), d0, *(double*)((char*)(x24) + 0x40));
        std::string sso_8 = "PopAnimRig";
        sub_1231f5c(arg0, (x24 + 40), &sso_8);
        arg0->vfunc_25(((int32_t)x23));
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        arg0->vfunc_24(sp, ((int32_t)x20), ((int32_t)x19));
        auto call_13_5 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_13_5);
        if (((int32_t)(*(int32_t*)((char*)(x24) + 0x84))) == 0) {
            if (((int32_t)(*(int32_t*)((char*)(x24) + 0x88))) == 0) goto loc_12f96ec;
        }
        auto call_15_1 = sub_ce4d8c();
        ShakeBoard* props_15_2 = Get_ShakeBoard_0xabb580(call_15_1, *(int32_t*)((char*)(x24) + 0x84), *(int32_t*)((char*)(x24) + 0x88), 0.0f);
        x0 = (int64_t)(props_15_2);
        loc_12f96ec:
        return x0;
        // 0x12f94a8..0x12f9778: 180 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 27 basic blocks (3 unwind)
    }

    // helper @ 0x14cd38c (84 bytes, 21 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14cd38c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        float fv0_1 = ((*(float*)(arg0) * *(float*)(arg1)) + (*(float*)((char*)(arg0) + 0x4) * *(float*)((char*)(arg1) + 0x4)));
        float fv0_2 = ((*(float*)(arg1) * *(float*)((char*)(arg0) + 0xc)) + (*(float*)((char*)(arg1) + 0x4) * *(float*)((char*)(arg0) + 0x10)));
        float fv0_3 = ((*(float*)(arg1) * *(float*)((char*)(arg0) + 0x18)) + (*(float*)((char*)(arg1) + 0x4) * *(float*)((char*)(arg0) + 0x1c)));
        return;
        // 0x14cd38c..0x14cd3e0: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (26 slots of 0x243fa10) ---
    //   [0] 0xf27d2c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf27f64  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xf28678  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xf28728  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x1231ed0  inherited, implemented by Effect_PopAnim; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x66f0e0  inherited, implemented by StandaloneEffect; introduced by GameObject
    //   [13] 0x1232700  inherited, implemented by Effect_PopAnim; introduced by StandaloneEffect
    //   [14] 0x123260c  inherited, implemented by Effect_PopAnim; introduced by StandaloneEffect
    //   [15] 0xac4ce0  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [16] 0x123320c  inherited, implemented by Effect_PopAnim; introduced by StandaloneEffect
    //   [17] 0x12325f4  inherited, implemented by Effect_PopAnim; introduced by StandaloneEffect
    //   [18] 0xf2b340  own implementation (rendered above); introduced by StandaloneEffect
    //   [19] 0x12f98a4  inherited, implemented by EffectObject; introduced by StandaloneEffect
    //   [20] 0xac510c  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [21] 0xac5160  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [22] 0x1232614  inherited, implemented by Effect_PopAnim; introduced by Effect_PopAnim
    //   [23] 0xf2b748  own implementation (rendered above); introduced by Effect_PopAnim
    //   [24] 0xf2874c  own implementation (rendered above); introduced by EffectObject
    //   [25] 0x12f9778  inherited, implemented by EffectObject; introduced by EffectObject
};
