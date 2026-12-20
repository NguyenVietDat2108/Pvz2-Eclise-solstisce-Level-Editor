// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantShadowPeashooter | VTable: 0x2473ee8 (121 virtual slots) | type_info 0x24742b0
// C++ name: PlantShadowPeashooter
// Inheritance (RTTI primary bases): PlantShadowPeashooter -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantShadowPeashooter : public PlantFramework {
public:
    // Member Fields (14 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    int32_t i32_10; // +0x10
    int32_t i32_14; // +0x14
    int64_t ptr_20; // +0x20
    int64_t ptr_28; // +0x28
    int64_t ptr_50; // +0x50
    int64_t ptr_70; // +0x70
    int64_t ptr_78; // +0x78
    int64_t ptr_80; // +0x80
    int64_t ptr_90; // +0x90
    int64_t ptr_98; // +0x98
    int32_t i32_a8; // +0xa8
    int32_t i32_b8; // +0xb8
    int32_t i32_bc; // +0xbc

    // vtable[0] @ 0xf68a24 (104 bytes, 26 instructions)
    // strings: ["PlantShadowPeashooter"]
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25877e0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25877e0) = call_1_1;
            auto call_1_2 = sub_7c6f38();
            call_1_1->vfunc_8("PlantShadowPeashooter", call_1_2, g_data_0xf68a8c);
            sub_f68acc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25877e0));
        }
        return x0;
        // 0xf68a24..0xf68a8c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf68d5c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf68d5c..0xf68d64: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1020eac (356 bytes, 89 instructions) - deleting destructor (calls operator delete)
    // strings: ["t\tf"]
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_PlantShadowPeashooter;
        RtWeakPtr_Reset_0x14d9154((this + 176));
        x20 = (int64_t)(this->ptr_90);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_98);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_90);
                goto loc_1020f18;
            }
            x0 = (int64_t)(x20);
            loc_1020f18:
            this->ptr_98 = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_78);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_80);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_78);
                goto loc_1020f60;
            }
            x0 = (int64_t)(x20);
            loc_1020f60:
            this->ptr_80 = x20;
            operator_delete@plt(x0);
        }
        *(int64_t*)((this + 0x38)) = &vtable_AnimRigLayerSet;
        x20 = (int64_t)((this + 0x38));
        if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x28))) & 1) != 0) {
            operator_delete@plt(this->ptr_70);
        }
        sub_73bac4((this + 72), this->ptr_50);
        GameObject_vfunc_2_0x8ae3f4(x20);
        *(int64_t*)((this + 0x18)) = &vtable_AttachedEffectManager;
        x20 = (int64_t)((this + 0x18));
        x22 = (int64_t)(*(int64_t*)((char*)((this + 0x18)) + 0x8));
        if (*(int64_t*)((char*)(x20) + 0x8) != 0) {
            x21 = (int64_t)(this->ptr_28);
            if (x21 != x22) {
                do {
                    ((RtObject*)((x21 - 0x60)))->vfunc_0();
                    x21 = (int64_t)((x21 - 0x60));
                } while (x22 != x21);
                x0 = (int64_t)(this->ptr_20);
                goto loc_1020fec;
            }
            x0 = (int64_t)(x22);
            loc_1020fec:
            this->ptr_28 = x22;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x1020eac..0x1021010: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 27 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1021010 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantShadowPeashooter_vfunc_2_0x1020eac(this);
        return operator_delete@plt(this);
        // 0x1021010..0x1021034: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xf6948c (3956 bytes, 989 instructions)
    // strings: ["shadow_powered_collarshadow_powered_eyel","shadow_powered_eyel_closed","shadow_powered_eyer","shadow_powered_eyer_closed","shadow_powered_head","shadow_powered_leaf_anim","shadow_powered_leaf_anim_base001","shadow_powered_leaf_anim_base002","shadow_powered_leaf_anim_base003","shadow_powered_leaf_anim_base004","shadow_powered_leaf_anim_base005","shadow_powered_leaf_anim_base006","shadow_powered_leaf_anim_base007","shadow_powered_leaf_anim_base008","shadow_powered_leaf_anim_base009","shadow_powered_leaf_anim_base010","shadow_powered_leaf_anim_base011","shadow_powered_leaf_anim_base012","shadow_powered_mouth","shadow_powered_mouth_closed","shadow_powered_neck","shadow_powered_neck2","shadow_powered_neck3","shadow_powered_neck4","shadow_powered_neck5","shadow_powered_neck6","shadow_powered_snout","shadow_eyel_closed","shadow_eyel","shadow_collar","shadow_eyer_closed","shadow_eyer","shadow_leaf_anim","shadow_head","shadow_leaf_anim_base001","shadow_leaf_anim_base002","shadow_leaf_anim_base003","shadow_leaf_anim_base004","shadow_leaf_anim_base005","shadow_leaf_anim_base006","shadow_leaf_anim_base007","shadow_leaf_anim_base008","shadow_leaf_anim_base009","shadow_leaf_anim_base010","shadow_leaf_anim_base011","shadow_mouth","shadow_mouth_closed","shadow_neck","shadow_neck2","shadow_neck3","shadow_neck4","shadow_neck5","shadow_neck6","shadow_leaf_anim_base012","shadow_snout"]
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_100 = 0, local_108 = 0, local_110 = 0, local_118 = 0, local_120 = 0, local_128 = 0, local_130 = 0, local_138 = 0, local_140 = 0, local_148 = 0, local_150 = 0, local_158 = 0, local_160 = 0, local_168 = 0, local_170 = 0, local_178 = 0, local_180 = 0, local_188 = 0, local_190 = 0, local_198 = 0, local_1a0 = 0, local_1a8 = 0, local_1b0 = 0, local_1b8 = 0, local_1c0 = 0, local_1c8 = 0, local_1d0 = 0, local_1d8 = 0, local_1e0 = 0, local_1e8 = 0, local_1f0 = 0, local_1f8 = 0, local_200 = 0, local_208 = 0, local_210 = 0, local_218 = 0, local_220 = 0, local_228 = 0, local_230 = 0, local_238 = 0, local_240 = 0, local_248 = 0, local_250 = 0, local_258 = 0, local_268 = 0, local_270 = 0, local_280 = 0, local_288 = 0, local_290 = 0, local_2a0 = 0, local_2b0 = 0, local_2b8 = 0, local_2c8 = 0, local_2d0 = 0, local_2e0 = 0, local_2e8 = 0, local_2f8 = 0, local_30 = 0, local_300 = 0, local_310 = 0, local_38 = 0, local_48 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0, local_f8 = 0;
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        auto call_0_1 = operator_new@plt(48);
        local_a0 = (int64_t)(call_0_1);
        local_a8 = 0;
        *(__int128*)(&local_90) = *(__int128*)(&"1") /* rodata 0x1b8f160: i32x4={49, 0, 40, 0} */;
        *(__int128*)(call_0_1) = *(__int128*)("shadow_powered_collarshadow_powered_eyel");
        *(__int128*)((char*)(call_0_1) + 0x10) = *(__int128*)((char*)("shadow_powered_collarshadow_powered_eyel") + 0x10);
        *(uint8_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = *(int64_t*)((char*)("shadow_powered_collarshadow_powered_eyel") + 0x20);
        local_b8 = 0;
        auto call_0_2 = operator_new@plt(32);
        *(__int128*)((char*)(call_0_2) + 0xa) = *(__int128*)((char*)("shadow_powered_eyel_closed") + 0xa);
        local_b8 = (int64_t)(call_0_2);
        local_c0 = 0;
        *(uint8_t*)((char*)(call_0_2) + 0x1a) = 0;
        *(__int128*)(call_0_2) = *(__int128*)("shadow_powered_eyel_closed");
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)(&local_a8) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        local_c8 = 0;
        local_d0 = 0;
        local_d8 = 0;
        local_e0 = 0;
        local_c0 = 38;
        *(int32_t*)((char*)(&local_90) + 0x41) = 0x726579;
        *(__int128*)((char*)(&local_90) + 0x31) = *(__int128*)("shadow_powered_eyer");
        local_e8 = 0;
        auto call_0_3 = operator_new@plt(32);
        local_e8 = (int64_t)(call_0_3);
        local_f0 = 0;
        *(__int128*)((char*)(&local_90) + 0x48) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_0_3) + 0x1a) = 0;
        local_f8 = 0;
        local_100 = 0;
        *(__int128*)((char*)(call_0_3) + 0xa) = *(__int128*)((char*)("shadow_powered_eyer_closed") + 0xa);
        local_108 = 0;
        local_110 = 0;
        *(__int128*)(call_0_3) = *(__int128*)("shadow_powered_eyer_closed");
        local_f0 = 38;
        *(int32_t*)((char*)(&local_90) + 0x71) = 0x646165;
        *(__int128*)((char*)(&local_90) + 0x61) = *(__int128*)("shadow_powered_head");
        local_118 = 0;
        auto call_0_4 = operator_new@plt(32);
        local_118 = (int64_t)(call_0_4);
        local_120 = 0;
        *(uint8_t*)((char*)(call_0_4) + 0x18) = 0;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(__int128*)((char*)(&local_90) + 0x78) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_0_4) + 0x10) = *(int64_t*)((char*)("shadow_powered_leaf_anim") + 0x10);
        *(__int128*)(call_0_4) = *(__int128*)("shadow_powered_leaf_anim");
        local_128 = 0;
        local_130 = 0;
        auto call_0_5 = operator_new@plt(48);
        local_130 = (int64_t)(call_0_5);
        local_138 = 0;
        *(uint8_t*)((char*)(call_0_5) + 0x20) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(&local_120) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_0_5) = *(__int128*)("shadow_powered_leaf_anim_base001");
        *(__int128*)((char*)(call_0_5) + 0x10) = *(__int128*)((char*)("shadow_powered_leaf_anim_base001") + 0x10);
        local_140 = 0;
        local_148 = 0;
        auto call_0_6 = operator_new@plt(48);
        local_148 = (int64_t)(call_0_6);
        local_150 = 0;
        *(__int128*)((char*)(&local_90) + 0xa8) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_0_6) + 0x20) = 0;
        local_158 = 0;
        local_160 = 0;
        *(__int128*)(call_0_6) = *(__int128*)("shadow_powered_leaf_anim_base002");
        *(__int128*)((char*)(call_0_6) + 0x10) = *(__int128*)((char*)("shadow_powered_leaf_anim_base002") + 0x10);
        auto call_0_7 = operator_new@plt(48);
        *(__int128*)(&local_150) = *(__int128*)(&local_0);
        local_160 = (int64_t)(call_0_7);
        local_168 = 0;
        *(uint8_t*)((char*)(call_0_7) + 0x20) = 0;
        local_170 = 0;
        local_178 = 0;
        *(__int128*)(call_0_7) = *(__int128*)("shadow_powered_leaf_anim_base003");
        *(__int128*)((char*)(call_0_7) + 0x10) = *(__int128*)((char*)("shadow_powered_leaf_anim_base003") + 0x10);
        auto call_0_8 = operator_new@plt(48);
        local_178 = (int64_t)(call_0_8);
        local_180 = 0;
        *(__int128*)((char*)(&local_90) + 0xd8) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_0_8) + 0x20) = 0;
        local_188 = 0;
        local_190 = 0;
        *(__int128*)(call_0_8) = *(__int128*)("shadow_powered_leaf_anim_base004");
        *(__int128*)((char*)(call_0_8) + 0x10) = *(__int128*)((char*)("shadow_powered_leaf_anim_base004") + 0x10);
        auto call_0_9 = operator_new@plt(48);
        *(__int128*)(&local_180) = *(__int128*)(&local_0);
        local_190 = (int64_t)(call_0_9);
        local_198 = 0;
        *(uint8_t*)((char*)(call_0_9) + 0x20) = 0;
        local_1a0 = 0;
        local_1a8 = 0;
        *(__int128*)(call_0_9) = *(__int128*)("shadow_powered_leaf_anim_base005");
        *(__int128*)((char*)(call_0_9) + 0x10) = *(__int128*)((char*)("shadow_powered_leaf_anim_base005") + 0x10);
        auto call_0_10 = operator_new@plt(48);
        local_1a8 = (int64_t)(call_0_10);
        local_1b0 = 0;
        *(uint8_t*)((char*)(call_0_10) + 0x20) = 0;
        *(__int128*)(((char*)(&local_90) + 264)) = *(__int128*)(&local_0);
        local_1b8 = 0;
        local_1c0 = 0;
        *(__int128*)(call_0_10) = *(__int128*)("shadow_powered_leaf_anim_base006");
        *(__int128*)((char*)(call_0_10) + 0x10) = *(__int128*)((char*)("shadow_powered_leaf_anim_base006") + 0x10);
        auto call_0_11 = operator_new@plt(48, /* sret_x8= */ ((char*)(&local_90) + 264));
        *(__int128*)(&local_1b0) = *(__int128*)(&local_0);
        local_1c0 = (int64_t)(call_0_11);
        local_1c8 = 0;
        *(uint8_t*)((char*)(call_0_11) + 0x20) = 0;
        local_1d0 = 0;
        local_1d8 = 0;
        *(__int128*)(call_0_11) = *(__int128*)("shadow_powered_leaf_anim_base007");
        *(__int128*)((char*)(call_0_11) + 0x10) = *(__int128*)((char*)("shadow_powered_leaf_anim_base007") + 0x10);
        auto call_0_12 = operator_new@plt(48);
        local_1d8 = (int64_t)(call_0_12);
        local_1e0 = 0;
        *(uint8_t*)((char*)(call_0_12) + 0x20) = 0;
        *(__int128*)(((char*)(&local_90) + 312)) = *(__int128*)(&local_0);
        local_1e8 = 0;
        local_1f0 = 0;
        *(__int128*)(call_0_12) = *(__int128*)("shadow_powered_leaf_anim_base008");
        *(__int128*)((char*)(call_0_12) + 0x10) = *(__int128*)((char*)("shadow_powered_leaf_anim_base008") + 0x10);
        auto call_0_13 = operator_new@plt(48, /* sret_x8= */ ((char*)(&local_90) + 312));
        *(__int128*)(&local_1e0) = *(__int128*)(&local_0);
        local_1f0 = (int64_t)(call_0_13);
        local_1f8 = 0;
        *(uint8_t*)((char*)(call_0_13) + 0x20) = 0;
        local_200 = 0;
        local_208 = 0;
        *(__int128*)(call_0_13) = *(__int128*)("shadow_powered_leaf_anim_base009");
        *(__int128*)((char*)(call_0_13) + 0x10) = *(__int128*)((char*)("shadow_powered_leaf_anim_base009") + 0x10);
        auto call_0_14 = operator_new@plt(48);
        local_208 = (int64_t)(call_0_14);
        *(uint8_t*)((char*)(call_0_14) + 0x20) = 0;
        *(__int128*)(((char*)(&local_90) + 360)) = *(__int128*)(&local_0);
        local_218 = 0;
        local_210 = 0;
        local_220 = 0;
        *(__int128*)(call_0_14) = *(__int128*)("shadow_powered_leaf_anim_base010");
        *(__int128*)((char*)(call_0_14) + 0x10) = *(__int128*)((char*)("shadow_powered_leaf_anim_base010") + 0x10);
        auto call_0_15 = operator_new@plt(48, /* sret_x8= */ ((char*)(&local_90) + 360));
        *(__int128*)(&local_210) = *(__int128*)(&local_0);
        local_220 = (int64_t)(call_0_15);
        *(uint8_t*)((char*)(call_0_15) + 0x20) = 0;
        local_230 = 0;
        local_228 = 0;
        local_238 = 0;
        *(__int128*)(call_0_15) = *(__int128*)("shadow_powered_leaf_anim_base011");
        *(__int128*)((char*)(call_0_15) + 0x10) = *(__int128*)((char*)("shadow_powered_leaf_anim_base011") + 0x10);
        auto call_0_16 = operator_new@plt(48);
        *(__int128*)(call_0_16) = *(__int128*)("shadow_powered_leaf_anim_base012");
        *(__int128*)((char*)(call_0_16) + 0x10) = *(__int128*)((char*)("shadow_powered_leaf_anim_base012") + 0x10);
        local_238 = (int64_t)(call_0_16);
        *(__int128*)(((char*)(&local_90) + 408)) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_0_16) + 0x20) = 0;
        local_240 = 0;
        local_250 = 0;
        local_248 = 0;
        local_258 = 0;
        local_240 = 40;
        *(int32_t*)(((char*)(&local_90) + 449)) = 0x6874756f;
        *(__int128*)(((char*)(&local_90) + 433)) = *(__int128*)("shadow_powered_mouth");
        local_268 = 0;
        auto call_0_17 = operator_new@plt(32);
        local_268 = (int64_t)(call_0_17);
        *(__int128*)(((char*)(&local_90) + 456)) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_0_17) + 0xb) = *(__int128*)((char*)("shadow_powered_mouth_closed") + 0xb);
        *(__int128*)(call_0_17) = *(__int128*)("shadow_powered_mouth_closed");
        *(__int128*)(&local_270) = 0.0;
        *(__int128*)(&local_280) = 0.0;
        local_270 = 38;
        *(int32_t*)(((char*)(&local_90) + 497)) = 0x6b6365;
        *(__int128*)(((char*)(&local_90) + 481)) = *(__int128*)("shadow_powered_neck");
        *(__int128*)(&local_290) = 0.0;
        *(__int128*)(&local_2a0) = 0.0;
        local_288 = 40;
        *(int32_t*)(((char*)(&local_90) + 521)) = 0x326b6365;
        *(__int128*)(((char*)(&local_90) + 505)) = *(__int128*)("shadow_powered_neck2");
        local_2b0 = 0;
        local_2a0 = 40;
        *(int32_t*)(((char*)(&local_90) + 545)) = 0x336b6365;
        *(__int128*)(((char*)(&local_90) + 529)) = *(__int128*)("shadow_powered_neck3");
        *(__int128*)(((char*)(&local_90) + 552)) = 0.0;
        local_2c8 = 0;
        local_2b8 = 40;
        *(int32_t*)(((char*)(&local_90) + 569)) = 0x346b6365;
        *(__int128*)(((char*)(&local_90) + 553)) = *(__int128*)("shadow_powered_neck4");
        local_2e0 = 0;
        *(__int128*)(&local_2d0) = 0.0;
        local_2d0 = 40;
        *(int32_t*)(((char*)(&local_90) + 593)) = 0x356b6365;
        *(__int128*)(((char*)(&local_90) + 577)) = *(__int128*)("shadow_powered_neck5");
        *(__int128*)(((char*)(&local_90) + 600)) = 0.0;
        local_2f8 = 0;
        local_2e8 = 40;
        *(int32_t*)(((char*)(&local_90) + 617)) = 0x366b6365;
        *(__int128*)(((char*)(&local_90) + 601)) = *(__int128*)("shadow_powered_neck6");
        *(uint8_t*)((char*)(call_0_17) + 0x1b) = 0;
        *(__int128*)(&local_300) = 0.0;
        local_300 = 40;
        local_310 = 0;
        *(__int128*)(((char*)(&local_90) + 625)) = *(__int128*)("shadow_powered_snout");
        *(int32_t*)(((char*)(&local_90) + 641)) = 0x74756f6e;
        sub_6de860((this + 144), &local_90, ((char*)(&local_90) + 648));
        x20 = (int64_t)((this + 144));
        x21 = (int64_t)(&local_90);
        x23 = (int64_t)(&local_90);
        x24 = 648;
        do {
            x8 = (int64_t)((x23 + x24));
            if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
            }
            x24 = (int64_t)((x24 - 24));
        } while (x24 != 0);
        local_90 = 0;
        local_98 = 0;
        local_90 = 26;
        local_a0 = 0;
        std::string sso_a8 = "shadow_eyel";
        std::string sso_90 = "shadow_collar";
        local_a8 = 22;
        *(int32_t*)((char*)(x21) + 0x21) = 0x6c6579;
        local_c0 = 0;
        local_c8 = 0;
        local_d0 = 0;
        local_d8 = 0;
        local_c0 = 36;
        *(__int128*)((char*)(x21) + 0x31) = *(__int128*)("shadow_eyel_closed");
        *(uint16_t*)((char*)(x21) + 0x41) = 25701;
        local_e0 = 0;
        local_e8 = 0;
        local_d8 = 22;
        *(uint16_t*)((char*)(x21) + 0x51) = 25977;
        *(int64_t*)((char*)(x21) + 0x49) = *(int64_t*)("shadow_eyer");
        local_f0 = 0;
        local_f8 = 0;
        local_f0 = 36;
        local_100 = 0;
        local_108 = 0;
        *(uint16_t*)((char*)(x21) + 0x71) = 25701;
        *(__int128*)((char*)(x21) + 0x61) = *(__int128*)("shadow_eyer_closed");
        local_108 = 22;
        local_110 = 0;
        local_118 = 0;
        *(uint16_t*)((char*)(x21) + 0x81) = 24933;
        *(int64_t*)((char*)(x21) + 0x79) = *(int64_t*)("shadow_head");
        local_120 = 0;
        local_128 = 0;
        local_130 = 0;
        local_138 = 0;
        local_120 = 32;
        *(__int128*)((char*)(x21) + 0x91) = *(__int128*)("shadow_leaf_anim");
        local_140 = 0;
        local_148 = 0;
        auto call_4_1 = operator_new@plt(32);
        local_148 = (int64_t)(call_4_1);
        local_150 = 0;
        *(__int128*)((char*)(x21) + 0xa8) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_4_1) + 0x18) = 0;
        local_158 = 0;
        local_160 = 0;
        *(int64_t*)((char*)(call_4_1) + 0x10) = *(int64_t*)((char*)("shadow_leaf_anim_base001") + 0x10);
        *(__int128*)(call_4_1) = *(__int128*)("shadow_leaf_anim_base001");
        auto call_4_2 = operator_new@plt(32);
        *(__int128*)(&local_150) = *(__int128*)(&local_10);
        local_160 = (int64_t)(call_4_2);
        local_168 = 0;
        *(uint8_t*)((char*)(call_4_2) + 0x18) = 0;
        local_170 = 0;
        local_178 = 0;
        *(int64_t*)((char*)(call_4_2) + 0x10) = *(int64_t*)((char*)("shadow_leaf_anim_base002") + 0x10);
        *(__int128*)(call_4_2) = *(__int128*)("shadow_leaf_anim_base002");
        auto call_4_3 = operator_new@plt(32);
        local_178 = (int64_t)(call_4_3);
        local_180 = 0;
        *(__int128*)((char*)(x21) + 0xd8) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_4_3) + 0x18) = 0;
        local_188 = 0;
        local_190 = 0;
        *(int64_t*)((char*)(call_4_3) + 0x10) = *(int64_t*)((char*)("shadow_leaf_anim_base003") + 0x10);
        *(__int128*)(call_4_3) = *(__int128*)("shadow_leaf_anim_base003");
        auto call_4_4 = operator_new@plt(32);
        *(__int128*)(&local_180) = *(__int128*)(&local_10);
        local_190 = (int64_t)(call_4_4);
        local_198 = 0;
        *(uint8_t*)((char*)(call_4_4) + 0x18) = 0;
        local_1a0 = 0;
        local_1a8 = 0;
        *(int64_t*)((char*)(call_4_4) + 0x10) = *(int64_t*)((char*)("shadow_leaf_anim_base004") + 0x10);
        *(__int128*)(call_4_4) = *(__int128*)("shadow_leaf_anim_base004");
        auto call_4_5 = operator_new@plt(32);
        local_1a8 = (int64_t)(call_4_5);
        local_1b0 = 0;
        *(uint8_t*)((char*)(call_4_5) + 0x18) = 0;
        *(__int128*)(((char*)(&sso_90) + 264)) = *(__int128*)(&local_10);
        local_1b8 = 0;
        local_1c0 = 0;
        *(int64_t*)((char*)(call_4_5) + 0x10) = *(int64_t*)((char*)("shadow_leaf_anim_base005") + 0x10);
        *(__int128*)(call_4_5) = *(__int128*)("shadow_leaf_anim_base005");
        auto call_4_6 = operator_new@plt(32, /* sret_x8= */ ((char*)(&sso_90) + 264));
        *(__int128*)(&local_1b0) = *(__int128*)(&local_10);
        local_1c0 = (int64_t)(call_4_6);
        local_1c8 = 0;
        *(uint8_t*)((char*)(call_4_6) + 0x18) = 0;
        local_1d0 = 0;
        local_1d8 = 0;
        *(int64_t*)((char*)(call_4_6) + 0x10) = *(int64_t*)((char*)("shadow_leaf_anim_base006") + 0x10);
        *(__int128*)(call_4_6) = *(__int128*)("shadow_leaf_anim_base006");
        auto call_4_7 = operator_new@plt(32);
        local_1d8 = (int64_t)(call_4_7);
        local_1e0 = 0;
        *(uint8_t*)((char*)(call_4_7) + 0x18) = 0;
        *(__int128*)(((char*)(&sso_90) + 312)) = *(__int128*)(&local_10);
        local_1e8 = 0;
        local_1f0 = 0;
        *(int64_t*)((char*)(call_4_7) + 0x10) = *(int64_t*)((char*)("shadow_leaf_anim_base007") + 0x10);
        *(__int128*)(call_4_7) = *(__int128*)("shadow_leaf_anim_base007");
        auto call_4_8 = operator_new@plt(32, /* sret_x8= */ ((char*)(&sso_90) + 312));
        *(__int128*)(&local_1e0) = *(__int128*)(&local_10);
        local_1f0 = (int64_t)(call_4_8);
        local_1f8 = 0;
        *(uint8_t*)((char*)(call_4_8) + 0x18) = 0;
        local_200 = 0;
        local_208 = 0;
        *(int64_t*)((char*)(call_4_8) + 0x10) = *(int64_t*)((char*)("shadow_leaf_anim_base008") + 0x10);
        *(__int128*)(call_4_8) = *(__int128*)("shadow_leaf_anim_base008");
        auto call_4_9 = operator_new@plt(32);
        local_208 = (int64_t)(call_4_9);
        *(uint8_t*)((char*)(call_4_9) + 0x18) = 0;
        *(__int128*)(((char*)(&sso_90) + 360)) = *(__int128*)(&local_10);
        local_218 = 0;
        local_210 = 0;
        local_220 = 0;
        *(int64_t*)((char*)(call_4_9) + 0x10) = *(int64_t*)((char*)("shadow_leaf_anim_base009") + 0x10);
        *(__int128*)(call_4_9) = *(__int128*)("shadow_leaf_anim_base009");
        auto call_4_10 = operator_new@plt(32, /* sret_x8= */ ((char*)(&sso_90) + 360));
        *(__int128*)(&local_210) = *(__int128*)(&local_10);
        local_220 = (int64_t)(call_4_10);
        *(uint8_t*)((char*)(call_4_10) + 0x18) = 0;
        local_230 = 0;
        local_228 = 0;
        local_238 = 0;
        *(int64_t*)((char*)(call_4_10) + 0x10) = *(int64_t*)((char*)("shadow_leaf_anim_base010") + 0x10);
        *(__int128*)(call_4_10) = *(__int128*)("shadow_leaf_anim_base010");
        auto call_4_11 = operator_new@plt(32);
        local_238 = (int64_t)(call_4_11);
        *(uint8_t*)((char*)(call_4_11) + 0x18) = 0;
        *(__int128*)(((char*)(&sso_90) + 408)) = *(__int128*)(&local_10);
        local_248 = 0;
        local_240 = 0;
        local_250 = 0;
        *(int64_t*)((char*)(call_4_11) + 0x10) = *(int64_t*)((char*)("shadow_leaf_anim_base011") + 0x10);
        *(__int128*)(call_4_11) = *(__int128*)("shadow_leaf_anim_base011");
        auto call_4_12 = operator_new@plt(32, /* sret_x8= */ ((char*)(&sso_90) + 408));
        *(__int128*)(&local_240) = *(__int128*)(&local_10);
        local_250 = (int64_t)(call_4_12);
        *(__int128*)(((char*)(&sso_90) + 456)) = 0.0;
        *(__int128*)(((char*)(&sso_90) + 472)) = 0.0;
        local_258 = 24;
        *(int32_t*)(((char*)(&sso_90) + 465)) = 0x6874756f;
        *(int64_t*)(((char*)(&sso_90) + 457)) = *(int64_t*)("shadow_mouth");
        local_270 = 38;
        *(__int128*)(((char*)(&sso_90) + 488)) = 0.0;
        *(int32_t*)(((char*)(&sso_90) + 497)) = 0x646573;
        *(__int128*)(((char*)(&sso_90) + 481)) = *(__int128*)("shadow_mouth_closed");
        *(__int128*)(((char*)(&sso_90) + 504)) = 0.0;
        local_288 = 22;
        *(uint16_t*)(((char*)(&sso_90) + 513)) = 25445;
        *(int64_t*)(((char*)(&sso_90) + 505)) = *(int64_t*)("shadow_neck");
        local_2b0 = 0;
        *(__int128*)(&local_2a0) = 0.0;
        local_2a0 = 24;
        *(int32_t*)(((char*)(&sso_90) + 537)) = 0x326b6365;
        *(int64_t*)(((char*)(&sso_90) + 529)) = *(int64_t*)("shadow_neck2");
        *(__int128*)(((char*)(&sso_90) + 552)) = 0.0;
        local_2c8 = 0;
        local_2b8 = 24;
        *(int32_t*)(((char*)(&sso_90) + 561)) = 0x336b6365;
        *(int64_t*)(((char*)(&sso_90) + 553)) = *(int64_t*)("shadow_neck3");
        local_2e0 = 0;
        *(__int128*)(&local_2d0) = 0.0;
        local_2d0 = 24;
        *(int32_t*)(((char*)(&sso_90) + 585)) = 0x346b6365;
        *(int64_t*)(((char*)(&sso_90) + 577)) = *(int64_t*)("shadow_neck4");
        *(__int128*)(((char*)(&sso_90) + 600)) = 0.0;
        local_2f8 = 0;
        local_2e8 = 24;
        *(int32_t*)(((char*)(&sso_90) + 609)) = 0x356b6365;
        *(int64_t*)(((char*)(&sso_90) + 601)) = *(int64_t*)("shadow_neck5");
        local_310 = 0;
        *(__int128*)(&local_300) = 0.0;
        local_300 = 24;
        *(int32_t*)(((char*)(&sso_90) + 633)) = 0x366b6365;
        *(int64_t*)(((char*)(&sso_90) + 625)) = *(int64_t*)("shadow_neck6");
        *(__int128*)(((char*)(&sso_90) + 648)) = 0.0;
        *(int32_t*)(((char*)(&sso_90) + 657)) = 0x74756f6e;
        *(uint8_t*)((char*)(call_4_12) + 0x18) = 0;
        *(int64_t*)((char*)(call_4_12) + 0x10) = *(int64_t*)((char*)("shadow_leaf_anim_base012") + 0x10);
        *(__int128*)(call_4_12) = *(__int128*)("shadow_leaf_anim_base012");
        *(int64_t*)(((char*)(&sso_90) + 649)) = *(int64_t*)("shadow_snout");
        sub_6de860((this + 120), &sso_90, ((char*)(&sso_90) + 672));
        x21 = (int64_t)((this + 120));
        x23 = (int64_t)(&sso_90);
        x24 = 672;
        do {
            x8 = (int64_t)((x23 + x24));
            if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
            }
            x24 = (int64_t)((x24 - 24));
        } while (x24 != 0);
        local_78 = 0;
        local_78 = 14;
        sub_603560(&local_60, x20);
        sub_f6a400(this, &local_78, &local_60);
        if (x20 != 0) {
            x8 = (int64_t)(local_68);
            if (x8 != x20) {
                x23 = (int64_t)(x8);
                do {
                    x23 = (int64_t)((x23 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x23);
                } while (x20 != x8);
                x0 = (int64_t)(local_60);
                goto loc_f6a158;
            }
            x0 = (int64_t)(x20);
            loc_f6a158:
            operator_delete@plt(x0);
        }
        local_48 = 12;
        sub_603560(&local_30, x21);
        sub_f6a400(this, &local_48, &local_30);
        if (x20 != 0) {
            x8 = (int64_t)(local_38);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_30);
                goto loc_f6a1e0;
            }
            x0 = (int64_t)(x20);
            loc_f6a1e0:
            operator_delete@plt(x0);
        }
        this->i32_14 = 0;
        this->i32_a8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&sso_90);
        sub_14d91c8((this + 176), &sso_90);
        auto call_26_3 = RtWeakPtr_Reset_0x14d9154(&sso_90);
        this->i32_b8 = 0x3f800000;
        x0 = (int64_t)(call_26_3);
        x20 = (int64_t)TimeMgr::GetInstance();
        this->i32_bc = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        return x0;
        // 0xf6948c..0xf6a400: 989 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 68 basic blocks (6 unwind)
    }

    // vtable[18] @ 0xf6d630 (2092 bytes, 523 instructions)
    // strings: ["POPANIM_EFFECTS_SHADOWPEASHOOTER_PROJECTILE","animation%i"]
    // floats: [2.1219957984e-314,0,-633318834962432]
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_100 = 0, local_118 = 0, local_130 = 0, local_138 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_7c = 0, local_98 = 0, local_a8 = 0, local_c8 = 0, local_d0 = 0, local_d4 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0;
        auto call_0_1 = sub_f6b0c0(this);
        auto vcall_0_2 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(arg1);
        if (((vcall_0_2) & 1) == 0) {
            if (((int32_t)(this->i32_a8)) == 0) goto loc_f6d6c8;
        }
        loc_f6d690: // loop header
            loc_f6d774:
        x0 = 0;
        loc_f6d6a4: // loop header
        return x0;
        loc_f6d6c8:
        auto call_5_1 = sub_127bbdc(this->m_plant);
        if (((call_5_1) & 1) != 0) {
            this->vfunc_58(0) /* PlantFramework::vfunc_58 */;
            s8 = (float)(*(float*)((char*)(x20) + 0x1c8));
            x22 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        sub_622de8(&local_50, (*(int64_t*)((char*)(x22) + 0x98) + 120));
        local_20 = 0;
        local_28 = 0;
        *(double*)(&local_40) = 2.1219957984e-314;
        local_38 = (int64_t)(((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0xbc))));
        sub_86f180(&local_20, 6, &local_38);
        s9 = (float)(*(float*)(&local_7c));
        if (local_28 == local_20) {
            loc_f6d7dc: // loop header
            auto call_13_1 = sub_1230edc();
            auto call_13_2 = sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_13_1);
            local_d0 = 0;
            local_d8 = 0;
            local_e0 = 0;
            auto call_13_3 = operator_new@plt(48);
            local_e0 = (int64_t)(call_13_3);
            *(__int128*)(&local_d0) = *(__int128*)(&"1") /* rodata 0x1b901e0: i32x4={49, 0, 43, 0} */;
            *(__int128*)((char*)(call_13_3) + 0x1b) = *(__int128*)((char*)("POPANIM_EFFECTS_SHADOWPEASHOOTER_PROJECTILE") + 0x1b);
            *(__int128*)(call_13_3) = *(__int128*)("POPANIM_EFFECTS_SHADOWPEASHOOTER_PROJECTILE");
            *(__int128*)((char*)(call_13_3) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_SHADOWPEASHOOTER_PROJECTILE") + 0x10);
            *(uint8_t*)((char*)(call_13_3) + 0x2b) = 0;
            sub_105cef0(&local_d0, /* sret_x8= */ &local_10);
            auto call_13_5 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_13_5, &local_10, /* sret_x8= */ &local_c8);
            auto call_13_7 = RtWeakPtr_IsNull_0x14d926c(&local_c8);
            x20 = (int64_t)(call_13_2);
            x21 = (int64_t)(call_13_5);
            if (((call_13_7) & 1) != 0) goto loc_f6dab4;
            auto call_14_1 = RtWeakPtr_GetTableId_0x14d9178(&local_c8);
            auto call_14_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_14_1)));
            x0 = (int64_t)(call_14_2);
            if (x0 == 0) goto loc_f6dab4;
            auto call_15_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_c8);
            x21 = (int64_t)(call_15_1);
            goto loc_f6dab8;
        }
        s9 = (float)(simd_scvtf(s9)); // 0xf6d89c
        x22 = (int64_t)(((char*)(&local_d0) + 96));
        x23 = (int64_t)(((char*)(&local_d0) + 24));
        x26 = 0;
        do {
            *(float*)(&local_d8) = s9;
            memset@plt(x23, 0, 100);
            x24 = (int64_t)RtWeakPtr_Resolve((this->m_plant + 272));
            if (x22 != (x24 + 120)) {
                sub_644574(x22, *(int64_t*)((char*)(x24) + 0x78), *(int64_t*)((char*)(x24) + 0x80));
            }
            x24 = (int64_t)(*(int64_t*)((char*)(local_20) + (x26 << 3)));
            if (x24 != 0) {
                auto call_24_1 = sub_c36fe4();
                auto vcall_24_2 = x24->vfunc_4(call_24_1);
                if (((vcall_24_2) & 1) != 0) {
                    auto call_25_1 = sub_c56b90(x24, 8197, this->m_plant);
                    if (((call_25_1) & 1) != 0) goto loc_f6da20;
                    auto call_26_1 = sub_c40cb8(x24);
                    if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(call_26_1) + 0x8)) + 0x23))) == 0) {
                        sub_764498(&local_d0, 35, d8, 0.0f);
                    }
                }
            }
            x24 = (int64_t)(*(int64_t*)((char*)(local_20) + (x26 << 3)));
            if (x24 != 0) {
                auto call_29_1 = sub_8051ec();
                auto vcall_29_2 = x24->vfunc_4(call_29_1);
                if (((vcall_29_2) & 1) != 0) {
                    auto vcall_30_1 = x24->vfunc_52();
                    if (((vcall_30_1) & 1) == 0) goto loc_f6da20;
                }
            }
            ((RtObject*)(*(int64_t*)((char*)(local_20) + (x26 << 3))))->vfunc_35(&local_d0);
            nzcv = arm64_fcmp_nzcv((s8 - *(float*)((char*)(x20) + 0x1d0)), *(float*)((char*)(x20) + 0x1cc)); // 0xf6da18
            float prev_s8_31_2 = s8;
            s8 = (float)((((s8 - *(float*)((char*)(x20) + 0x1d0)) < *(float*)((char*)(x20) + 0x1cc)) ? *(float*)((char*)(x20) + 0x1cc) : (s8 - *(float*)((char*)(x20) + 0x1d0)))); // 0xf6da1c
            loc_f6da20:
            if (x24 != 0) {
                x8 = (int64_t)(local_138);
                if (x8 != x24) {
                    x27 = (int64_t)(x8);
                    do {
                        x27 = (int64_t)((x27 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x27))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x27);
                    } while (x24 != x8);
                    x0 = (int64_t)(local_130);
                    goto loc_f6da60;
                }
                x0 = (int64_t)(x24);
                loc_f6da60:
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_118);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_100);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_e8);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x26 = (int64_t)((x26 + 1));
        } while ((uint64_t)(((int64_t)((local_28 - local_20)) >> 3)) > (uint64_t)(x26));
        goto loc_f6d7dc;
        loc_f6dab4:
        x21 = 0;
        loc_f6dab8:
        RtWeakPtr_Reset_0x14d9154(&local_c8);
        sub_123251c(x20, x21, 0);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (((local_d0) & 1) != 0) {
            operator_delete@plt(local_e0);
        }
        local_d8 = 0;
        double fv52_1 = simd_pack_f32x2((*(float*)((char*)(this->m_plant) + 0x18) + 16.0f), (*(float*)((char*)(this->m_plant) + 0x1c) + -130.0f));
        *(float*)(&local_d0) = (*(float*)((char*)(this->m_plant) + 0x18) + 16.0f);
        *(float*)(&local_d4) = (*(float*)((char*)(this->m_plant) + 0x1c) + -130.0f);
        sub_ac46dc(x20, &local_d0, -1, fv52_1, *(double*)((char*)(this->m_plant) + 0x18));
        auto call_52_3 = sub_abb938(412000, *(int32_t*)((char*)(this->m_plant) + 0xb8), 0);
        *(int32_t*)((char*)(x20) + 0x1c) = ((int32_t)(call_52_3));
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        if (x21 == 0) {
            auto call_53_1 = operator_new@plt(144);
            sub_147de88(call_53_1);
            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x778));
        }
        auto vcall_54_1 = ((RtObject*)(this->m_plant))->vfunc_48();
        sub_147dcd8(x21, vcall_54_1, /* sret_x8= */ &local_10);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
        x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x20));
        x9 = (int64_t)((*(int64_t*)((char*)(x21) + 0x28) - *(int64_t*)((char*)(x21) + 0x20)));
        if ((*(int64_t*)((char*)(x21) + 0x28) - x8) != 0) {
            auto v59_1 = (((uint64_t)(((int64_t)(x9) >> 2)) > (uint64_t)(*(int32_t*)((char*)(this->m_plant) + 0x12c))) ? ((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x12c))) : ((int32_t)((((int32_t)(((uint64_t)(x9) >> 2))) - 1))));
        } else {
        }
        sub_14d5764("animation%i", /* sret_x8= */ &local_d0);
        sub_1232824(x20, &local_d0, 0);
        if (((local_d0) & 1) != 0) {
            operator_delete@plt(local_e0);
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            local_28 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        if (((local_98) & 1) != 0) {
            operator_delete@plt(local_a8);
        }
        RtWeakPtr_Reset_0x14d9154(((char*)(&local_50) + 8), /* sret_x8= */ &local_50);
        goto loc_f6d690;
        // 0xf6d630..0xf6de5c: 523 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 127 basic blocks (18 unwind)
    }

    // vtable[33] @ 0xf6d61c (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(this->i32_a8)) != 0) {
            return 0;
        }
        return PlantFramework_vfunc_33_0x7c71e0();
        // 0xf6d61c..0xf6d630: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[36] @ 0xf6b920 (1156 bytes, 289 instructions)
    // floats: [-90,8.48798317275e-313,-25]
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_70 = 0, local_8 = 0;
        auto call_0_1 = sub_f6b0c0(this);
        auto call_0_2 = sub_127bbdc(this->m_plant);
        x8 = (int64_t)(this->m_plant);
        x9 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x98));
        if (((call_0_2) & 1) != 0) {
            *(int32_t*)((char*)(x8) + 0x108) = 1;
            *(int64_t*)((char*)(x8) + 0x90) = *(int64_t*)((char*)(x9) + 0x9c);
            local_70 = 0;
            local_70 = 14;
            sub_f6a5d8(this, &local_70);
        } else {
            *(int32_t*)((char*)(x8) + 0x108) = 0;
            *(int64_t*)((char*)(x8) + 0x90) = *(int64_t*)((char*)(x9) + 0x24);
            local_58 = 12;
            sub_f6a5d8(this, &local_58);
        }
        auto call_3_1 = sub_f6bda4(this);
        this->i32_10 = ((int32_t)(call_3_1));
        local_40 = 0;
        local_48 = 0;
        local_30 = (int64_t)(((int32_t)(((int32_t)((*(float*)((char*)(this->m_plant) + 0x18) + -90.0f))))));
        *(double*)(&local_38) = 8.48798317275e-313;
        sub_86efa4(&local_40, 2, &local_30, (*(float*)((char*)(this->m_plant) + 0x18) + -90.0f), 8.48798317275e-313, *(float*)((char*)(this->m_plant) + 0x1c));
        auto vcall_3_3 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        if (((vcall_3_3) & 1) == 0) {
            x9 = (int64_t)(local_40);
            x12 = (int64_t)((local_48 - local_40));
            if ((local_48 - x9) != 0) {
                x8 = (int64_t)(this->m_plant);
                x10 = 0;
                x11 = (int64_t)(*(int32_t*)((char*)(this->m_plant) + 0x24));
                x12 = (int64_t)(((int64_t)(x12) >> 3));
                do {
                    x13 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x9) + (x10 << 3))) + 0x24));
                    if ((((int32_t)x11) & (1ULL << 1)) != 0) {
                        if ((((int32_t)x13) & 1) != 0) goto loc_f6bb5c;
                    }
                    if ((((int32_t)x11) & 1) != 0) {
                        if ((((int32_t)x13) & (1ULL << 1)) != 0) goto loc_f6bb5c;
                    }
                    x10 = (int64_t)((x10 + 1));
                } while ((uint64_t)(x12) > (uint64_t)(x10));
            }
        }
        x9 = (int64_t)(*(int32_t*)((this + 0xa8)));
        x23 = (int64_t)((this + 0xa8));
        if (((int32_t)(x9)) == 3) {
            sub_f6b320(this, 8);
            loc_f6bab0: // loop header
            x9 = (int64_t)(*(int32_t*)(x23));
        }
        loc_f6bab4: // loop header
        if (((int32_t)x9) == 7) {
            auto call_15_1 = sub_5d8abc((this + 176));
            x20 = (int64_t)((this + 176));
            if (((call_15_1) & 1) != 0) {
                x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                s8 = (float)(this->f32_b8);
                if (x21 == 0) {
                    auto call_17_1 = operator_new@plt(104);
                    memset@plt(call_17_1, 0, 104);
                    *(int64_t*)((char*)(x24) + 0x10) = call_17_1;
                    *(int64_t*)(call_17_1) = &vtable_TimeMgr;
                    x21 = (int64_t)(call_17_1);
                }
                auto call_18_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_18_1, x20, /* sret_x8= */ &local_18);
                auto call_18_3 = RtWeakPtr_IsNull_0x14d926c(&local_18);
                int64_t prev_x21_18 = x21;
                x21 = (int64_t)(call_18_1);
                s9 = (float)(*(float*)((char*)(prev_x21_18) + 0x28));
                if (((call_18_3) & 1) == 0) {
                    auto call_19_1 = RtWeakPtr_GetTableId_0x14d9178(&local_18);
                    auto call_19_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_19_1)));
                    x0 = (int64_t)(call_19_2);
                    if (x0 != 0) {
                        auto call_20_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_18);
                        x21 = (int64_t)(call_20_1);
                        goto loc_f6bb84;
                    }
                }
                x21 = 0;
                loc_f6bb84:
                RtWeakPtr_Reset_0x14d9154(&local_18);
                auto call_25_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_25_2, x20, /* sret_x8= */ &local_18);
                auto call_25_4 = RtWeakPtr_IsNull_0x14d926c(&local_18);
                int64_t prev_x21_25 = x21;
                x21 = (int64_t)(call_25_2);
                s10 = (float)(*(float*)((char*)(prev_x21_25) + 0x20));
                if (((call_25_4) & 1) == 0) {
                    auto call_26_1 = RtWeakPtr_GetTableId_0x14d9178(&local_18);
                    auto call_26_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_26_1)));
                    x0 = (int64_t)(call_26_2);
                    if (x0 != 0) {
                        auto call_27_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_18);
                        x20 = (int64_t)(call_27_1);
                        goto loc_f6bbe4;
                    }
                }
                x20 = 0;
                loc_f6bbe4:
                RtWeakPtr_Reset_0x14d9154(&local_18);
                *(float*)(&local_20) = (s10 - (s8 * s9));
                x20->vfunc_13(&local_18);
            }
            x9 = (int64_t)(*(int32_t*)(x23));
        }
        if (((int32_t)x9) == 5) {
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            s8 = (float)(this->f32_bc);
            if (x20 == 0) {
                auto call_33_1 = operator_new@plt(104);
                memset@plt(call_33_1, 0, 104);
                *(int64_t*)((char*)(x21) + 0x10) = call_33_1;
                *(int64_t*)(call_33_1) = &vtable_TimeMgr;
                x20 = (int64_t)(call_33_1);
            }
            nzcv = arm64_fcmp_nzcv(s8, *(float*)((char*)(x20) + 0x24)); // 0xf6bc60
            if (s8 < *(float*)((char*)(x20) + 0x24)) {
                sub_f6b320(this, 6);
            }
        }
        x0 = (int64_t)(local_40);
        if (x0 != 0) {
            local_48 = (int64_t)(x0);
            auto call_37_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_37_1);
        }
        return x0;
        loc_f6bb5c:
        x9 = (int64_t)(*(int32_t*)((this + 0xa8)));
        x23 = (int64_t)((this + 0xa8));
        if (((int32_t)(x9)) != 3) {
            if (((int32_t)x9) != 0) goto loc_f6bab4;
            sub_f6b320(this, 1);
            goto loc_f6bab0;
        }
        local_18 = 0;
        local_20 = 0;
        *(double*)(&local_10) = simd_splat_imm(0x1900000019);
        local_8 = (int64_t)(((int32_t)(((int32_t)((*(float*)((char*)(x8) + 0x18) + -25.0f))))));
        sub_86efa4(&local_18, 2, &local_8, (*(float*)((char*)(x8) + 0x18) + -25.0f), *(float*)((char*)(x8) + 0x1c), -25.0f);
        x0 = (int64_t)(local_18);
        if (local_20 != x0) {
            sub_f6bf04(this, &local_18);
            x0 = (int64_t)(local_18);
        }
        if (x0 == 0) goto loc_f6bab0;
        local_20 = (int64_t)(x0);
        operator_delete@plt(x0);
        goto loc_f6bab0;
        // 0xf6b920..0xf6bda4: 289 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 59 basic blocks (6 unwind)
    }

    // vtable[40] @ 0xf6a760 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(this->i32_a8)) == 0);
        // 0xf6a760..0xf6a770: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[60] @ 0xf6a740 (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_60(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)((((int32_t)(this->i32_a8)) | 2))) == 7) {
            return 0;
        }
        return 1;
        // 0xf6a740..0xf6a760: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[61] @ 0xf6a710 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(this->i32_a8)) == 0);
        // 0xf6a710..0xf6a720: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[86] @ 0xf6a770 (2384 bytes, 596 instructions)
    // strings: ["plantfood_start","plantfood_move","bombEffect","POPANIM_EFFECTS_SHADOWPEASHOOTER_PLANTFOOD_PROJECTILE","bombEffect","PlantShadowPeashooterBomb","tier%i_intro","tier%i_idle"]
    // floats: [0,3.4028235e+38,700,0,12.5,1.1]
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_86(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s8 = 0.0f, s10 = 0.0f;
        int64_t local_18 = 0, local_20 = 0, local_24 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_44 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        x8 = (int64_t)((((int32_t)(this->i32_10)) - 1));
        x19 = (int64_t)(this);
        x20 = (int64_t)(arg1);
        s10 = (float)(0.0f);
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(2)) {
            s10 = (float)(*(float*)((char*)(g_data_0x1c0a0e0) + (((int64_t)(int32_t)(((int32_t)x8))) << 2)));
        }
        auto vcall_2_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        if (((vcall_2_1) & 1) != 0) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x8 = (int64_t)(*(uint8_t*)(arg1));
            if (v3_1 == 15) {
                auto call_4_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), "plantfood_start", 15);
                if (((int32_t)(call_4_1)) == 0) goto loc_f6a8a8;
            }
        }
        auto vcall_5_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        if (((vcall_5_1) & 1) != 0) {
            auto v6_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x8 = (int64_t)(*(uint8_t*)(arg1));
            if (v6_1 == 14) {
                auto call_7_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), "plantfood_move", 14);
                if (((int32_t)(call_7_1)) == 0) goto loc_f6a988;
            }
        }
        x0 = 0;
        loc_f6a870: // loop header
        return x0;
        loc_f6a8a8:
        std::string sso_40 = "bombEffect";
        auto call_11_1 = sub_6622f0((this + 24), &sso_40);
        x20 = (int64_t)(call_11_1);
        auto call_13_1 = operator_new@plt(64);
        local_50 = (int64_t)(call_13_1);
        *(__int128*)(&local_40) = *(__int128*)(&"A") /* rodata 0x1b91150: i32x4={65, 0, 53, 0} */;
        *(int64_t*)((char*)(call_13_1) + 0x2d) = *(int64_t*)((char*)("POPANIM_EFFECTS_SHADOWPEASHOOTER_PLANTFOOD_PROJECTILE") + 0x2d);
        *(__int128*)((char*)(call_13_1) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_SHADOWPEASHOOTER_PLANTFOOD_PROJECTILE") + 0x10);
        *(__int128*)((char*)(call_13_1) + 0x20) = *(__int128*)((char*)("POPANIM_EFFECTS_SHADOWPEASHOOTER_PLANTFOOD_PROJECTILE") + 0x20);
        *(__int128*)(call_13_1) = *(__int128*)("POPANIM_EFFECTS_SHADOWPEASHOOTER_PLANTFOOD_PROJECTILE");
        *(uint8_t*)((char*)(call_13_1) + 0x35) = 0;
        sub_105cef0(&local_40, /* sret_x8= */ &local_38);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_38);
        sub_6614f0(x20, x21);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        sub_14d5764("tier%i_intro", this->i32_10, /* sret_x8= */ &local_20);
        sub_1230928(&local_40, &local_20, 0);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sub_14d5764("tier%i_idle", this->i32_10, /* sret_x8= */ &local_20);
        sub_1230b0c(&local_40, &local_20, 0, 3.4028235e+38f);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sub_661e1c(x20, &local_40);
        local_20 = 0;
        *(float*)(&local_24) = (-s10);
        x20->vfunc_3(this->m_plant, &local_20, 1);
        if (this != 0) {
            x8 = (int64_t)(local_48);
            if (x8 != this) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x20);
                } while (this != x8);
                x0 = (int64_t)(local_40);
                goto loc_f6aeb4;
            }
            x0 = (int64_t)(this);
            loc_f6aeb4:
            operator_delete@plt(x0);
        }
        loc_f6aebc:
        x0 = 1;
        goto loc_f6a870;
        loc_f6a988:
        auto call_16_1 = sub_f6b0c0(this);
        sso_40 = "bombEffect";
        auto call_16_2 = sub_6622f0((this + 24), &sso_40);
        x20 = (int64_t)(call_16_1);
        x21 = (int64_t)(call_16_2);
        x22 = (int64_t)(*(int64_t*)((char*)(call_16_1) + 0x98));
        x25 = (int64_t)((this->i32_10 + 1));
        sub_6611a4(x21);
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, ((x22 + (x25 * 120)) + 8));
        auto call_18_4 = sub_aae5b4(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_18, this->m_plant, *(float*)((char*)(this->m_plant) + 0x18), *(float*)((char*)(this->m_plant) + 0x1c), (s10 + *(float*)((char*)(this->m_plant) + 0x20)));
        x21 = (int64_t)(call_18_4);
        x24 = 0x2593760;
        if (x21 != 0) {
            x22 = (int64_t)rt_dynamic_cast<PlantShadowPeashooterBomb>((void*)(x21));
            goto loc_f6abd4;
        }
        x22 = 0;
        loc_f6abd4:
        RtWeakPtr_Reset_0x14d9154(&local_18);
        x21 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &this->m_plant->m_propertySheet);
        auto call_41_4 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_41_4, &local_8, /* sret_x8= */ &local_40);
        auto call_41_6 = RtWeakPtr_IsNull_0x14d926c(&local_40);
        int64_t prev_x21_41 = x21;
        x21 = (int64_t)(call_41_4);
        s8 = (float)(*(float*)((char*)(*(int64_t*)((char*)(prev_x21_41) + 0x98)) + 0x11c));
        if (((call_41_6) & 1) == 0) {
            auto call_42_1 = RtWeakPtr_GetTableId_0x14d9178(&local_40);
            auto call_42_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_42_1)));
            x0 = (int64_t)(call_42_2);
            if (x0 != 0) {
                auto call_43_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_40);
                x21 = (int64_t)(call_43_1);
                goto loc_f6acbc;
            }
        }
        x21 = 0;
        loc_f6acbc:
        s8 = (float)(simd_scvtf(s8)); // 0xf6acc0
        RtWeakPtr_Reset_0x14d9154(&local_40);
        auto v45_2 = (*(int64_t*)((char*)(x21) + 0x98) + ((int64_t)(int32_t)(((int32_t)((((int32_t)(this->i32_10)) + 1)))) * (int64_t)(int32_t)(120)));
        *(float*)((char*)(x22) + 0x174) = s8;
        *(int32_t*)((char*)(x22) + 0x180) = ((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0xb8)));
        *(float*)((char*)(x22) + 0x178) = ((float)((int32_t)(((int32_t)(((int32_t)(*(float*)((char*)(v45_2) + 0x14))))))));
        *(uint8_t*)((char*)(x22) + 0x17c) = ((int32_t)((((int32_t)(this->i32_10)) == 3)));
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto vcall_45_5 = this->vfunc_112(0) /* PlantFramework::vfunc_112 */;
        local_20 = (int64_t)(vcall_45_5);
        this->vfunc_74(0, /* sret_x8= */ &local_40) /* PlantFramework::vfunc_74 */;
        this->vfunc_21(&local_40, 0, &local_20, /* sret_x8= */ &local_38) /* PlantFramework::vfunc_21 */;
        local_40 = 0;
        local_48 = 0;
        if (((int32_t)(this->i32_10)) == 3) {
            local_48 = 0;
            auto v46_1 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8)) + 0xd8))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8)) + 0xd8))) : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8)) + 0xd8))) + 1));
            auto v46_2 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8)) + 0xdc))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8)) + 0xdc))) : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8)) + 0xdc))) + 1));
            float fv46_3 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)((((int32_t)(v46_1)) << 5))) & 0xffffffc0))) + 232))))));
            float fv46_4 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(((int32_t)(((int32_t)(v46_2))) >> 1))) * 76))) + 222))))));
            *(float*)(&local_40) = fv46_3;
            *(float*)(&local_44) = fv46_4;
            s1 = (float)(fv46_3);
            s2 = (float)(fv46_4);
        } else {
            auto call_47_1 = sub_5d8abc(&local_38);
            if (((call_47_1) & 1) != 0) {
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, &local_38);
                auto call_48_3 = sub_f6b1f0(this, sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                if ((((int32_t)(((int32_t)(call_48_3)))) & 1) != 0) {
                    auto call_49_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_49_1, &local_38, /* sret_x8= */ &local_20);
                    auto call_49_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
                    x19 = (int64_t)(call_49_1);
                    if (((call_49_3) & 1) != 0) goto loc_f6aec4;
                    auto call_50_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
                    auto call_50_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_50_1)));
                    x0 = (int64_t)(call_50_2);
                    if (x0 == 0) goto loc_f6aec4;
                    auto call_51_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                    x19 = (int64_t)(call_51_1);
                    goto loc_f6aec8;
                }
            }
            *(float*)(&local_40) = (*(float*)((char*)(this->m_plant) + 0x18) + 700.0f);
            local_44 = (int64_t)(((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x1c))));
            local_48 = 0;
            s1 = (float)((*(float*)((char*)(this->m_plant) + 0x18) + 700.0f));
            s2 = (float)(std::bit_cast<float>(((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x1c)))));
        }
        s0 = (float)(0.0f);
        loc_f6ae78: // loop header
        *(float*)((char*)(x22) + 0x90) = ((s1 - *(float*)((char*)(x22) + 0x18)) / *(float*)((char*)(x20) + 0x1d8));
        *(float*)((char*)(x22) + 0x94) = ((s2 - *(float*)((char*)(x22) + 0x1c)) / *(float*)((char*)(x20) + 0x1d8));
        *(float*)((char*)(x22) + 0x98) = ((s0 - *(float*)((char*)(x22) + 0x20)) / *(float*)((char*)(x20) + 0x1d8));
        RtWeakPtr_Reset_0x14d9154(&local_38, ((s0 - *(float*)((char*)(x22) + 0x20)) / *(float*)((char*)(x20) + 0x1d8)), ((s1 - *(float*)((char*)(x22) + 0x18)) / *(float*)((char*)(x20) + 0x1d8)), ((s2 - *(float*)((char*)(x22) + 0x1c)) / *(float*)((char*)(x20) + 0x1d8)), *(float*)((char*)(x22) + 0x18));
        goto loc_f6aebc;
        loc_f6aec4:
        x19 = 0;
        loc_f6aec8:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        local_40 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
        local_48 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x19) + 0x20))));
        auto call_59_2 = sub_aadadc(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8), &local_40, 2);
        s0 = (float)(*(float*)(&local_48));
        if (call_59_2 != 0) {
            *(float*)(&local_48) = (s0 + 12.5f);
            s0 = (float)((s0 + 12.5f));
        }
        *(float*)(&local_40) = (*(float*)(&local_40) * 1.1f);
        s1 = (float)((*(float*)(&local_40) * 1.1f));
        s2 = (float)(*(float*)(&local_44));
        goto loc_f6ae78;
        // 0xf6a770..0xf6b0c0: 596 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 110 basic blocks (15 unwind)
    }

    // vtable[87] @ 0xf6a720 (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_87(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)((((int32_t)(this->i32_a8)) | 2))) == 7) {
            return 1;
        }
        return 0;
        // 0xf6a720..0xf6a740: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[96] @ 0xf6d0cc (1360 bytes, 340 instructions)
    // strings: ["down_start","down_attack"]
    // floats: [5e-324]
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(this);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x23 = (int64_t)((((int32_t)(*(uint8_t*)(arg1))) & 1));
        x24 = (int64_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1));
        if (v0_1 == 10) {
            auto call_1_1 = memcmp@plt(((((int32_t)x23) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), "down_start", 10);
            x0 = (int64_t)(call_1_1);
            if (((int32_t)(x0)) == 0) {
                auto call_2_1 = sub_f6b320(this, 3);
                x0 = (int64_t)(call_2_1);
                x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                x23 = (int64_t)((((int32_t)(*(uint8_t*)(arg1))) & 1));
                x24 = (int64_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1));
            }
        }
        if (((((int32_t)x23) == 0) ? x24 : x21) == 8) {
            if (*(int64_t*)(((((int32_t)x23) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1))) == 0x646e655f6e776f64) {
                if (((int32_t)(this->i32_a8)) != 10) {
                    this->i32_a8 = 0;
                    PlantAnimRig* props_6_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
                    x0 = (int64_t)(props_6_1);
                    if (((int32_t)(*(int32_t*)((char*)(x0) + 0x24c))) != 1) {
                        *(double*)((x0 + 588)) = 5e-324;
                    }
                }
            }
        }
        auto v8_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(arg1));
        if (v8_1 == 11) {
            auto call_9_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), "down_attack", 11);
            x0 = (int64_t)(call_9_1);
            if (((int32_t)(x0)) == 0) {
                sub_f6b320(this, 8);
                auto call_10_2 = sub_5d8abc((this + 176));
                x20 = (int64_t)((this + 176));
                if (((call_10_2) & 1) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(x20);
                    sub_c3cdc4(x21, 0);
                    x21 = (int64_t)RtWeakPtr_Resolve(x20);
                    auto vcall_19_2 = x21->vfunc_82();
                    if (((vcall_19_2) & 1) != 0) {
                        x21 = (int64_t)RtWeakPtr_Resolve(x20);
                        sub_c47e24(x21, 1);
                    }
                    x21 = (int64_t)RtWeakPtr_Resolve(x20);
                    x21->vfunc_26(1, (((uint32_t)(((int32_t)(*(int32_t*)((char*)(x21) + 0x28)))) >> 2) & 0x1));
                    *(int32_t*)((char*)(x21) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x28))) | 4)));
                    x21 = (int64_t)RtWeakPtr_Resolve(x20);
                    local_8 = 0;
                    memset@plt(((char*)(&local_8) + 24), 0, 100);
                    x21->vfunc_36(&local_8);
                    if (x21 != 0) {
                        x8 = (int64_t)(local_70);
                        if (x8 != x21) {
                            x23 = (int64_t)(x8);
                            do {
                                x23 = (int64_t)((x23 - 0x18));
                                if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                }
                                x8 = (int64_t)(x23);
                            } while (x21 != x8);
                            x0 = (int64_t)(local_68);
                            goto loc_f6d488;
                        }
                        x0 = (int64_t)(x21);
                        loc_f6d488:
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(local_50);
                    if (x0 != 0) {
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(local_38);
                    if (x0 != 0) {
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(local_20);
                    if (x0 != 0) {
                        operator_delete@plt(x0);
                    }
                    sub_14d90e4(&local_8, 0);
                    sub_14d91c8(x20, &local_8);
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                }
                auto call_49_1 = sub_127bbdc(this->m_plant);
                if (((call_49_1) & 1) != 0) {
                    auto call_50_1 = sub_f6b0c0(this);
                    this->i32_14 = ((int32_t)((((int32_t)(this->i32_14)) + 1)));
                    x0 = (int64_t)(call_50_1);
                    if (((int32_t)((((int32_t)(this->i32_14)) + 1))) < ((int32_t)(*(int32_t*)((char*)(x0) + 0x1d4)))) goto loc_f6d51c;
                }
                auto call_51_1 = sub_1273244(this->m_plant, 0x800000000, 0);
                x0 = (int64_t)(call_51_1);
            }
        }
        loc_f6d51c:
        return x0;
        // 0xf6d0cc..0xf6d61c: 340 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 82 basic blocks (10 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x61fbf0 (176 bytes, 44 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_61fbf0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256af08));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256af08) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x256ade0));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0xde0) = call_2_1;
                auto call_2_2 = sub_d1faf8();
                call_2_1->vfunc_8("PlantPropertySheet", call_2_2, g_data_0x60fda0);
                sub_60fde0();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xde0));
            }
            ((auto(*)(...))(x22))(x19, "ShadowPeashooterProps", x2, g_data_0x61fca4);
            sub_61fd10();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256af08));
        }
        return x0;
        // 0x61fbf0..0x61fca0: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x61fd10 (200 bytes, 50 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_61fd10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ShadowPeashooterProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x61fde0, 0x1f8, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x61fd10..0x61fdd8: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x661e1c (76 bytes, 19 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_661e1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_661b1c(arg0);
        sub_1232950(call_0_1, arg1);
        auto call_0_3 = sub_ac4638(call_0_1, 1);
        *(int32_t*)((char*)(arg0) + 0x28) = 3;
        return call_0_3;
        // 0x661e1c..0x661e68: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6de860 (788 bytes, 197 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6de860(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0xaaaaaaaaaaaaaaab;
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)((((int64_t)((arg2 - arg1)) >> 3) * 0xaaaaaaaaaaaaaaab));
        if ((uint64_t)((((int64_t)((x20 - x21)) >> 3) * x9)) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3) * x9))) {
            if (x22 == 0) goto loc_6dea44;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x8 == x22) goto loc_6dea2c;
            x24 = (int64_t)(x8);
            do {
                x24 = (int64_t)((x24 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x24);
            } while (x22 != x8);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_6dea30;
        }
        auto v8_1 = (((uint64_t)(x23) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3) * x9))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x24 = (int64_t)(v8_1);
        x25 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)));
        x26 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3) * x9));
        if (x24 != arg1) {
            do {
                if (x21 != x22) {
                    auto v10_1 = (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x21)) >> 1) : *(int64_t*)((char*)(x21) + 0x8));
                    auto call_10_2 = sub_5afa28(x22, (((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x10) : (x21 + 1)), v10_1);
                    x0 = (int64_t)(call_10_2);
                }
                x21 = (int64_t)((x21 + 24));
                x22 = (int64_t)((x22 + 24));
            } while (x24 != x21);
        }
        if ((uint64_t)(x23) > (uint64_t)(x26)) {
            if (x24 == arg2) {
                loc_6deb44:
                return x0;
            }
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                *(int64_t*)((char*)(x21) + 0x8) = 0;
                *(int64_t*)((char*)(x21) + 0x10) = 0;
                *(int64_t*)(x21) = 0;
                if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
                    *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x25) + 0x10);
                    *(__int128*)(x21) = *(__int128*)(x25);
                } else {
                    x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                    if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_6deb64;
                    x23 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                    if ((uint64_t)(x22) < (uint64_t)(23)) {
                        *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                        x21 = (int64_t)((x21 + 0x1));
                        if (x22 != 0) goto loc_6de9c8;
                        goto loc_6de9d8;
                    }
                    auto call_21_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                    *(int64_t*)((char*)(x21) + 0x8) = x22;
                    *(int64_t*)((char*)(x21) + 0x10) = call_21_1;
                    *(int64_t*)(x21) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                    x21 = (int64_t)(call_21_1);
                    loc_6de9c8:
                    auto call_22_1 = memcpy@plt(x21, x23, x22);
                    x0 = (int64_t)(call_22_1);
                    loc_6de9d8:
                    *(uint8_t*)((char*)(x21) + x22) = 0;
                }
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                x25 = (int64_t)((x25 + 24));
            } while (arg2 != x25);
            goto loc_6deb44;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x8 != x22) {
            x20 = (int64_t)(x8);
            do {
                x20 = (int64_t)((x20 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    auto call_29_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    x0 = (int64_t)(call_29_1);
                }
                x8 = (int64_t)(x20);
            } while (x22 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        goto loc_6deb44;
        loc_6dea2c:
        x0 = (int64_t)(x22);
        loc_6dea30:
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x8 = 0;
        loc_6dea44:
        x9 = 0xaaaaaaaaaaaaaaa;
        if ((uint64_t)(x23) <= (uint64_t)(x9)) {
            x8 = (int64_t)((((int64_t)(x8) >> 3) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x8) <= (uint64_t)(0x555555555555554)) {
                x9 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x23)) ? x23 : (x8 << 1)));
            }
            auto call_37_1 = operator_new@plt(((x9 + (x9 << 1)) << 3));
            *(int64_t*)(arg0) = call_37_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_37_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_37_1 + ((x9 + (x9 << 1)) << 3));
            x0 = (int64_t)(call_37_1);
            x22 = (int64_t)(call_37_1);
            if (arg1 != arg2) {
                do {
                    *(int64_t*)((char*)(x22) + 0x8) = 0;
                    *(int64_t*)((char*)(x22) + 0x10) = 0;
                    *(int64_t*)(x22) = 0;
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
                        *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
                        *(__int128*)(x22) = *(__int128*)(x21);
                    } else {
                        x23 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                        if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_6deb5c;
                        x24 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                        if ((uint64_t)(x23) < (uint64_t)(23)) {
                            *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                            x22 = (int64_t)((x22 + 0x1));
                            if (x23 != 0) goto loc_6deb18;
                            goto loc_6deb28;
                        }
                        auto call_44_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                        *(int64_t*)((char*)(x22) + 0x8) = x23;
                        *(int64_t*)((char*)(x22) + 0x10) = call_44_1;
                        *(int64_t*)(x22) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
                        x22 = (int64_t)(call_44_1);
                        loc_6deb18:
                        auto call_45_1 = memcpy@plt(x22, x24, x23);
                        x0 = (int64_t)(call_45_1);
                        loc_6deb28:
                        *(uint8_t*)((char*)(x22) + x23) = 0;
                    }
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                    x21 = (int64_t)((x21 + 24));
                    x22 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                } while (arg2 != x21);
            }
            goto loc_6deb44;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_6deb5c:
        throw_length_error_0x5ac64c(x22);
        loc_6deb64:
        throw_length_error_0x5ac64c(x21);
        // 0x6de860..0x6deb74: 197 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 52 basic blocks (0 unwind)
    }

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

    // helper @ 0x86efa4 (364 bytes, 91 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_86efa4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_20 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        local_0 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        local_8 = 0;
        local_38 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_BoardEntity);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x86f110);
        *(__int128*)(&local_20) = *(__int128*)(arg2);
        sub_8721ec((sp + 8), &local_38, /* sret_x8= */ sp);
        auto call_0_2 = sub_86dc1c(arg0, ((int32_t)(((int32_t)(arg1)))), sp);
        local_0 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (arg0 != 0) {
            if (x19 != arg0) {
                do {
                    ((RtObject*)((x19 - 0x30)))->vfunc_2();
                    x19 = (int64_t)((x19 - 0x30));
                } while (arg0 != x19);
                x0 = (int64_t)(local_8);
                goto loc_86f088;
            }
            x0 = (int64_t)(arg0);
            loc_86f088:
            auto call_5_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x86efa4..0x86f110: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x894668 (3572 bytes, 893 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_894668(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_49 = 0, local_50 = 0, local_58 = 0, local_59 = 0, local_5b = 0, local_60 = 0, local_6c = 0, local_70 = 0, local_71 = 0, local_78 = 0, local_80 = 0;
        x8 = (int64_t)((((int32_t)(((int32_t)(arg0)))) - 1));
        x19 = (int64_t)(arg1);
        x20 = 0;
        x21 = (int64_t)(((int32_t)(arg0)));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(13)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bb20e4) + (x8 << 2)) + g_data_0x1bb20e4)))))) { // jump table @ 0x1bb20e4
                case 0: case 1: goto loc_8946b8;
                case 2: goto loc_894754;
                case 3: case 4: case 5: case 6: goto loc_894a34;
                case 7: goto loc_89482c;
                case 8: case 9: goto loc_8946e8;
                case 10: goto loc_894788;
                case 11: goto loc_8947f0;
                case 12: goto loc_894934;
                case 13: goto loc_8948f4;
                default: goto loc_894a34;
            }
            loc_8946b8:
            local_70 = 0;
            local_78 = 0;
            local_80 = 0;
            if (((int32_t)x21) != 2) {
                if (((int32_t)x21) != 1) goto loc_894984;
                sub_5afa28(&local_70, "coin_silver", 11);
                goto loc_894984;
            }
            sub_5afa28(&local_70, "coin_gold", 9);
            loc_894984:
            auto call_20_1 = sub_ce4d8c();
            auto call_20_2 = sub_aa4180(call_20_1, &local_70, arg1);
            x20 = (int64_t)(call_20_2);
            loc_894998:
            if (((local_70) & 1) != 0) {
                x0 = (int64_t)(local_80);
                loc_8949a4: // loop header
                operator_delete@plt(x0);
            }
            loc_8949a8: // loop header
            if (x20 != 0) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x1c), 490.0f); // 0x8949b8
                if (*(float*)((char*)(x20) + 0x1c) >= 490.0f) {
                    local_70 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x18))));
                    local_78 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x20))));
                    x20->vfunc_13(&local_70);
                    if (((int32_t)(*(int32_t*)((char*)(x20) + 0x168))) == 1) {
                        *(double*)(&local_48) = 0.0f;
                        local_50 = 0;
                        *(double*)(&local_18) = 0.0f;
                        sub_650df4(x20, &local_48, &local_18, &local_6c);
                        sub_65097c(x20, &local_48, &local_18, local_6c);
                    }
                }
            }
        }
        loc_894a34:
        return x20;
        loc_8946e8:
        auto call_5_1 = sub_ce4d8c();
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        local_70 = (int64_t)(((int32_t)((((((int32_t)x21) == 9) ? 13 : 7) << 1))));
        memcpy@plt((&local_70 | 1), ((((int32_t)x21) == 9) ? "present_shiny" : "present"), ((((int32_t)x21) == 9) ? 13 : 7));
        *(uint8_t*)((char*)((&local_70 | 1)) + ((((int32_t)x21) == 9) ? 13 : 7)) = 0;
        auto call_5_3 = sub_aa4180(call_5_1, &local_70, arg1);
        x20 = (int64_t)(call_5_3);
        goto loc_894998;
        loc_894754:
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        sub_5afa28(&local_70, "gem_diamond", 11);
        auto call_6_2 = sub_ce4d8c();
        auto call_6_3 = sub_aa4180(call_6_2, &local_70, arg1);
        x20 = (int64_t)(call_6_3);
        goto loc_894998;
        loc_894788:
        auto call_7_1 = sub_ce4d8c();
        auto call_7_2 = sub_13b78d4();
        auto call_7_3 = sub_a84a1c(*(int64_t*)((char*)(call_7_1) + 0x3e0), call_7_2);
        if (call_7_3 != 0) {
            auto call_8_1 = sub_13b94b0();
            if (((call_8_1) & 1) != 0) {
                auto call_9_1 = sub_ce4d8c();
                std::string sso_70 = "lawn_mower";
                auto call_9_2 = sub_aa4180(call_9_1, &sso_70, arg1);
                x20 = (int64_t)(call_9_2);
                goto loc_894998;
            }
        }
        x20 = 0;
        goto loc_894a34;
        loc_8947f0:
        auto call_10_1 = sub_ce4d8c();
        local_70 = 12;
        local_71 = 0x6f727073;
        auto call_10_2 = sub_aa4180(call_10_1, &local_70, arg1);
        x20 = (int64_t)(call_10_2);
        goto loc_894998;
        loc_89482c:
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        local_6c = 22;
        auto call_11_1 = sub_ce46e4(&local_6c);
        if (((call_11_1) & 1) != 0) {
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256d478));
            if (x20 == 0) {
                auto call_13_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_13_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_13_1) + 0x20) = 0;
                *(int64_t*)((call_13_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x21) + 0x478) = call_13_1;
                *(int64_t*)((char*)(call_13_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_13_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_13_1) + 0x38) = 0;
                *(int64_t*)(call_13_1) = &vtable_ObjectTypeDirectory_PowerupType;
                *(int64_t*)((char*)(call_13_1) + 0x8) = (call_13_1 + 0x10);
                *(int32_t*)((char*)(call_13_1) + 0x3c) = -1;
                x20 = (int64_t)(call_13_1);
            }
            local_48 = 0;
            local_50 = 0;
            local_58 = 0;
            local_48 = 38;
            local_59 = 0x726567;
            *(__int128*)(&local_0) = *(__int128*)("powerupwizardfinger");
            std::string sso_48 = "powerupwizardfinger";
            auto call_14_1 = sub_6bafe4((x20 + 8), &sso_48);
            x21 = (int64_t)(call_14_1);
            if ((x20 + 16) != x21) {
                RtWeakPtr_InitNull_0x14d90dc(&local_60);
                RtWeakPtr_CopyAssign_0x14d920c(&local_60, (x21 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_60);
            }
            x20 = (int64_t)RtWeakPtr_Resolve(&local_60);
            RtWeakPtr_Reset_0x14d9154(&local_60);
            x20 = (int64_t)(*(uint8_t*)((char*)(x20) + 0xb9));
            if (((int32_t)x20) != 0) {
                local_48 = 0;
                local_50 = 0;
                local_48 = 38;
                local_58 = 0;
                *(__int128*)(&local_49) = *(__int128*)(&local_0);
                local_59 = 0x726567;
                x8 = (int64_t)(local_78);
                if ((uint64_t)(x8) < (uint64_t)(local_80)) {
                    *(int64_t*)((char*)(x8) + 0x10) = local_58;
                    *(__int128*)(x8) = *(__int128*)(&local_48);
                    local_48 = 0;
                    local_50 = 0;
                    local_58 = 0;
                    local_78 = (int64_t)((local_78 + 24));
                } else {
                    sub_5b102c(&local_70, &local_48);
                    if (((local_48) & 1) != 0) {
                        operator_delete@plt(local_58);
                    }
                }
            }
        }
        local_6c = 24;
        auto call_42_1 = sub_ce46e4(&local_6c);
        if (((call_42_1) & 1) != 0) {
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256d478));
            if (x20 == 0) {
                auto call_44_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_44_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_44_1) + 0x20) = 0;
                *(int64_t*)((call_44_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x21) + 0x478) = call_44_1;
                *(int64_t*)((char*)(call_44_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_44_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_44_1) + 0x38) = 0;
                *(int64_t*)(call_44_1) = &vtable_ObjectTypeDirectory_PowerupType;
                *(int64_t*)((char*)(call_44_1) + 0x8) = (call_44_1 + 0x10);
                *(int32_t*)((char*)(call_44_1) + 0x3c) = -1;
                x20 = (int64_t)(call_44_1);
            }
            local_48 = 0;
            local_50 = 0;
            local_58 = 0;
            local_48 = 36;
            local_59 = 25961;
            *(__int128*)(&local_0) = *(__int128*)("poweruppinchzombie");
            sso_48 = "poweruppinchzombie";
            auto call_45_1 = sub_6bafe4((x20 + 8), &sso_48);
            x21 = (int64_t)(call_45_1);
            if ((x20 + 16) != x21) {
                RtWeakPtr_InitNull_0x14d90dc(&local_40);
                RtWeakPtr_CopyAssign_0x14d920c(&local_40, (x21 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_40);
            }
            x20 = (int64_t)RtWeakPtr_Resolve(&local_40);
            RtWeakPtr_Reset_0x14d9154(&local_40);
            x20 = (int64_t)(*(uint8_t*)((char*)(x20) + 0xb9));
            if (((int32_t)x20) != 0) {
                local_48 = 0;
                local_50 = 0;
                local_48 = 36;
                local_58 = 0;
                local_59 = 25961;
                *(__int128*)(&local_49) = *(__int128*)(&local_0);
                local_5b = 0;
                x8 = (int64_t)(local_78);
                if ((uint64_t)(x8) < (uint64_t)(local_80)) {
                    *(int64_t*)((char*)(x8) + 0x10) = local_58;
                    *(__int128*)(x8) = *(__int128*)(&local_48);
                    local_48 = 0;
                    local_50 = 0;
                    local_58 = 0;
                    local_78 = (int64_t)((local_78 + 24));
                } else {
                    sub_5b102c(&local_70, &local_48);
                    if (((local_48) & 1) != 0) {
                        operator_delete@plt(local_58);
                    }
                }
            }
        }
        local_6c = 23;
        auto call_59_1 = sub_ce46e4(&local_6c);
        if (((call_59_1) & 1) != 0) {
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256d478));
            if (x20 == 0) {
                auto call_61_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_61_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_61_1) + 0x20) = 0;
                *(int64_t*)((call_61_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x21) + 0x478) = call_61_1;
                *(int64_t*)((char*)(call_61_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_61_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_61_1) + 0x38) = 0;
                *(int64_t*)(call_61_1) = &vtable_ObjectTypeDirectory_PowerupType;
                *(int64_t*)((char*)(call_61_1) + 0x8) = (call_61_1 + 0x10);
                *(int32_t*)((char*)(call_61_1) + 0x3c) = -1;
                x20 = (int64_t)(call_61_1);
            }
            local_48 = 0;
            local_50 = 0;
            local_58 = 0;
            local_48 = 36;
            local_59 = 25961;
            *(__int128*)(&local_0) = *(__int128*)("powerupflickzombie");
            sso_48 = "powerupflickzombie";
            auto call_62_1 = sub_6bafe4((x20 + 8), &sso_48);
            x21 = (int64_t)(call_62_1);
            if ((x20 + 16) != x21) {
                RtWeakPtr_InitNull_0x14d90dc(&local_38);
                RtWeakPtr_CopyAssign_0x14d920c(&local_38, (x21 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_38);
            }
            x20 = (int64_t)RtWeakPtr_Resolve(&local_38);
            RtWeakPtr_Reset_0x14d9154(&local_38);
            x20 = (int64_t)(*(uint8_t*)((char*)(x20) + 0xb9));
            if (((int32_t)x20) != 0) {
                local_48 = 0;
                local_50 = 0;
                local_48 = 36;
                local_58 = 0;
                local_59 = 25961;
                *(__int128*)(&local_49) = *(__int128*)(&local_0);
                local_5b = 0;
                x8 = (int64_t)(local_78);
                if ((uint64_t)(x8) < (uint64_t)(local_80)) {
                    *(int64_t*)((char*)(x8) + 0x10) = local_58;
                    *(__int128*)(x8) = *(__int128*)(&local_48);
                    local_48 = 0;
                    local_50 = 0;
                    local_58 = 0;
                    local_78 = (int64_t)((local_78 + 24));
                } else {
                    sub_5b102c(&local_70, &local_48);
                    if (((local_48) & 1) != 0) {
                        operator_delete@plt(local_58);
                    }
                }
            }
        }
        local_6c = 30;
        auto call_76_1 = sub_ce46e4(&local_6c);
        if (((call_76_1) & 1) != 0) {
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256d478));
            if (x20 == 0) {
                auto call_78_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_78_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_78_1) + 0x20) = 0;
                *(int64_t*)((call_78_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x21) + 0x478) = call_78_1;
                *(int64_t*)((char*)(call_78_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_78_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_78_1) + 0x38) = 0;
                *(int64_t*)(call_78_1) = &vtable_ObjectTypeDirectory_PowerupType;
                *(int64_t*)((char*)(call_78_1) + 0x8) = (call_78_1 + 0x10);
                *(int32_t*)((char*)(call_78_1) + 0x3c) = -1;
                x20 = (int64_t)(call_78_1);
            }
            local_48 = 0;
            local_50 = 0;
            local_58 = 0;
            local_48 = 38;
            local_59 = 0x726577;
            *(__int128*)(&local_0) = *(__int128*)("powerupflamethrower");
            sso_48 = "powerupflamethrower";
            auto call_79_1 = sub_6bafe4((x20 + 8), &sso_48);
            x21 = (int64_t)(call_79_1);
            if ((x20 + 16) != x21) {
                RtWeakPtr_InitNull_0x14d90dc(&local_30);
                RtWeakPtr_CopyAssign_0x14d920c(&local_30, (x21 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_30);
            }
            x20 = (int64_t)RtWeakPtr_Resolve(&local_30);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            x20 = (int64_t)(*(uint8_t*)((char*)(x20) + 0xb9));
            if (((int32_t)x20) != 0) {
                local_48 = 0;
                local_50 = 0;
                local_48 = 38;
                local_58 = 0;
                *(__int128*)(&local_49) = *(__int128*)(&local_0);
                local_59 = 0x726577;
                x8 = (int64_t)(local_78);
                if ((uint64_t)(x8) < (uint64_t)(local_80)) {
                    *(int64_t*)((char*)(x8) + 0x10) = local_58;
                    *(__int128*)(x8) = *(__int128*)(&local_48);
                    local_48 = 0;
                    local_50 = 0;
                    local_58 = 0;
                    local_78 = (int64_t)((local_78 + 24));
                } else {
                    sub_5b102c(&local_70, &local_48);
                    if (((local_48) & 1) != 0) {
                        operator_delete@plt(local_58);
                    }
                }
            }
        }
        local_6c = 34;
        auto call_93_1 = sub_ce46e4(&local_6c);
        if (((call_93_1) & 1) != 0) {
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256d478));
            if (x20 == 0) {
                auto call_95_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_95_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_95_1) + 0x20) = 0;
                *(int64_t*)((call_95_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x21) + 0x478) = call_95_1;
                *(int64_t*)((char*)(call_95_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_95_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_95_1) + 0x38) = 0;
                *(int64_t*)(call_95_1) = &vtable_ObjectTypeDirectory_PowerupType;
                *(int64_t*)((char*)(call_95_1) + 0x8) = (call_95_1 + 0x10);
                *(int32_t*)((char*)(call_95_1) + 0x3c) = -1;
                x20 = (int64_t)(call_95_1);
            }
            local_48 = 0;
            local_50 = 0;
            local_48 = 30;
            local_58 = 0;
            auto call_96_1 = sub_6bafe4((x20 + 8), &local_48);
            x21 = (int64_t)(call_96_1);
            if ((x20 + 16) != x21) {
                RtWeakPtr_InitNull_0x14d90dc(&local_28);
                RtWeakPtr_CopyAssign_0x14d920c(&local_28, (x21 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_28);
            }
            x20 = (int64_t)RtWeakPtr_Resolve(&local_28);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            x20 = (int64_t)(*(uint8_t*)((char*)(x20) + 0xb9));
            if (((local_48) & 1) != 0) {
                operator_delete@plt(local_58);
            }
            if (((int32_t)x20) != 0) {
                local_48 = 0;
                local_50 = 0;
                local_48 = 30;
                local_58 = 0;
                x8 = (int64_t)(local_78);
                if ((uint64_t)(x8) < (uint64_t)(local_80)) {
                    *(int64_t*)((char*)(x8) + 0x10) = local_58;
                    *(__int128*)(x8) = *(__int128*)(&local_48);
                    local_48 = 0;
                    local_50 = 0;
                    local_58 = 0;
                    local_78 = (int64_t)((local_78 + 24));
                } else {
                    sub_5b102c(&local_70, &local_48);
                    if (((local_48) & 1) != 0) {
                        operator_delete@plt(local_58);
                    }
                }
            }
        }
        auto call_110_1 = sub_ce4d8c();
        auto call_110_2 = sub_14cee00();
        auto v110_3 = (call_110_2 - (((uint64_t)(call_110_2) / (uint64_t)((((int64_t)((local_78 - local_70)) >> 3) * 0xaaaaaaaaaaaaaaab))) * (((int64_t)((local_78 - local_70)) >> 3) * 0xaaaaaaaaaaaaaaab)));
        auto call_110_4 = sub_aa4180(call_110_1, (local_70 + (v110_3 * 24)), arg1);
        x19 = (int64_t)(local_70);
        x20 = (int64_t)(call_110_4);
        if (x19 == 0) goto loc_8949a8;
        x8 = (int64_t)(local_78);
        if (x8 != x19) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x19 != x8);
            local_78 = (int64_t)(x19);
            x0 = (int64_t)(local_70);
            goto loc_8949a4;
        }
        local_78 = (int64_t)(x19);
        x0 = (int64_t)(x19);
        goto loc_8949a4;
        loc_8948f4:
        auto call_16_1 = sub_ce4d8c();
        sso_70 = "sun_small";
        auto call_16_2 = sub_aa4180(call_16_1, &sso_70, arg1);
        x20 = (int64_t)(call_16_2);
        goto loc_894998;
        loc_894934:
        auto call_17_1 = sub_ce4d8c();
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        local_70 = 6;
        local_71 = 0x6e7573;
        auto call_17_2 = sub_aa4180(call_17_1, &local_70, arg1);
        x20 = (int64_t)(call_17_2);
        goto loc_894998;
        // 0x894668..0x89545c: 893 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 178 basic blocks (28 unwind)
    }

    // helper @ 0x899048 (36 bytes, 9 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_899048(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((arg2) & 1) != 0) {
            *(int32_t*)((char*)(x0) + 0xfc) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0xfc))) | ((int32_t)x1))));
            return x0;
        }
        *(int32_t*)((char*)(x0) + 0xfc) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0xfc))) & (~((int32_t)x1)))));
        return x0;
        // 0x899048..0x89906c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9bc3f4 (752 bytes, 188 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9bc3f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256a018) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x20 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_5badac((x20 + 8), arg1);
        x19 = (int64_t)(call_2_1);
        if ((x20 + 16) != x19) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x19 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        auto call_5_1 = sub_5d8abc(&local_18);
        if (((call_5_1) & 1) != 0) {
            x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
            if (x19 == 0) {
                auto call_7_1 = operator_new@plt(176);
                *(int64_t*)((char*)(x20) + 0xd8) = call_7_1;
                *(int32_t*)((char*)(call_7_1) + 0x8) = 100;
                *(int64_t*)((char*)(call_7_1) + 0x88) = 0;
                *(int64_t*)(call_7_1) = &vtable_PVZDB;
                *(int64_t*)((char*)(call_7_1) + 0x10) = &vtable_Sexy_Event0;
                *(int64_t*)((call_7_1 + 0x80)) = 0;
                memset@plt((call_7_1 + 24), 0, 96);
                *(int64_t*)((char*)(call_7_1) + 0x78) = (call_7_1 + 0x80);
                *(int64_t*)((call_7_1 + 0x98)) = 0;
                *(int64_t*)((char*)(call_7_1) + 0xa0) = 0;
                *(uint16_t*)((char*)(call_7_1) + 0xac) = 0;
                *(int64_t*)((char*)(call_7_1) + 0x90) = (call_7_1 + 0x98);
                *(int32_t*)((char*)(call_7_1) + 0xa8) = 141;
                x19 = (int64_t)(call_7_1);
            }
            sub_11beef0(x19, 70, /* sret_x8= */ &local_28);
            x19 = 0;
            loc_9bc538: // loop header
            auto call_9_1 = sub_14ea3cc(&local_28);
            if (((call_9_1) & 1) == 0) goto loc_9bc64c;
            RtObjectIdMgr_GetInstance_0x14ea364(&local_28, /* sret_x8= */ &local_20);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            auto call_10_5 = sub_5d8abc(&local_10);
            if (((call_10_5) & 1) != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(&local_10);
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x20 + 272));
                auto call_15_4 = sub_5ab660(&local_8, &local_18);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                x19 = (int64_t)((((int32_t)x19) + ((int32_t)((((int32_t)(((int32_t)(call_15_4)))) & 1)))));
            }
            RtWeakPtr_Reset_0x14d9154(&local_10);
            sub_14ea3b0(&local_28);
            goto loc_9bc538;
        }
        x19 = 0;
        loc_9bc61c: // loop header
        RtWeakPtr_Reset_0x14d9154(&local_18);
        return ((int32_t)x19);
        loc_9bc64c:
        sub_14ea1fc(&local_28);
        goto loc_9bc61c;
        // 0x9bc3f4..0x9bc6e4: 188 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 38 basic blocks (8 unwind)
    }

    // helper @ 0xa38dbc (28 bytes, 7 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a38dbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0;
        float s0 = 0.0f;
        double d0 = 0.0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        s0 = (float)(farg0);
        if (x0 != 0) {
            return x0->vfunc_11(((float)(d0)));
        }
        return x0;
        // 0xa38dbc..0xa38dd8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xaa290c (364 bytes, 91 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa290c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_4 = 0;
        x20 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(call_0_1);
        x19 = (int64_t)RtWeakPtr_Resolve(arg1);
        x8 = (int64_t)((x22 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        auto call_7_1 = sub_163a83c();
        auto call_7_2 = sub_8ae4cc(call_7_1, 73, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg1);
        sub_805fc8(call_7_2, &local_10, ((int32_t)x20), ((int32_t)x19));
        RtWeakPtr_Reset_0x14d9154(&local_10);
        *(float*)(&local_0) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x20) << 6))) + 232))))));
        *(float*)(&local_4) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x19) * 76))) + 222))))));
        sub_628058(call_7_2, sp);
        x22 = (int64_t)(call_7_2);
        return x22;
        // 0xaa290c..0xaa2a78: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0xaacd9c (1096 bytes, 274 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aacd9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        int64_t local_14 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_4c = 0, local_50 = 0, local_54 = 0, local_58 = 0;
        local_14 = (int64_t)(((int32_t)(arg4)));
        auto call_0_1 = sub_aaca2c(arg0, ((int32_t)(arg2)), ((int32_t)((((int32_t)(arg3)) & 1))), &local_50, &local_54, &local_4c);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg5)));
        x21 = (int64_t)(__tp_idr_el0());
        x22 = (int64_t)(arg1);
        if ((((int32_t)(((int32_t)(arg6)))) & 1) != 0) {
            local_50 = 0;
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        x23 = (int64_t)(local_54);
        if (((int32_t)(x23)) >= 1) {
            x24 = 30067;
            x25 = 0;
            x26 = 6;
            x27 = 110;
            x28 = (int64_t)((&local_18 | 1));
            do {
                local_18 = 0;
                local_20 = 0;
                local_28 = 0;
                local_18 = (int64_t)(((int32_t)x26));
                *(uint8_t*)((char*)(x28) + 0x2) = ((int32_t)x27);
                *(uint16_t*)(x28) = ((int32_t)x24);
                local_1c = 0;
                auto call_4_1 = sub_aa3bc0(x0, &local_18);
                local_58 = (int64_t)(call_4_1);
                x0 = (int64_t)(call_4_1);
                x8 = (int64_t)(local_38);
                if ((uint64_t)(x8) < (uint64_t)(local_40)) {
                    *(int64_t*)(x8) = x0;
                    local_38 = (int64_t)((local_38 + 8));
                    if (((local_18) & 1) != 0) goto loc_aace98;
                    goto loc_aacea0;
                }
                auto call_7_1 = sub_abef4c(&local_30, &local_58);
                x0 = (int64_t)(call_7_1);
                if (((local_18) & 1) != 0) {
                    loc_aace98:
                    auto call_8_1 = operator_delete@plt(local_28);
                    x0 = (int64_t)(call_8_1);
                }
                loc_aacea0:
                x25 = (int64_t)((((int32_t)x25) + 1));
            } while (((int32_t)(x25)) < ((int32_t)x23));
        }
        x25 = (int64_t)(local_50);
        if (((int32_t)(x25)) > 0) {
            x21 = 108;
            x23 = (int64_t)(((char*)(&local_30) + 8));
            x24 = (int64_t)((&local_18 | 1));
            x26 = 0;
            x27 = (int64_t)(*(int64_t*)("sun_small"));
            x28 = 18;
            do {
                local_18 = 0;
                local_20 = 0;
                local_28 = 0;
                local_18 = (int64_t)(((int32_t)x28));
                *(int64_t*)(x24) = x27;
                *(uint8_t*)((char*)(x24) + 0x8) = ((int32_t)x21);
                auto call_12_1 = sub_aa3bc0(x0, &local_18);
                local_58 = (int64_t)(call_12_1);
                x0 = (int64_t)(call_12_1);
                x8 = (int64_t)(local_38);
                if ((uint64_t)(x8) < (uint64_t)(local_40)) {
                    *(int64_t*)(x8) = x0;
                    local_38 = (int64_t)((local_38 + 8));
                    if (((local_18) & 1) != 0) goto loc_aacf44;
                    goto loc_aacf4c;
                }
                auto call_15_1 = sub_abef4c(&local_30, &local_58);
                x0 = (int64_t)(call_15_1);
                if (((local_18) & 1) != 0) {
                    loc_aacf44:
                    auto call_16_1 = operator_delete@plt(local_28);
                    x0 = (int64_t)(call_16_1);
                }
                loc_aacf4c:
                x26 = (int64_t)((((int32_t)x26) + 1));
            } while (((int32_t)(x26)) < ((int32_t)x25));
            goto loc_aacf68;
        }
        x23 = (int64_t)(((char*)(&local_30) + 8));
        loc_aacf68:
        auto call_20_1 = sub_aad1e4(local_30, *(int64_t*)(x23));
        x0 = (int64_t)(call_20_1);
        x28 = (int64_t)(arg1);
        if (((local_14) & 1) != 0) {
            x0 = (int64_t)(local_30);
            if (*(int64_t*)(x23) == x0) goto loc_aad130;
            x22 = 0xc4160000;
            x25 = 0;
            x27 = (int64_t)(x21);
            s9 = (float)(3.1415927f);
            s10 = (float)(1.5707964f);
            s11 = (float)(100.0f);
            do {
                sub_650034(*(int64_t*)((char*)(x0) + (x25 << 3)), 1);
                ((RtObject*)(*(int64_t*)((char*)(x24) + (x25 << 3))))->vfunc_13(x28);
                float fv23_3 = ((((float)((uint64_t)((x25 + 1)))) * s9) / ((float)((uint64_t)((((int64_t)((*(int64_t*)(x23) - x24)) >> 3) + 1)))));
                auto call_23_4 = sinf@plt((fv23_3 + s10), ((float)((uint64_t)((((int64_t)((*(int64_t*)(x23) - x24)) >> 3) + 1)))));
                auto call_23_5 = cosf@plt((fv23_3 + s10));
                *(float*)(&local_18) = (call_23_4 * s11);
                local_1c = 0;
                *(float*)(&local_20) = (-(call_23_5 * s11));
                local_58 = 0;
                sub_65097c(*(int64_t*)((char*)(local_30) + (x25 << 3)), &local_18, &local_58, 1);
                x0 = (int64_t)(local_30);
                x8 = (int64_t)(*(int64_t*)(x23));
                x25 = (int64_t)((x25 + 1));
            } while ((uint64_t)(x25) < (uint64_t)(((int64_t)((x8 - x0)) >> 3)));
            x21 = (int64_t)(x27);
            if (x8 == x0) goto loc_aad130;
            loc_aad068: // loop header
            x22 = 0;
            x24 = (int64_t)(x21);
            do {
                if ((((int32_t)x20) & 1) != 0) {
                    sub_6506f4();
                } else {
                    sub_65043c();
                }
                x0 = (int64_t)(local_30);
                x21 = (int64_t)(*(int64_t*)(x23));
                x22 = (int64_t)((x22 + 1));
            } while ((uint64_t)(x22) < (uint64_t)(((int64_t)((x21 - x0)) >> 3)));
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            if (x0 != x21) {
                x8 = 0;
                x9 = 0;
                x20 = (int64_t)((x0 + 8));
                loc_aad0c4:
                local_18 = (int64_t)(*(int64_t*)((char*)(x20) - 0x8));
                x10 = (int64_t)(*(int64_t*)((char*)(x20) - 0x8));
                if ((uint64_t)(x8) < (uint64_t)(x9)) {
                    *(int64_t*)(x8) = x10;
                    *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                    if (x21 != x20) goto loc_aad0bc;
                    goto loc_aad104;
                }
                sub_abf090(sret_x8, &local_18);
                if (x21 != x20) goto loc_aad0bc;
                loc_aad104:
                x0 = (int64_t)(local_30);
            }
            x21 = (int64_t)(x24);
            if (x0 != 0) goto loc_aad13c;
            goto loc_aad144;
        }
        sub_aa3e9c(x0, &local_30, x28);
        x0 = (int64_t)(local_30);
        if (*(int64_t*)(x23) != x0) goto loc_aad068;
        loc_aad130:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        if (x0 != 0) {
            loc_aad13c:
            *(int64_t*)(x23) = x0;
            auto call_42_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_42_1);
        }
        loc_aad144:
        return x0;
        loc_aad0bc: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x10));
        x20 = (int64_t)((x20 + 8));
        goto loc_aad0c4;
        // 0xaacd9c..0xaad1e4: 274 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 58 basic blocks (3 unwind)
    }

    // helper @ 0xaadadc (212 bytes, 53 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aadadc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_20 = 0;
        auto v0_1 = &vtable_std_function_func_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_std_allocator_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_bool_BoardRegion;
        auto call_0_2 = sub_aad2c0(arg0, arg1, sp);
        x0 = (int64_t)(local_20);
        x19 = (int64_t)(call_0_2);
        if (sp != x0) {
            if (x0 == 0) goto loc_aadb4c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_aadb48;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_aadb48:
        ((auto(*)(...))(x8))(x0);
        loc_aadb4c:
        return x19;
        // 0xaadadc..0xaadbb0: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xc3d144 (168 bytes, 42 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3d144(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x3))) != 0) {
            ZombieAnimRig* props_1_1 = Zombie_GetAnimRig_0x6de754(arg0);
            sub_8ddfcc(props_1_1, 1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
        }
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x2d))) == 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x2f))) == 0) goto loc_c3d198;
        }
        ZombieAnimRig* props_4_1 = Zombie_GetAnimRig_0x6de754(arg0);
        sub_8de068(props_4_1, 1);
        loc_c3d198:
        if (((int32_t)(*(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)))) != 0) {
            ((RtObject*)((arg0 + 560)))->vfunc_3();
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 0;
        }
        Zombie_GetAnimRig_0x6de754(arg0, *(float*)((char*)(arg0) + 0x268), *(float*)((char*)(arg0) + 0x188));
        auto call_7_2 = sub_8ddbbc((*(float*)((char*)(arg0) + 0x268) * *(float*)((char*)(arg0) + 0x188)));
        *(float*)((char*)(arg0) + 0x168) = (*(float*)((char*)(arg0) + 0x268) * *(float*)((char*)(arg0) + 0x188));
        return call_7_2;
        // 0xc3d144..0xc3d1ec: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0xc40ba8 (272 bytes, 68 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c40ba8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        double d8 = 0.0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x258));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x250));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
        x21 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x2c));
        if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0x258) - *(int64_t*)((char*)(x0) + 0x250))) >> 4))) >= 1) {
            x20 = 0;
            x22 = 0;
            x23 = 1;
            d8 = (double)(simd_splat_gpr(0x7f7fffff));
            if (((int32_t)(*(uint8_t*)((char*)(x10) + 0))) == 0) {
            } else {
                loc_c40c14:
                *(double*)((char*)(x9) + x22) = d8;
                *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = ((int32_t)x23);
                *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + x20) = 0;
                auto call_4_1 = sub_c4bc48(arg0, ((int32_t)x20));
                x0 = (int64_t)(call_4_1);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x258));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x250));
            }
            loc_c40c3c:
            x20 = (int64_t)((x20 + 1));
            if (x20 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((x8 - x9)) >> 4)))))) goto loc_c40c04;
        }
        if (((int32_t)x21) != 0) {
            auto vcall_7_1 = arg0->vfunc_200();
            x0 = (int64_t)(vcall_7_1);
            if (((x0) & 1) == 0) {
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x43c))) == 0) goto loc_c40c88;
            }
        }
        return x0;
        loc_c40c04: // loop header
        x22 = (int64_t)((x22 + 16));
        if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + x20))) == 0) goto loc_c40c3c;
        goto loc_c40c14;
        loc_c40c88:
        return sub_c40cc0(arg0, 44, 0, 3.4028235e+38f, 0.0f);
        // 0xc40ba8..0xc40cb8: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xc463d4 (104 bytes, 26 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c463d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x9 = 0;
        int64_t local_0 = 0, local_4 = 0;
        sub_c4643c(arg0, arg1, &local_4, sp);
        nzcv = arm64_fcmp_nzcv(*(float*)(&local_0), 1.0f); // 0xc4640c
        nzcv = arm64_fcmp_nzcv(*(float*)(&local_4), 1.0f); // 0xc46414
        x8 = (int64_t)((*(float*)(&local_0) < 1.0f));
        x9 = (int64_t)((*(float*)(&local_4) < 1.0f));
        return (((int32_t)x8) | ((int32_t)x9));
        // 0xc463d4..0xc4643c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc47024 (520 bytes, 130 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c47024(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x27 = 0;
        x19 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x7c));
        x20 = (int64_t)(arg0);
        if (((int32_t)(x19)) != 0) {
            auto vcall_1_1 = arg0->vfunc_85(*(float*)((char*)(arg0) + 0x80));
            auto vcall_1_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0xc35758);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x21 = (int64_t)(((int32_t)(vcall_1_1)));
            x22 = (int64_t)(((int32_t)(*(float*)((char*)(arg0) + 0x80))));
            x23 = (int64_t)(*(int64_t*)(0x2513070));
            x25 = (int64_t)(*(int64_t*)(vcall_1_2));
            x27 = (int64_t)(*(int64_t*)((char*)(vcall_1_2) + 0x8));
            if (x25 != x27) {
                do {
                    x25->vfunc_5(arg0, arg1);
                    x25 = (int64_t)((x25 + 48));
                } while (x27 != x25);
                x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x50));
            }
            *(int32_t*)((char*)(x23) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x23);
            }
            *(int64_t*)((char*)(arg0) + 0x7c) = 0;
            auto vcall_6_1 = arg0->vfunc_187(((int32_t)x19), ((int32_t)x22));
            x19 = (int64_t)(vcall_6_1);
            if (x19 == 0) goto loc_c471c8;
            sub_899048(x19, 2, 1);
            sub_899048(x19, 4, (((int32_t)x21) & 1));
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x2c))) == 0) goto loc_c471c8;
            x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 1088));
        sub_89986c(x19, *(float*)((char*)(x20) + 0x22c));
        goto loc_c471c8;
        // 0xc47024..0xc4722c: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0xc47e24 (1300 bytes, 325 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c47e24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_20 = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x170));
        x20 = (int64_t)(arg1);
        if ((((int32_t)(x8)) & (1ULL << 2)) == 0) {
            *(int32_t*)((char*)(arg0) + 0x170) = ((int32_t)((((int32_t)x8) | 4)));
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x250));
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x4))) != 0) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x22) + 0x44), 3.4028235e+38f); // 0xc47e84
                if (*(float*)((char*)(x22) + 0x44) >= 3.4028235e+38f) goto loc_c47ef4;
            }
            x21 = (int64_t)TimeMgr::GetInstance();
            *(int32_t*)((char*)(x22) + 0x40) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x21))->m_curTime)));
            *(int32_t*)((char*)(x22) + 0x44) = 0x7f7fffff;
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x4) = 1;
            sub_c4987c(arg0, 4);
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x250));
            loc_c47ef4:
            *(double*)((char*)(x22) + 0x30) = simd_splat_gpr(0x7f7fffff);
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x3) = 0;
            sub_c4bc48(arg0, 3);
            *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x250)) + 0x2d0) = simd_splat_gpr(0x7f7fffff);
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x2d) = 0;
            sub_c4bc48(arg0, 45);
            *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x250)) + 0x2f0) = simd_splat_gpr(0x7f7fffff);
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x2f) = 0;
            sub_c4bc48(arg0, 47);
            *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x250)) + 0x390) = simd_splat_gpr(0x7f7fffff);
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x39) = 0;
            sub_c4bc48(arg0, 57);
            *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x250)) + 0x20) = simd_splat_gpr(0x7f7fffff);
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x2) = 0;
            sub_c4bc48(arg0, 2);
            *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x250)) + 0x430) = simd_splat_gpr(0x7f7fffff);
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x43) = 0;
            sub_c4bc48(arg0, 67);
            *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x250)) + 0x440) = simd_splat_gpr(0x7f7fffff);
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x44) = 0;
            sub_c4bc48(arg0, 68);
            ZombieAnimRig* props_6_8 = Zombie_GetAnimRig_0x6de754(arg0);
            props_6_8->vfunc_42();
            sub_c47024(arg0, arg1);
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x218));
            if (*(int64_t*)((char*)(arg0) + 0x220) != x25) {
                x22 = 0;
                x24 = 0;
                do {
                    x21 = (int64_t)RtWeakPtr_Resolve((x25 + x22));
                    x21->vfunc_14(arg1);
                    x22 = (int64_t)((x22 + 8));
                    x24 = (int64_t)((x24 + 1));
                    x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x218));
                } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x220) - x25)) >> 3)) > (uint64_t)(x24));
            }
            auto vcall_13_1 = arg0->vfunc_117();
            if (((vcall_13_1) & 1) == 0) goto loc_c48168;
            ZombieAnimRig* props_14_1 = Zombie_GetAnimRig_0x6de754(arg0);
            auto vcall_14_2 = props_14_1->vfunc_40(arg0);
            x20 = (int64_t)(vcall_14_2);
            if (x20 == 0) goto loc_c48220;
            sub_899048(x20, 1, 1);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (arg0 + 1088));
            auto call_15_4 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_15_4, &local_20, /* sret_x8= */ sp);
            auto call_15_6 = RtWeakPtr_IsNull_0x14d926c(sp);
            x21 = (int64_t)((arg0 + 1088));
            x22 = (int64_t)(call_15_4);
            if (((call_15_6) & 1) != 0) goto loc_c48170;
            auto call_16_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_16_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_16_1)));
            x0 = (int64_t)(call_16_2);
            if (x0 == 0) goto loc_c48170;
            auto call_17_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
            x22 = (int64_t)(call_17_1);
            goto loc_c48174;
        }
        x20 = 0;
        loc_c48280:
        return x20;
        loc_c48168:
        x20 = 0;
        loc_c48220:
        std::string sso_0 = "Play_limbs_pop";
        sub_10b0608(arg0, sp, 0.0f);
        sub_c40910(arg0);
        arg0->vfunc_171();
        goto loc_c48280;
        loc_c48170:
        x22 = 0;
        loc_c48174:
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_899048(x20, 4, *(uint8_t*)((char*)(x22) + 0x91));
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x2c))) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x21);
            sub_89986c(x20, *(float*)((char*)(x21) + 0x22c));
        }
        goto loc_c48220;
        // 0xc47e24..0xc48338: 325 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 46 basic blocks (5 unwind)
    }

    // helper @ 0xc4c700 (20 bytes, 5 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4c700(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x1b))) != 0);
        // 0xc4c700..0xc4c714: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc4c828 (28 bytes, 7 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4c828(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((((arg1) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) | 0x80000))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) & 0xfff7ffff))));
        *(int32_t*)((char*)(arg0) + 0x170) = ((int32_t)(v0_1));
        return;
        // 0xc4c828..0xc4c844: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc5a1b8 (324 bytes, 81 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c5a1b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 2) + 1)) >> 62) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 2)) <= (uint64_t)(0x1ffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 1)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 1)));
                if (x25 == 0) goto loc_c5a2d8;
                if (((uint64_t)(x25) >> 62) == 0) goto loc_c5a264;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x3fffffffffffffff;
            loc_c5a264:
            auto call_6_1 = operator_new@plt((x25 << 2));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_c5a270: // loop header
            *(int32_t*)((x23 + (x24 << 2))) = ((int32_t)(*(int32_t*)(arg1)));
            x22 = (int64_t)((x23 + (x25 << 2)));
            x24 = (int64_t)(((x23 + (x24 << 2)) + 0x4));
            if (x21 >= 1) {
                auto call_8_1 = memcpy@plt(x23, x20, x21);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_c5a2d8:
        x23 = 0;
        goto loc_c5a270;
        // 0xc5a1b8..0xc5a2fc: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xc82d30 (360 bytes, 90 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c82d30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_c8fbb4(arg0, sp, arg1);
        x19 = (int64_t)(*(int64_t*)(call_0_1));
        x21 = (int64_t)(call_0_1);
        x23 = (int64_t)(arg1);
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(64);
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
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_c82e80;
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    *(uint8_t*)((char*)(x19) + 0x20) = ((int32_t)((x22 << 1)));
                    x24 = (int64_t)((x19 + 33));
                    if (x22 != 0) goto loc_c82df4;
                    goto loc_c82e04;
                }
                auto call_7_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x19) + 0x28) = x22;
                *(int64_t*)((char*)(x19) + 0x30) = call_7_1;
                *(int64_t*)((char*)(x19) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                x24 = (int64_t)(call_7_1);
                loc_c82df4:
                memcpy@plt(x24, x23, x22);
                loc_c82e04:
                *(uint8_t*)((char*)(x24) + x22) = 0;
            }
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
        loc_c82e80:
        throw_length_error_0x5ac64c();
        // 0xc82d30..0xc82e98: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0xc9d514 (1508 bytes, 377 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c9d514(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 96));
        x21 = (int64_t)((arg0 + 96));
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 96));
        *(int64_t*)((char*)(arg0) + 0x58) = x20;
        if (x20 == 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            *(int64_t*)((char*)(arg0) + 0x58) = x20;
        }
        *(int64_t*)((char*)(arg0) + 0xf8) = *(int64_t*)((char*)(x20) + 0x50);
        *(int32_t*)((char*)(arg0) + 0xec) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x40)));
        x0 = (int64_t)((arg0 + 256));
        if (x0 != (x20 + 560)) {
            sub_7635c0(x0, *(int64_t*)((char*)(x20) + 0x230), *(int64_t*)((char*)(x20) + 0x238));
        }
        *(int64_t*)((char*)(arg0) + 0xf0) = *(int64_t*)((char*)(x20) + 0x58);
        x8 = (int64_t)(*(uint8_t*)((char*)(x20) + 0x148));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) == 0) goto loc_c9d6a0;
            loc_c9d648: // loop header
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
            if (x22 != 0) goto loc_c9d6cc;
            auto call_15_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_15_1, x21, /* sret_x8= */ &local_20);
            auto call_15_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
            x22 = (int64_t)(call_15_1);
            if (((call_15_3) & 1) != 0) goto loc_c9d6bc;
            auto call_16_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_16_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_16_1)));
            x0 = (int64_t)(call_16_2);
            if (x0 == 0) goto loc_c9d6bc;
            auto call_17_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
            x22 = (int64_t)(call_17_1);
            goto loc_c9d6c0;
        }
        if (*(int64_t*)((char*)(x20) + 0x150) != 0) goto loc_c9d648;
        loc_c9d6a0:
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 200), &local_8);
        loc_c9d704:
        RtWeakPtr_Reset_0x14d9154();
        auto call_23_2 = sub_14ceebc();
        auto v23_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_23_2) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v23_4 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_23_2) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v23_5 = *(int64_t*)((char*)(call_23_2) + (((*(int64_t*)((char*)(call_23_2) + 0x1380) + 1) - (((uint64_t)(v23_3) >> 1) * 624)) << 3));
        auto v23_6 = *(int64_t*)((char*)(call_23_2) + (((*(int64_t*)((char*)(call_23_2) + 0x1380) + 397) - (((uint64_t)(v23_4) >> 1) * 624)) << 3));
        auto v23_7 = ((v23_5 & 0x7ffffffe) | (*(int64_t*)((char*)(call_23_2) + (*(int64_t*)((char*)(call_23_2) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_23_2) + (*(int64_t*)((char*)(call_23_2) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v23_5)) & 1)))) & 0x9908b0df) ^ v23_6) ^ ((uint64_t)(v23_7) >> 1));
        *(int64_t*)((char*)(call_23_2) + 0x1380) = ((*(int64_t*)((char*)(call_23_2) + 0x1380) + 1) - (((uint64_t)(v23_3) >> 1) * 624));
        auto v23_8 = (((uint64_t)(*(int64_t*)((char*)(call_23_2) + (*(int64_t*)((char*)(call_23_2) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v23_9 = (0x9d2c5680 & ((v23_8 ^ *(int64_t*)((char*)(call_23_2) + (*(int64_t*)((char*)(call_23_2) + 0x1380) << 3))) << 7));
        auto v23_10 = (0xefc60000 & ((v23_9 ^ (v23_8 ^ *(int64_t*)((char*)(call_23_2) + (*(int64_t*)((char*)(call_23_2) + 0x1380) << 3)))) << 15));
        auto v23_11 = (v23_10 ^ (v23_9 ^ (v23_8 ^ *(int64_t*)((char*)(call_23_2) + (*(int64_t*)((char*)(call_23_2) + 0x1380) << 3)))));
        float fv23_12 = ((*(float*)((char*)(x20) + 0xdc) - *(float*)((char*)(x20) + 0xd8)) * ((((float)((uint64_t)((v23_11 ^ ((uint64_t)(v23_11) >> 18))))) * 2.3283064e-10f) + 0.0f));
        *(float*)((char*)(arg0) + 0xd4) = (*(float*)((char*)(x20) + 0xd8) + fv23_12);
        auto call_23_13 = sub_14ceebc((*(float*)((char*)(x20) + 0xd8) + fv23_12), fv23_12, ((((float)((uint64_t)((v23_11 ^ ((uint64_t)(v23_11) >> 18))))) * 2.3283064e-10f) + 0.0f));
        auto v23_14 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_23_13) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v23_15 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_23_13) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v23_16 = *(int64_t*)((char*)(call_23_13) + (((*(int64_t*)((char*)(call_23_13) + 0x1380) + 1) - (((uint64_t)(v23_14) >> 1) * 624)) << 3));
        auto v23_17 = *(int64_t*)((char*)(call_23_13) + (((*(int64_t*)((char*)(call_23_13) + 0x1380) + 397) - (((uint64_t)(v23_15) >> 1) * 624)) << 3));
        auto v23_18 = (*(int64_t*)((char*)(call_23_13) + (*(int64_t*)((char*)(call_23_13) + 0x1380) << 3)) & 0xffffffff80000000);
        auto v23_19 = ((((-((int32_t)((((int32_t)(v23_16)) & 1)))) & 0x9908b0df) ^ v23_17) ^ ((uint64_t)(((v23_16 & 0x7ffffffe) | v23_18)) >> 1));
        *(int64_t*)((char*)(call_23_13) + (*(int64_t*)((char*)(call_23_13) + 0x1380) << 3)) = v23_19;
        *(int64_t*)((char*)(call_23_13) + 0x1380) = ((*(int64_t*)((char*)(call_23_13) + 0x1380) + 1) - (((uint64_t)(v23_14) >> 1) * 624));
        auto v23_20 = (((uint64_t)(*(int64_t*)((char*)(call_23_13) + (*(int64_t*)((char*)(call_23_13) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v23_21 = (0x9d2c5680 & ((v23_20 ^ *(int64_t*)((char*)(call_23_13) + (*(int64_t*)((char*)(call_23_13) + 0x1380) << 3))) << 7));
        auto v23_22 = (v23_21 ^ (v23_20 ^ *(int64_t*)((char*)(call_23_13) + (*(int64_t*)((char*)(call_23_13) + 0x1380) << 3))));
        auto v23_23 = (((0xefc60000 & (v23_22 << 15)) ^ v23_22) ^ ((uint64_t)(((0xefc60000 & (v23_22 << 15)) ^ v23_22)) >> 18));
        float fv23_24 = ((*(float*)((char*)(x20) + 0xd4) - *(float*)((char*)(x20) + 0xd0)) * ((((float)((uint64_t)(v23_23))) * 2.3283064e-10f) + 0.0f));
        *(float*)((char*)(arg0) + 0xe0) = (*(float*)((char*)(x20) + 0xd0) + fv23_24);
        auto call_23_25 = sub_14ceebc((*(float*)((char*)(x20) + 0xd0) + fv23_24), fv23_24, ((((float)((uint64_t)(v23_23))) * 2.3283064e-10f) + 0.0f));
        auto v23_26 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_23_25) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v23_27 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_23_25) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v23_28 = *(int64_t*)((char*)(call_23_25) + (((*(int64_t*)((char*)(call_23_25) + 0x1380) + 1) - (((uint64_t)(v23_26) >> 1) * 624)) << 3));
        auto v23_29 = *(int64_t*)((char*)(call_23_25) + (((*(int64_t*)((char*)(call_23_25) + 0x1380) + 397) - (((uint64_t)(v23_27) >> 1) * 624)) << 3));
        auto v23_30 = (*(int64_t*)((char*)(call_23_25) + (*(int64_t*)((char*)(call_23_25) + 0x1380) << 3)) & 0xffffffff80000000);
        auto v23_31 = ((((-((int32_t)((((int32_t)(v23_28)) & 1)))) & 0x9908b0df) ^ v23_29) ^ ((uint64_t)(((v23_28 & 0x7ffffffe) | v23_30)) >> 1));
        *(int64_t*)((char*)(call_23_25) + (*(int64_t*)((char*)(call_23_25) + 0x1380) << 3)) = v23_31;
        *(int64_t*)((char*)(call_23_25) + 0x1380) = ((*(int64_t*)((char*)(call_23_25) + 0x1380) + 1) - (((uint64_t)(v23_26) >> 1) * 624));
        auto v23_32 = (((uint64_t)(*(int64_t*)((char*)(call_23_25) + (*(int64_t*)((char*)(call_23_25) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v23_33 = (0x9d2c5680 & ((v23_32 ^ *(int64_t*)((char*)(call_23_25) + (*(int64_t*)((char*)(call_23_25) + 0x1380) << 3))) << 7));
        auto v23_34 = (v23_33 ^ (v23_32 ^ *(int64_t*)((char*)(call_23_25) + (*(int64_t*)((char*)(call_23_25) + 0x1380) << 3))));
        auto v23_35 = (((0xefc60000 & (v23_34 << 15)) ^ v23_34) ^ ((uint64_t)(((0xefc60000 & (v23_34 << 15)) ^ v23_34)) >> 18));
        float fv23_36 = ((*(float*)((char*)(x20) + 0xcc) - *(float*)((char*)(x20) + 0xc8)) * ((((float)((uint64_t)(v23_35))) * 2.3283064e-10f) + 0.0f));
        *(float*)((char*)(arg0) + 0xd8) = (*(float*)((char*)(x20) + 0xc8) + fv23_36);
        x8 = (int64_t)(*(uint8_t*)((x20 + 0xe0)));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) == 0) goto loc_c9d9c4;
            loc_c9d960: // loop header
            sub_105cef0(/* sret_x8= */ &local_18);
            auto call_25_2 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_25_2, &local_18, /* sret_x8= */ &local_20);
            auto call_25_4 = RtWeakPtr_IsNull_0x14d926c(&local_20);
            x21 = (int64_t)(call_25_2);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x1a0));
            if (((call_25_4) & 1) != 0) goto loc_c9d9e4;
            auto call_26_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_26_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_26_1)));
            x0 = (int64_t)(call_26_2);
            if (x0 == 0) goto loc_c9d9e4;
            auto call_27_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
            x21 = (int64_t)(call_27_1);
            goto loc_c9d9e8;
        }
        if (*(int64_t*)((char*)(x20) + 0xe8) != 0) goto loc_c9d960;
        loc_c9d9c4:
        auto vcall_29_1 = arg0->vfunc_52(0, 0.0f, 0.0f);
        x0 = (int64_t)(vcall_29_1);
        loc_c9da0c:
        auto v32_1 = ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x6a))) == 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x11c))) | 4))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x11c))) & 0xfffffffb))));
        auto v32_2 = ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x6d))) == 0) ? ((int32_t)((((int32_t)(v32_1)) & 0xfffffff7))) : ((int32_t)((((int32_t)(v32_1)) | 8))));
        auto v32_3 = ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x6e))) == 0) ? ((int32_t)((((int32_t)(v32_2)) & 0xffffffef))) : ((int32_t)((((int32_t)(v32_2)) | 16))));
        *(int32_t*)((char*)(arg0) + 0x11c) = ((int32_t)(v32_3));
        return x0;
        loc_c9d6bc:
        x22 = 0;
        loc_c9d6c0:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        *(int64_t*)((char*)(arg0) + 0x58) = x22;
        loc_c9d6cc:
        sub_105cb38((x22 + 328), /* sret_x8= */ &local_18);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_18);
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 200), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        goto loc_c9d704;
        loc_c9d9e4:
        x21 = 0;
        loc_c9d9e8:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        ((auto(*)(...))(x22))(arg0, x21, *(float*)((char*)(x20) + 0x110), *(float*)((char*)(x20) + 0x114));
        auto call_31_3 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_31_3);
        goto loc_c9da0c;
        // 0xc9d514..0xc9daf8: 377 instructions, 0 as __asm__ (0 UNLIFTED_REG), 3 hint/nop, 15 stack-frame save/restore/adjust; 50 basic blocks (8 unwind)
    }

    // helper @ 0xc9daf8 (708 bytes, 177 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c9daf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        float s1 = 0.0f, s2 = 0.0f;
        auto call_0_1 = sub_7e04c0(arg0);
        auto call_0_2 = sub_ca2854(call_0_1, (call_0_1 + 120));
        *(float*)((char*)(arg0) + 0x90) = call_0_2;
        *(float*)((char*)(arg0) + 0x94) = s1;
        *(float*)((char*)(arg0) + 0x98) = s2;
        auto call_0_3 = sub_ca2854(call_0_2, (call_0_1 + 144));
        *(float*)((char*)(arg0) + 0x9c) = call_0_3;
        *(float*)((char*)(arg0) + 0xa0) = s1;
        *(float*)((char*)(arg0) + 0xa4) = s2;
        auto call_0_4 = sub_ca2854(call_0_3, (call_0_1 + 168));
        *(float*)((char*)(arg0) + 0xa8) = call_0_4;
        *(float*)((char*)(arg0) + 0xac) = s1;
        *(float*)((char*)(arg0) + 0xb0) = s2;
        auto call_0_5 = sub_7e04c0(arg0);
        auto call_0_6 = sub_14ceebc();
        auto v0_7 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_6) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_8 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_6) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_9 = *(int64_t*)((char*)(call_0_6) + (((*(int64_t*)((char*)(call_0_6) + 0x1380) + 1) - (((uint64_t)(v0_7) >> 1) * 624)) << 3));
        auto v0_10 = *(int64_t*)((char*)(call_0_6) + (((*(int64_t*)((char*)(call_0_6) + 0x1380) + 397) - (((uint64_t)(v0_8) >> 1) * 624)) << 3));
        auto v0_11 = ((v0_9 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_6) + (*(int64_t*)((char*)(call_0_6) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_6) + (*(int64_t*)((char*)(call_0_6) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_9)) & 1)))) & 0x9908b0df) ^ v0_10) ^ ((uint64_t)(v0_11) >> 1));
        *(int64_t*)((char*)(call_0_6) + 0x1380) = ((*(int64_t*)((char*)(call_0_6) + 0x1380) + 1) - (((uint64_t)(v0_7) >> 1) * 624));
        auto v0_12 = (((uint64_t)(*(int64_t*)((char*)(call_0_6) + (*(int64_t*)((char*)(call_0_6) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_13 = (0x9d2c5680 & ((v0_12 ^ *(int64_t*)((char*)(call_0_6) + (*(int64_t*)((char*)(call_0_6) + 0x1380) << 3))) << 7));
        auto v0_14 = (0xefc60000 & ((v0_13 ^ (v0_12 ^ *(int64_t*)((char*)(call_0_6) + (*(int64_t*)((char*)(call_0_6) + 0x1380) << 3)))) << 15));
        auto v0_15 = (v0_14 ^ (v0_13 ^ (v0_12 ^ *(int64_t*)((char*)(call_0_6) + (*(int64_t*)((char*)(call_0_6) + 0x1380) << 3)))));
        float fv0_16 = ((*(float*)((char*)(call_0_5) + 0xcc) - *(float*)((char*)(call_0_5) + 0xc8)) * ((((float)((uint64_t)((v0_15 ^ ((uint64_t)(v0_15) >> 18))))) * 2.3283064e-10f) + 0.0f));
        *(float*)((char*)(arg0) + 0xdc) = (*(float*)((char*)(call_0_5) + 0xc8) + fv0_16);
        auto call_0_17 = sub_14ceebc((*(float*)((char*)(call_0_5) + 0xc8) + fv0_16), fv0_16, ((((float)((uint64_t)((v0_15 ^ ((uint64_t)(v0_15) >> 18))))) * 2.3283064e-10f) + 0.0f));
        auto v0_18 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_17) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_19 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_17) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_20 = *(int64_t*)((char*)(call_0_17) + (((*(int64_t*)((char*)(call_0_17) + 0x1380) + 1) - (((uint64_t)(v0_18) >> 1) * 624)) << 3));
        auto v0_21 = *(int64_t*)((char*)(call_0_17) + (((*(int64_t*)((char*)(call_0_17) + 0x1380) + 397) - (((uint64_t)(v0_19) >> 1) * 624)) << 3));
        auto v0_22 = ((v0_20 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_17) + (*(int64_t*)((char*)(call_0_17) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_17) + (*(int64_t*)((char*)(call_0_17) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_20)) & 1)))) & 0x9908b0df) ^ v0_21) ^ ((uint64_t)(v0_22) >> 1));
        *(int64_t*)((char*)(call_0_17) + 0x1380) = ((*(int64_t*)((char*)(call_0_17) + 0x1380) + 1) - (((uint64_t)(v0_18) >> 1) * 624));
        auto v0_23 = (((uint64_t)(*(int64_t*)((char*)(call_0_17) + (*(int64_t*)((char*)(call_0_17) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_24 = (0x9d2c5680 & ((v0_23 ^ *(int64_t*)((char*)(call_0_17) + (*(int64_t*)((char*)(call_0_17) + 0x1380) << 3))) << 7));
        auto v0_25 = (0xefc60000 & ((v0_24 ^ (v0_23 ^ *(int64_t*)((char*)(call_0_17) + (*(int64_t*)((char*)(call_0_17) + 0x1380) << 3)))) << 15));
        auto v0_26 = (v0_25 ^ (v0_24 ^ (v0_23 ^ *(int64_t*)((char*)(call_0_17) + (*(int64_t*)((char*)(call_0_17) + 0x1380) << 3)))));
        float fv0_27 = ((*(float*)((char*)(call_0_1) + 0xcc) - *(float*)((char*)(call_0_1) + 0xc8)) * ((((float)((uint64_t)((v0_26 ^ ((uint64_t)(v0_26) >> 18))))) * 2.3283064e-10f) + 0.0f));
        *(float*)((char*)(arg0) + 0xd8) = (*(float*)((char*)(call_0_1) + 0xc8) + fv0_27);
        auto call_0_28 = sub_14ceebc((*(float*)((char*)(call_0_1) + 0xc8) + fv0_27), fv0_27, ((((float)((uint64_t)((v0_26 ^ ((uint64_t)(v0_26) >> 18))))) * 2.3283064e-10f) + 0.0f));
        auto v0_29 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_28) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_30 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_28) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_31 = *(int64_t*)((char*)(call_0_28) + (((*(int64_t*)((char*)(call_0_28) + 0x1380) + 1) - (((uint64_t)(v0_29) >> 1) * 624)) << 3));
        auto v0_32 = *(int64_t*)((char*)(call_0_28) + (((*(int64_t*)((char*)(call_0_28) + 0x1380) + 397) - (((uint64_t)(v0_30) >> 1) * 624)) << 3));
        auto v0_33 = ((v0_31 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_28) + (*(int64_t*)((char*)(call_0_28) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_28) + (*(int64_t*)((char*)(call_0_28) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_31)) & 1)))) & 0x9908b0df) ^ v0_32) ^ ((uint64_t)(v0_33) >> 1));
        *(int64_t*)((char*)(call_0_28) + 0x1380) = ((*(int64_t*)((char*)(call_0_28) + 0x1380) + 1) - (((uint64_t)(v0_29) >> 1) * 624));
        auto v0_34 = (((uint64_t)(*(int64_t*)((char*)(call_0_28) + (*(int64_t*)((char*)(call_0_28) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_35 = (0x9d2c5680 & ((v0_34 ^ *(int64_t*)((char*)(call_0_28) + (*(int64_t*)((char*)(call_0_28) + 0x1380) << 3))) << 7));
        auto v0_36 = (0xefc60000 & ((v0_35 ^ (v0_34 ^ *(int64_t*)((char*)(call_0_28) + (*(int64_t*)((char*)(call_0_28) + 0x1380) << 3)))) << 15));
        auto v0_37 = (v0_36 ^ (v0_35 ^ (v0_34 ^ *(int64_t*)((char*)(call_0_28) + (*(int64_t*)((char*)(call_0_28) + 0x1380) << 3)))));
        float fv0_38 = ((*(float*)((char*)(call_0_1) + 0xd4) - *(float*)((char*)(call_0_1) + 0xd0)) * ((((float)((uint64_t)((v0_37 ^ ((uint64_t)(v0_37) >> 18))))) * 2.3283064e-10f) + 0.0f));
        *(float*)((char*)(arg0) + 0xe0) = (*(float*)((char*)(call_0_1) + 0xd0) + fv0_38);
        return call_0_28;
        // 0xc9daf8..0xc9ddbc: 177 instructions, 0 as __asm__ (0 UNLIFTED_REG), 3 hint/nop, 13 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0xdc4e24 (556 bytes, 139 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_dc4e24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)((arg0 + 0x28)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg0 + 0x28))) >> 1) : *(int64_t*)((char*)((arg0 + 0x28)) + 0x8));
        auto v0_2 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(v0_1);
        x8 = (int64_t)(*(uint8_t*)((arg0 + 0x28)));
        x9 = (int64_t)(((uint64_t)(*(uint8_t*)((arg0 + 0x28))) >> 1));
        x20 = (int64_t)((arg0 + 0x28));
        x22 = (int64_t)(arg0);
        x23 = (int64_t)(*(uint8_t*)(arg2));
        x27 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (x2 == v0_2) {
            x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x38) : (arg0 + 1)));
            x1 = (int64_t)((((((int32_t)x23) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)));
            if ((((int32_t)x8) & 1) == 0) {
                if (x2 == 0) {
                    loc_dc5034:
                    return x0;
                }
                x8 = (int64_t)((arg0 + 1));
                x9 = (int64_t)((-x9));
                do {
                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_dc4ed8;
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                } while (x9 != 0);
                goto loc_dc5034;
            }
            if (x2 == 0) goto loc_dc5034;
            auto call_8_1 = memcmp@plt();
            x0 = (int64_t)(call_8_1);
            if (((int32_t)(x0)) == 0) goto loc_dc5034;
        }
        loc_dc4ed8:
        x24 = (int64_t)((arg0 + 24));
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x24 != x26) {
            x25 = (int64_t)((arg2 + 1));
            loc_dc4efc:
            auto v12_1 = (((((int32_t)(*(uint8_t*)((x26 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x26 + 0x20))) >> 1) : *(int64_t*)((char*)((x26 + 0x20)) + 0x8));
            x2 = (int64_t)(v12_1);
            x8 = (int64_t)((x26 + 0x20));
            x9 = (int64_t)(*(uint8_t*)((x26 + 0x20)));
            x10 = (int64_t)(((uint64_t)(*(uint8_t*)((x26 + 0x20))) >> 1));
            if (x2 == (((((int32_t)x23) & 1) == 0) ? ((uint64_t)((((int32_t)x23) & 254)) >> 1) : x27)) {
                x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x26) + 0x30) : (x8 + 1)));
                x1 = (int64_t)((((((int32_t)x23) & 1) == 0) ? x25 : *(int64_t*)((char*)(arg2) + 0x10)));
                if ((((int32_t)x9) & 1) != 0) goto loc_dc4f80;
                if (x2 == 0) goto loc_dc4f94;
                x8 = (int64_t)((x8 + 1));
                x9 = (int64_t)((-x10));
                loc_dc4f54: // loop header
                if (((int32_t)(*(uint8_t*)(x8))) == ((int32_t)(*(uint8_t*)(x1)))) {
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                    if (x9 != 0) goto loc_dc4f54;
                    goto loc_dc4f94;
                }
            }
            x22 = 0;
            loc_dc4f98:
            x23 = (int64_t)(*(int64_t*)((char*)(x26) + 0x38));
            x27 = (int64_t)(*(int64_t*)((char*)(x26) + 0x40));
            if (x23 != x27) {
                do {
                    auto call_24_1 = sub_9db8d0(arg1, x23, ((int32_t)x22));
                    x0 = (int64_t)(call_24_1);
                    x23 = (int64_t)((x23 + 24));
                } while (x27 != x23);
            }
            x9 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
            if (x9 != 0) {
                do {
                    x8 = (int64_t)(x9);
                    x9 = (int64_t)(*(int64_t*)(x9));
                } while (*(int64_t*)(x8) != 0);
                goto loc_dc5004;
            }
            x8 = (int64_t)(*(int64_t*)((x26 + 0x10)));
            x9 = (int64_t)((x26 + 0x10));
            if (*(int64_t*)(x8) != x26) {
                do {
                    bool cond_29 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x9) + 0x10))) != *(int64_t*)(x9));
                    x8 = (int64_t)(*(int64_t*)((*(int64_t*)(x9) + 0x10)));
                    x9 = (int64_t)((*(int64_t*)(x9) + 0x10));
                } while (cond_29);
            }
            loc_dc5004:
            if (x24 != x8) goto loc_dc4ef0;
        }
        if (x20 != arg2) {
            auto v32_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            auto call_32_2 = sub_5afa28(x20, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v32_1);
            x0 = (int64_t)(call_32_2);
        }
        goto loc_dc5034;
        loc_dc4ef0: // loop header
        x23 = (int64_t)(*(uint8_t*)(arg2));
        x26 = (int64_t)(x8);
        x27 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        goto loc_dc4efc;
        loc_dc4f80:
        if (x2 != 0) {
            auto call_21_1 = memcmp@plt();
            x0 = (int64_t)(call_21_1);
            x22 = (int64_t)((((int32_t)(call_21_1)) == 0));
        } else {
            loc_dc4f94:
            x22 = 1;
        }
        goto loc_dc4f98;
        // 0xdc4e24..0xdc5050: 139 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 34 basic blocks (0 unwind)
    }

    // helper @ 0xf68acc (200 bytes, 50 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto sub_f68acc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantShadowPeashooter";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xf68d64, 192, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xf68acc..0xf68b94: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf6a400 (472 bytes, 118 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    auto sub_f6a400(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_f6a55c;
            x22 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_20 | 1));
                if (x21 != 0) goto loc_f6a4a4;
                goto loc_f6a4b4;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_f6a4a4:
            memcpy@plt(x23, x22, x21);
            loc_f6a4b4:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        sub_603560(&local_8, arg2);
        auto call_9_2 = sub_dc4de8((this + 56), &local_20, &local_8);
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
                goto loc_f6a514;
            }
            x0 = (int64_t)(arg2);
            loc_f6a514:
            auto call_17_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_17_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_19_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_19_1);
        }
        return x0;
        loc_f6a55c:
        throw_length_error_0x5ac64c(&local_20);
        // 0xf6a400..0xf6a5d8: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 37 basic blocks (2 unwind)
    }

    // helper @ 0xf6a5d8 (312 bytes, 78 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    auto sub_f6a5d8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        PlantAnimRig* props_0_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        local_10 = 0;
        local_0 = 0;
        x20 = (int64_t)(props_0_1);
        x22 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg1);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_f6a6ec;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_f6a688;
                goto loc_f6a698;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_f6a688:
            memcpy@plt(x23, x22, x21);
            loc_f6a698:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        auto call_9_1 = sub_dc4e24((this + 56), x20, sp);
        x0 = (int64_t)(call_9_1);
        if (((local_0) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        loc_f6a6ec:
        throw_length_error_0x5ac64c(sp);
        // 0xf6a5d8..0xf6a710: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0xf6b0c0 (276 bytes, 69 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    auto sub_f6b0c0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            auto call_5_1 = sub_61fbf0();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        return x19;
        // 0xf6b0c0..0xf6b1d4: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xf6b1f0 (208 bytes, 52 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    auto sub_f6b1f0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_f6b264;
            }
        }
        x20 = 0;
        loc_f6b264:
        RtWeakPtr_Reset_0x14d9154(sp);
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x18), *(float*)((char*)(this->m_plant) + 0x18)); // 0xf6b280
        x0 = (int64_t)((*(float*)((char*)(x20) + 0x18) > *(float*)((char*)(this->m_plant) + 0x18)));
        return x0;
        // 0xf6b1f0..0xf6b2c0: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0xf6b320 (1536 bytes, 384 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    auto sub_f6b320(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0;
        int64_t local_10 = 0, local_110 = 0, local_140 = 0, local_148 = 0, local_158 = 0, local_18 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_51 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_8 = 0, local_b8 = 0, local_c0 = 0, local_d0 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x0->i32_a8)) != ((int32_t)(x1))) {
            this->i32_a8 = ((int32_t)x1);
            if ((uint64_t)(((int32_t)x1)) <= (uint64_t)(10)) {
                switch (((uint32_t)(((int32_t)x1)))) { // jump table @ 0x1bf87fc
                    case 0: goto loc_f6b378;
                    case 1: goto loc_f6b380;
                    case 2: case 5: case 7: case 9: goto loc_f6b7a4;
                    case 3: goto loc_f6b5b0;
                    case 4: goto loc_f6b64c;
                    case 6: goto loc_f6b69c;
                    case 8: goto loc_f6b4ac;
                    case 10: goto loc_f6b620;
                    default: goto loc_f6b7a4;
                }
                loc_f6b378:
                loc_f6b628:
                PlantAnimRig* props_25_1 = Plant_GetAnimRig_0x783f8c();
                x0 = (int64_t)(props_25_1);
                if (((int32_t)(*(int32_t*)((char*)(x0) + 0x24c))) != 1) {
                    *(double*)((x0 + 588)) = 5e-324;
                }
            }
        }
        loc_f6b7a4:
        return x0;
        loc_f6b380:
        PlantAnimRig* props_4_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x0 = (int64_t)(props_4_1);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x24c))) != 14) {
            *(double*)((x0 + 588)) = 7e-323;
        }
        PlantAnimRig* props_6_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        std::string sso_48 = "down_start";
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        RtWeakPtr_CopyAssign_0x14d920c(&local_38, &this->m_plant->m_thisPtr);
        sub_14d90fc(&local_40, &local_38);
        std::string sso_20 = "onAnimStoppedCallback";
        sub_6fdddc(&local_140, &local_40, &sso_20);
        sub_9dbdb8(props_6_1, &sso_48, 0, &local_140);
        if (((local_148) & 1) != 0) {
            operator_delete@plt(local_158);
        }
        RtWeakPtr_Reset_0x14d9154(&local_140);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        auto call_10_2 = RtWeakPtr_Reset_0x14d9154(&local_38);
        x0 = (int64_t)(call_10_2);
        if (((int32_t)(this->i32_a8)) != 2) {
            x8 = 2;
            loc_f6b7a0:
            this->i32_a8 = ((int32_t)x8);
        }
        goto loc_f6b7a4;
        loc_f6b4ac:
        PlantAnimRig* props_14_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        local_48 = 0;
        local_50 = 0;
        local_58 = 0;
        local_48 = 16;
        local_51 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &this->m_plant->m_thisPtr);
        sub_14d90fc(&local_18, &local_10);
        sso_20 = "onAnimStoppedCallback";
        sub_6fdddc(&local_b8, &local_18, &sso_20);
        sub_9dbdb8(props_14_1, &local_48, 0, &local_b8);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        RtWeakPtr_Reset_0x14d9154(&local_b8);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_18_2 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_18_2);
        if (((local_48) & 1) != 0) {
            auto call_19_1 = operator_delete@plt(local_58);
            x0 = (int64_t)(call_19_1);
        }
        if (((int32_t)(this->i32_a8)) != 9) {
            x8 = 9;
            goto loc_f6b7a0;
        }
        goto loc_f6b7a4;
        loc_f6b5b0:
        PlantAnimRig* props_22_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        local_48 = 0;
        local_50 = 0;
        local_48 = 18;
        local_51 = 101;
        local_58 = 0;
        sso_48 = "down_idle";
        local_110 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        auto call_22_2 = sub_9dbedc(props_22_1, &sso_48, 0, &local_110);
        x0 = (int64_t)(call_22_2);
        goto loc_f6b7a4;
        loc_f6b620:
        this->i32_a8 = 0;
        goto loc_f6b628;
        loc_f6b64c:
        x20 = (int64_t)TimeMgr::GetInstance();
        this->f32_bc = (((TimeMgr*)(x20))->m_curTime + 0.5f);
        x8 = 5;
        goto loc_f6b7a0;
        loc_f6b69c:
        PlantAnimRig* props_30_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        sso_48 = "down_attack";
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &this->m_plant->m_thisPtr);
        sub_14d90fc(&local_8, sp);
        sso_20 = "onAnimStoppedCallback";
        sub_6fdddc(&local_60, &local_8, &sso_20);
        sub_9dbdb8(props_30_1, &sso_48, 0, &local_60);
        if (((local_68) & 1) != 0) {
            operator_delete@plt(local_78);
        }
        RtWeakPtr_Reset_0x14d9154(&local_60);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_34_2 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_34_2);
        if (((int32_t)(this->i32_a8)) != 7) {
            x8 = 7;
            goto loc_f6b7a0;
        }
        goto loc_f6b7a4;
        // 0xf6b320..0xf6b920: 384 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 78 basic blocks (12 unwind)
    }

    // helper @ 0xf6bda4 (264 bytes, 66 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    auto sub_f6bda4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        auto call_0_1 = sub_12735f4(this->m_plant, 12);
        if (((call_0_1) & 1) != 0) {
            x0 = 3;
        } else {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
            if (x0 == 0) {
                operator_new@plt(8);
                sub_9b9a50();
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd20));
            }
            std::string sso_0 = "moonflower";
            auto call_4_1 = sub_9bc3f4(x0, sp);
            x19 = (int64_t)(((int32_t)(call_4_1)));
            x0 = (int64_t)(((((int32_t)x19) > 2) ? 3 : ((int32_t)(((((int32_t)x19) != 2) ? 1 : (1 + 1))))));
        }
        return x0;
        // 0xf6bda4..0xf6beac: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xf6bf04 (280 bytes, 70 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    auto sub_f6bf04(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x22 = (int64_t)(*(int64_t*)(arg1));
        x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x22 != x23) {
            loc_f6bf38: // loop header
            x20 = (int64_t)(*(int64_t*)(x22));
            if (x20 != 0) {
                auto call_2_1 = sub_c36fe4();
                auto vcall_2_2 = x20->vfunc_4(call_2_1);
                x20 = (int64_t)(((((vcall_2_2) & 1) != 0) ? x20 : 0));
            }
            auto call_3_1 = sub_f6c01c(this, x20);
            x0 = (int64_t)(call_3_1);
            if (((x0) & 1) == 0) {
                x22 = (int64_t)((x22 + 8));
                if (x23 != x22) goto loc_f6bf38;
                goto loc_f6bfc4;
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x20 + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
            sub_f6c144(this, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            auto call_6_7 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_6_7);
        }
        loc_f6bfc4:
        return x0;
        // 0xf6bf04..0xf6c01c: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0xf6c01c (296 bytes, 74 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto sub_f6c01c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        if (arg1 != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x24));
            x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x24));
            if ((((int32_t)(*(int32_t*)((char*)(x1) + 0x24))) & (1ULL << 1)) != 0) {
                if ((((int32_t)x8) & 1) != 0) goto loc_f6c068;
            }
            x21 = 0;
            if ((((int32_t)x9) & 1) == 0) goto loc_f6c0e4;
            if ((((int32_t)x8) & (1ULL << 1)) == 0) goto loc_f6c0e4;
            loc_f6c068:
            std::string sso_0 = "ShadowPea Swallow";
            auto call_5_1 = sub_c463d4(arg1, x1, sp);
            if (((call_5_1) & 1) == 0) {
                auto call_6_1 = sub_c3e204(arg1);
                if (((call_6_1) & 1) == 0) {
                    auto call_7_1 = sub_c3e430(arg1);
                    if (((call_7_1) & 1) == 0) {
                        auto call_8_1 = sub_f6ceac(arg0, arg1);
                        if (((call_8_1) & 1) == 0) goto loc_f6c10c;
                    }
                }
            }
            x21 = 0;
            if (((local_0) & 1) == 0) goto loc_f6c0e4;
            loc_f6c0d4: // loop header
            operator_delete@plt(local_10);
            goto loc_f6c0e4;
        }
        x21 = 0;
        loc_f6c0e4: // loop header
        return ((int32_t)x21);
        loc_f6c10c:
        x21 = (int64_t)(((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x173))) & 2) == 0));
        if (((local_0) & 1) != 0) goto loc_f6c0d4;
        goto loc_f6c0e4;
        // 0xf6c01c..0xf6c144: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0xf6c144 (3432 bytes, 858 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto sub_f6c144(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0;
        int64_t local_14 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x20) + 0xa8))) != 4) {
            *(int32_t*)((char*)(arg0) + 0xa8) = 4;
            x21 = (int64_t)TimeMgr::GetInstance();
            *(int32_t*)((char*)(arg0) + 0xa8) = 5;
            *(float*)((char*)(arg0) + 0xbc) = (((TimeMgr*)(x21))->m_curTime + 0.5f);
        }
        auto call_4_1 = sub_5d8abc(arg1);
        x0 = (int64_t)(call_4_1);
        if (((x0) & 1) != 0) {
            RtWeakPtr_CopyAssign_0x14d920c((arg0 + 176), arg1);
            PlantAnimRig* props_5_2 = Plant_GetAnimRig_0x783f8c(*(int64_t*)((char*)(arg0) + 0x8));
            std::string sso_18 = "down_attack";
            auto call_5_3 = sub_9dde68(props_5_2, &sso_18);
            d8 = (double)(call_5_3);
            local_8 = 0;
            auto call_7_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_7_1, arg1, /* sret_x8= */ &local_18);
            auto call_7_3 = RtWeakPtr_IsNull_0x14d926c(&local_18);
            x21 = (int64_t)(call_7_1);
            if (((call_7_3) & 1) == 0) {
                auto call_8_1 = RtWeakPtr_GetTableId_0x14d9178(&local_18);
                auto call_8_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_8_1)));
                x0 = (int64_t)(call_8_2);
                if (x0 != 0) {
                    auto call_9_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_18);
                    x21 = (int64_t)(call_9_1);
                    goto loc_f6c290;
                }
            }
            x21 = 0;
            loc_f6c290:
            RtWeakPtr_Reset_0x14d9154(&local_18, 0.001f);
            ZombieAnimRig* props_11_2 = Zombie_GetAnimRig_0x6de754(x21);
            props_11_2->vfunc_16(&local_8);
            s9 = (float)(simd_scvtf(*(float*)(&local_14))); // 0xf6c2c8
            auto call_11_4 = sub_6d0e2c(*(int64_t*)(0x25a4618), 1.0f);
            *(float*)((char*)(arg0) + 0xb8) = ((call_11_4 * s9) / fmaxf(s8, 0.001f));
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto vcall_15_2 = x21->vfunc_82();
            s0 = (float)(((((vcall_15_2) & 1) != 0) ? 0.3f : 0.9f)); // 0xf6c360
            *(float*)((char*)(arg0) + 0xb8) = (*(float*)((char*)(arg0) + 0xb8) * s0);
            auto call_15_3 = RtObjectIdMgr_GetInstance_0x14ead90((*(float*)((char*)(arg0) + 0xb8) * s0), 0.3f, *(float*)((char*)(arg0) + 0xb8));
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_15_3, arg1, /* sret_x8= */ &local_18);
            auto call_15_5 = RtWeakPtr_IsNull_0x14d926c(&local_18);
            x20 = (int64_t)(call_15_3);
            if (((call_15_5) & 1) == 0) {
                auto call_16_1 = RtWeakPtr_GetTableId_0x14d9178(&local_18);
                auto call_16_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_16_1)));
                x0 = (int64_t)(call_16_2);
                if (x0 != 0) {
                    auto call_17_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_18);
                    x20 = (int64_t)(call_17_1);
                    goto loc_f6c3b8;
                }
            }
            x20 = 0;
            loc_f6c3b8:
            RtWeakPtr_Reset_0x14d9154(&local_18);
            sub_c4c700(x20);
            local_18 = 0;
            local_20 = 0;
            local_28 = 0;
            x21 = (int64_t)(call_19_3);
            x20 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto call_23_2 = sub_c3e44c(x21, 54);
            if (((call_23_2) & 1) != 0) {
                local_30 = 54;
                x8 = (int64_t)(local_20);
                x9 = 54;
                if ((uint64_t)(x8) < (uint64_t)(local_28)) {
                    *(int32_t*)(x8) = ((int32_t)x9);
                    local_20 = (int64_t)((x8 + 0x4));
                } else {
                    sub_c5a1b8(&local_18, &local_30);
                }
            }
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto call_31_2 = sub_c3e44c(x21, 55);
            if (((call_31_2) & 1) != 0) {
                local_30 = 55;
                x8 = (int64_t)(local_20);
                x9 = 55;
                if ((uint64_t)(x8) < (uint64_t)(local_28)) {
                    *(int32_t*)(x8) = ((int32_t)x9);
                    local_20 = (int64_t)((x8 + 0x4));
                } else {
                    sub_c5a1b8(&local_18, &local_30);
                }
            }
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto call_39_2 = sub_c3e44c(x21, 53);
            if (((call_39_2) & 1) != 0) {
                local_30 = 53;
                x8 = (int64_t)(local_20);
                x9 = 53;
                if ((uint64_t)(x8) < (uint64_t)(local_28)) {
                    *(int32_t*)(x8) = ((int32_t)x9);
                    local_20 = (int64_t)((x8 + 0x4));
                } else {
                    sub_c5a1b8(&local_18, &local_30);
                }
            }
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto call_47_2 = sub_c3e44c(x21, 14);
            if (((call_47_2) & 1) != 0) {
                local_30 = 14;
                x8 = (int64_t)(local_20);
                x9 = 14;
                if ((uint64_t)(x8) < (uint64_t)(local_28)) {
                    *(int32_t*)(x8) = ((int32_t)x9);
                    local_20 = (int64_t)((x8 + 0x4));
                } else {
                    sub_c5a1b8(&local_18, &local_30);
                }
            }
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto call_55_2 = sub_c3e44c(x21, 15);
            if (((call_55_2) & 1) != 0) {
                local_30 = 15;
                x8 = (int64_t)(local_20);
                x9 = 15;
                if ((uint64_t)(x8) < (uint64_t)(local_28)) {
                    *(int32_t*)(x8) = ((int32_t)x9);
                    local_20 = (int64_t)((x8 + 0x4));
                } else {
                    sub_c5a1b8(&local_18, &local_30);
                }
            }
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto call_63_2 = sub_c3e44c(x21, 16);
            if (((call_63_2) & 1) != 0) {
                local_30 = 16;
                x8 = (int64_t)(local_20);
                x9 = 16;
                if ((uint64_t)(x8) < (uint64_t)(local_28)) {
                    *(int32_t*)(x8) = ((int32_t)x9);
                    local_20 = (int64_t)((x8 + 0x4));
                } else {
                    sub_c5a1b8(&local_18, &local_30);
                }
            }
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto call_71_2 = sub_c3e44c(x21, 17);
            if (((call_71_2) & 1) != 0) {
                local_30 = 17;
                x8 = (int64_t)(local_20);
                x9 = 17;
                if ((uint64_t)(x8) < (uint64_t)(local_28)) {
                    *(int32_t*)(x8) = ((int32_t)x9);
                    local_20 = (int64_t)((x8 + 0x4));
                } else {
                    sub_c5a1b8(&local_18, &local_30);
                }
            }
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto call_79_2 = sub_c3e44c(x21, 18);
            if (((call_79_2) & 1) != 0) {
                local_30 = 18;
                x8 = (int64_t)(local_20);
                x9 = 18;
                if ((uint64_t)(x8) < (uint64_t)(local_28)) {
                    *(int32_t*)(x8) = ((int32_t)x9);
                    local_20 = (int64_t)((x8 + 0x4));
                } else {
                    sub_c5a1b8(&local_18, &local_30);
                }
            }
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto call_87_2 = sub_c3e44c(x21, 19);
            if (((call_87_2) & 1) != 0) {
                local_30 = 19;
                x8 = (int64_t)(local_20);
                x9 = 19;
                if ((uint64_t)(x8) < (uint64_t)(local_28)) {
                    *(int32_t*)(x8) = ((int32_t)x9);
                    local_20 = (int64_t)((x8 + 0x4));
                } else {
                    sub_c5a1b8(&local_18, &local_30);
                }
            }
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            sub_c40ba8(x21);
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            sub_c4c35c(x21, (((int32_t)x20) & 1));
            x20 = (int64_t)RtWeakPtr_Resolve(arg1);
            sub_c40cc0(x20, 2, 0, 3.4028235e+38f, 0.0f);
            s8 = (float)(3.4028235e+38f);
            if (local_20 == local_18) {
                loc_f6ca50: // loop header
                auto call_104_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_104_1, arg1, /* sret_x8= */ &local_30);
                auto call_104_3 = RtWeakPtr_IsNull_0x14d926c(&local_30);
                x20 = (int64_t)(call_104_1);
                if (((call_104_3) & 1) != 0) goto loc_f6cb30;
                auto call_105_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
                auto call_105_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_105_1)));
                x0 = (int64_t)(call_105_2);
                if (x0 == 0) goto loc_f6cb30;
                auto call_106_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                x20 = (int64_t)(call_106_1);
                goto loc_f6cb34;
            }
            x21 = 0;
            do {
                x20 = (int64_t)RtWeakPtr_Resolve(arg1);
                sub_c40cc0(x20, *(int32_t*)((char*)(local_18) + (x21 << 2)), 0, d8, 0.0f);
                x21 = (int64_t)((x21 + 1));
            } while ((uint64_t)(((int64_t)((local_20 - local_18)) >> 2)) > (uint64_t)(x21));
            goto loc_f6ca50;
        }
        loc_f6cd4c:
        return x0;
        loc_f6cb30:
        x20 = 0;
        loc_f6cb34:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        *(int32_t*)((char*)(x20) + 0x170) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x170))) | 0x2000000)));
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        sub_c4bbb4(x20, 1);
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        sub_c3cdc4(x20, 1);
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        sub_c4c828(x20, 1);
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x28))) | 1)));
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x28))) | 2)));
        x0 = (int64_t)(local_18);
        if (x0 != 0) {
            local_20 = (int64_t)(x0);
            auto call_136_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_136_1);
        }
        goto loc_f6cd4c;
        // 0xf6c144..0xf6ceac: 858 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 198 basic blocks (51 unwind)
    }

    // helper @ 0xf6ceac (544 bytes, 136 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto sub_f6ceac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        auto call_0_1 = sub_f6b0c0();
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(call_0_4);
        x24 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x1e0));
        x25 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x1e8));
        x19 = (int64_t)RtWeakPtr_Resolve((arg1 + 160));
        if (x25 != x24) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x8)) >> 1) : *(int64_t*)((char*)(x21) + 0x10));
            auto v5_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x18) : ((x21 + 8) + 1));
            x21 = (int64_t)(v5_1);
            x22 = (int64_t)(v5_2);
            do {
                auto v6_1 = (((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x24)) >> 1) : *(int64_t*)((char*)(x24) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x24));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x24)) >> 1));
                if (v6_1 == x21) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x24) + 0x10) : (x24 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x21 == 0) goto loc_f6cff4;
                        x8 = (int64_t)((x24 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x22);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_f6cfe8;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_f6cff4;
                    }
                    if (x21 == 0) goto loc_f6cff4;
                    auto call_14_1 = memcmp@plt(x0, x22, x21);
                    if (((int32_t)(call_14_1)) == 0) goto loc_f6cff4;
                }
                loc_f6cfe8:
                x24 = (int64_t)((x24 + 24));
            } while (x24 != x25);
        }
        loc_f6cff4:
        if (*(int64_t*)((char*)(x20) + 0x1e8) != x24) {
            loc_f6d000: // loop header
            x19 = 1;
            loc_f6d004: // loop header
            return (((int32_t)x19) & 1);
        }
        if (arg1 == 0) goto loc_f6d004;
        auto call_21_1 = sub_b304a8();
        auto vcall_21_2 = arg1->vfunc_4(call_21_1);
        if (((vcall_21_2) & 1) != 0) goto loc_f6d000;
        auto call_22_1 = sub_adcdfc();
        auto vcall_22_2 = arg1->vfunc_4(call_22_1);
        if (((vcall_22_2) & 1) != 0) goto loc_f6d000;
        auto call_23_1 = sub_b6eac8();
        auto vcall_23_2 = arg1->vfunc_4(call_23_1);
        x19 = (int64_t)(((int32_t)(vcall_23_2)));
        goto loc_f6d004;
        // 0xf6ceac..0xf6d0cc: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 30 basic blocks (2 unwind)
    }

    // helper @ 0xf6dfa0 (224 bytes, 56 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto sub_f6dfa0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("PlantShadowPeashooterBomb") + 0x9);
                *(__int128*)(call_2_1) = *(__int128*)("PlantShadowPeashooterBomb");
                *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xf6e088, 392, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xf6dfa0..0xf6e080: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1160a10 (104 bytes, 26 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1160a10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258c730));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258c730) = call_1_1;
            auto call_1_2 = sub_133de20();
            call_1_1->vfunc_8("GridItemZombieConditionTarget", call_1_2, g_data_0x1160ae0);
            sub_1160b38();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258c730));
        }
        return x0;
        // 0x1160a10..0x1160a78: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1200a90 (24 bytes, 6 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_1200a90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)(arg0) = &vtable_PlantStatDistributorNode;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        return;
        // 0x1200a90..0x1200aa8: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12735f4 (20 bytes, 5 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12735f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x198)) + ((int64_t)(int32_t)(((int32_t)(arg1))))))) != 0);
        return v0_1;
        // 0x12735f4..0x1273608: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x127bbdc (36 bytes, 9 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_127bbdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x198));
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0xb))) != 0) {
            return 1;
        }
        return (((int32_t)(*(uint8_t*)((char*)(x8) + 0xc))) != 0);
        // 0x127bbdc..0x127bc00: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x133e6c4 (48 bytes, 12 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_133e6c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 352));
        return arg0->vfunc_72();
        // 0x133e6c4..0x133e6f4: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14818bc (280 bytes, 70 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14818bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_0 = (int64_t)(((int32_t)(*(int32_t*)(arg2))));
        auto call_0_1 = sub_14d8788(arg0);
        sub_14d89c4(call_0_1, ((int32_t)(*(int32_t*)(arg2))));
        auto call_0_3 = sub_14d8788();
        auto call_0_4 = sub_14d896c(call_0_3, ((int32_t)(*(int32_t*)(arg2))));
        local_8 = (int64_t)(call_0_4);
        sub_11bedc4(arg0, ((int32_t)(((int32_t)(arg1)))), sp, /* sret_x8= */ &local_10);
        auto call_0_6 = sub_14d8788();
        sub_14d89ec(call_0_6, local_0);
        local_8 = (int64_t)(g_data_0x1c48058);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_10);
        auto call_0_10 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_0_10);
        return x0;
        // 0x14818bc..0x14819d4: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x2473ee8) ---
    //   [0] 0xf68a24  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf68d5c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1020eac  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1021010  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xf6948c  own implementation (rendered above); introduced by PlantFramework
    //   [8] 0x7c9b54  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [9] 0x7c9b58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [10] 0x7c9b5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [11] 0x7c9b64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [12] 0x7c94b4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [13] 0x7c9b68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [14] 0x7c9588  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [15] 0x7c8778  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [16] 0x7c9b70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [17] 0x7c8820  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [18] 0xf6d630  own implementation (rendered above); introduced by PlantFramework
    //   [19] 0x7c9b7c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [20] 0x7c7224  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [21] 0x7c8100  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [22] 0x7c855c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [23] 0x7c8268  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [24] 0x7c8610  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [25] 0x7c9b84  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [26] 0x7c9b8c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [27] 0x7c8760  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [28] 0x7c9b94  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [29] 0x7c9c80  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [30] 0x7c9dac  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [31] 0x7c9db0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [32] 0x7c9db4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [33] 0xf6d61c  own implementation (rendered above); introduced by PlantFramework
    //   [34] 0x7c9db8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [35] 0x7c9dbc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [36] 0xf6b920  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xf6a760  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0x7c8834  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [42] 0x7c8cc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [43] 0x7c8bf8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [44] 0x7c8c84  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [45] 0x7c9e48  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [46] 0x7c9e5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [47] 0x7c8ba8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [48] 0x7c8bd0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [49] 0x7c9e64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [50] 0x7c9e6c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [51] 0x7c89d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [52] 0x7c9e78  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [53] 0x7c9ec4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [54] 0x7c8ccc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [55] 0x7c9ec8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [56] 0x7c9edc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [57] 0x7c9ee4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [58] 0x7c9eec  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [59] 0x7c9ef4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [60] 0xf6a740  own implementation (rendered above); introduced by PlantFramework
    //   [61] 0xf6a710  own implementation (rendered above); introduced by PlantFramework
    //   [62] 0x7c9f0c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [63] 0x7c9f14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [64] 0x7c9f1c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [65] 0x7c9f24  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [66] 0x7c9f2c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [67] 0x7c9694  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [68] 0x7c9f34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [69] 0x7c9f3c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [70] 0x7c9f40  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [71] 0x7c9f48  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [72] 0x7c9f4c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [73] 0x7c9f58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [74] 0x7c8e60  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [75] 0x7c9038  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [76] 0x7c9f60  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [77] 0x7c9f68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [78] 0x7c9f70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [79] 0x7c92f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [80] 0x7c9f74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [81] 0x7c8e18  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [82] 0x7ca060  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [83] 0x7c8e58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [84] 0x7ca068  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [85] 0x7ca070  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [86] 0xf6a770  own implementation (rendered above); introduced by PlantFramework
    //   [87] 0xf6a720  own implementation (rendered above); introduced by PlantFramework
    //   [88] 0x7ca088  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [89] 0x7ca090  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [90] 0x7ca0d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [91] 0x7c8d14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [92] 0x7ca0dc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [93] 0x7ca0e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [94] 0x7ca0e4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [95] 0x7ca0e8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [96] 0xf6d0cc  own implementation (rendered above); introduced by PlantFramework
    //   [97] 0x7ca0f0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [98] 0x7ca0f4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [99] 0x7ca0f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [100] 0x7ca0fc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [101] 0x7ca100  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [102] 0x7ca104  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [103] 0x7ca108  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [104] 0x7ca10c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [105] 0x7ca114  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [106] 0x7ca118  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [107] 0x7ca120  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [108] 0x7ca124  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [109] 0x7ca128  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [110] 0x7ca134  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [111] 0x7c80a4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [112] 0x7c80f0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [113] 0x7c80f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [114] 0x7ca13c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [115] 0x7ca140  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [116] 0x7ca148  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [117] 0x7ca14c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [118] 0x7ca154  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [119] 0x7c84b0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [120] 0x7ca160  inherited, implemented by PlantFramework; introduced by PlantFramework
};
