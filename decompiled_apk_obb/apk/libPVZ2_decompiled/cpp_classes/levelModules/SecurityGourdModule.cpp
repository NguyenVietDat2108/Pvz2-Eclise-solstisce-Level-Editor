// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SecurityGourdModule | VTable: 0x23c5ae0 (20 virtual slots) | type_info 0x23c5c40 | sizeof: 0x1408 (5128 bytes)
// C++ name: SecurityGourdModule
// Inheritance (RTTI primary bases): SecurityGourdModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class SecurityGourdModule : public LevelModule {
public:
    // Member Fields (17 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x10 (LevelModule :: RtWeakPtr<RtObject>)
    uint64_t m_targetZombie; // +0x18 (SecurityGourdModule :: RtWeakPtr<Zombie>)
    uint64_t m_vinesLineEffect; // +0x13b8 (SecurityGourdModule :: RtWeakPtr<Effect_PopAnim>)
    uint64_t m_vinesTopEffect; // +0x13c0 (SecurityGourdModule :: RtWeakPtr<Effect_PopAnim>)
    uint64_t m_vinesBottomEffect; // +0x13c8 (SecurityGourdModule :: RtWeakPtr<Effect_PopAnim>)
    uint64_t m_vinesEffect; // +0x13d0 (SecurityGourdModule :: RtWeakPtr<Effect_PopAnim>)
    uint64_t m_gourdDropEffect; // +0x13d8 (SecurityGourdModule :: RtWeakPtr<Effect_PopAnim>)
    int32_t SecurityGourdState; // +0x13e0 (SecurityGourdModule :: long)
    float f32_13e4; // +0x13e4
    float f32_13e8; // +0x13e8
    int32_t i32_13ec; // +0x13ec
    int32_t i32_13f0; // +0x13f0
    int32_t i32_13f4; // +0x13f4
    int32_t i32_13f8; // +0x13f8
    int32_t i32_13fc; // +0x13fc
    float f32_1400; // +0x1400

    // vtable[0] @ 0xa4ac80 (104 bytes, 26 instructions)
    // strings: ["SecurityGourdModule"]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25778c8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25778c8) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("SecurityGourdModule", call_1_2, &SecurityGourdModule_construct_0xa4ace8);
            SecurityGourdModule_registerClass_0xa4ad28();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25778c8));
        }
        return x0;
        // 0xa4ac80..0xa4ace8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa4adf0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xa4adf0..0xa4adf8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xa4bd94 (144 bytes, 36 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_SecurityGourdModule;
        RtWeakPtr_Reset_0x14d9154((this + 5080));
        RtWeakPtr_Reset_0x14d9154((this + 5072));
        RtWeakPtr_Reset_0x14d9154((this + 5064));
        RtWeakPtr_Reset_0x14d9154((this + 5056));
        RtWeakPtr_Reset_0x14d9154((this + 5048));
        RtWeakPtr_Reset_0x14d9154((this + 0x18));
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0xa4bd94..0xa4be24: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xa4be24 (152 bytes, 38 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_SecurityGourdModule;
        RtWeakPtr_Reset_0x14d9154((this + 5080));
        RtWeakPtr_Reset_0x14d9154((this + 5072));
        RtWeakPtr_Reset_0x14d9154((this + 5064));
        RtWeakPtr_Reset_0x14d9154((this + 5056));
        RtWeakPtr_Reset_0x14d9154((this + 5048));
        RtWeakPtr_Reset_0x14d9154((this + 0x18));
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0xa4be24..0xa4bebc: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xa4c254 (380 bytes, 95 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_60 = 0, local_8 = 0;
        auto call_0_1 = sub_10b921c(this);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, 0x12e5790);
        local_38 = (int64_t)(&vtable_Sexy_Delegate0);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x1e8));
        x9 = (int64_t)(&vtable_Sexy_Delegate0);
        x21 = 0x12e5790;
        x22 = (int64_t)(&vtable_Sexy_Delegate0);
        if (*(int64_t*)((char*)(x0) + 0x1e8) != *(int64_t*)((char*)(x0) + 0x1f0)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_38) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_38) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_60;
            *(int64_t*)((char*)(x0) + 0x1e8) = (*(int64_t*)((char*)(x0) + 0x1e8) + 48);
        } else {
            sub_5c433c((x0 + 480), &local_38);
        }
        auto call_3_1 = sub_10b921c(this);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, x21);
        local_8 = (int64_t)((x22 + 16));
        x0 = (int64_t)(call_3_1);
        x8 = (int64_t)((x22 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_3_1) + 0x208));
        if (*(int64_t*)((char*)(x0) + 0x208) != *(int64_t*)((char*)(x0) + 0x210)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_8) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_8) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_30;
            *(int64_t*)((char*)(x0) + 0x208) = (*(int64_t*)((char*)(x0) + 0x208) + 48);
        } else {
            auto call_5_1 = sub_5c433c((x0 + 512), &local_8);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0xa4c254..0xa4c3d0: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[17] @ 0xa4c250 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_12e5778(this);
        // 0xa4c250..0xa4c254: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[19] @ 0x12e62cc (12112 bytes, 3028 instructions)
    // strings: ["POPANIM_SECURITY_GOURDS_SECURITY_GOURD_DROP","onGourdDropEffectComplete","̥|","animation","security_gourd1","security_gourd2","security_gourd3","POPANIM_SECURITY_GOURDS_SECURITY_GOURD_DROPVINES_LINE","onVineDownEffectComplete","animation","POPANIM_SECURITY_GOURDS_SECURITY_GOURD_DROPVINES_TOP","POPANIM_SECURITY_GOURDS_SECURITY_GOURD_DROPVINES_BOTTOM","onVineUpEffectComplete","animation3","POPANIM_SECURITY_GOURDS_SECURITY_GOURD_VINES","onVinesEffectComplete","animation"]
    // floats: [68022378036048430000,0,-10,-34359763088,-524288.1262207031,0,0.05,1,2000,0.001,1,-2147483648,2199023255552,0,1,-82]
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d8 = 0.0, d10 = 0.0;
        int64_t local_10 = 0, local_108 = 0, local_148 = 0, local_150 = 0, local_160 = 0, local_18 = 0, local_1a0 = 0, local_1a8 = 0, local_1b8 = 0, local_1f8 = 0, local_20 = 0, local_200 = 0, local_210 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_74 = 0, local_78 = 0, local_79 = 0, local_7b = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_f0 = 0, local_f8 = 0, local_m48 = 0, local_m58 = 0, local_m60 = 0;
        x0 = (int64_t)(this);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)((((int32_t)(arg1)) - 1));
        x19 = (int64_t)(this);
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c32320) + (x8 << 2)) + g_data_0x1c32320)))))) { // jump table @ 0x1c32320
                case 0: goto loc_12e6328;
                case 1: goto loc_12e6528;
                case 2: goto loc_12e6408;
                case 3: goto loc_12e6474;
                case 4: goto loc_12e6388;
                default: goto loc_12e8be8;
            }
            loc_12e6328:
            if (((int32_t)x2) != 3) {
                if (((int32_t)x2) != 1) goto loc_12e8be8;
                auto call_4_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_4_1, &this->m_targetZombie, /* sret_x8= */ &local_70);
                auto call_4_3 = RtWeakPtr_IsNull_0x14d926c(&local_70);
                x20 = (int64_t)(&this->m_targetZombie);
                x21 = (int64_t)(call_4_1);
                if (((call_4_3) & 1) != 0) goto loc_12e6e6c;
                auto call_5_1 = RtWeakPtr_GetTableId_0x14d9178(&local_70);
                auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_5_1)));
                x0 = (int64_t)(call_5_2);
                if (x0 == 0) goto loc_12e6e6c;
                auto call_6_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_70);
                x21 = (int64_t)(call_6_1);
                goto loc_12e6e70;
            }
            x21 = (int64_t)(call_86_1);
            x20 = (int64_t)RtWeakPtr_Resolve((this + 5056));
            sub_8aeb28(x21);
            sub_14d90e4(&local_70, 0);
            sub_14d91c8(x20, &local_70);
            RtWeakPtr_Reset_0x14d9154(&local_70);
            x20 = (int64_t)(call_116_6);
            x19 = (int64_t)RtWeakPtr_Resolve((this + 5064));
            sub_8aeb28(x20);
            sub_14d90e4(&local_70, 0);
            sub_14d91c8(x19, &local_70);
            loc_12e7ed0:
            auto call_249_1 = RtWeakPtr_Reset_0x14d9154(&local_70);
            x0 = (int64_t)(call_249_1);
        }
        loc_12e8be8:
        return x0;
        loc_12e6388:
        if (((int32_t)x2) != 3) {
            if (((int32_t)x2) != 1) goto loc_12e8be8;
            sub_ce4d8c();
            sub_aa473c();
            auto call_9_3 = sub_ce4d8c();
            sub_ab5e6c(call_9_3, 0);
            auto call_9_5 = RtObjectIdMgr_GetInstance_0x14d925c(&this->m_targetZombie);
            x20 = (int64_t)(&this->m_targetZombie);
            if (((call_9_5) & 1) == 0) goto loc_12e83b4;
            auto call_10_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_10_1, x20, /* sret_x8= */ &local_70);
            auto call_10_3 = RtWeakPtr_IsNull_0x14d926c(&local_70);
            x21 = (int64_t)(call_10_1);
            if (((call_10_3) & 1) != 0) goto loc_12e8238;
            auto call_11_1 = RtWeakPtr_GetTableId_0x14d9178(&local_70);
            auto call_11_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_11_1)));
            x0 = (int64_t)(call_11_2);
            if (x0 == 0) goto loc_12e8238;
            auto call_12_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_70);
            x21 = (int64_t)(call_12_1);
            goto loc_12e823c;
        }
        x20 = (int64_t)(call_83_1);
        x19 = (int64_t)RtWeakPtr_Resolve((this + 5080));
        sub_8aeb28(x20);
        sub_14d90e4(&local_70, 0);
        sub_14d91c8(x19, &local_70);
        goto loc_12e7ed0;
        loc_12e6408:
        if (((int32_t)x2) != 3) {
            if (((int32_t)x2) == 2) goto loc_12e6da0;
            if (((int32_t)x2) != 1) goto loc_12e8be8;
            auto call_16_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_16_1, (this + 5048), /* sret_x8= */ &local_70);
            auto call_16_3 = RtWeakPtr_IsNull_0x14d926c(&local_70);
            x20 = (int64_t)((this + 5048));
            x21 = (int64_t)(call_16_1);
            if (((call_16_3) & 1) != 0) goto loc_12e7d2c;
            auto call_17_1 = RtWeakPtr_GetTableId_0x14d9178(&local_70);
            auto call_17_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_17_1)));
            x0 = (int64_t)(call_17_2);
            if (x0 == 0) goto loc_12e7d2c;
            auto call_18_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_70);
            x21 = (int64_t)(call_18_1);
            goto loc_12e7d30;
        }
        x21 = (int64_t)(call_96_1);
        x20 = (int64_t)RtWeakPtr_Resolve((this + 5048));
        sub_8aeb28(x21);
        sub_14d90e4(&local_70, 0);
        sub_14d91c8(x20, &local_70);
        RtWeakPtr_Reset_0x14d9154(&local_70);
        x20 = (int64_t)(call_244_6);
        x19 = (int64_t)RtWeakPtr_Resolve((this + 5072));
        sub_8aeb28(x20);
        sub_14d90e4(&local_70, 0);
        sub_14d91c8(x19, &local_70);
        goto loc_12e7ed0;
        loc_12e6474:
        if (((int32_t)x2) == 1) {
            auto call_20_1 = sub_ce4d8c();
            auto call_20_2 = Effect_PopAnim_getRtClass_0x1230edc();
            auto call_20_3 = sub_aa1efc(call_20_1, call_20_2);
            RtWeakPtr_InitNull_0x14d90dc(&local_68);
            RtWeakPtr_CopyAssign_0x14d920c(&local_68, (call_20_3 + 8));
            sub_14d90fc(&local_70, &local_68);
            sub_14d91c8((this + 5080), &local_70);
            RtWeakPtr_Reset_0x14d9154(&local_70);
            RtWeakPtr_Reset_0x14d9154(&local_68);
            x21 = (int64_t)(call_20_10);
            x20 = (int64_t)RtWeakPtr_Resolve((this + 5080));
            local_70 = 0;
            local_78 = 0;
            local_80 = 0;
            auto call_29_2 = operator_new@plt(48);
            local_80 = (int64_t)(call_29_2);
            *(__int128*)(&local_70) = *(__int128*)(&"1") /* rodata 0x1b901e0: i32x4={49, 0, 43, 0} */;
            *(__int128*)((char*)(call_29_2) + 0x1b) = *(__int128*)((char*)("POPANIM_SECURITY_GOURDS_SECURITY_GOURD_DROP") + 0x1b);
            *(__int128*)(call_29_2) = *(__int128*)("POPANIM_SECURITY_GOURDS_SECURITY_GOURD_DROP");
            *(__int128*)((char*)(call_29_2) + 0x10) = *(__int128*)((char*)("POPANIM_SECURITY_GOURDS_SECURITY_GOURD_DROP") + 0x10);
            *(uint8_t*)((char*)(call_29_2) + 0x2b) = 0;
            sub_105cef0(&local_70, /* sret_x8= */ &local_58);
            x22 = (int64_t)RtWeakPtr_Resolve(&local_58);
            sub_123251c(x21, x22, 0);
            RtWeakPtr_Reset_0x14d9154(&local_58);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            sub_12325f8(x21, 1);
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            local_78 = 0;
            *(float*)(&local_70) = 232.0f;
            *(float*)(&local_74) = 566.0f;
            sub_ac46dc(x21, &local_70, -1);
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &this->m_thisPtr);
            sub_14d90fc(&local_10, &local_8);
            local_70 = 0;
            local_78 = 0;
            local_80 = 0;
            auto call_47_5 = operator_new@plt(32);
            local_80 = (int64_t)(call_47_5);
            *(__int128*)(&local_70) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
            *(__int128*)((char*)(call_47_5) + 0x9) = *(__int128*)((char*)("onGourdDropEffectComplete") + 0x9);
            *(__int128*)(call_47_5) = *(__int128*)("onGourdDropEffectComplete");
            *(uint8_t*)((char*)(call_47_5) + 0x19) = 0;
            sub_731c28(&local_f0, &local_10, &local_70);
            sub_ac4644(x21, &local_f0);
            if (((local_f8) & 1) != 0) {
                operator_delete@plt(local_108);
            }
            RtWeakPtr_Reset_0x14d9154(&local_f0);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            auto call_55_2 = sub_5ec398(x21);
            *(__int128*)((char*)(&local_70) + 0x58) = simd_insert_u64(0.0, 0, g_data_0x12e5a34);
            local_c0 = (int64_t)(&vtable_Sexy_Delegate4_std_string_const_float_std_string_const_std_string_const);
            sub_9dbc20(call_55_2, &local_c0);
            x22 = (int64_t)(&local_70);
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            std::string sso_70 = "animation";
            sub_1232824(x21, &sso_70, 0);
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            sub_ac5370(x21, 1);
            sub_1557f6c((this + 32));
            sso_70 = "security_gourd1";
            local_88 = 0;
            local_70 = 30;
            local_80 = 0;
            local_90 = 0;
            local_98 = 0;
            local_88 = 30;
            *(int64_t*)((char*)(x22) + 0x19) = *(int64_t*)("security_gourd2");
            local_90 = (int64_t)(*(int64_t*)((char*)("security_gourd2") + 0x7));
            local_98 = 0;
            local_a0 = 0;
            local_a8 = 0;
            local_a8 = (int64_t)(*(int64_t*)((char*)("security_gourd3") + 0x7));
            local_b0 = 0;
            local_a0 = 30;
            *(int64_t*)((char*)(x22) + 0x31) = *(int64_t*)("security_gourd3");
            local_b0 = 0;
            x21 = (int64_t)(call_65_4);
            x19 = (int64_t)RtWeakPtr_Resolve(x20);
            auto call_69_2 = sub_5ec398(x21);
            auto v69_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(x19) * (unsigned __int128)(uint64_t)(0xaaaaaaaaaaaaaaab)) >> 64));
            sub_9db8d0(call_69_2, &local_70, ((x19 - (((uint64_t)(v69_3) >> 1) + (((uint64_t)(v69_3) >> 1) << 1))) == 0));
            auto call_69_5 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_69_5, x20, /* sret_x8= */ &local_68);
            auto call_69_7 = RtWeakPtr_IsNull_0x14d926c(&local_68);
            int64_t prev_x19_69 = x19;
            x19 = (int64_t)(call_69_5);
            x21 = (int64_t)((prev_x19_69 - (((uint64_t)(v69_3) >> 1) + (((uint64_t)(v69_3) >> 1) << 1))));
            if (((call_69_7) & 1) == 0) {
                auto call_70_1 = RtWeakPtr_GetTableId_0x14d9178(&local_68);
                auto call_70_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_70_1)));
                x0 = (int64_t)(call_70_2);
                if (x0 != 0) {
                    auto call_71_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_68);
                    x19 = (int64_t)(call_71_1);
                    goto loc_12e6b40;
                }
            }
            x19 = 0;
            loc_12e6b40:
            RtWeakPtr_Reset_0x14d9154(&local_68);
            auto call_73_2 = sub_5ec398(x19);
            sub_9db8d0(call_73_2, ((char*)(&local_70) + 24), (x21 == 1));
            x22 = (int64_t)(&local_70);
            x19 = (int64_t)RtWeakPtr_Resolve(x20);
            auto call_77_2 = sub_5ec398(x19);
            auto call_77_3 = sub_9db8d0(call_77_2, (x22 + 48), (x21 == 2));
            x0 = (int64_t)(call_77_3);
            if (((local_a0) & 1) != 0) {
                auto call_78_1 = operator_delete@plt(local_b0);
                x0 = (int64_t)(call_78_1);
            }
            if (((local_88) & 1) != 0) {
                auto call_80_1 = operator_delete@plt(local_98);
                x0 = (int64_t)(call_80_1);
            }
            if (((local_70) & 1) != 0) {
                auto call_82_1 = operator_delete@plt(local_80);
                x0 = (int64_t)(call_82_1);
            }
        }
        goto loc_12e8be8;
        loc_12e6528:
        if (((int32_t)x2) != 2) {
            if (((int32_t)x2) != 1) goto loc_12e8be8;
            auto call_25_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_25_1, &this->m_targetZombie, /* sret_x8= */ &local_70);
            auto call_25_3 = RtWeakPtr_IsNull_0x14d926c(&local_70);
            x20 = (int64_t)(&this->m_targetZombie);
            x21 = (int64_t)(call_25_1);
            if (((call_25_3) & 1) != 0) goto loc_12e6ed8;
            auto call_26_1 = RtWeakPtr_GetTableId_0x14d9178(&local_70);
            auto call_26_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_26_1)));
            x0 = (int64_t)(call_26_2);
            if (x0 == 0) goto loc_12e6ed8;
            auto call_27_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_70);
            x21 = (int64_t)(call_27_1);
            goto loc_12e6edc;
        }
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->f32_13e8); // 0x12e6cf4
        if (((TimeMgr*)(x20))->m_curTime > this->f32_13e8) {
            if (((int32_t)(*(uint8_t*)((char*)(this) + 5124))) != 0) {
                x1 = (int64_t)(this->SecurityGourdState);
                if (((int32_t)(x1)) != -1) {
                    this->vfunc_19(x1, 3) /* SecurityGourdModule::vfunc_19 */;
                }
                this->SecurityGourdState = 3;
                auto vcall_95_1 = this->vfunc_19(3, 1) /* SecurityGourdModule::vfunc_19 */;
                x0 = (int64_t)(vcall_95_1);
            }
        }
        goto loc_12e8be8;
        loc_12e6da0:
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->f32_13e4); // 0x12e6de4
        if (((TimeMgr*)(x20))->m_curTime >= this->f32_13e4) {
            x21 = (int64_t)(call_102_1);
            x20 = (int64_t)RtWeakPtr_Resolve(&this->m_targetZombie);
            x22 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
            x25 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x68));
            s8 = (float)(this->f32_13e4);
            s9 = (float)(this->f32_13e8);
            if (x22 == 0) {
                auto call_287_1 = operator_new@plt(104);
                memset@plt(call_287_1, 0, 104);
                *(int64_t*)((char*)(x23) + 0x10) = call_287_1;
                *(int64_t*)(call_287_1) = &vtable_TimeMgr;
                x22 = (int64_t)(call_287_1);
            }
            nzcv = arm64_fcmp_nzcv(fabsf((s9 - s8)), 0.001f); // 0x12e82f8
            s0 = (float)((s9 - s8));
            if (fabsf(s0) >= 0.001f) {
                nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x22) + 0x24) - s8) / s0), 0.0f); // 0x12e830c
                s8 = (float)(((*(float*)((char*)(x22) + 0x24) - s8) / s0));
                if (s8 <= 0.0f) goto loc_12e8a88;
                nzcv = arm64_fcmp_nzcv(s8, 1.0f); // 0x12e8318
                if (s8 < 1.0f) {
                    auto call_291_1 = sub_7ca638(1, d8);
                    auto call_291_2 = sub_7ca638(1, d8);
                    auto call_291_3 = sub_7ca638(1, d8);
                    s0 = (float)((this->f32_13f4 + (call_291_3 * (this->f32_1400 - this->f32_13f4))));
                    s1 = (float)((this->f32_13ec + (call_291_1 * (this->f32_13f8 - this->f32_13ec))));
                    s2 = (float)((this->f32_13f0 + (call_291_2 * (this->f32_13fc - this->f32_13f0))));
                    goto loc_12e8a94;
                }
            }
            s0 = (float)(this->f32_1400);
            s1 = (float)(this->f32_13f8);
            s2 = (float)(this->f32_13fc);
            loc_12e8a94:
            *(float*)(&local_70) = s1;
            *(float*)(&local_74) = s2;
            *(float*)(&local_78) = s0;
            ((auto(*)(...))(x25))(x21, &local_70);
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            nzcv = arm64_fcmp_nzcv((*(float*)((char*)(x20) + 0x1c) - *(float*)((char*)(x20) + 0x20)), -82.0f); // 0x12e8b14
            bool cond_362 = ((*(float*)((char*)(x20) + 0x1c) - *(float*)((char*)(x20) + 0x20)) > -82.0f);
            x0 = (int64_t)(call_362_1);
            x20 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
            if (!cond_362) {
                if (x20 == 0) {
                    auto call_364_1 = operator_new@plt(104);
                    auto call_364_2 = memset@plt(call_364_1, 0, 104);
                    *(int64_t*)((char*)(x23) + 0x10) = call_364_1;
                    *(int64_t*)(call_364_1) = &vtable_TimeMgr;
                    x0 = (int64_t)(call_364_2);
                    x20 = (int64_t)(call_364_1);
                }
                this->i32_13e8 = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
            }
        }
        if (x20 == 0) {
            auto call_367_1 = operator_new@plt(104);
            auto call_367_2 = memset@plt(call_367_1, 0, 104);
            *(int64_t*)((char*)(x23) + 0x10) = call_367_1;
            *(int64_t*)(call_367_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_367_2);
            x20 = (int64_t)(call_367_1);
        }
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->f32_13e8); // 0x12e8b94
        if (((TimeMgr*)(x20))->m_curTime >= this->f32_13e8) {
            if (((int32_t)(*(uint8_t*)((char*)(this) + 5124))) != 0) {
                x1 = (int64_t)(this->SecurityGourdState);
                if (((int32_t)(x1)) != -1) {
                    this->vfunc_19(x1, 3) /* SecurityGourdModule::vfunc_19 */;
                }
                this->SecurityGourdState = 4;
                auto vcall_372_1 = this->vfunc_19(4, 1) /* SecurityGourdModule::vfunc_19 */;
                x0 = (int64_t)(vcall_372_1);
            }
        }
        goto loc_12e8be8;
        loc_12e6e6c:
        x21 = 0;
        loc_12e6e70:
        RtWeakPtr_Reset_0x14d9154(&local_70);
        x21 = (int64_t)RtWeakPtr_Resolve((x21 + 1088));
        s8 = (float)(((((int32_t)(*(int32_t*)((char*)(x21) + 0x70))) == 2) ? -10.0f : 0.0f)); // 0x12e6ff0
        RtWeakPtr_Reset_0x14d9154(&local_60, 0.0f, -10.0f);
        auto call_120_3 = sub_ce4d8c();
        auto call_120_4 = Effect_PopAnim_getRtClass_0x1230edc();
        auto call_120_5 = sub_aa1efc(call_120_3, call_120_4);
        RtWeakPtr_InitNull_0x14d90dc(&local_68);
        RtWeakPtr_CopyAssign_0x14d920c(&local_68, (call_120_5 + 8));
        sub_14d90fc(&local_70, &local_68);
        sub_14d91c8((this + 5048), &local_70);
        RtWeakPtr_Reset_0x14d9154(&local_70);
        RtWeakPtr_Reset_0x14d9154(&local_68);
        auto call_120_12 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_120_12, (this + 5048), /* sret_x8= */ &local_70);
        auto call_120_14 = RtWeakPtr_IsNull_0x14d926c(&local_70);
        int64_t prev_x21_120 = x21;
        x21 = (int64_t)((this + 5048));
        x22 = (int64_t)(call_120_12);
        x25 = (int64_t)((((int32_t)(*(int32_t*)((char*)(prev_x21_120) + 0x70))) == 2));
        if (((call_120_14) & 1) == 0) {
            auto call_121_1 = RtWeakPtr_GetTableId_0x14d9178(&local_70);
            auto call_121_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_121_1)));
            x0 = (int64_t)(call_121_2);
            if (x0 != 0) {
                auto call_122_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_70);
                x22 = (int64_t)(call_122_1);
                goto loc_12e7118;
            }
        }
        x22 = 0;
        loc_12e7118:
        RtWeakPtr_Reset_0x14d9154(&local_70);
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_130_2 = operator_new@plt(64);
        local_80 = (int64_t)(call_130_2);
        *(__int128*)(&local_70) = *(__int128*)(&"A") /* rodata 0x1b91150: i32x4={65, 0, 53, 0} */;
        *(int64_t*)((char*)(call_130_2) + 0x2d) = *(int64_t*)((char*)("POPANIM_SECURITY_GOURDS_SECURITY_GOURD_DROPVINES_LINE") + 0x2d);
        *(__int128*)((char*)(call_130_2) + 0x10) = *(__int128*)((char*)("POPANIM_SECURITY_GOURDS_SECURITY_GOURD_DROPVINES_LINE") + 0x10);
        *(__int128*)((char*)(call_130_2) + 0x20) = *(__int128*)((char*)("POPANIM_SECURITY_GOURDS_SECURITY_GOURD_DROPVINES_LINE") + 0x20);
        *(__int128*)(call_130_2) = *(__int128*)("POPANIM_SECURITY_GOURDS_SECURITY_GOURD_DROPVINES_LINE");
        *(uint8_t*)((char*)(call_130_2) + 0x35) = 0;
        sub_105cef0(&local_70, /* sret_x8= */ &local_58);
        x23 = (int64_t)RtWeakPtr_Resolve(&local_58);
        sub_123251c(x22, x23, 0);
        RtWeakPtr_Reset_0x14d9154(&local_58);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        sub_12325f8(x22, 1);
        x22 = (int64_t)RtWeakPtr_Resolve(x20);
        auto call_144_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_144_2, x21, /* sret_x8= */ &local_70);
        auto call_144_4 = RtWeakPtr_IsNull_0x14d926c(&local_70);
        int64_t prev_x22_144 = x22;
        x22 = (int64_t)(call_144_2);
        s9 = (float)(*(float*)((char*)(prev_x22_144) + 0x18));
        s10 = (float)(*(float*)((char*)(prev_x22_144) + 0x20));
        s11 = (float)(*(float*)((char*)(prev_x22_144) + 0x1c));
        if (((call_144_4) & 1) == 0) {
            auto call_145_1 = RtWeakPtr_GetTableId_0x14d9178(&local_70);
            auto call_145_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_145_1)));
            x0 = (int64_t)(call_145_2);
            if (x0 != 0) {
                auto call_146_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_70);
                x22 = (int64_t)(call_146_1);
                goto loc_12e7304;
            }
        }
        x22 = 0;
        loc_12e7304:
        RtWeakPtr_Reset_0x14d9154(&local_70);
        *(float*)(&local_70) = (s8 + s9);
        *(float*)(&local_74) = (*(float*)((char*)(g_data_0x1c322d0) + (((uint64_t)(uint32_t)(((int32_t)x25))) << 2)) + s11);
        *(float*)(&local_78) = (s10 + 0.0f);
        sub_ac46dc(x22, &local_70, -1, 0.0f);
        s8 = (float)((s8 + s9));
        s9 = (float)((*(float*)((char*)(g_data_0x1c322d0) + (((uint64_t)(uint32_t)(((int32_t)x25))) << 2)) + s11));
        s10 = (float)((s10 + 0.0f));
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        RtWeakPtr_InitNull_0x14d90dc(&local_48);
        RtWeakPtr_CopyAssign_0x14d920c(&local_48, &this->m_thisPtr);
        sub_14d90fc(&local_50, &local_48);
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_152_5 = operator_new@plt(32);
        local_80 = (int64_t)(call_152_5);
        *(__int128*)(&local_70) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_152_5) + 0x10) = *(int64_t*)((char*)("onVineDownEffectComplete") + 0x10);
        *(__int128*)(call_152_5) = *(__int128*)("onVineDownEffectComplete");
        *(uint8_t*)((char*)(call_152_5) + 0x18) = 0;
        sub_731c28(&local_m60, &local_50, &local_70);
        sub_ac4644(x22, &local_m60);
        if (((local_m58) & 1) != 0) {
            operator_delete@plt(local_m48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_m60);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        RtWeakPtr_Reset_0x14d9154(&local_50);
        RtWeakPtr_Reset_0x14d9154(&local_48);
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        local_70 = 0;
        local_78 = 0;
        local_70 = 18;
        local_80 = 0;
        local_79 = 110;
        sub_1232824(x22, &local_70, 0);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        sub_ac5370(x21, 1);
        auto call_166_3 = sub_ce4d8c();
        auto call_166_4 = Effect_PopAnim_getRtClass_0x1230edc();
        auto call_166_5 = sub_aa1efc(call_166_3, call_166_4);
        RtWeakPtr_InitNull_0x14d90dc(&local_68);
        RtWeakPtr_CopyAssign_0x14d920c(&local_68, (call_166_5 + 8));
        sub_14d90fc(&local_70, &local_68);
        sub_14d91c8((this + 5056), &local_70);
        RtWeakPtr_Reset_0x14d9154(&local_70);
        RtWeakPtr_Reset_0x14d9154(&local_68);
        x22 = (int64_t)(call_166_12);
        x21 = (int64_t)RtWeakPtr_Resolve((this + 5056));
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_170_2 = operator_new@plt(64);
        local_80 = (int64_t)(call_170_2);
        *(int32_t*)((char*)(call_170_2) + 0x30) = 0x504f545f;
        *(__int128*)(&local_70) = *(__int128*)(&"A") /* rodata 0x1b91170: i32x4={65, 0, 52, 0} */;
        *(__int128*)((char*)(call_170_2) + 0x10) = *(__int128*)((char*)("POPANIM_SECURITY_GOURDS_SECURITY_GOURD_DROPVINES_TOP") + 0x10);
        *(__int128*)((char*)(call_170_2) + 0x20) = *(__int128*)((char*)("POPANIM_SECURITY_GOURDS_SECURITY_GOURD_DROPVINES_TOP") + 0x20);
        *(__int128*)(call_170_2) = *(__int128*)("POPANIM_SECURITY_GOURDS_SECURITY_GOURD_DROPVINES_TOP");
        *(uint8_t*)((char*)(call_170_2) + 0x34) = 0;
        sub_105cef0(&local_70, /* sret_x8= */ &local_58);
        x23 = (int64_t)RtWeakPtr_Resolve(&local_58);
        sub_123251c(x22, x23, 0);
        RtWeakPtr_Reset_0x14d9154(&local_58);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        sub_12325f8(x22, 1);
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        *(float*)(&local_70) = s8;
        *(float*)(&local_74) = s9;
        *(float*)(&local_78) = s10;
        sub_ac46dc(x22, &local_70, -1);
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        local_70 = 18;
        local_79 = 110;
        sub_1232824(x22, &local_70, 0);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        sub_ac5370(x22, 1);
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        x22 = (int64_t)RtWeakPtr_Resolve(x20);
        auto vcall_202_2 = x22->vfunc_44();
        *(int32_t*)((char*)(x21) + 0x1c) = ((int32_t)((((int32_t)(vcall_202_2)) + 1)));
        auto call_202_3 = sub_ce4d8c();
        auto call_202_4 = Effect_PopAnim_getRtClass_0x1230edc();
        auto call_202_5 = sub_aa1efc(call_202_3, call_202_4);
        RtWeakPtr_InitNull_0x14d90dc(&local_68);
        RtWeakPtr_CopyAssign_0x14d920c(&local_68, (call_202_5 + 8));
        sub_14d90fc(&local_70, &local_68);
        sub_14d91c8((this + 5064), &local_70);
        RtWeakPtr_Reset_0x14d9154(&local_70);
        RtWeakPtr_Reset_0x14d9154(&local_68);
        x21 = (int64_t)(call_202_12);
        x19 = (int64_t)RtWeakPtr_Resolve((this + 5064));
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_206_2 = operator_new@plt(64);
        local_80 = (int64_t)(call_206_2);
        *(__int128*)(&local_70) = *(__int128*)(&"A") /* rodata 0x1b91160: i32x4={65, 0, 55, 0} */;
        *(int64_t*)((char*)(call_206_2) + 0x2f) = *(int64_t*)((char*)("POPANIM_SECURITY_GOURDS_SECURITY_GOURD_DROPVINES_BOTTOM") + 0x2f);
        *(__int128*)((char*)(call_206_2) + 0x10) = *(__int128*)((char*)("POPANIM_SECURITY_GOURDS_SECURITY_GOURD_DROPVINES_BOTTOM") + 0x10);
        *(__int128*)((char*)(call_206_2) + 0x20) = *(__int128*)((char*)("POPANIM_SECURITY_GOURDS_SECURITY_GOURD_DROPVINES_BOTTOM") + 0x20);
        *(__int128*)(call_206_2) = *(__int128*)("POPANIM_SECURITY_GOURDS_SECURITY_GOURD_DROPVINES_BOTTOM");
        *(uint8_t*)((char*)(call_206_2) + 0x37) = 0;
        sub_105cef0(&local_70, /* sret_x8= */ &local_58);
        x22 = (int64_t)RtWeakPtr_Resolve(&local_58);
        sub_123251c(x21, x22, 0);
        RtWeakPtr_Reset_0x14d9154(&local_58);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        x21 = (int64_t)RtWeakPtr_Resolve(x19);
        sub_12325f8(x21, 1);
        x21 = (int64_t)RtWeakPtr_Resolve(x19);
        *(float*)(&local_70) = s8;
        *(float*)(&local_74) = s9;
        *(float*)(&local_78) = s10;
        sub_ac46dc(x21, &local_70, -1);
        x21 = (int64_t)RtWeakPtr_Resolve(x19);
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        local_70 = 18;
        local_79 = 110;
        sub_1232824(x21, &local_70, 0);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        x21 = (int64_t)RtWeakPtr_Resolve(x19);
        sub_ac5370(x19, 1);
        x19 = (int64_t)RtWeakPtr_Resolve(x20);
        auto vcall_234_2 = x19->vfunc_63();
        x0 = (int64_t)(vcall_234_2);
        goto loc_12e8be8;
        loc_12e6ed8:
        x21 = 0;
        loc_12e6edc:
        RtWeakPtr_Reset_0x14d9154(&local_70);
        x21 = (int64_t)RtWeakPtr_Resolve((x21 + 1088));
        x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x70));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(3)) {
            d8 = (double)(-34359763088.0); /* rodata 0x1c322e0: f32x2={-10.0f, -40.0f} */
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c32334) + (x8 << 2)) + g_data_0x1c32334)))))) { // jump table @ 0x1c32334
                case 0: {
                    d8 = (double)(-524288.1262207031); /* rodata 0x1c322e8: f32x2={5.0f, -10.0f} */
                    break;
                }
                case 1: {
                    s8 = (float)(0.0f);
                    break;
                }
                case 2: break;
                case 3: {
                    d8 = (double)(-2147483648.0); /* rodata 0x1c322f0: f32x2={0.0f, -28.0f} */
                    break;
                }
                default: goto loc_12e83d4;
            }
            loc_12e83dc:
            auto call_299_2 = sub_ce4d8c();
            auto call_299_3 = Effect_PopAnim_getRtClass_0x1230edc();
            auto call_299_4 = sub_aa1efc(call_299_2, call_299_3);
            RtWeakPtr_InitNull_0x14d90dc(&local_68);
            RtWeakPtr_CopyAssign_0x14d920c(&local_68, (call_299_4 + 8));
            sub_14d90fc(&local_70, &local_68);
            sub_14d91c8((this + 5072), &local_70);
            RtWeakPtr_Reset_0x14d9154(&local_70);
            RtWeakPtr_Reset_0x14d9154(&local_68);
            x22 = (int64_t)(call_299_11);
            x21 = (int64_t)RtWeakPtr_Resolve((this + 5072));
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, &this->m_thisPtr);
        sub_14d90fc(&local_20, &local_18);
        sso_70 = "onVineUpEffectComplete";
        sub_731c28(&local_1a0, &local_20, &sso_70);
        sub_ac4644(x21, &local_1a0);
        if (((local_1a8) & 1) != 0) {
            operator_delete@plt(local_1b8);
        }
        RtWeakPtr_Reset_0x14d9154(&local_1a0);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        local_70 = 20;
        local_79 = 13166;
        local_7b = 0;
        sub_1232824(x21, &local_70, 0);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        sub_ac5370(x20, 1);
        x21 = (int64_t)(call_257_3);
        x20 = (int64_t)RtWeakPtr_Resolve((this + 5072));
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        local_70 = 20;
        local_79 = 13166;
        local_7b = 0;
        sub_1232824(x21, &local_70, 0);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        sub_14d90e4(&local_148, 0);
        local_150 = 0;
        local_160 = 0;
        sub_ac4644(x21, &local_148);
        if (((local_150) & 1) != 0) {
            operator_delete@plt(local_160);
        }
        RtWeakPtr_Reset_0x14d9154(&local_148);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        sub_ac5370(x20, 1);
        x20 = (int64_t)TimeMgr::GetInstance();
        this->f32_13e4 = (((TimeMgr*)(x20))->m_curTime + 0.05f);
        this->f32_13e8 = ((((TimeMgr*)(x20))->m_curTime + 0.05f) + 1.0f);
        auto call_275_1 = RtObjectIdMgr_GetInstance_0x14ead90(((((TimeMgr*)(x20))->m_curTime + 0.05f) + 1.0f), 0.05f, 1.0f);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_275_1, &this->m_targetZombie, /* sret_x8= */ &local_70);
        auto call_275_3 = RtWeakPtr_IsNull_0x14d926c(&local_70);
        x20 = (int64_t)(call_275_1);
        if (((call_275_3) & 1) == 0) {
            auto call_276_1 = RtWeakPtr_GetTableId_0x14d9178(&local_70);
            auto call_276_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_276_1)));
            x0 = (int64_t)(call_276_2);
            if (x0 != 0) {
                auto call_277_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_70);
                x20 = (int64_t)(call_277_1);
                goto loc_12e81f4;
            }
        }
        x20 = 0;
        loc_12e81f4:
        auto call_279_1 = RtWeakPtr_Reset_0x14d9154(&local_70);
        this->i32_13ec = ((int32_t)(*(int32_t*)((char*)(x20) + 0x18)));
        this->i32_13f0 = ((int32_t)(*(int32_t*)((char*)(x20) + 0x1c)));
        this->i32_13f4 = ((int32_t)(*(int32_t*)((char*)(x20) + 0x20)));
        this->i32_13f8 = ((int32_t)(*(int32_t*)((char*)(x20) + 0x18)));
        this->i32_13fc = ((int32_t)(*(int32_t*)((char*)(x20) + 0x1c)));
        this->f32_1400 = (std::bit_cast<float>(((int32_t)(*(int32_t*)((char*)(x20) + 0x20)))) + 2000.0f);
        *(uint8_t*)((char*)(this) + 5124) = 0;
        x0 = (int64_t)(call_279_1);
        goto loc_12e8be8;
        loc_12e8238:
        x21 = 0;
        loc_12e823c:
        RtWeakPtr_Reset_0x14d9154(&local_70);
        if (x21 != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            sub_c3cdc4(x20, 0);
        }
        loc_12e83b4:
        auto call_295_1 = sub_a4d05c(this);
        x0 = (int64_t)(call_295_1);
        goto loc_12e8be8;
        loc_12e8490:
        x22 = 0;
        loc_12e8494:
        RtWeakPtr_Reset_0x14d9154(&local_70);
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_303_2 = operator_new@plt(48);
        local_80 = (int64_t)(call_303_2);
        *(__int128*)(&local_70) = *(__int128*)(&"1") /* rodata 0x1b8f150: i32x4={49, 0, 44, 0} */;
        *(__int128*)((char*)(call_303_2) + 0x1c) = *(__int128*)((char*)("POPANIM_SECURITY_GOURDS_SECURITY_GOURD_VINES") + 0x1c);
        *(__int128*)(call_303_2) = *(__int128*)("POPANIM_SECURITY_GOURDS_SECURITY_GOURD_VINES");
        *(__int128*)((char*)(call_303_2) + 0x10) = *(__int128*)((char*)("POPANIM_SECURITY_GOURDS_SECURITY_GOURD_VINES") + 0x10);
        *(uint8_t*)((char*)(call_303_2) + 0x2c) = 0;
        sub_105cef0(&local_70, /* sret_x8= */ &local_58);
        x23 = (int64_t)RtWeakPtr_Resolve(&local_58);
        sub_123251c(x22, x23, 0);
        RtWeakPtr_Reset_0x14d9154(&local_58);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        sub_12325f8(x22, 1);
        x22 = (int64_t)RtWeakPtr_Resolve(x20);
        auto call_317_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_317_2, x21, /* sret_x8= */ &local_70);
        auto call_317_4 = RtWeakPtr_IsNull_0x14d926c(&local_70);
        int64_t prev_x22_317 = x22;
        x22 = (int64_t)(call_317_2);
        s9 = (float)(*(float*)((char*)(prev_x22_317) + 0x20));
        d10 = (double)(*(double*)((char*)(prev_x22_317) + 0x18));
        if (((call_317_4) & 1) == 0) {
            auto call_318_1 = RtWeakPtr_GetTableId_0x14d9178(&local_70);
            auto call_318_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_318_1)));
            x0 = (int64_t)(call_318_2);
            if (x0 != 0) {
                auto call_319_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_70);
                x22 = (int64_t)(call_319_1);
                goto loc_12e8678;
            }
        }
        x22 = 0;
        loc_12e8678:
        RtWeakPtr_Reset_0x14d9154(&local_70);
        *(float*)(&local_70) = (s8 + s10);
        *(float*)(&local_74) = (simd_lane_f32(d8, 1) + simd_lane_f32(d10, 1));
        *(float*)(&local_78) = (s9 + 0.0f);
        sub_ac46dc(x22, &local_70, -1);
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, &this->m_thisPtr);
        sub_14d90fc(&local_38, &local_30);
        sso_70 = "onVinesEffectComplete";
        sub_731c28(&local_1f8, &local_38, &sso_70);
        sub_ac4644(x22, &local_1f8);
        if (((local_200) & 1) != 0) {
            operator_delete@plt(local_210);
        }
        RtWeakPtr_Reset_0x14d9154(&local_1f8);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        sso_70 = "animation";
        sub_1232824(x22, &sso_70, 0);
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        sub_ac5370(x22, 1);
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        x22 = (int64_t)RtWeakPtr_Resolve(x20);
        auto vcall_347_2 = x22->vfunc_44();
        *(int32_t*)((char*)(x21) + 0x1c) = ((int32_t)((((int32_t)(vcall_347_2)) + 1)));
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        x20 = (int64_t)RtWeakPtr_Resolve((x20 + 1088));
        sub_12e5d08(this);
        auto call_354_3 = RtWeakPtr_Reset_0x14d9154(&local_28);
        x0 = (int64_t)(call_354_3);
        x20 = (int64_t)TimeMgr::GetInstance();
        this->f32_13e8 = (((TimeMgr*)(x20))->m_curTime + 1.0f);
        *(uint8_t*)((char*)(this) + 5124) = 0;
        goto loc_12e8be8;
        loc_12e8a88:
        s0 = (float)(this->f32_13f4);
        s1 = (float)(this->f32_13ec);
        s2 = (float)(this->f32_13f0);
        goto loc_12e8a94;
        // 0x12e62cc..0x12e921c: 3028 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 27 stack-frame save/restore/adjust; 629 basic blocks (192 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6a0ba4 (292 bytes, 73 instructions, role=helper_d4, classCallers=10)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6a0ba4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d9 = 0.0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        s8 = (float)(*(float*)((char*)(arg0) + 0x1c));
        d9 = (double)(farg0);
        s10 = (float)(*(float*)((char*)(arg0) + 0x18));
        x19 = (int64_t)RtWeakPtr_Resolve((call_0_1 + 984));
        nzcv = arm64_fcmp_nzcv((s10 + s9), ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x78))) + 776))))))); // 0x6a0c58
        float prev_s9_4_2 = s9;
        s9 = (float)((((s10 + s9) > ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x78))) + 776))))))) ? ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x78))) + 776)))))) : (s10 + s9))); // 0x6a0c5c
        auto call_4_3 = RtWeakPtr_Reset_0x14d9154(&local_8, ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x78))) + 776)))))));
        x0 = (int64_t)(call_4_3);
        return d9;
        // 0x6a0ba4..0x6a0cc8: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0x731c28 (196 bytes, 49 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_731c28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_14d90fc(sp);
        sub_68c4cc(arg0, sp, arg2);
        RtWeakPtr_Reset_0x14d9154(sp);
        *(int32_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = &vtable_Sexy_Delegate1_StandaloneEffect;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(uint8_t*)((char*)(arg0) + 0x50) = 0;
        auto call_0_4 = sub_7329bc(arg0);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0x731c28..0x731cec: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (2 unwind)
    }

    // helper @ 0x8d33d8 (12 bytes, 3 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d33d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x40) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x8d33d8..0x8d33e4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa4ac18 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto SecurityGourdModule_getRtClass_0xa4ac18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25778c8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25778c8) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("SecurityGourdModule", call_1_2, &SecurityGourdModule_construct_0xa4ace8);
            SecurityGourdModule_registerClass_0xa4ad28();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25778c8));
        }
        return x0;
        // 0xa4ac18..0xa4ac80: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa4ace8 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto SecurityGourdModule_construct_0xa4ace8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(5128);
        sub_a4bc1c();
        return call_0_1;
        // 0xa4ace8..0xa4ad28: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xa4ad28 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto SecurityGourdModule_registerClass_0xa4ad28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "SecurityGourdModule";
                auto vcall_2_1 = x0->vfunc_5(sp, &SecurityGourdModule_buildSymbols_0xa4adf8, 5128, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xa4ad28..0xa4adf0: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xa4adf8 (3620 bytes, 905 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto SecurityGourdModule_buildSymbols_0xa4adf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_31 = 0, local_38 = 0, local_40 = 0, local_41 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25778c8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x22) + 0x8c8) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("SecurityGourdModule", call_1_2, &SecurityGourdModule_construct_0xa4ace8);
            SecurityGourdModule_registerClass_0xa4ad28();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8c8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8c8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x22) + 0x8c8) = call_3_1;
            auto call_3_2 = LevelModule_getRtClass_0x10b8ccc();
            call_3_1->vfunc_8("SecurityGourdModule", call_3_2, &SecurityGourdModule_construct_0xa4ace8);
            SecurityGourdModule_registerClass_0xa4ad28();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8c8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_70 = "LevelModule";
        auto vcall_4_1 = arg0->vfunc_11(&sso_70);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_30 = 0;
        local_38 = 0;
        local_30 = 34;
        local_50 = 28;
        local_60 = 0;
        local_40 = 0;
        local_41 = 62;
        std::string sso_50 = "m_targetZombie";
        std::string sso_30 = "RtWeakPtr<Zombie>";
        sub_161b388(&sso_30, /* sret_x8= */ &local_70);
        auto call_6_3 = sub_161b22c(arg0, &local_70);
        auto vcall_6_4 = arg0->vfunc_10(3, call_6_3, 0);
        x21 = (int64_t)(vcall_6_4);
        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        ((auto(*)(...))(x22))(arg0, arg1, &sso_50, 24, x21);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2577900), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_a4b020: // loop header
            auto call_13_1 = operator_new@plt(32);
            local_60 = (int64_t)(call_13_1);
            *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
            *(int64_t*)((char*)(call_13_1) + 0x10) = *(int64_t*)((char*)("onVineDownEffectComplete") + 0x10);
            *(__int128*)(call_13_1) = *(__int128*)("onVineDownEffectComplete");
            *(uint8_t*)((char*)(call_13_1) + 0x18) = 0;
            auto vcall_13_2 = arg0->vfunc_7(2, 0);
            sso_30 = "StandaloneEffect*";
            *(__int128*)(&local_10) = *(__int128*)("StandaloneEffect*");
            sub_161b238(&sso_30, /* sret_x8= */ &local_70);
            auto call_13_4 = sub_161b22c(arg0, &local_70);
            auto vcall_13_5 = arg0->vfunc_8(1, call_13_4, 0);
            x21 = (int64_t)(vcall_13_2);
            x22 = (int64_t)(vcall_13_5);
            x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x78));
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
            auto call_15_1 = sub_161be6c(arg0, 6, arg1, x21, 1, x22);
            ((auto(*)(...))(x24))(arg0, arg1, &local_50, g_data_0x25778d0, call_15_1, 0);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2577938), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_a4b9fc;
            loc_a4b154: // loop header
            sso_50 = "onVinesEffectComplete";
            auto vcall_20_1 = arg0->vfunc_7(2, 0);
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            local_30 = 34;
            local_41 = 42;
            *(__int128*)(&local_31) = *(__int128*)(&local_10);
            sub_161b238(&local_30, /* sret_x8= */ &local_70);
            auto call_20_3 = sub_161b22c(arg0, &local_70);
            auto vcall_20_4 = arg0->vfunc_8(1, call_20_3, 0);
            x21 = (int64_t)(vcall_20_1);
            x22 = (int64_t)(vcall_20_4);
            x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x78));
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
            auto call_22_1 = sub_161be6c(arg0, 6, arg1, x21, 1, x22);
            ((auto(*)(...))(x24))(arg0, arg1, &sso_50, g_data_0x2577908, call_22_1, 0);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2577970), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_a4ba60;
            loc_a4b270: // loop header
            sso_50 = "onVineUpEffectComplete";
            auto vcall_27_1 = arg0->vfunc_7(2, 0);
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            local_30 = 34;
            local_41 = 42;
            *(__int128*)(&local_31) = *(__int128*)(&local_10);
            sub_161b238(&local_30, /* sret_x8= */ &local_70);
            auto call_27_3 = sub_161b22c(arg0, &local_70);
            auto vcall_27_4 = arg0->vfunc_8(1, call_27_3, 0);
            x21 = (int64_t)(vcall_27_1);
            x22 = (int64_t)(vcall_27_4);
            x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x78));
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
            auto call_29_1 = sub_161be6c(arg0, 6, arg1, x21, 1, x22);
            ((auto(*)(...))(x24))(arg0, arg1, &sso_50, g_data_0x2577940, call_29_1, 0);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25779a8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_a4bac4;
            loc_a4b388: // loop header
            auto call_34_1 = operator_new@plt(32);
            local_60 = (int64_t)(call_34_1);
            *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
            *(__int128*)((char*)(call_34_1) + 0x9) = *(__int128*)((char*)("onGourdDropEffectComplete") + 0x9);
            *(__int128*)(call_34_1) = *(__int128*)("onGourdDropEffectComplete");
            *(uint8_t*)((char*)(call_34_1) + 0x19) = 0;
            *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
            auto vcall_34_2 = arg0->vfunc_7(2, 0);
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            local_30 = 34;
            local_41 = 42;
            *(__int128*)(&local_31) = *(__int128*)(&local_10);
            sub_161b238(&local_30, /* sret_x8= */ &local_70);
            auto call_34_4 = sub_161b22c(arg0, &local_70);
            auto vcall_34_5 = arg0->vfunc_8(1, call_34_4, 0);
            x21 = (int64_t)(vcall_34_2);
            x22 = (int64_t)(vcall_34_5);
            x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x78));
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
            auto call_36_1 = sub_161be6c(arg0, 6, arg1, x21, 1, x22);
            ((auto(*)(...))(x24))(arg0, arg1, &local_50, g_data_0x2577978, call_36_1, 0);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            sso_50 = "m_vinesLineEffect";
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            auto call_40_1 = operator_new@plt(32);
            local_40 = (int64_t)(call_40_1);
            *(__int128*)((char*)(call_40_1) + 0x9) = *(__int128*)((char*)("RtWeakPtr<Effect_PopAnim>") + 0x9);
            *(__int128*)(&local_0) = *(__int128*)("RtWeakPtr<Effect_PopAnim>");
            *(__int128*)(&local_10) = *(__int128*)((char*)("RtWeakPtr<Effect_PopAnim>") + 0x9);
            *(__int128*)(&local_30) = *(__int128*)(&local_20);
            *(__int128*)(call_40_1) = *(__int128*)("RtWeakPtr<Effect_PopAnim>");
            *(uint8_t*)((char*)(call_40_1) + 0x19) = 0;
            sub_161b388(&local_30, /* sret_x8= */ &local_70);
            auto call_40_3 = sub_161b22c(arg0, &local_70);
            auto vcall_40_4 = arg0->vfunc_10(3, call_40_3, 0);
            x21 = (int64_t)(vcall_40_4);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
            ((auto(*)(...))(x22))(arg0, arg1, &sso_50, 5048, x21);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            sso_50 = "m_vinesTopEffect";
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            auto call_46_1 = operator_new@plt(32);
            local_40 = (int64_t)(call_46_1);
            *(uint8_t*)((char*)(call_46_1) + 0x19) = 0;
            *(__int128*)(&local_30) = *(__int128*)(&local_20);
            *(__int128*)((char*)(call_46_1) + 0x9) = *(__int128*)(&local_10);
            *(__int128*)(call_46_1) = *(__int128*)(&local_0);
            sub_161b388(&local_30, /* sret_x8= */ &local_70);
            auto call_46_3 = sub_161b22c(arg0, &local_70);
            auto vcall_46_4 = arg0->vfunc_10(3, call_46_3, 0);
            x21 = (int64_t)(vcall_46_4);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
            ((auto(*)(...))(x22))(arg0, arg1, &sso_50, 5056, x21);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            sso_50 = "m_vinesBottomEffect";
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            auto call_52_1 = operator_new@plt(32);
            local_40 = (int64_t)(call_52_1);
            *(uint8_t*)((char*)(call_52_1) + 0x19) = 0;
            *(__int128*)(&local_30) = *(__int128*)(&local_20);
            *(__int128*)((char*)(call_52_1) + 0x9) = *(__int128*)(&local_10);
            *(__int128*)(call_52_1) = *(__int128*)(&local_0);
            sub_161b388(&local_30, /* sret_x8= */ &local_70);
            auto call_52_3 = sub_161b22c(arg0, &local_70);
            auto vcall_52_4 = arg0->vfunc_10(3, call_52_3, 0);
            x21 = (int64_t)(vcall_52_4);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
            ((auto(*)(...))(x22))(arg0, arg1, &sso_50, 5064, x21);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            sso_50 = "m_vinesEffect";
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            auto call_58_1 = operator_new@plt(32);
            local_40 = (int64_t)(call_58_1);
            *(uint8_t*)((char*)(call_58_1) + 0x19) = 0;
            *(__int128*)(&local_30) = *(__int128*)(&local_20);
            *(__int128*)((char*)(call_58_1) + 0x9) = *(__int128*)(&local_10);
            *(__int128*)(call_58_1) = *(__int128*)(&local_0);
            sub_161b388(&local_30, /* sret_x8= */ &local_70);
            auto call_58_3 = sub_161b22c(arg0, &local_70);
            auto vcall_58_4 = arg0->vfunc_10(3, call_58_3, 0);
            x21 = (int64_t)(vcall_58_4);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
            ((auto(*)(...))(x22))(arg0, arg1, &sso_50, 5072, x21);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            sso_50 = "m_gourdDropEffect";
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            auto call_64_1 = operator_new@plt(32);
            local_40 = (int64_t)(call_64_1);
            *(uint8_t*)((char*)(call_64_1) + 0x19) = 0;
            *(__int128*)(&local_30) = *(__int128*)(&local_20);
            *(__int128*)((char*)(call_64_1) + 0x9) = *(__int128*)(&local_10);
            *(__int128*)(call_64_1) = *(__int128*)(&local_0);
            sub_161b388(&local_30, /* sret_x8= */ &local_70);
            auto call_64_3 = sub_161b22c(arg0, &local_70);
            auto vcall_64_4 = arg0->vfunc_10(3, call_64_3, 0);
            x21 = (int64_t)(vcall_64_4);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
            ((auto(*)(...))(x22))(arg0, arg1, &sso_50, 5080, x21);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            sso_70 = "SecurityGourdState";
            auto vcall_70_1 = arg0->vfunc_7(6, 4);
            auto vcall_70_2 = arg0->vfunc_13(arg1, &sso_70, 5088, vcall_70_1);
            x0 = (int64_t)(vcall_70_2);
            return x0;
        }
        auto call_74_1 = __cxa_guard_acquire@plt(g_data_0x2577900);
        if (((int32_t)(call_74_1)) == 0) goto loc_a4b020;
        *(int32_t*)((char*)(g_data_0x25778d0) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x25778d0) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x25778d0) + 0x8) = simd_insert_u64(0.0, 0, 0x12e5ad4);
        *(int64_t*)(g_data_0x25778d0) = &vtable_Sexy_Delegate1_StandaloneEffect;
        *(int64_t*)((char*)(g_data_0x25778d0) + 0x28) = g_data_0xa4d200;
        __cxa_guard_release@plt(g_data_0x2577900);
        goto loc_a4b020;
        loc_a4b9fc:
        auto call_76_1 = __cxa_guard_acquire@plt(g_data_0x2577938);
        if (((int32_t)(call_76_1)) == 0) goto loc_a4b154;
        *(int32_t*)((char*)(g_data_0x2577908) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2577908) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2577908) + 0x8) = simd_insert_u64(0.0, 0, 0x12e5b2c);
        *(int64_t*)(g_data_0x2577908) = &vtable_Sexy_Delegate1_StandaloneEffect;
        *(int64_t*)((char*)(g_data_0x2577908) + 0x28) = g_data_0xa4d200;
        __cxa_guard_release@plt(g_data_0x2577938);
        goto loc_a4b154;
        loc_a4ba60:
        auto call_78_1 = __cxa_guard_acquire@plt(g_data_0x2577970);
        if (((int32_t)(call_78_1)) == 0) goto loc_a4b270;
        *(int32_t*)((char*)(g_data_0x2577940) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2577940) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2577940) + 0x8) = simd_insert_u64(0.0, 0, 0x12e5bf0);
        *(int64_t*)(g_data_0x2577940) = &vtable_Sexy_Delegate1_StandaloneEffect;
        *(int64_t*)((char*)(g_data_0x2577940) + 0x28) = g_data_0xa4d200;
        __cxa_guard_release@plt(g_data_0x2577970);
        goto loc_a4b270;
        loc_a4bac4:
        auto call_80_1 = __cxa_guard_acquire@plt(g_data_0x25779a8);
        if (((int32_t)(call_80_1)) == 0) goto loc_a4b388;
        *(int32_t*)((char*)(g_data_0x2577978) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2577978) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2577978) + 0x8) = simd_insert_u64(0.0, 0, 0x12e5cb4);
        *(int64_t*)(g_data_0x2577978) = &vtable_Sexy_Delegate1_StandaloneEffect;
        *(int64_t*)((char*)(g_data_0x2577978) + 0x28) = g_data_0xa4d200;
        __cxa_guard_release@plt(g_data_0x25779a8);
        goto loc_a4b388;
        // 0xa4adf8..0xa4bc1c: 905 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 124 basic blocks (26 unwind)
    }

    // helper @ 0xa4bc1c (376 bytes, 94 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a4bc1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8ae3a8(arg0);
        *(int64_t*)(arg0) = &vtable_LevelModule;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 0x10));
        *(int64_t*)(arg0) = &vtable_SecurityGourdModule;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 0x18));
        sub_1557dd4((arg0 + 32));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 5048));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 5056));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 5064));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 5072));
        auto call_0_9 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 5080));
        *(uint8_t*)((char*)(arg0) + 5124) = 0;
        *(__int128*)((char*)(arg0) + 5108) = 0.0;
        *(__int128*)((char*)(arg0) + 5092) = 0.0;
        return call_0_9;
        // 0xa4bc1c..0xa4bd94: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 14 basic blocks (7 unwind)
    }

    // helper @ 0xa4c3d0 (528 bytes, 132 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a4c3d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f;
        int64_t local_0 = 0, local_18 = 0, local_8 = 0;
        auto call_0_1 = sub_5f5ebc(arg0);
        auto call_0_2 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 24));
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)((arg0 + 24));
        if (((x0) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            x0 = (int64_t)(call_5_1);
            if (x22 != 0) {
                x22 = (int64_t)RtWeakPtr_Resolve(x21);
                auto call_10_2 = sub_a4c5e0(call_10_1, x21, 0x20000000002);
                x0 = (int64_t)(call_10_2);
            }
        }
        x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x7c));
        if (((int32_t)(x8)) != 0) {
            local_0 = 0;
            local_8 = 0;
            *(double*)(&local_18) = 2.121995789e-314;
            sub_86f180(sp, 2, &local_18);
            x0 = (int64_t)(local_0);
            if (local_8 != x0) {
                x21 = 0;
                do {
                    auto call_14_1 = sub_5f5ebc(arg0);
                    bool cond_14 = (*(int64_t*)((char*)(x0) + (x21 << 3)) == 0);
                    int64_t prev_x0_14 = x0;
                    x0 = (int64_t)(call_14_1);
                    x20 = (int64_t)(*(int64_t*)((char*)(prev_x0_14) + (x21 << 3)));
                    if (!cond_14) {
                        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x17c), 0.0f); // 0xa4c528
                        s0 = (float)(*(float*)((char*)(x20) + 0x17c));
                        if (s0 > 0.0f) {
                            nzcv = arm64_fcmp_nzcv((*(float*)((char*)(x20) + 0x178) / s0), *(float*)((char*)(x0) + 0x80)); // 0xa4c53c
                            if ((*(float*)((char*)(x20) + 0x178) / s0) <= *(float*)((char*)(x0) + 0x80)) {
                                sub_a4c5e0(x0, x20, 0);
                            }
                        }
                    }
                    x0 = (int64_t)(local_0);
                    x21 = (int64_t)((x21 + 1));
                } while ((uint64_t)(((int64_t)((local_8 - x0)) >> 3)) > (uint64_t)(x21));
            }
            if (x0 != 0) {
                local_8 = (int64_t)(x0);
                auto call_20_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_20_1);
            }
        }
        return x0;
        // 0xa4c3d0..0xa4c5e0: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 31 basic blocks (3 unwind)
    }

    // helper @ 0xa4c5e0 (416 bytes, 104 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a4c5e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        local_8 = 0;
        memset@plt(((char*)(&local_8) + 24), 0, 100);
        arg1->vfunc_36(&local_8);
        if (arg2 != 0) {
            x8 = (int64_t)(local_70);
            if (x8 != arg2) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (arg2 != x8);
                x0 = (int64_t)(local_68);
                goto loc_a4c684;
            }
            x0 = (int64_t)(arg2);
            loc_a4c684:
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
            auto call_14_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_14_1);
        }
        return x0;
        // 0xa4c5e0..0xa4c780: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 33 basic blocks (1 unwind)
    }

    // helper @ 0xa4c7cc (276 bytes, 69 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a4c7cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_18 = 0, local_8 = 0;
        auto call_0_1 = sub_5f5ebc(arg0);
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(call_0_1) + 0x88), 0.0f); // 0xa4c7f8
        x0 = (int64_t)(call_0_1);
        if (*(float*)((char*)(x0) + 0x88) > 0.0f) {
            x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x84));
            if (((int32_t)(x8)) != 0) {
                local_0 = 0;
                local_8 = 0;
                *(double*)(&local_18) = 2.121995788e-314;
                sub_86f180(sp, 2, &local_18);
                x0 = (int64_t)(local_0);
                if (local_8 != x0) {
                    x22 = 0;
                    do {
                        x20 = (int64_t)(*(int64_t*)((char*)(x0) + (x22 << 3)));
                        if (x20 != 0) {
                            auto vcall_5_1 = x20->vfunc_97(1);
                            if (((vcall_5_1) & 1) != 0) {
                                sub_a4c904(arg0, x20);
                            }
                        }
                        x0 = (int64_t)(local_0);
                        x22 = (int64_t)((x22 + 1));
                    } while ((uint64_t)(((int64_t)((local_8 - x0)) >> 3)) > (uint64_t)(x22));
                }
                if (x0 != 0) {
                    local_8 = (int64_t)(x0);
                    auto call_9_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_9_1);
                }
            }
        }
        return x0;
        // 0xa4c7cc..0xa4c8e0: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0xa4c904 (432 bytes, 108 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a4c904(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        float s1 = 0.0f, s2 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_4 = 0, local_8 = 0;
        auto call_0_1 = sub_5f5ebc();
        auto call_0_2 = sub_6a0ba4(arg1, (*(float*)((char*)(call_0_1) + 0x88) * 64.0f), 64.0f);
        *(float*)(&local_0) = call_0_2;
        *(float*)(&local_4) = s1;
        *(float*)(&local_8) = s2;
        nzcv = arm64_fcmp_nzcv(call_0_2, *(float*)((char*)(arg1) + 0x18)); // 0xa4c958
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(call_0_1);
        if (x0 > *(float*)((char*)(x19) + 0x18)) {
            auto call_1_1 = sub_ce4d8c();
            auto call_1_2 = ZombieTosserSubSystem_getRtClass_0x69e624();
            auto call_1_3 = sub_aab864(call_1_1, call_1_2);
            sub_14d90e4(&local_10, 0);
            local_18 = 0;
            local_28 = 0;
            auto call_1_5 = sub_69f640(call_1_3, arg1, sp, &local_10, 1, 0, *(float*)((char*)(x20) + 0x90), *(float*)((char*)(x20) + 0x8c));
            x19 = (int64_t)(((int32_t)(call_1_5)));
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            auto call_3_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
            x0 = (int64_t)(call_3_1);
            if ((((int32_t)x19) & 1) != 0) {
                auto vcall_4_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x69e620);
                *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
                x0 = (int64_t)(vcall_4_1);
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
                x19 = (int64_t)(*(int64_t*)(0x2513070));
                x20 = (int64_t)(*(int64_t*)(vcall_4_1));
                x21 = (int64_t)(*(int64_t*)((char*)(vcall_4_1) + 0x8));
                if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                    do {
                        auto vcall_5_1 = x20->vfunc_5(0);
                        x0 = (int64_t)(vcall_5_1);
                        x20 = (int64_t)((x20 + 48));
                    } while (x21 != x20);
                    x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
                }
                *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                if ((((int32_t)x8) - 1) == 0) {
                    auto call_8_1 = sub_96c98c(x19);
                    x0 = (int64_t)(call_8_1);
                }
            }
        }
        return x0;
        // 0xa4c904..0xa4cab4: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xa4cab4 (300 bytes, 75 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a4cab4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_c = 0;
        auto call_0_1 = sub_5f5ebc();
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x94))) != 0) {
            sub_ce4d8c();
            auto call_1_2 = sub_aa1be8();
            x0 = (int64_t)(call_1_2);
            x19 = (int64_t)(call_1_2);
            if (x0 != 0) {
                local_c = 0;
                if (((int32_t)(*(int8_t*)((char*)(x19) + 0x1f8))) >= 1) {
                    do {
                        sub_12d2374(x19, &local_c, /* sret_x8= */ sp);
                        x20 = (int64_t)RtWeakPtr_Resolve(sp);
                        sub_1227fe0(x20);
                        auto call_7_3 = RtWeakPtr_Reset_0x14d9154(sp);
                        local_c = (int64_t)(((int32_t)((((int32_t)(local_c)) + 1))));
                        x0 = (int64_t)(call_7_3);
                    } while (((int32_t)((((int32_t)(local_c)) + 1))) < ((int32_t)(*(int8_t*)((char*)(x19) + 0x1f8))));
                }
            }
        }
        return x0;
        // 0xa4cab4..0xa4cbe0: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0xa4cbe0 (812 bytes, 203 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a4cbe0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_8 = 0, local_80 = 0, local_98 = 0, local_a0 = 0;
        auto call_0_1 = sub_5f5ebc();
        local_20 = 0;
        local_28 = 0;
        sub_86e940(&local_20, 2);
        local_38 = 0;
        memset@plt(((char*)(&local_38) + 16), 0, 108, /* sret_x8= */ &local_38);
        sub_764498(&local_38, 2, 2.0f, 0.0f);
        x8 = (int64_t)(local_20);
        x19 = (int64_t)(call_0_1);
        if (local_28 != x8) {
            x24 = 0;
            x25 = (int64_t)((&local_8 | 1));
            s8 = (float)(2.0f);
            do {
                ((RtObject*)(*(int64_t*)((char*)(x8) + (x24 << 3))))->vfunc_68(0, d8);
                auto call_2_2 = sub_a4cf0c(*(int64_t*)((char*)(x8) + (x24 << 3)), /* sret_x8= */ &local_8);
                x0 = (int64_t)(call_2_2);
                x20 = (int64_t)(*(int64_t*)((char*)(x8) + (x24 << 3)));
                x26 = (int64_t)(*(int64_t*)((char*)(x19) + 0x98));
                x27 = (int64_t)(local_8);
                x28 = (int64_t)(*(int64_t*)((char*)(x19) + 0xa0));
                if (x28 != x26) {
                    x21 = (int64_t)((((((int32_t)x27) & 1) == 0) ? ((uint64_t)(x27) >> 1) : local_10));
                    x22 = (int64_t)((((((int32_t)x27) & 1) == 0) ? x25 : local_18));
                    do {
                        auto v4_1 = (((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x26)) >> 1) : *(int64_t*)((char*)(x26) + 0x8));
                        x8 = (int64_t)(*(uint8_t*)(x26));
                        x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x26)) >> 1));
                        if (v4_1 == x21) {
                            x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x26) + 0x10) : (x26 + 1)));
                            if ((((int32_t)x8) & 1) == 0) {
                                if (x21 == 0) goto loc_a4cd44;
                                x8 = (int64_t)((x26 + 1));
                                x9 = (int64_t)((-x9));
                                x10 = (int64_t)(x22);
                                do {
                                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_a4cd38;
                                    x8 = (int64_t)((x8 + 1));
                                    x9 = (int64_t)((x9 + 1));
                                    x10 = (int64_t)((x10 + 1));
                                } while (x9 != 0);
                                goto loc_a4cd44;
                            }
                            if (x21 == 0) goto loc_a4cd44;
                            auto call_12_1 = memcmp@plt(x0, x22, x21);
                            x0 = (int64_t)(call_12_1);
                            if (((int32_t)(x0)) == 0) goto loc_a4cd44;
                        }
                        loc_a4cd38:
                        x26 = (int64_t)((x26 + 24));
                    } while (x26 != x28);
                }
                loc_a4cd44:
                x21 = (int64_t)(*(int64_t*)((char*)(x19) + 0xa0));
                if ((((int32_t)x27) & 1) != 0) {
                    auto call_15_1 = operator_delete@plt(local_18);
                    x0 = (int64_t)(call_15_1);
                }
                if (x21 != x26) {
                    sub_a4c5e0(x0, x20, 0);
                }
                x8 = (int64_t)(local_20);
                x24 = (int64_t)((x24 + 1));
            } while ((uint64_t)(((int64_t)((local_28 - x8)) >> 3)) > (uint64_t)(x24));
        }
        if (x19 != 0) {
            x8 = (int64_t)(local_a0);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_98);
                goto loc_a4cdc0;
            }
            x0 = (int64_t)(x19);
            loc_a4cdc0:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_80);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_68);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_50);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            local_28 = (int64_t)(x0);
            auto call_35_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_35_1);
        }
        return x0;
        // 0xa4cbe0..0xa4cf0c: 203 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 60 basic blocks (2 unwind)
    }

    // helper @ 0xa4cf0c (336 bytes, 84 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a4cf0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 160), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_2_1);
                goto loc_a4cf84;
            }
        }
        x21 = 0;
        loc_a4cf84:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(sp);
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(call_4_1);
        x8 = (int64_t)((x21 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x28));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_a4d03c;
            x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x30));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_a4cffc;
                goto loc_a4d00c;
            }
            auto call_10_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_10_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_10_1);
            loc_a4cffc:
            auto call_11_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_11_1);
            loc_a4d00c:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_a4d03c:
        throw_length_error_0x5ac64c(sret_x8);
        // 0xa4cf0c..0xa4d05c: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0xa4d05c (52 bytes, 13 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a4d05c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_a4c3d0(arg0);
        sub_a4c7cc(arg0);
        sub_a4cab4(arg0);
        return sub_a4cbe0(arg0);
        // 0xa4d05c..0xa4d090: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa4d200 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a4d200(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xa4d200..0xa4d21c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa4d21c (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a4d21c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0xa4d21c..0xa4d238: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xaa473c (12 bytes, 3 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa473c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0xe0) = 5;
        return;
        // 0xaa473c..0xaa4748: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xab5e6c (44 bytes, 11 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab5e6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_ab5e98(arg0, ((int32_t)((((int32_t)(arg1)) & 1))));
        *(uint8_t*)((char*)(arg0) + 0x30d) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return call_0_1;
        // 0xab5e6c..0xab5e98: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xab5e98 (188 bytes, 47 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab5e98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        *(uint8_t*)((char*)(arg0) + 0x309) = ((int32_t)((((int32_t)(((int32_t)(arg1)))) & 1)));
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(arg0);
        if (((x19) & 1) != 0) {
            *(uint8_t*)((char*)(arg0) + 0x30a) = 1;
        } else {
            *(uint8_t*)((char*)(arg0) + 0x30a) = 0;
        }
        sub_96c79c();
        auto call_3_2 = WaveManagerModule_getRtClass_0x8cf3dc();
        auto call_3_3 = sub_a84a1c(*(int64_t*)((char*)(arg0) + 0x3e0), call_3_2);
        x0 = (int64_t)(call_3_3);
        if (x0 != 0) {
            auto call_4_1 = WaveManagerModule_getRtClass_0x8cf3dc();
            auto call_4_2 = sub_a84a1c(*(int64_t*)((char*)(arg0) + 0x3e0), call_4_1);
            return sub_8d33d8(((call_4_2 == 0) ? 0 : (call_4_2 + 24)), (((int32_t)x19) & 1));
        }
        return x0;
        // 0xab5e98..0xab5f54: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xac4644 (128 bytes, 32 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac4644(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = RtWeakPtr_CopyAssign_0x14d920c((arg0 + 64));
        x0 = (int64_t)(call_0_1);
        if ((arg0 + 64) != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x18) : ((arg1 + 8) + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x8)) >> 1) : *(int64_t*)((char*)(arg1) + 0x10));
            auto call_1_3 = sub_5afa28((arg0 + 72), v1_1, v1_2);
            x0 = (int64_t)(call_1_3);
        }
        *(__int128*)((char*)(arg0) + 0x74) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)((char*)(arg0) + 0x68) = *(__int128*)((char*)(arg1) + 0x28);
        *(int64_t*)((char*)(arg0) + 0x88) = *(int64_t*)((char*)(arg1) + 0x48);
        *(uint8_t*)((char*)(arg0) + 0x90) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x50)));
        return *(__int128*)((char*)(arg1) + 0x28);
        // 0xac4644..0xac46c4: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xac4b64 (328 bytes, 82 instructions, role=helper_d4, classCallers=14)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac4b64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_14 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 40));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)((arg0 + 40));
        if (((x0) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            x0 = (int64_t)(call_5_1);
            if (x21 != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                auto call_10_2 = sub_10b026c(x20, &local_14, /* sret_x8= */ sp);
                x0 = (int64_t)(call_10_2);
                if (((int32_t)(local_14)) != 0) {
                    *(__int128*)((char*)(arg0) + 0x9c) = *(__int128*)(&local_0);
                }
            }
        }
        return x0;
        // 0xac4b64..0xac4cac: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0xac4e80 (268 bytes, 67 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac4e80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) & (1ULL << 1)) != 0) {
            sub_ac4f8c(arg0);
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) & (1ULL << 2)) != 0) {
                sub_ac4b64(arg0);
            }
        }
        arg0->vfunc_18();
        auto call_3_2 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 0x28));
        x0 = (int64_t)(call_3_2);
        x21 = (int64_t)((arg0 + 0x28));
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            x0 = (int64_t)(call_8_1);
            if (x20 != 0) goto loc_ac4f4c;
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x11))) & 1) != 0) {
            auto call_10_1 = sub_8aeb28(arg0);
            x0 = (int64_t)(call_10_1);
        }
        loc_ac4f4c:
        return x0;
        // 0xac4e80..0xac4f8c: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x10b026c (240 bytes, 60 instructions, role=helper_d5, classCallers=14)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10b026c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        double d0 = 0.0;
        int64_t local_0 = 0, local_4 = 0;
        *(uint8_t*)(arg1) = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x28))) & 1) == 0) {
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        } else {
            double fv2_1 = simd_pack_f32x2((*(float*)((char*)(x0) + 0x18) + -400.0f), (*(float*)((char*)(x0) + 0x1c) + -395.0f));
            d0 = (double)(simd_fcvtzs_2s(fv2_1)); // 0x10b02c4
            *(__int128*)(&local_0) = d0;
            *(double*)(sret_x8) = d0;
            *(double*)((char*)(sret_x8) + 0x8) = 8.487983167814e-312;
            auto call_2_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), 1.0f, simd_pack_f32x2(-400.0f, -395.0f) /* rodata 0x1c11500 */);
            auto call_2_3 = sub_6d0dd4(*(int64_t*)(0x25a4618), 1.0f);
            double fv2_4 = (((double)((int32_t)(((int32_t)(std::bit_cast<uint32_t>(*(__int128*)(&local_0))))))) * ((double)(call_2_2)));
            double fv2_5 = (((double)((int32_t)(((int32_t)(std::bit_cast<uint32_t>(*(float*)(&local_4))))))) * ((double)(call_2_3)));
            *(int32_t*)(sret_x8) = ((int32_t)(((int32_t)(fv2_4))));
            *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)(((int32_t)(fv2_5))));
            *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)(((int32_t)((((double)(call_2_2)) * 800.0 /* rodata 0x1c114f0: f32x2={0.0f, 4.28125f} */)))));
            *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)(((int32_t)((((double)(call_2_3)) * 400.0 /* rodata 0x1c114f8: f32x2={0.0f, 3.890625f} */)))));
            *(uint8_t*)(arg1) = 1;
            x0 = (int64_t)(call_2_3);
        }
        return x0;
        // 0x10b026c..0x10b035c: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x1227fe0 (16 bytes, 4 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_1227fe0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return arg0->vfunc_26(2);
        // 0x1227fe0..0x1227ff0: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12e5778 (24 bytes, 6 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    auto sub_12e5778(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->SecurityGourdState = 0;
        return this->vfunc_19(0, 1) /* SecurityGourdModule::vfunc_19 */;
        // 0x12e5778..0x12e5790: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12e5790 (376 bytes, 94 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12e5790(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        arg0->vfunc_19(*(int32_t*)((char*)(arg0) + 0x13e0), 2);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        auto call_0_3 = RtWeakPtr_CopyAssign_0x14d920c(&local_20, (arg0 + 5064));
        sub_12e5908(call_0_3, &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        auto call_0_7 = RtWeakPtr_CopyAssign_0x14d920c(&local_18, (arg0 + 5048));
        sub_12e5908(call_0_7, &local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        auto call_0_11 = RtWeakPtr_CopyAssign_0x14d920c(&local_10, (arg0 + 5056));
        sub_12e5908(call_0_11, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        auto call_0_15 = RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg0 + 5072));
        sub_12e5908(call_0_15, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        auto call_0_19 = RtWeakPtr_CopyAssign_0x14d920c(sp, (arg0 + 5080));
        sub_12e5908(call_0_19, sp);
        auto call_0_21 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_0_21);
        return x0;
        // 0x12e5790..0x12e5908: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (5 unwind)
    }

    // helper @ 0x12e5908 (300 bytes, 75 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12e5908(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c(arg1);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg1);
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(arg1);
            x0 = (int64_t)(call_5_1);
            if (x20 != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(arg1);
                auto call_10_2 = sub_ac4e80(x19);
                x0 = (int64_t)(call_10_2);
            }
        }
        return x0;
        // 0x12e5908..0x12e5a34: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // helper @ 0x12e5a34 (160 bytes, 40 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12e5a34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(uint8_t*)(arg2));
        if (v0_1 == 10) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)), "use_action", 10);
            x0 = (int64_t)(call_1_1);
            if (((int32_t)(x0)) == 0) goto loc_12e5a8c;
        }
        return x0;
        loc_12e5a8c:
        x1 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x13e0));
        if (((int32_t)(x1)) != -1) {
            arg0->vfunc_19(x1, 3);
        }
        *(int32_t*)((char*)(arg0) + 0x13e0) = 5;
        return arg0->vfunc_19(5, 1);
        // 0x12e5a34..0x12e5ad4: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x12e5ad4 (88 bytes, 22 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12e5ad4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0;
        x1 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x13e0));
        if (((int32_t)(x1)) != -1) {
            arg0->vfunc_19(x1, 3);
        }
        *(int32_t*)((char*)(arg0) + 0x13e0) = 2;
        return arg0->vfunc_19(2, 1);
        // 0x12e5ad4..0x12e5b2c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12e5b2c (196 bytes, 49 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12e5b2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x20 = 0;
        *(uint8_t*)((char*)(arg0) + 5124) = 1;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, *(float*)((char*)(arg0) + 0x13e8)); // 0x12e5b8c
        if (((TimeMgr*)(x20))->m_curTime < *(float*)((char*)(arg0) + 0x13e8)) {
            return x0;
        }
        x1 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x13e0));
        if (((int32_t)(x1)) != -1) {
            arg0->vfunc_19(x1, 3);
        }
        *(int32_t*)((char*)(arg0) + 0x13e0) = 3;
        return arg0->vfunc_19(3, 1);
        // 0x12e5b2c..0x12e5bf0: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x12e5bf0 (196 bytes, 49 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12e5bf0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x20 = 0;
        *(uint8_t*)((char*)(arg0) + 5124) = 1;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, *(float*)((char*)(arg0) + 0x13e8)); // 0x12e5c50
        if (((TimeMgr*)(x20))->m_curTime < *(float*)((char*)(arg0) + 0x13e8)) {
            return x0;
        }
        x1 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x13e0));
        if (((int32_t)(x1)) != -1) {
            arg0->vfunc_19(x1, 3);
        }
        *(int32_t*)((char*)(arg0) + 0x13e0) = 4;
        return arg0->vfunc_19(4, 1);
        // 0x12e5bf0..0x12e5cb4: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x12e5cb4 (84 bytes, 21 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12e5cb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0;
        x1 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x13e0));
        if (((int32_t)(x1)) != -1) {
            arg0->vfunc_19(x1, 3);
        }
        *(int32_t*)((char*)(arg0) + 0x13e0) = 0;
        return arg0->vfunc_19(0, 1);
        // 0x12e5cb4..0x12e5d08: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12e5d08 (1132 bytes, 283 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12e5d08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0;
        x20 = (int64_t)(arg0);
        x21 = (int64_t)((arg0 + 5072));
        x24 = (int64_t)(g_data_0x1c322b0);
        x25 = (int64_t)((&local_18 | 1));
        x26 = (int64_t)(((char*)(&local_18) + 16));
        x27 = 0;
        loc_12e5d70:
        x19 = (int64_t)RtWeakPtr_Resolve(x21);
        auto call_6_2 = sub_5ec398(x19);
        x0 = (int64_t)(call_6_2);
        x19 = (int64_t)(call_6_2);
        if ((uint64_t)(((int32_t)x27)) < (uint64_t)(4)) {
            if ((uint64_t)(((int32_t)x27)) <= (uint64_t)(3)) {
                return ((auto(*)(...))((*(int32_t*)((char*)(x24) + (((int32_t)x27) << 2)) + x24)))(x0);
            }
            local_28 = 0;
            local_18 = 30;
            *(int64_t*)((char*)(x25) + 0x7) = *(int64_t*)((char*)("vine_wrap_basic") + 0x7);
            *(int64_t*)(x25) = *(int64_t*)("vine_wrap_basic");
            x8 = (int64_t)(x26);
            loc_12e5eb4:
            *(uint8_t*)(x8) = 0;
            sub_9db8d0(x19, &local_18, 0);
            if (((local_18) & 1) == 0) goto loc_12e5d6c;
            operator_delete@plt(local_28);
            goto loc_12e5d6c;
        }
        x21 = (int64_t)RtWeakPtr_Resolve((x20 + 24));
        x20 = (int64_t)RtWeakPtr_Resolve((x20 + 1088));
        x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x70));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(3)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c322a0) + (x8 << 2)) + g_data_0x1c322a0)))))) { // jump table @ 0x1c322a0
                case 0: {
                    loc_12e5fbc:
                    std::string sso_18 = "vine_wrap_basic";
                    x8 = (int64_t)(((char*)(&sso_18) + 16));
                    break;
                }
                case 1: {
                    sso_18 = "vine_wrap_gargantuar";
                    x8 = (int64_t)(((char*)(&sso_18) + 21));
                    break;
                }
                case 2: {
                    sso_18 = "vine_wrap_chicken";
                    x8 = (int64_t)(((char*)(&sso_18) + 18));
                    break;
                }
                case 3: {
                    sso_18 = "vine_wrap_imp";
                    x8 = (int64_t)(((char*)(&sso_18) + 14));
                    break;
                }
                default: goto loc_12e5fbc;
            }
            *(uint8_t*)(x8) = 0;
            sub_9db8d0(x19, &sso_18, 1);
            if (((local_18) & 1) == 0) goto loc_12e60b4;
            operator_delete@plt(local_28);
            goto loc_12e60b4;
        }
        goto loc_12e5fbc;
        loc_12e5d6c: // loop header
        x27 = (int64_t)((((int32_t)x27) + 1));
        goto loc_12e5d70;
        loc_12e60b4:
        auto call_31_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_31_1);
        return x0;
        // 0x12e5d08..0x12e6174: 283 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 47 basic blocks (8 unwind)
    }

    // helper @ 0x12e921c (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12e921c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x4 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x4 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x4 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x4));
        }
        return ((auto(*)(...))(x4))(x0);
        // 0x12e921c..0x12e9238: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1557dd4 (80 bytes, 20 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1557dd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        *(__int128*)((char*)(arg0) + 5000) = *(__int128*)(&g_data_0x1c52ec0) /* rodata 0x1c52ec0: i32x4={4357, 0, 0, 0} */;
        *(int64_t*)(arg0) = 4357;
        *(int32_t*)((char*)(arg0) + 0x1380) = 1;
        x0 = (int64_t)(arg0);
        x8 = 4357;
        x9 = 1;
        x10 = 0x6c078965;
        do {
            *(int64_t*)((char*)(x0) + (x9 << 3)) = (((int32_t)x9) + (((int32_t)((((int32_t)(((uint64_t)(x8) >> 30))) ^ ((int32_t)x8)))) * ((int32_t)x10)));
            x8 = (int64_t)((((int32_t)x9) + (((int32_t)((((int32_t)(((uint64_t)(x8) >> 30))) ^ ((int32_t)x8)))) * ((int32_t)x10))));
            x9 = (int64_t)((x9 + 1));
        } while (x9 != 624);
        *(int32_t*)((char*)(x0) + 0x1380) = 624;
        return x0;
        // 0x1557dd4..0x1557e24: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1557f6c (4 bytes, 1 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1557f6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1557e50(arg0);
        // 0x1557f6c..0x1557f70: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (20 slots of 0x23c5ae0) ---
    //   [0] 0xa4ac80  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xa4adf0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xa4bd94  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0xa4be24  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0xa4c254  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x5f58c0  inherited, implemented by LevelModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0xa4c250  own implementation (rendered above); introduced by LevelModule
    //   [18] 0x5f59bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [19] 0x12e62cc  own implementation (rendered above); introduced by SecurityGourdModule
};
