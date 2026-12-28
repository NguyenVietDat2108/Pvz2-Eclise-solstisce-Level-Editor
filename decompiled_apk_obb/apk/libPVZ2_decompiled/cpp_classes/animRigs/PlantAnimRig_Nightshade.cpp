// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantAnimRig_Nightshade | VTable: 0x243cc28 (68 virtual slots) | type_info 0x2459fc0 | sizeof: 0x4f0 (1264 bytes)
// C++ name: PlantAnimRig_Nightshade
// Inheritance (RTTI primary bases): PlantAnimRig_Nightshade -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x243ce58 (offset_to_top -16, 6 slots): 0x1017924, 0x101792c, 0x5c85dc, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class PlantAnimRig_Nightshade : public PlantAnimRig {
public:
    // Member Fields (45 RtClass / accessed offsets):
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
    void* m_lastPlayedIdleAnim; // +0x428 (PlantAnimRig_Nightshade :: std::string, default="")
    char* m_lastPlayedIdleAnim_data; // +0x438 (PlantAnimRig_Nightshade::m_lastPlayedIdleAnim.__data_ :: char*)
    int64_t m_pfLayerSet; // +0x440 (PlantAnimRig_Nightshade :: AnimRigLayerSet)
    int64_t ptr_458; // +0x458
    uint8_t u8_468; // +0x468
    int64_t ptr_478; // +0x478
    int64_t m_boostedLayerSet; // +0x480 (PlantAnimRig_Nightshade :: AnimRigLayerSet)
    int64_t ptr_498; // +0x498
    uint8_t u8_4a8; // +0x4a8
    int64_t ptr_4b8; // +0x4b8
    int64_t ptr_4c0; // +0x4c0
    int64_t ptr_4c8; // +0x4c8
    int64_t ptr_4d8; // +0x4d8
    int64_t ptr_4e0; // +0x4e0

    // vtable[0] @ 0xe900b4 (104 bytes, 26 instructions)
    // strings: ["PlantAnimRig_Nightshade"]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586b80));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586b80) = call_1_1;
            auto call_1_2 = PlantAnimRig_getRtClass_0x5c47c0();
            call_1_1->vfunc_8("PlantAnimRig_Nightshade", call_1_2, &PlantAnimRig_Nightshade_construct_0xe9011c);
            PlantAnimRig_Nightshade_registerClass_0xe9015c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586b80));
        }
        return x0;
        // 0xe900b4..0xe9011c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe9023c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe9023c..0xe90244: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x10177b8 (324 bytes, 81 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantAnimRig_Nightshade;
        this->ptr_10 = (&vtable_PlantAnimRig_Nightshade + 576);
        x20 = (int64_t)(this->ptr_4d8);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_4e0);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_4d8);
                goto loc_1017824;
            }
            x0 = (int64_t)(x20);
            loc_1017824:
            this->ptr_4e0 = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_4c0);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_4c8);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_4c0);
                goto loc_101786c;
            }
            x0 = (int64_t)(x20);
            loc_101786c:
            this->ptr_4c8 = x20;
            operator_delete@plt(x0);
        }
        this->m_boostedLayerSet = &vtable_AnimRigLayerSet;
        x20 = (int64_t)(&this->m_boostedLayerSet);
        x21 = (int64_t)(&vtable_AnimRigLayerSet);
        if (((this->u8_4a8) & 1) != 0) {
            operator_delete@plt(this->ptr_4b8);
        }
        sub_73bac4((this + 1168), this->ptr_498);
        GameObject_vfunc_2_0x8ae3f4(x20);
        this->m_pfLayerSet = x21;
        x20 = (int64_t)(&this->m_pfLayerSet);
        if (((this->u8_468) & 1) != 0) {
            operator_delete@plt(this->ptr_478);
        }
        sub_73bac4((this + 1104), this->ptr_458);
        GameObject_vfunc_2_0x8ae3f4(x20);
        if (((this->m_lastPlayedIdleAnim) & 1) != 0) {
            operator_delete@plt(this->m_lastPlayedIdleAnim_data);
        }
        return PlantAnimRig_vfunc_2_0x5c572c(this);
        // 0x10177b8..0x10178fc: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10178fc (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantAnimRig_Nightshade_vfunc_2_0x10177b8(this);
        return operator_delete@plt(this);
        // 0x10178fc..0x1017920: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[21] @ 0xe90b84 (6364 bytes, 1591 instructions)
    // strings: ["shade_petal_loose","spin_back1","spin_effect_all","spin_front1","shade_petal_loose_pf","spin_effect_all_pf","spin_back1_pf","spin_front1_pf","shade_antennea","shade_body","shade_eyel_blink","shade_eyel","shade_eyer","shade_eyer_blink","shade_head_cap","shade_head_leaf1","shade_head_leaf2","shade_head_leaf3","shade_leaf_foot1","shade_leaf_foot2","shade_leaf_foot3","shade_leaf_foot4","shade_mouth","shade_dark_antennea","shade_dark_body","shade_dark_eyel","shade_dark_eyel_blink","shade_dark_eyer","shade_dark_eyer_blink","shade_dark_head_cap","shade_dark_head_leaf1","shade_dark_head_leaf2","shade_dark_head_leaf3","shade_dark_leaf_foot1","shade_dark_leaf_foot2","shade_dark_leaf_foot3","shade_dark_leaf_foot4","shade_dark_mouth"]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        int64_t local_100 = 0, local_103 = 0, local_108 = 0, local_110 = 0, local_118 = 0, local_120 = 0, local_128 = 0, local_130 = 0, local_138 = 0, local_140 = 0, local_148 = 0, local_150 = 0, local_158 = 0, local_160 = 0, local_168 = 0, local_170 = 0, local_18 = 0, local_180 = 0, local_188 = 0, local_190 = 0, local_198 = 0, local_1a0 = 0, local_1a8 = 0, local_1b0 = 0, local_1b8 = 0, local_1c0 = 0, local_1c8 = 0, local_1d0 = 0, local_1d8 = 0, local_1e0 = 0, local_1e8 = 0, local_1f0 = 0, local_1f8 = 0, local_20 = 0, local_200 = 0, local_208 = 0, local_210 = 0, local_218 = 0, local_220 = 0, local_228 = 0, local_230 = 0, local_238 = 0, local_240 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_d0 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0, local_f8 = 0;
        PlantAnimRig_vfunc_21_0x5c7484(this);
        local_c0 = 0;
        local_d0 = 0;
        x27 = (int64_t)(&local_c0);
        if ((((int32_t)(*(uint8_t*)(&g_data_0x2586b20))) & 1) == 0) {
            local_d0 = (int64_t)(*(int64_t*)((char*)(g_data_0x2586b20) + 0x10));
            *(__int128*)(x27) = *(__int128*)(g_data_0x2586b20);
        } else {
            x8 = (int64_t)(g_data_0x2586b20);
            x20 = (int64_t)(*(int64_t*)((char*)(g_data_0x2586b20) + 0x8));
            if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) >= (uint64_t)(-16)) goto loc_e91e24;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_c0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((&local_c0 | 1));
                if (x20 != 0) goto loc_e90c44;
                goto loc_e90c54;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_c0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_e90c44:
            memcpy@plt(x22, x21, x20);
            loc_e90c54:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        local_e0 = 0;
        local_e8 = 0;
        local_e0 = 34;
        local_f0 = 0;
        local_f8 = 0;
        *(uint16_t*)((char*)(x27) + 0x31) = 101;
        *(__int128*)((char*)(x27) + 0x21) = *(__int128*)("shade_petal_loose");
        local_f8 = 20;
        local_100 = 0;
        local_108 = 0;
        *(uint16_t*)((char*)(x27) + 0x41) = 12651;
        *(int64_t*)((char*)(x27) + 0x39) = *(int64_t*)("spin_back1");
        local_110 = 0;
        local_118 = 0;
        local_110 = 30;
        local_103 = 0;
        local_a8 = 0;
        local_b0 = 0;
        local_118 = (int64_t)(*(int64_t*)((char*)("spin_effect_all") + 0x7));
        local_120 = 0;
        *(int64_t*)((char*)(x27) + 0x51) = *(int64_t*)("spin_effect_all");
        local_128 = 0;
        local_130 = 0;
        local_128 = 22;
        local_120 = 0;
        local_138 = 0;
        local_b8 = 0;
        *(uint16_t*)((char*)(x27) + 0x71) = 29806;
        *(int64_t*)((char*)(x27) + 0x69) = *(int64_t*)("spin_front1");
        auto call_9_1 = operator_new@plt(96);
        local_b8 = (int64_t)((call_9_1 + 96));
        *(__int128*)(call_9_1) = *(__int128*)(&local_e0);
        *(int64_t*)((char*)(call_9_1) + 0x10) = local_f0;
        *(int64_t*)((char*)(call_9_1) + 0x28) = local_108;
        *(int64_t*)((char*)(call_9_1) + 0x30) = 0;
        *(__int128*)((char*)(call_9_1) + 0x18) = *(__int128*)((char*)(&local_e0) + 0x18);
        *(int64_t*)((char*)(call_9_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_9_1) + 0x40) = 0;
        x20 = (int64_t)((call_9_1 + 48));
        x21 = (int64_t)(call_9_1);
        x26 = (int64_t)(&local_e0);
        if (((local_110) & 1) == 0) {
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(((char*)(&local_e0) + 48)) + 0x10);
            *(__int128*)(x20) = *(__int128*)(((char*)(&local_e0) + 48));
            x24 = (int64_t)(x20);
        } else {
            if ((uint64_t)(x22) > (uint64_t)(-17)) goto loc_e91e10;
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x21) + 0x30) = ((int32_t)((x22 << 1)));
                x23 = (int64_t)((x21 + 49));
                if (x22 != 0) goto loc_e90dc4;
                goto loc_e90dd4;
            }
            auto call_15_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x21) + 0x38) = x22;
            *(int64_t*)((char*)(x21) + 0x40) = call_15_1;
            *(int64_t*)((char*)(x21) + 0x30) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_15_1);
            x24 = (int64_t)(((x22 + 16) & 0xfffffffffffffff0));
            loc_e90dc4:
            memcpy@plt(x23, x20, x22);
            loc_e90dd4:
            *(uint8_t*)((char*)(x23) + x22) = 0;
        }
        *(int64_t*)((char*)(x24) + 0x20) = 0;
        *(int64_t*)((char*)(x24) + 0x28) = 0;
        *(int64_t*)((char*)(x24) + 0x18) = 0;
        x20 = (int64_t)((x24 + 24));
        if (((local_128) & 1) == 0) {
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(((char*)(&local_e0) + 72)) + 0x10);
            *(__int128*)(x20) = *(__int128*)(((char*)(&local_e0) + 72));
        } else {
            if ((uint64_t)(x21) > (uint64_t)(-17)) goto loc_e91e10;
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x21 != 0) goto loc_e90e58;
                goto loc_e90e68;
            }
            auto call_24_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x24) + 0x20) = x21;
            *(int64_t*)((char*)(x24) + 0x28) = call_24_1;
            *(int64_t*)((char*)(x24) + 0x18) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_24_1);
            loc_e90e58:
            memcpy@plt(x20, x22, x21);
            loc_e90e68:
            *(uint8_t*)((char*)(x20) + x21) = 0;
        }
        local_b0 = (int64_t)((x20 + 24));
        sub_e92460(this, &local_c0, &local_a8);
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
                goto loc_e90ec8;
            }
            x0 = (int64_t)(x20);
            loc_e90ec8:
            operator_delete@plt(x0);
        }
        if (((local_128) & 1) == 0) {
            if (((local_110) & 1) != 0) goto loc_e90f40;
            loc_e90ee0: // loop header
            if (((local_f8) & 1) != 0) goto loc_e90f50;
            loc_e90ee8: // loop header
            if (((local_e0) & 1) != 0) goto loc_e90f60;
            loc_e90ef0: // loop header
            if (((local_c0) & 1) != 0) {
                loc_e90ef8: // loop header
                operator_delete@plt(local_d0);
            }
            loc_e90f00: // loop header
            local_90 = 0;
            local_a0 = 0;
            if ((((int32_t)(*(uint8_t*)(&g_data_0x2586b38))) & 1) != 0) goto loc_e90f74;
            local_a0 = (int64_t)(*(int64_t*)((char*)(g_data_0x2586b38) + 0x10));
            *(__int128*)(&local_90) = *(__int128*)(g_data_0x2586b38);
            goto loc_e90fe0;
        }
        operator_delete@plt(local_138);
        if (((local_110) & 1) == 0) goto loc_e90ee0;
        loc_e90f40:
        operator_delete@plt(local_120);
        if (((local_f8) & 1) == 0) goto loc_e90ee8;
        loc_e90f50:
        operator_delete@plt(local_108);
        if (((local_e0) & 1) == 0) goto loc_e90ef0;
        loc_e90f60:
        operator_delete@plt(local_f0);
        if (((local_c0) & 1) != 0) goto loc_e90ef8;
        goto loc_e90f00;
        loc_e90f74:
        x8 = (int64_t)(g_data_0x2586b38);
        x20 = (int64_t)(*(int64_t*)((char*)(g_data_0x2586b38) + 0x8));
        if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_90 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((&local_90 | 1));
                if (x20 != 0) goto loc_e90fcc;
                goto loc_e90fdc;
            }
            auto call_53_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_90 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_53_1);
            loc_e90fcc:
            memcpy@plt(x22, x21, x20);
            loc_e90fdc:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            loc_e90fe0:
            local_e0 = 0;
            local_e8 = 0;
            local_e0 = 40;
            local_f0 = 0;
            local_f8 = 0;
            *(int32_t*)((char*)(x27) + 0x31) = 0x66705f65;
            *(__int128*)((char*)(x27) + 0x21) = *(__int128*)("shade_petal_loose_pf");
            local_f8 = 26;
            local_100 = 0;
            local_108 = 0;
            *(int64_t*)((char*)(x27) + 0x3e) = *(int64_t*)((char*)("spin_back1_pf") + 0x5);
            *(int64_t*)((char*)(x27) + 0x39) = *(int64_t*)("spin_back1_pf");
            local_110 = 0;
            local_118 = 0;
            local_110 = 36;
            local_120 = 0;
            *(uint16_t*)((char*)(x27) + 0x61) = 26224;
            *(__int128*)((char*)(x27) + 0x51) = *(__int128*)("spin_effect_all_pf");
            local_128 = 28;
            local_138 = 0;
            local_78 = 0;
            local_80 = 0;
            local_88 = 0;
            *(int64_t*)((char*)(x27) + 0x6f) = *(int64_t*)((char*)("spin_front1_pf") + 0x6);
            *(int64_t*)((char*)(x27) + 0x69) = *(int64_t*)("spin_front1_pf");
            auto call_56_1 = operator_new@plt(96);
            *(__int128*)(call_56_1) = *(__int128*)(x26);
            local_88 = (int64_t)((call_56_1 + 96));
            *(int64_t*)((char*)(call_56_1) + 0x10) = local_f0;
            *(__int128*)((char*)(call_56_1) + 0x18) = *(__int128*)((char*)(x26) + 0x18);
            *(int64_t*)((char*)(call_56_1) + 0x28) = local_108;
            *(int64_t*)((char*)(call_56_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_56_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_56_1) + 0x40) = 0;
            x20 = (int64_t)((call_56_1 + 48));
            x21 = (int64_t)(call_56_1);
            if (((local_110) & 1) == 0) {
                *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(((char*)(&local_e0) + 48)) + 0x10);
                *(__int128*)(x20) = *(__int128*)(((char*)(&local_e0) + 48));
                x24 = (int64_t)(x20);
            } else {
                if ((uint64_t)(x22) > (uint64_t)(-17)) goto loc_e91e18;
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    *(uint8_t*)((char*)(x21) + 0x30) = ((int32_t)((x22 << 1)));
                    x23 = (int64_t)((x21 + 49));
                    if (x22 != 0) goto loc_e91148;
                    goto loc_e91158;
                }
                auto call_62_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x21) + 0x38) = x22;
                *(int64_t*)((char*)(x21) + 0x40) = call_62_1;
                *(int64_t*)((char*)(x21) + 0x30) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                x23 = (int64_t)(call_62_1);
                x24 = (int64_t)(((x22 + 16) & 0xfffffffffffffff0));
                loc_e91148:
                memcpy@plt(x23, x20, x22);
                loc_e91158:
                *(uint8_t*)((char*)(x23) + x22) = 0;
            }
            *(int64_t*)((char*)(x24) + 0x20) = 0;
            *(int64_t*)((char*)(x24) + 0x28) = 0;
            *(int64_t*)((char*)(x24) + 0x18) = 0;
            x20 = (int64_t)((x24 + 24));
            if (((local_128) & 1) == 0) {
                *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(((char*)(&local_e0) + 72)) + 0x10);
                *(__int128*)(x20) = *(__int128*)(((char*)(&local_e0) + 72));
            } else {
                if ((uint64_t)(x21) > (uint64_t)(-17)) goto loc_e91e18;
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                    x20 = (int64_t)((x20 + 0x1));
                    if (x21 != 0) goto loc_e911dc;
                    goto loc_e911ec;
                }
                auto call_71_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x24) + 0x20) = x21;
                *(int64_t*)((char*)(x24) + 0x28) = call_71_1;
                *(int64_t*)((char*)(x24) + 0x18) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
                x20 = (int64_t)(call_71_1);
                loc_e911dc:
                memcpy@plt(x20, x22, x21);
                loc_e911ec:
                *(uint8_t*)((char*)(x20) + x21) = 0;
            }
            local_80 = (int64_t)((x20 + 24));
            sub_e92460(this, &local_90, &local_78);
            if (x20 != 0) {
                x8 = (int64_t)(local_80);
                if (x8 != x20) {
                    x21 = (int64_t)(x8);
                    do {
                        x21 = (int64_t)((x21 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x21);
                    } while (x20 != x8);
                    x0 = (int64_t)(local_78);
                    goto loc_e9124c;
                }
                x0 = (int64_t)(x20);
                loc_e9124c:
                operator_delete@plt(x0);
            }
            if (((local_128) & 1) == 0) {
                if (((local_110) & 1) != 0) goto loc_e912c4;
                loc_e91264: // loop header
                if (((local_f8) & 1) != 0) goto loc_e912d4;
                loc_e9126c: // loop header
                if (((local_e0) & 1) != 0) goto loc_e912e4;
                loc_e91274: // loop header
                if (((local_90) & 1) != 0) {
                    loc_e9127c: // loop header
                    operator_delete@plt(local_a0);
                }
                loc_e91284: // loop header
                local_60 = 0;
                local_70 = 0;
                if ((((int32_t)(*(uint8_t*)(&g_data_0x2586b50))) & 1) != 0) goto loc_e912f8;
                local_70 = (int64_t)(*(int64_t*)((char*)(g_data_0x2586b50) + 0x10));
                *(__int128*)(&local_60) = *(__int128*)(g_data_0x2586b50);
                goto loc_e91364;
            }
            operator_delete@plt(local_138);
            if (((local_110) & 1) == 0) goto loc_e91264;
            loc_e912c4:
            operator_delete@plt(local_120);
            if (((local_f8) & 1) == 0) goto loc_e9126c;
            loc_e912d4:
            operator_delete@plt(local_108);
            if (((local_e0) & 1) == 0) goto loc_e91274;
            loc_e912e4:
            operator_delete@plt(local_f0);
            if (((local_90) & 1) != 0) goto loc_e9127c;
            goto loc_e91284;
        }
        throw_length_error_0x5ac64c(&local_90);
        loc_e912f8:
        x8 = (int64_t)(g_data_0x2586b50);
        x20 = (int64_t)(*(int64_t*)((char*)(g_data_0x2586b50) + 0x8));
        if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_60 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((&local_60 | 1));
                if (x20 != 0) goto loc_e91350;
                goto loc_e91360;
            }
            auto call_100_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_60 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_100_1);
            loc_e91350:
            memcpy@plt(x22, x21, x20);
            loc_e91360:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            loc_e91364:
            local_f0 = 0;
            local_f8 = 0;
            local_e0 = 28;
            *(int64_t*)((char*)(x27) + 0x27) = *(int64_t*)((char*)("shade_antennea") + 0x6);
            *(int64_t*)((char*)(x27) + 0x21) = *(int64_t*)("shade_antennea");
            local_100 = 0;
            local_108 = 0;
            local_f8 = 20;
            *(uint16_t*)((char*)(x27) + 0x41) = 31076;
            *(int64_t*)((char*)(x27) + 0x39) = *(int64_t*)("shade_body");
            local_103 = 0;
            local_110 = 0;
            local_118 = 0;
            local_120 = 0;
            local_128 = 0;
            local_110 = 20;
            *(int64_t*)((char*)(x27) + 0x51) = *(int64_t*)("shade_eyel");
            *(uint16_t*)((char*)(x27) + 0x59) = 27749;
            local_130 = 0;
            local_138 = 0;
            local_128 = 32;
            *(__int128*)((char*)(x27) + 0x69) = *(__int128*)("shade_eyel_blink");
            local_140 = 0;
            local_148 = 0;
            local_140 = 20;
            local_150 = 0;
            local_158 = 0;
            *(uint16_t*)((char*)(x27) + 0x89) = 29285;
            *(int64_t*)((char*)(x27) + 0x81) = *(int64_t*)("shade_eyer");
            local_160 = 0;
            local_168 = 0;
            local_158 = 32;
            *(__int128*)((char*)(x27) + 0x99) = *(__int128*)("shade_eyer_blink");
            local_170 = 28;
            local_180 = 0;
            local_188 = 0;
            *(int64_t*)((char*)(x27) + 0xb7) = *(int64_t*)((char*)("shade_head_cap") + 0x6);
            *(int64_t*)((char*)(x27) + 0xb1) = *(int64_t*)("shade_head_cap");
            local_190 = 0;
            local_198 = 0;
            local_188 = 32;
            *(__int128*)((char*)(x27) + 0xc9) = *(__int128*)("shade_head_leaf1");
            local_1a0 = 0;
            local_1a8 = 0;
            local_1b0 = 0;
            local_1b8 = 0;
            local_1a0 = 32;
            *(__int128*)((char*)(x27) + 0xe1) = *(__int128*)("shade_head_leaf2");
            local_1c0 = 0;
            local_1c8 = 0;
            local_1b8 = 32;
            *(__int128*)((char*)(x27) + 0xf9) = *(__int128*)("shade_head_leaf3");
            local_1d0 = 0;
            local_1d8 = 0;
            local_1e0 = 0;
            local_1e8 = 0;
            local_1d0 = 32;
            *(__int128*)((char*)(x26) + 0xf1) = *(__int128*)("shade_leaf_foot1");
            local_1f0 = 0;
            local_1f8 = 0;
            local_1e8 = 32;
            *(__int128*)(((char*)(&local_e0) + 265)) = *(__int128*)("shade_leaf_foot2");
            local_200 = 0;
            local_210 = 0;
            local_208 = 0;
            local_200 = 32;
            *(__int128*)(((char*)(&local_e0) + 289)) = *(__int128*)("shade_leaf_foot3");
            local_218 = 0;
            local_218 = 32;
            local_228 = 0;
            local_220 = 0;
            *(__int128*)(((char*)(&local_e0) + 313)) = *(__int128*)("shade_leaf_foot4");
            local_230 = 0;
            local_230 = 22;
            local_240 = 0;
            local_238 = 0;
            *(uint16_t*)(((char*)(&local_e0) + 345)) = 29813;
            local_48 = 0;
            local_50 = 0;
            local_58 = 0;
            *(int64_t*)(((char*)(&local_e0) + 337)) = *(int64_t*)("shade_mouth");
            auto call_103_1 = operator_new@plt(360);
            local_58 = (int64_t)((call_103_1 + 360));
            x20 = (int64_t)(call_103_1);
            x24 = (int64_t)(&local_e0);
            x27 = 0;
            do {
                *(int64_t*)((char*)(x20) + 0x8) = 0;
                *(int64_t*)((char*)(x20) + 0x10) = 0;
                *(int64_t*)(x20) = 0;
                x8 = (int64_t)((x24 + x27));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                    *(__int128*)(x20) = *(__int128*)(x8);
                } else {
                    x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_e91e00;
                    x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                        x20 = (int64_t)((x20 + 0x1));
                        if (x21 != 0) goto loc_e91624;
                        goto loc_e91634;
                    }
                    auto call_110_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    *(int64_t*)((char*)(x20) + 0x8) = x21;
                    *(int64_t*)((char*)(x20) + 0x10) = call_110_1;
                    *(int64_t*)(x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
                    x20 = (int64_t)(call_110_1);
                    loc_e91624:
                    memcpy@plt(x20, x22, x21);
                    loc_e91634:
                    *(uint8_t*)((char*)(x20) + x21) = 0;
                }
                x20 = (int64_t)((x20 + 24));
                x27 = (int64_t)((x27 + 24));
            } while (x27 != 360);
            sub_e92638(this, &local_60, &local_48);
            if (x20 != 0) {
                x8 = (int64_t)(local_50);
                if (x8 != x20) {
                    x21 = (int64_t)(x8);
                    do {
                        x21 = (int64_t)((x21 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x21);
                    } while (x20 != x8);
                    x0 = (int64_t)(local_48);
                    goto loc_e916a0;
                }
                x0 = (int64_t)(x20);
                loc_e916a0:
                operator_delete@plt(x0);
            }
            if (((local_230) & 1) == 0) {
                if (((local_218) & 1) != 0) goto loc_e91770;
                loc_e916b8: // loop header
                if (((local_200) & 1) != 0) goto loc_e91780;
                loc_e916c0: // loop header
                if (((local_1e8) & 1) != 0) goto loc_e91790;
                loc_e916c8: // loop header
                if (((local_1d0) & 1) != 0) goto loc_e917a0;
                loc_e916d0: // loop header
                if (((local_1b8) & 1) != 0) goto loc_e917b0;
                loc_e916d8: // loop header
                if (((local_1a0) & 1) != 0) goto loc_e917c0;
                loc_e916e0: // loop header
                if (((local_188) & 1) != 0) goto loc_e917d0;
                loc_e916e8: // loop header
                if (((local_170) & 1) != 0) goto loc_e917e0;
                loc_e916f0: // loop header
                if (((local_158) & 1) != 0) goto loc_e917f0;
                loc_e916f8: // loop header
                if (((local_140) & 1) != 0) goto loc_e91800;
                loc_e91700: // loop header
                if (((local_128) & 1) != 0) goto loc_e91810;
                loc_e91708: // loop header
                if (((local_110) & 1) != 0) goto loc_e91820;
                loc_e91710: // loop header
                if (((local_f8) & 1) != 0) goto loc_e91830;
                loc_e91718: // loop header
                if (((local_e0) & 1) != 0) goto loc_e91840;
                loc_e91720: // loop header
                if (((local_60) & 1) != 0) {
                    loc_e91728: // loop header
                    operator_delete@plt(local_70);
                }
                loc_e91730: // loop header
                local_30 = 0;
                local_40 = 0;
                if ((((int32_t)(*(uint8_t*)(&g_data_0x2586b68))) & 1) != 0) goto loc_e91854;
                local_40 = (int64_t)(*(int64_t*)((char*)(g_data_0x2586b68) + 0x10));
                *(__int128*)(&local_30) = *(__int128*)(g_data_0x2586b68);
                goto loc_e918c0;
            }
            operator_delete@plt(local_240);
            if (((local_218) & 1) == 0) goto loc_e916b8;
            loc_e91770:
            operator_delete@plt(local_228);
            if (((local_200) & 1) == 0) goto loc_e916c0;
            loc_e91780:
            operator_delete@plt(local_210);
            if (((local_1e8) & 1) == 0) goto loc_e916c8;
            loc_e91790:
            operator_delete@plt(local_1f8);
            if (((local_1d0) & 1) == 0) goto loc_e916d0;
            loc_e917a0:
            operator_delete@plt(local_1e0);
            if (((local_1b8) & 1) == 0) goto loc_e916d8;
            loc_e917b0:
            operator_delete@plt(local_1c8);
            if (((local_1a0) & 1) == 0) goto loc_e916e0;
            loc_e917c0:
            operator_delete@plt(local_1b0);
            if (((local_188) & 1) == 0) goto loc_e916e8;
            loc_e917d0:
            operator_delete@plt(local_198);
            if (((local_170) & 1) == 0) goto loc_e916f0;
            loc_e917e0:
            operator_delete@plt(local_180);
            if (((local_158) & 1) == 0) goto loc_e916f8;
            loc_e917f0:
            operator_delete@plt(local_168);
            if (((local_140) & 1) == 0) goto loc_e91700;
            loc_e91800:
            operator_delete@plt(local_150);
            if (((local_128) & 1) == 0) goto loc_e91708;
            loc_e91810:
            operator_delete@plt(local_138);
            if (((local_110) & 1) == 0) goto loc_e91710;
            loc_e91820:
            operator_delete@plt(local_120);
            if (((local_f8) & 1) == 0) goto loc_e91718;
            loc_e91830:
            operator_delete@plt(local_108);
            if (((local_e0) & 1) == 0) goto loc_e91720;
            loc_e91840:
            operator_delete@plt(local_f0);
            if (((local_60) & 1) != 0) goto loc_e91728;
            goto loc_e91730;
        }
        throw_length_error_0x5ac64c(&local_60);
        loc_e91854:
        x8 = (int64_t)(g_data_0x2586b68);
        x20 = (int64_t)(*(int64_t*)((char*)(g_data_0x2586b68) + 0x8));
        if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_30 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((&local_30 | 1));
                if (x20 != 0) goto loc_e918ac;
                goto loc_e918bc;
            }
            auto call_162_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_30 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_162_1);
            loc_e918ac:
            memcpy@plt(x22, x21, x20);
            loc_e918bc:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            loc_e918c0:
            local_e0 = 0;
            local_e8 = 0;
            local_f0 = 0;
            local_f8 = 0;
            local_e0 = 38;
            *(int32_t*)((char*)(x26) + 0x11) = 0x61656e;
            *(__int128*)((char*)(x26) + 0x1) = *(__int128*)("shade_dark_antennea");
            local_100 = 0;
            local_108 = 0;
            local_f8 = 30;
            *(int64_t*)((char*)(x26) + 0x19) = *(int64_t*)("shade_dark_body");
            local_100 = (int64_t)(*(int64_t*)((char*)("shade_dark_body") + 0x7));
            local_118 = 0;
            local_120 = 0;
            local_108 = 0;
            local_110 = 0;
            local_118 = (int64_t)(*(int64_t*)((char*)("shade_dark_eyel") + 0x7));
            local_110 = 30;
            *(int64_t*)((char*)(x26) + 0x31) = *(int64_t*)("shade_dark_eyel");
            local_120 = 0;
            local_128 = 0;
            local_130 = 0;
            local_138 = 0;
            local_140 = 0;
            local_128 = 42;
            *(int64_t*)((char*)(x26) + 0x56) = *(int64_t*)((char*)("shade_dark_eyel_blink") + 0xd);
            *(__int128*)((char*)(x26) + 0x49) = *(__int128*)("shade_dark_eyel_blink");
            local_140 = 30;
            local_148 = 0;
            local_150 = 0;
            local_148 = (int64_t)(*(int64_t*)((char*)("shade_dark_eyer") + 0x7));
            *(int64_t*)((char*)(x26) + 0x61) = *(int64_t*)("shade_dark_eyer");
            local_150 = 0;
            local_158 = 0;
            local_160 = 0;
            local_168 = 0;
            local_170 = 0;
            local_158 = 42;
            *(int64_t*)((char*)(x26) + 0x86) = *(int64_t*)((char*)("shade_dark_eyer_blink") + 0xd);
            *(__int128*)((char*)(x26) + 0x79) = *(__int128*)("shade_dark_eyer_blink");
            local_170 = 38;
            local_180 = 0;
            *(__int128*)((char*)(x26) + 0x91) = *(__int128*)("shade_dark_head_cap");
            *(uint16_t*)((char*)(x26) + 0xa1) = 24931;
            local_188 = 0;
            local_190 = 0;
            local_198 = 0;
            local_1a0 = 0;
            local_188 = 42;
            *(int64_t*)((char*)(x26) + 0xb6) = *(int64_t*)((char*)("shade_dark_head_leaf1") + 0xd);
            *(__int128*)((char*)(x26) + 0xa9) = *(__int128*)("shade_dark_head_leaf1");
            local_1a8 = 0;
            local_1b0 = 0;
            local_1a0 = 42;
            *(int64_t*)((char*)(x26) + 0xce) = *(int64_t*)((char*)("shade_dark_head_leaf2") + 0xd);
            *(__int128*)((char*)(x26) + 0xc1) = *(__int128*)("shade_dark_head_leaf2");
            local_1b8 = 0;
            local_1c0 = 0;
            local_1c8 = 0;
            local_1d0 = 0;
            local_1b8 = 42;
            *(int64_t*)((char*)(x26) + 0xe6) = *(int64_t*)((char*)("shade_dark_head_leaf3") + 0xd);
            *(__int128*)((char*)(x26) + 0xd9) = *(__int128*)("shade_dark_head_leaf3");
            local_1d8 = 0;
            local_1e0 = 0;
            local_1d0 = 42;
            *(int64_t*)((char*)(x26) + 0xfe) = *(int64_t*)((char*)("shade_dark_leaf_foot1") + 0xd);
            *(__int128*)((char*)(x26) + 0xf1) = *(__int128*)("shade_dark_leaf_foot1");
            local_1e8 = 0;
            local_1f0 = 0;
            local_1f8 = 0;
            local_200 = 0;
            local_1e8 = 42;
            *(int64_t*)(((char*)(&local_e0) + 278)) = *(int64_t*)((char*)("shade_dark_leaf_foot2") + 0xd);
            *(__int128*)(((char*)(&local_e0) + 265)) = *(__int128*)("shade_dark_leaf_foot2");
            local_210 = 0;
            local_208 = 0;
            local_200 = 42;
            *(int64_t*)(((char*)(&local_e0) + 302)) = *(int64_t*)((char*)("shade_dark_leaf_foot3") + 0xd);
            *(__int128*)(((char*)(&local_e0) + 289)) = *(__int128*)("shade_dark_leaf_foot3");
            local_218 = 0;
            local_218 = 42;
            local_228 = 0;
            local_220 = 0;
            *(int64_t*)(((char*)(&local_e0) + 326)) = *(int64_t*)((char*)("shade_dark_leaf_foot4") + 0xd);
            *(__int128*)(((char*)(&local_e0) + 313)) = *(__int128*)("shade_dark_leaf_foot4");
            local_18 = 0;
            local_28 = 0;
            local_230 = 0;
            local_240 = 0;
            local_238 = 0;
            local_230 = 32;
            *(__int128*)(((char*)(&local_e0) + 337)) = *(__int128*)("shade_dark_mouth");
            local_20 = 0;
            auto call_165_1 = operator_new@plt(360, /* sret_x8= */ ((char*)(&local_e0) + 337));
            local_28 = (int64_t)((call_165_1 + 360));
            x20 = (int64_t)(call_165_1);
            x24 = (int64_t)(&local_e0);
            x26 = 0;
            do {
                *(int64_t*)((char*)(x20) + 0x8) = 0;
                *(int64_t*)((char*)(x20) + 0x10) = 0;
                *(int64_t*)(x20) = 0;
                x8 = (int64_t)((x24 + x26));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                    *(__int128*)(x20) = *(__int128*)(x8);
                } else {
                    x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_e91e08;
                    x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                        x20 = (int64_t)((x20 + 0x1));
                        if (x21 != 0) goto loc_e91bd0;
                        goto loc_e91be0;
                    }
                    auto call_172_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    *(int64_t*)((char*)(x20) + 0x8) = x21;
                    *(int64_t*)((char*)(x20) + 0x10) = call_172_1;
                    *(int64_t*)(x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
                    x20 = (int64_t)(call_172_1);
                    loc_e91bd0:
                    memcpy@plt(x20, x22, x21);
                    loc_e91be0:
                    *(uint8_t*)((char*)(x20) + x21) = 0;
                }
                x20 = (int64_t)((x20 + 24));
                x26 = (int64_t)((x26 + 24));
            } while (x26 != 360);
            auto call_176_1 = sub_e92638(this, &local_30, &local_18);
            x0 = (int64_t)(call_176_1);
            if (this != 0) {
                x8 = (int64_t)(local_20);
                if (x8 != this) {
                    x20 = (int64_t)(x8);
                    do {
                        x20 = (int64_t)((x20 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x20);
                    } while (this != x8);
                    x0 = (int64_t)(local_18);
                    goto loc_e91c4c;
                }
                x0 = (int64_t)(this);
                loc_e91c4c:
                auto call_184_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_184_1);
            }
            if (((local_230) & 1) == 0) {
                if (((local_218) & 1) != 0) goto loc_e91d1c;
                loc_e91c64: // loop header
                if (((local_200) & 1) != 0) goto loc_e91d2c;
                loc_e91c6c: // loop header
                if (((local_1e8) & 1) != 0) goto loc_e91d3c;
                loc_e91c74: // loop header
                if (((local_1d0) & 1) != 0) goto loc_e91d4c;
                loc_e91c7c: // loop header
                if (((local_1b8) & 1) != 0) goto loc_e91d5c;
                loc_e91c84: // loop header
                if (((local_1a0) & 1) != 0) goto loc_e91d6c;
                loc_e91c8c: // loop header
                if (((local_188) & 1) != 0) goto loc_e91d7c;
                loc_e91c94: // loop header
                if (((local_170) & 1) != 0) goto loc_e91d8c;
                loc_e91c9c: // loop header
                if (((local_158) & 1) != 0) goto loc_e91d9c;
                loc_e91ca4: // loop header
                if (((local_140) & 1) != 0) goto loc_e91dac;
                loc_e91cac: // loop header
                if (((local_128) & 1) != 0) goto loc_e91dbc;
                loc_e91cb4: // loop header
                if (((local_110) & 1) != 0) goto loc_e91dcc;
                loc_e91cbc: // loop header
                if (((local_f8) & 1) != 0) goto loc_e91ddc;
                loc_e91cc4: // loop header
                if (((local_e0) & 1) != 0) goto loc_e91dec;
                loc_e91ccc: // loop header
                if (((local_30) & 1) != 0) {
                    loc_e91cd4: // loop header
                    auto call_201_1 = operator_delete@plt(local_40);
                    x0 = (int64_t)(call_201_1);
                }
                loc_e91cdc: // loop header
                return x0;
            }
            auto call_204_1 = operator_delete@plt(local_240);
            x0 = (int64_t)(call_204_1);
            if (((local_218) & 1) == 0) goto loc_e91c64;
            loc_e91d1c:
            auto call_205_1 = operator_delete@plt(local_228);
            x0 = (int64_t)(call_205_1);
            if (((local_200) & 1) == 0) goto loc_e91c6c;
            loc_e91d2c:
            auto call_206_1 = operator_delete@plt(local_210);
            x0 = (int64_t)(call_206_1);
            if (((local_1e8) & 1) == 0) goto loc_e91c74;
            loc_e91d3c:
            auto call_207_1 = operator_delete@plt(local_1f8);
            x0 = (int64_t)(call_207_1);
            if (((local_1d0) & 1) == 0) goto loc_e91c7c;
            loc_e91d4c:
            auto call_208_1 = operator_delete@plt(local_1e0);
            x0 = (int64_t)(call_208_1);
            if (((local_1b8) & 1) == 0) goto loc_e91c84;
            loc_e91d5c:
            auto call_209_1 = operator_delete@plt(local_1c8);
            x0 = (int64_t)(call_209_1);
            if (((local_1a0) & 1) == 0) goto loc_e91c8c;
            loc_e91d6c:
            auto call_210_1 = operator_delete@plt(local_1b0);
            x0 = (int64_t)(call_210_1);
            if (((local_188) & 1) == 0) goto loc_e91c94;
            loc_e91d7c:
            auto call_211_1 = operator_delete@plt(local_198);
            x0 = (int64_t)(call_211_1);
            if (((local_170) & 1) == 0) goto loc_e91c9c;
            loc_e91d8c:
            auto call_212_1 = operator_delete@plt(local_180);
            x0 = (int64_t)(call_212_1);
            if (((local_158) & 1) == 0) goto loc_e91ca4;
            loc_e91d9c:
            auto call_213_1 = operator_delete@plt(local_168);
            x0 = (int64_t)(call_213_1);
            if (((local_140) & 1) == 0) goto loc_e91cac;
            loc_e91dac:
            auto call_214_1 = operator_delete@plt(local_150);
            x0 = (int64_t)(call_214_1);
            if (((local_128) & 1) == 0) goto loc_e91cb4;
            loc_e91dbc:
            auto call_215_1 = operator_delete@plt(local_138);
            x0 = (int64_t)(call_215_1);
            if (((local_110) & 1) == 0) goto loc_e91cbc;
            loc_e91dcc:
            auto call_216_1 = operator_delete@plt(local_120);
            x0 = (int64_t)(call_216_1);
            if (((local_f8) & 1) == 0) goto loc_e91cc4;
            loc_e91ddc:
            auto call_217_1 = operator_delete@plt(local_108);
            x0 = (int64_t)(call_217_1);
            if (((local_e0) & 1) == 0) goto loc_e91ccc;
            loc_e91dec:
            auto call_218_1 = operator_delete@plt(local_f0);
            x0 = (int64_t)(call_218_1);
            if (((local_30) & 1) != 0) goto loc_e91cd4;
            goto loc_e91cdc;
        }
        throw_length_error_0x5ac64c(&local_30);
        loc_e91e00:
        throw_length_error_0x5ac64c(x20);
        loc_e91e08:
        throw_length_error_0x5ac64c(x20);
        loc_e91e10:
        throw_length_error_0x5ac64c(x20);
        loc_e91e18:
        throw_length_error_0x5ac64c(x20);
        loc_e91e24:
        throw_length_error_0x5ac64c(&local_c0);
        // 0xe90b84..0xe92460: 1591 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 61 stack-frame save/restore/adjust; 385 basic blocks (11 unwind)
    }

    // vtable[33] @ 0x1017920 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_e92810(this);
        // 0x1017920..0x1017924: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[46] @ 0xe92c90 (448 bytes, 112 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_46(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        if ((((int32_t)(*(uint8_t*)(&g_data_0x2586b50))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(g_data_0x2586b50) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(g_data_0x2586b50);
        } else {
            x8 = (int64_t)(g_data_0x2586b50);
            x20 = (int64_t)(*(int64_t*)((char*)(g_data_0x2586b50) + 0x8));
            if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) >= (uint64_t)(-16)) goto loc_e92e2c;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_e92d40;
                goto loc_e92d50;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_e92d40:
            memcpy@plt(x22, x21, x20);
            loc_e92d50:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        sub_e8ee14(this, sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_9db8d0(this, this->ptr_4c0, (3 > 0));
        sub_9db8d0(this, this->ptr_4d8, 0);
        sub_9db8d0(this, (this->ptr_4c0 + 24), (3 > 1));
        sub_9db8d0(this, (this->ptr_4d8 + 24), 0);
        sub_9db8d0(this, (this->ptr_4c0 + 48), (3 > 2));
        sub_9db8d0(this, (this->ptr_4d8 + 48), 0);
        auto call_11_7 = PlantAnimRig_vfunc_46_0x5c6e40(this);
        x0 = (int64_t)(call_11_7);
        return (((int32_t)x0) & 1);
        loc_e92e2c:
        throw_length_error_0x5ac64c(sp);
        // 0xe92c90..0xe92e50: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // vtable[47] @ 0xe92ac8 (456 bytes, 114 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_47(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        if ((((int32_t)(*(uint8_t*)(&g_data_0x2586b50))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(g_data_0x2586b50) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(g_data_0x2586b50);
        } else {
            x8 = (int64_t)(g_data_0x2586b50);
            x20 = (int64_t)(*(int64_t*)((char*)(g_data_0x2586b50) + 0x8));
            if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) >= (uint64_t)(-16)) goto loc_e92c6c;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_e92b78;
                goto loc_e92b88;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_e92b78:
            memcpy@plt(x22, x21, x20);
            loc_e92b88:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        sub_e8ee14(this, sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_9db8d0(this, this->ptr_4c0, (3 > 0));
        sub_9db8d0(this, this->ptr_4d8, 0);
        sub_9db8d0(this, (this->ptr_4c0 + 24), (3 > 1));
        sub_9db8d0(this, (this->ptr_4d8 + 24), 0);
        sub_9db8d0(this, (this->ptr_4c0 + 48), (3 > 2));
        sub_9db8d0(this, (this->ptr_4d8 + 48), 0);
        auto vcall_11_7 = this->vfunc_46() /* PlantAnimRig_Nightshade::vfunc_46 */;
        x0 = (int64_t)(vcall_11_7);
        return (((int32_t)x0) & 1);
        loc_e92c6c:
        throw_length_error_0x5ac64c(sp);
        // 0xe92ac8..0xe92c90: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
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

    // helper @ 0xe8ee14 (288 bytes, 72 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e8ee14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_e8ef10;
            x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_e8eeb0;
                goto loc_e8eec0;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_e8eeb0:
            memcpy@plt(x22, x21, x20);
            loc_e8eec0:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        auto call_9_1 = sub_dc4e24((arg0 + 1152), arg0, sp);
        x0 = (int64_t)(call_9_1);
        if (((local_0) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        loc_e8ef10:
        throw_length_error_0x5ac64c(sp);
        // 0xe8ee14..0xe8ef34: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0xe9004c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto PlantAnimRig_Nightshade_getRtClass_0xe9004c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586b80));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586b80) = call_1_1;
            auto call_1_2 = PlantAnimRig_getRtClass_0x5c47c0();
            call_1_1->vfunc_8("PlantAnimRig_Nightshade", call_1_2, &PlantAnimRig_Nightshade_construct_0xe9011c);
            PlantAnimRig_Nightshade_registerClass_0xe9015c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586b80));
        }
        return x0;
        // 0xe9004c..0xe900b4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xe9011c (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto PlantAnimRig_Nightshade_construct_0xe9011c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(1264);
        sub_e905b8();
        return call_0_1;
        // 0xe9011c..0xe9015c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xe9015c (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto PlantAnimRig_Nightshade_registerClass_0xe9015c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("PlantAnimRig_Nightshade") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("PlantAnimRig_Nightshade");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &PlantAnimRig_Nightshade_buildSymbols_0xe90244, 1264, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xe9015c..0xe9023c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe90244 (884 bytes, 221 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto PlantAnimRig_Nightshade_buildSymbols_0xe90244(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2586b80));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xb80) = call_1_1;
            auto call_1_2 = PlantAnimRig_getRtClass_0x5c47c0();
            call_1_1->vfunc_8("PlantAnimRig_Nightshade", call_1_2, &PlantAnimRig_Nightshade_construct_0xe9011c);
            PlantAnimRig_Nightshade_registerClass_0xe9015c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xb80));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xb80));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xb80) = call_3_1;
            auto call_3_2 = PlantAnimRig_getRtClass_0x5c47c0();
            call_3_1->vfunc_8("PlantAnimRig_Nightshade", call_3_2, &PlantAnimRig_Nightshade_construct_0xe9011c);
            PlantAnimRig_Nightshade_registerClass_0xe9015c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xb80));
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
        local_28 = 0;
        local_20 = 24;
        local_8 = 0;
        local_10 = 0;
        local_8 = 30;
        sso_20 = "m_pfLayerSet";
        local_18 = 0;
        auto call_8_1 = sub_161b22c(arg0, &local_8);
        arg0->vfunc_13(arg1, &sso_20, 1088, call_8_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 34;
        local_8 = 0;
        local_10 = 0;
        local_8 = 30;
        sso_20 = "m_boostedLayerSet";
        local_18 = 0;
        auto call_12_1 = sub_161b22c(arg0, &local_8);
        auto vcall_12_2 = arg0->vfunc_13(arg1, &sso_20, 1152, call_12_1);
        x0 = (int64_t)(vcall_12_2);
        if (((local_8) & 1) != 0) {
            auto call_13_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        // 0xe90244..0xe905b8: 221 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 27 basic blocks (2 unwind)
    }

    // helper @ 0xe905b8 (1484 bytes, 371 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e905b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0;
        sub_5c5330(arg0);
        *(int64_t*)((char*)(arg0) + 0x438) = 0;
        *(int64_t*)((char*)(arg0) + 0x430) = 0;
        *(int64_t*)((char*)(arg0) + 0x428) = 0;
        *(int64_t*)(arg0) = &vtable_PlantAnimRig_Nightshade;
        *(int64_t*)((char*)(arg0) + 0x10) = (&vtable_PlantAnimRig_Nightshade + 576);
        sub_dc4da4((arg0 + 1088));
        sub_dc4da4((arg0 + 1152));
        std::string sso_20 = "shade_petal1";
        std::string sso_38 = "shade_petal2";
        *(__int128*)(&local_58) = 0.0;
        local_20 = 24;
        local_38 = 24;
        local_50 = 0;
        local_50 = 24;
        std::string sso_50 = "shade_petal3";
        *(int64_t*)((char*)(arg0) + 0x4d0) = 0;
        *(__int128*)((char*)(arg0) + 0x4c0) = 0.0;
        auto call_0_4 = operator_new@plt(72);
        *(int64_t*)((char*)(arg0) + 0x4c0) = call_0_4;
        *(int64_t*)((char*)(arg0) + 0x4d0) = (call_0_4 + 72);
        *(__int128*)(call_0_4) = *(__int128*)(&local_20);
        *(int64_t*)((char*)(call_0_4) + 0x10) = local_30;
        *(int64_t*)((char*)(call_0_4) + 0x28) = local_48;
        *(int64_t*)((char*)(call_0_4) + 0x30) = 0;
        *(__int128*)((char*)(call_0_4) + 0x18) = *(__int128*)(&local_38);
        *(int64_t*)((char*)(arg0) + 0x4c8) = (call_0_4 + 48);
        *(int64_t*)((char*)(call_0_4) + 0x38) = 0;
        *(int64_t*)((char*)(call_0_4) + 0x40) = 0;
        x0 = (int64_t)((call_0_4 + 48));
        x8 = (int64_t)((call_0_4 + 72));
        x22 = 0;
        x23 = (int64_t)(call_0_4);
        if (((local_50) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(((char*)(&local_20) + 48)) + 0x10);
            *(__int128*)(x0) = *(__int128*)(((char*)(&local_20) + 48));
            *(int64_t*)((char*)(arg0) + 0x4c8) = x8;
            if (((local_38) & 1) != 0) goto loc_e907bc;
            goto loc_e907c4;
        }
        if ((uint64_t)(x24) <= (uint64_t)(-17)) {
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x23) + 0x30) = ((int32_t)((x24 << 1)));
                x25 = (int64_t)((x23 + 49));
                if (x24 != 0) goto loc_e90784;
                goto loc_e90794;
            }
            auto call_7_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x23) + 0x38) = x24;
            *(int64_t*)((char*)(x23) + 0x40) = call_7_1;
            *(int64_t*)((char*)(x23) + 0x30) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_7_1);
            loc_e90784:
            memcpy@plt(x25, x22, x24);
            loc_e90794:
            *(uint8_t*)((char*)(x25) + x24) = 0;
            *(int64_t*)((char*)(arg0) + 0x4c8) = (*(int64_t*)((char*)(arg0) + 0x4c8) + 24);
            if (((local_38) & 1) != 0) {
                loc_e907bc:
                operator_delete@plt(local_48);
            }
            loc_e907c4:
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            sso_20 = "shade_petal1_pf";
            *(__int128*)(&local_40) = 0.0;
            *(__int128*)(&local_50) = 0.0;
            sso_38 = "shade_petal2_pf";
            local_20 = 30;
            local_30 = 0;
            local_38 = 30;
            local_48 = 0;
            sso_50 = "shade_petal3_pf";
            *(int64_t*)((char*)(arg0) + 0x4e8) = 0;
            *(__int128*)((arg0 + 1240)) = 0.0;
            auto call_15_1 = operator_new@plt(72);
            *(int64_t*)((char*)(arg0) + 0x4d8) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x4e8) = (call_15_1 + 72);
            *(__int128*)(call_15_1) = *(__int128*)(&local_20);
            *(int64_t*)((char*)(call_15_1) + 0x10) = local_30;
            *(int64_t*)((char*)(call_15_1) + 0x28) = local_48;
            *(int64_t*)((char*)(call_15_1) + 0x30) = 0;
            *(__int128*)((char*)(call_15_1) + 0x18) = *(__int128*)(&local_38);
            *(int64_t*)((char*)(arg0) + 0x4e0) = (call_15_1 + 48);
            *(int64_t*)((char*)(call_15_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_15_1) + 0x40) = 0;
            x0 = (int64_t)((call_15_1 + 48));
            x22 = (int64_t)(call_15_1);
            if (((local_50) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(((char*)(&local_20) + 48)) + 0x10);
                *(__int128*)(x0) = *(__int128*)(((char*)(&local_20) + 48));
                *(int64_t*)((char*)(arg0) + 0x4e0) = (*(int64_t*)((char*)(arg0) + 0x4e0) + 24);
                if (((local_38) & 1) != 0) goto loc_e90954;
                goto loc_e9095c;
            }
            if ((uint64_t)(x23) > (uint64_t)(-17)) goto loc_e909a4;
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x22) + 0x30) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((x22 + 49));
                if (x23 != 0) goto loc_e9091c;
                goto loc_e9092c;
            }
            auto call_22_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x22) + 0x38) = x23;
            *(int64_t*)((char*)(x22) + 0x40) = call_22_1;
            *(int64_t*)((char*)(x22) + 0x30) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_22_1);
            loc_e9091c:
            auto call_23_1 = memcpy@plt(x25, x24, x23);
            x0 = (int64_t)(call_23_1);
            loc_e9092c:
            *(uint8_t*)((char*)(x25) + x23) = 0;
            *(int64_t*)((char*)(arg0) + 0x4e0) = (*(int64_t*)((char*)(arg0) + 0x4e0) + 24);
            if (((local_38) & 1) != 0) {
                loc_e90954:
                auto call_27_1 = operator_delete@plt(local_48);
                x0 = (int64_t)(call_27_1);
            }
            loc_e9095c:
            if (((local_20) & 1) != 0) {
                auto call_29_1 = operator_delete@plt(local_30);
                x0 = (int64_t)(call_29_1);
            }
            return x0;
        }
        throw_length_error_0x5ac64c();
        loc_e909a4:
        throw_length_error_0x5ac64c();
        // 0xe905b8..0xe90b84: 371 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 85 basic blocks (6 unwind)
    }

    // helper @ 0xe92460 (472 bytes, 118 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto sub_e92460(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_e925bc;
            x22 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_20 | 1));
                if (x21 != 0) goto loc_e92504;
                goto loc_e92514;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_e92504:
            memcpy@plt(x23, x22, x21);
            loc_e92514:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        sub_603560(&local_8, arg2);
        auto call_9_2 = sub_dc4de8(&this->m_pfLayerSet, &local_20, &local_8);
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
                goto loc_e92574;
            }
            x0 = (int64_t)(arg2);
            loc_e92574:
            auto call_17_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_17_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_19_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_19_1);
        }
        return x0;
        loc_e925bc:
        throw_length_error_0x5ac64c(&local_20);
        // 0xe92460..0xe92638: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 37 basic blocks (2 unwind)
    }

    // helper @ 0xe92638 (472 bytes, 118 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto sub_e92638(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_e92794;
            x22 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_20 | 1));
                if (x21 != 0) goto loc_e926dc;
                goto loc_e926ec;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_e926dc:
            memcpy@plt(x23, x22, x21);
            loc_e926ec:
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
                goto loc_e9274c;
            }
            x0 = (int64_t)(arg2);
            loc_e9274c:
            auto call_17_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_17_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_19_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_19_1);
        }
        return x0;
        loc_e92794:
        throw_length_error_0x5ac64c(&local_20);
        // 0xe92638..0xe92810: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 37 basic blocks (2 unwind)
    }

    // helper @ 0xe92810 (696 bytes, 174 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto sub_e92810(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                loc_e9296c: // loop header
                operator_delete@plt(local_10);
            }
            loc_e92974: // loop header
            if (((int32_t)(local_70)) != 0) {
                x0 = (int64_t)(local_68);
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
            }
            local_68 = 0;
            if (x20 == 0) goto loc_e929e4;
            x8 = (int64_t)(local_50);
            if (x8 == x20) goto loc_e929d8;
            x22 = (int64_t)(x8);
            do {
                x22 = (int64_t)((x22 - 0x20));
                if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                }
                x8 = (int64_t)(x22);
            } while (x20 != x8);
            x0 = (int64_t)(local_48);
            goto loc_e929dc;
        }
        x19 = 0;
        if (((local_0) & 1) != 0) goto loc_e9296c;
        goto loc_e92974;
        loc_e929d8:
        x0 = (int64_t)(x20);
        loc_e929dc:
        operator_delete@plt(x0);
        loc_e929e4:
        return ((int32_t)x19);
        // 0xe92810..0xe92ac8: 174 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 50 basic blocks (4 unwind)
    }

    // helper @ 0x1017924 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto PlantAnimRig_Nightshade_0x10_vfunc_0_0x1017924(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return PlantAnimRig_Nightshade_vfunc_2_0x10177b8((this - 16));
        // 0x1017924..0x101792c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x101792c (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto PlantAnimRig_Nightshade_0x10_vfunc_1_0x101792c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantAnimRig_Nightshade_vfunc_2_0x10177b8((this - 16));
        return operator_delete@plt((this - 16));
        // 0x101792c..0x1017954: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (68 slots of 0x243cc28) ---
    //   [0] 0xe900b4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe9023c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x10177b8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x10178fc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [21] 0xe90b84  own implementation (rendered above); introduced by PopAnimRig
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
    //   [33] 0x1017920  own implementation (rendered above); introduced by PlantAnimRig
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
    //   [46] 0xe92c90  own implementation (rendered above); introduced by PlantAnimRig
    //   [47] 0xe92ac8  own implementation (rendered above); introduced by PlantAnimRig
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
