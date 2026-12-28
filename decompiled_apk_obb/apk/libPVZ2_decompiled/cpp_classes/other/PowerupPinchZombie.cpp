// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PowerupPinchZombie | VTable: 0x238dc80 (28 virtual slots) | type_info 0x238dd60 | sizeof: 0xe0 (224 bytes)
// C++ name: PowerupPinchZombie
// Inheritance (RTTI primary bases): PowerupPinchZombie -> BasePowerup -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PowerupPinchZombie : public BasePowerup {
public:
    // Member Fields (10 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_powerupType; // +0x10 (BasePowerup :: RtWeakPtr<RtObject>)
    bool m_selected; // +0x18 (BasePowerup :: bool, default=false)
    bool m_ignoreCost; // +0x19 (BasePowerup :: bool, default=false)
    float m_timeRemaining; // +0x1c (BasePowerup :: float)
    int32_t m_purchasesLeft; // +0x20 (BasePowerup :: long, default=-1)
    float m_cooldownStarted; // +0x24 (BasePowerup :: float, default=3.4028235e+38)
    float m_bonusTime; // +0x28 (BasePowerup :: float, default=0)
    uint8_t u8_c8; // +0xc8
    int64_t ptr_d8; // +0xd8

    // vtable[0] @ 0x6dd684 (100 bytes, 25 instructions)
    // strings: ["PowerupPinchZombie"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256daf0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256daf0) = call_1_1;
            auto call_1_2 = BasePowerup_getRtClass_0x669280();
            call_1_1->vfunc_8("PowerupPinchZombie", call_1_2, &PowerupPinchZombie_construct_0x6dd6e8);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256daf0));
        }
        return x0;
        // 0x6dd684..0x6dd6e8: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x6dd738 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x6dd738..0x6dd740: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x6de810 (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_BasePowerup;
        if (((this->u8_c8) & 1) != 0) {
            operator_delete@plt(this->ptr_d8);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_powerupType);
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x6de810..0x6de860: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x6dd740 (152 bytes, 38 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate3_Sexy_Point_const_int_float);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x6dd7d8);
        auto call_0_1 = sub_ab20f8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_8);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x6dd740..0x6dd7d8: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x6de734 (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_ab216c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), this);
        // 0x6de734..0x6de754: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x66a4d0 (172 bytes, 43 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66a4d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8ae3a8(arg0);
        *(int64_t*)(arg0) = &vtable_BasePowerup;
        auto call_0_2 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 0x10));
        *(int32_t*)((char*)(arg0) + 0x58) = 0;
        *(int64_t*)((char*)(arg0) + 0x48) = 0;
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        *(int64_t*)((char*)(arg0) + 0x78) = 0;
        *(int64_t*)((char*)(arg0) + 0x80) = 0;
        *(int32_t*)((char*)(arg0) + 0x88) = 0;
        *(int64_t*)((char*)(arg0) + 0xa8) = 0;
        *(int64_t*)((char*)(arg0) + 0xb0) = 0;
        *(int32_t*)((char*)(arg0) + 0xb8) = 0;
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        *(int32_t*)((char*)(arg0) + 0x30) = -1;
        *(int64_t*)((char*)(arg0) + 0x38) = &vtable_Sexy_Delegate1_PowerupState;
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)((char*)(arg0) + 0x68) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(arg0) + 0x70) = 0;
        *(int64_t*)((char*)(arg0) + 0x98) = &vtable_Sexy_Delegate1_PowerupState;
        *(int64_t*)((char*)(arg0) + 0xa0) = 0;
        *(uint16_t*)((char*)(arg0) + 0x18) = 0;
        *(int32_t*)((char*)(arg0) + 0x20) = -1;
        *(double*)((char*)(arg0) + 0x24) = 1.056853372e-314;
        return call_0_2;
        // 0x66a4d0..0x66a57c: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x66a82c (292 bytes, 73 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66a82c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        sub_66a584(arg0, 2);
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 16));
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x9c), 0.0f); // 0x66a8b0
        if (*(float*)((char*)(x20) + 0x9c) > 0.0f) {
            x20 = (int64_t)TimeMgr::GetInstance();
            *(int32_t*)((char*)(arg0) + 0x24) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        }
        sub_aa1348(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        auto call_8_2 = sub_8e2fb4();
        x0 = (int64_t)(call_8_2);
        return x0;
        // 0x66a82c..0x66a950: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x66ad58 (16 bytes, 4 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66ad58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) == ((int32_t)(arg1)));
        // 0x66ad58..0x66ad68: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x66b270 (284 bytes, 71 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66b270(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0, local_c = 0;
        local_c = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 16), /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x20 = (int64_t)(call_0_1);
        s8 = (float)(*(float*)((char*)(arg0) + 0x1c));
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x20 = (int64_t)(call_2_1);
                goto loc_66b2ec;
            }
        }
        x20 = 0;
        loc_66b2ec:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
        nzcv = arm64_fcmp_nzcv((s8 - *(float*)((char*)(x20) + 0x98)), 0.0f); // 0x66b304
        *(float*)(&local_10) = (s8 - *(float*)((char*)(x20) + 0x98));
        float fv4_2 = std::bit_cast<float>(((int32_t)(*(int32_t*)((((s8 - *(float*)((char*)(x20) + 0x98)) > 0.0f) ? &local_10 : &local_c)))));
        nzcv = arm64_fcmp_nzcv(fv4_2, 0.0f); // 0x66b318
        *(int32_t*)((char*)(arg0) + 0x1c) = ((int32_t)(*(int32_t*)((((s8 - *(float*)((char*)(x20) + 0x98)) > 0.0f) ? &local_10 : &local_c))));
        x0 = (int64_t)(call_4_1);
        if (fv4_2 == 0.0f) {
            sub_66a584(arg0, 0);
            sub_aa1348(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            auto call_5_3 = sub_8e3444();
            x0 = (int64_t)(call_5_3);
        }
        return x0;
        // 0x66b270..0x66b38c: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x6dd61c (4 bytes, 1 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6dd61c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x6dd61c..0x6dd620: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6dd620 (100 bytes, 25 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto PowerupPinchZombie_getRtClass_0x6dd620(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256daf0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256daf0) = call_1_1;
            auto call_1_2 = BasePowerup_getRtClass_0x669280();
            call_1_1->vfunc_8("PowerupPinchZombie", call_1_2, &PowerupPinchZombie_construct_0x6dd6e8);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256daf0));
        }
        return x0;
        // 0x6dd620..0x6dd684: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6dd6e8 (80 bytes, 20 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    auto PowerupPinchZombie_construct_0x6dd6e8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(224);
        sub_66a4d0();
        *(int64_t*)(call_0_1) = &vtable_PowerupPinchZombie;
        return call_0_1;
        // 0x6dd6e8..0x6dd738: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x6dd7d8 (3932 bytes, 983 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6dd7d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d1 = 0.0, d8 = 0.0, d9 = 0.0, d10 = 0.0;
        int64_t local_10 = 0, local_100 = 0, local_108 = 0, local_118 = 0, local_120 = 0, local_130 = 0, local_138 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c8 = 0, local_cc = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0, local_m10 = 0, local_m20 = 0, local_m28 = 0, local_m38 = 0, local_m40 = 0, local_m48 = 0, local_m49 = 0, local_m50 = 0;
        auto call_0_1 = sub_66ad58(arg0, 1);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(((int32_t)(arg2)));
        d8 = (double)(farg0);
        if (((call_0_1) & 1) == 0) {
            auto call_1_1 = sub_66ad58(arg0, 2);
            x0 = (int64_t)(call_1_1);
            if (((x0) & 1) == 0) goto loc_6dd94c;
        }
        sub_6d0dc0(*(int64_t*)(0x25a4618), 98);
        auto call_2_2 = sub_1674d14();
        x22 = 0x25a4618;
        if (((call_2_2) & 1) == 0) {
            sub_6d0dc0(*(int64_t*)(x22), 250);
        }
        auto call_4_1 = sub_166c274();
        nzcv = arm64_fcmp_nzcv(sqrt(((double)((int32_t)x21))), sqrt(((double)((int32_t)x21)))); // 0x6dd86c
        d1 = (double)(((double)((int32_t)x21)));
        d9 = (double)(call_4_1);
        d10 = (double)(sqrt(((double)((int32_t)x21))));
        if __overflow(sqrt(d1), sqrt(d1)) {
            auto call_5_1 = sqrt@plt(d1);
            d10 = (double)(call_5_1);
        }
        auto call_6_1 = sub_166c274();
        nzcv = arm64_fcmp_nzcv(s8, 0.0f); // 0x6dd888
        x0 = (int64_t)(call_6_1);
        s0 = (float)(call_6_1);
        if (s8 < 0.0f) {
            if ((nzcv & 6u) != 2u) {
                auto v8_1 = (((int32_t)(((int32_t)((((float)((int32_t)(((int32_t)(((int32_t)(d10))))))) / s0))))) * ((int32_t)(((int32_t)((((float)((int32_t)(((int32_t)(((int32_t)(d10))))))) / s0))))));
                if ((uint64_t)(((int32_t)(v8_1))) > (uint64_t)(62500)) goto loc_6dd94c;
            }
            auto v9_1 = (((int32_t)(*(int32_t*)(arg1))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x44))));
            auto call_9_2 = sub_6d0e18(*(int64_t*)(x22), v9_1, 20.0f);
            auto v9_3 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x48))));
            auto call_9_4 = sub_6d0e18(*(int64_t*)(x22), v9_3);
            *(float*)(&local_c8) = ((float)((int32_t)(((int32_t)(call_9_2)))));
            *(float*)(&local_cc) = ((float)((int32_t)(((int32_t)(call_9_4)))));
            local_b0 = 0;
            local_b8 = 0;
            auto call_9_5 = sub_86fae0(&local_b0, 2, &local_c8, -1, -1, (s9 * 20.0f));
            x0 = (int64_t)(call_9_5);
            x8 = (int64_t)(local_b0);
            x24 = 0x2593760;
            if (local_b8 != x8) goto loc_6dd984;
            loc_6dd93c: // loop header
            if (x8 != 0) {
                loc_6dd940: // loop header
                local_b8 = (int64_t)(x8);
                auto call_11_1 = operator_delete@plt(x8);
                x0 = (int64_t)(call_11_1);
            }
        }
        loc_6dd94c: // loop header
        return x0;
        loc_6dd984:
        x20 = 0;
        x22 = 0;
        x23 = (int64_t)(&local_d0);
        s8 = (float)(3.4028235e+38f);
        do {
            auto call_15_1 = sub_c56a54(*(int64_t*)((char*)(x8) + (x22 << 3)), 9);
            x0 = (int64_t)(call_15_1);
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + (x22 << 3)));
            if (((x0) & 1) == 0) {
                ZombieAnimRig* props_16_1 = Zombie_GetAnimRig_0x6de754(x21);
                auto vcall_16_2 = props_16_1->vfunc_43();
                float fv16_3 = (((vcall_16_2 + *(float*)((char*)(x21) + 0x18)) - *(float*)(&local_c8)) * ((vcall_16_2 + *(float*)((char*)(x21) + 0x18)) - *(float*)(&local_c8)));
                float fv16_4 = (((s1 + (*(float*)((char*)(x21) + 0x1c) - *(float*)((char*)(x21) + 0x20))) - *(float*)(&local_cc)) * ((s1 + (*(float*)((char*)(x21) + 0x1c) - *(float*)((char*)(x21) + 0x20))) - *(float*)(&local_cc)));
                nzcv = arm64_fcmp_nzcv((fv16_3 + fv16_4), s8); // 0x6dd9ec
                x0 = (int64_t)(vcall_16_2);
                s9 = (float)((fv16_3 + fv16_4));
                if (s9 < s8) {
                    auto call_17_1 = sub_c4cfe0(x21);
                    s8 = (float)(((((call_17_1) & 1) != 0) ? s9 : s8)); // 0x6dda00
                    x0 = (int64_t)(call_17_1);
                    x20 = (int64_t)(((((call_17_1) & 1) != 0) ? x21 : x20));
                }
            }
            x8 = (int64_t)(local_b0);
            x22 = (int64_t)((x22 + 1));
        } while ((uint64_t)(((int64_t)((local_b8 - x8)) >> 3)) > (uint64_t)(x22));
        if (x20 == 0) goto loc_6dd93c;
        local_8 = (int64_t)(((char*)(&local_d0) + 16));
        local_28 = (int64_t)(((char*)(&local_m50) + 48));
        local_20 = (int64_t)(((char*)(&local_m50) + 49));
        local_18 = (int64_t)(((char*)(&local_m50) + 72));
        local_10 = (int64_t)(((char*)(&local_m50) + 8));
        x21 = (int64_t)((&local_m50 | 1));
        x22 = (int64_t)(((char*)(&local_m50) + 24));
        x25 = 115;
        x28 = (int64_t)(((char*)(&local_m50) + 25));
        s8 = (float)(1.0f);
        s9 = (float)(0.5f);
        loc_6dda78: // loop header
        auto call_22_1 = sub_c49068(x20);
        if (((call_22_1) & 1) != 0) {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x19) + 0x1c), 0.0f); // 0x6dda88
            if (*(float*)((char*)(x19) + 0x1c) > 0.0f) {
                local_d0 = 0;
                local_d8 = 0;
                memset@plt(local_8, 0, 108);
                x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x7c));
                if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(16)) {
                    x9 = (int64_t)((1 << (((int32_t)x8) & 31)));
                    if ((((int32_t)(x9)) & 225) == 0) {
                        if ((((int32_t)x9) & 65796) == 0) goto loc_6ddafc;
                        *(float*)(&local_d8) = (*(float*)((char*)(x20) + 0x1a0) * s9);
                        goto loc_6ddb0c;
                    }
                    auto call_28_1 = sub_c4ce98(x20);
                    *(float*)(&local_d8) = (call_28_1 + s8);
                }
                loc_6ddb14:
                local_m50 = 0;
                local_m48 = 0;
                local_m40 = 0;
                local_m50 = 22;
                *(int64_t*)(x21) = *(int64_t*)("Sarchopagus");
                *(uint16_t*)((char*)(x21) + 0x8) = 30055;
                *(uint8_t*)((char*)(x21) + 0xa) = ((int32_t)x25);
                *(int64_t*)((char*)(x22) + 0x8) = 0;
                *(int64_t*)((char*)(x22) + 0x10) = 0;
                *(int64_t*)(x22) = 0;
                local_m38 = 18;
                *(int64_t*)(x28) = *(int64_t*)("CamelSign");
                local_a0 = 0;
                local_a8 = 0;
                *(uint8_t*)((char*)(x28) + 0x8) = 110;
                local_98 = 0;
                auto call_32_1 = operator_new@plt(48);
                local_a8 = (int64_t)((call_32_1 + 48));
                *(int64_t*)((char*)(call_32_1) + 0x10) = local_m40;
                *(__int128*)(call_32_1) = *(__int128*)((char*)(x23) + 0x80);
                *(__int128*)((char*)(call_32_1) + 0x18) = *(__int128*)(x22);
                *(int64_t*)((char*)(call_32_1) + 0x28) = *(int64_t*)((char*)(x22) + 0x10);
                local_98 = (int64_t)(call_32_1);
                local_a0 = (int64_t)((call_32_1 + 48));
                sub_603560(&local_80, &local_98);
                sub_c3f69c(x20, &local_80);
                if (x25 != 0) {
                    x8 = (int64_t)(local_88);
                    if (x8 != x25) {
                        x23 = (int64_t)(x8);
                        do {
                            x23 = (int64_t)((x23 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x23);
                        } while (x25 != x8);
                        x0 = (int64_t)(local_80);
                        goto loc_6ddc04;
                    }
                    x0 = (int64_t)(x25);
                    loc_6ddc04:
                    operator_delete@plt(x0);
                }
                *(int64_t*)(local_10) = 0;
                *(int64_t*)((char*)(local_10) + 0x8) = 0;
                local_m50 = 12;
                *(uint16_t*)((char*)(x21) + 0x4) = 28520;
                *(int32_t*)(x21) = 0x636e6f50;
                local_m49 = 0;
                *(int64_t*)((char*)(x22) + 0x8) = 0;
                *(int64_t*)((char*)(x22) + 0x10) = 0;
                *(int64_t*)(x22) = 0;
                local_m38 = 22;
                *(uint8_t*)((char*)(x28) + 0xa) = 101;
                *(uint16_t*)((char*)(x28) + 0x8) = 29793;
                *(int64_t*)(x28) = *(int64_t*)("PonchoPlate");
                *(int64_t*)((char*)(local_28) + 0x8) = 0;
                *(int64_t*)((char*)(local_28) + 0x10) = 0;
                *(int64_t*)(local_28) = 0;
                local_m20 = 18;
                *(uint8_t*)((char*)(local_20) + 0x8) = 116;
                *(int64_t*)(local_20) = *(int64_t*)("CowboyHat");
                sub_6de860(&local_98, &local_m50, local_18);
                if (((local_m20) & 1) == 0) {
                    if (((local_m38) & 1) != 0) goto loc_6ddd44;
                    loc_6ddcb8: // loop header
                    if (((local_m50) & 1) != 0) {
                        loc_6ddcc0: // loop header
                        operator_delete@plt(local_m40);
                    }
                    loc_6ddcc8: // loop header
                    if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x20) + 0x220) - *(int64_t*)((char*)(x20) + 0x218))) >> 3))) == 0) goto loc_6ddd68;
                    sub_603560(&local_68, &local_98);
                    auto call_46_2 = sub_c3f69c(x20, &local_68);
                    x25 = (int64_t)(((int32_t)(call_46_2)));
                    if (x26 == 0) goto loc_6ddd64;
                    x8 = (int64_t)(local_70);
                    if (x8 == x26) goto loc_6ddd58;
                    x23 = (int64_t)(x8);
                    do {
                        x23 = (int64_t)((x23 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x23);
                    } while (x26 != x8);
                    x0 = (int64_t)(local_68);
                    goto loc_6ddd5c;
                }
                operator_delete@plt(local_m10);
                if (((local_m38) & 1) == 0) goto loc_6ddcb8;
                loc_6ddd44:
                operator_delete@plt(local_m28);
                if (((local_m50) & 1) != 0) goto loc_6ddcc0;
                goto loc_6ddcc8;
            }
        }
        loc_6de1cc:
        auto call_148_1 = Effect_PopAnim_getRtClass_0x1230edc();
        sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8), call_148_1);
        local_d0 = 0;
        local_d8 = 0;
        local_e0 = 0;
        auto call_148_3 = operator_new@plt(48);
        local_e0 = (int64_t)(call_148_3);
        *(uint8_t*)((char*)(call_148_3) + 0x22) = 72;
        *(uint16_t*)((char*)(call_148_3) + 0x20) = 17230;
        *(__int128*)(x23) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        *(__int128*)(call_148_3) = *(__int128*)("POPANIM_EFFECTS_POWER_UP_HEAD_PINCH");
        *(__int128*)((char*)(call_148_3) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_POWER_UP_HEAD_PINCH") + 0x10);
        *(uint8_t*)((char*)(call_148_3) + 0x23) = 0;
        sub_105cef0(&local_d0, /* sret_x8= */ &local_98);
        x20 = (int64_t)(call_148_5);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_98);
        sub_123251c(x19, x20, 0);
        RtWeakPtr_Reset_0x14d9154(&local_98);
        if (((local_d0) & 1) != 0) {
            operator_delete@plt(local_e0);
        }
        sub_12325f8(x19, 1);
        local_d0 = 0;
        local_d8 = 0;
        local_d0 = 18;
        local_e0 = 0;
        *(uint16_t*)((char*)(x23) + 0x9) = 110;
        *(int64_t*)((char*)(x23) + 0x1) = *(int64_t*)("animation");
        sub_1232824(x19, &local_d0, 2);
        if (((local_d0) & 1) != 0) {
            operator_delete@plt(local_e0);
        }
        local_d8 = 0;
        local_d0 = (int64_t)(local_c8);
        sub_ac46dc(x19, &local_d0, 800000);
        sub_14a4210(0.0f, 6.2831855f);
        sub_1232644(x19);
        auto call_156_4 = sub_1674d14();
        if (((call_156_4) & 1) == 0) {
            x19->vfunc_14(1.5f);
        }
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_159_1 = operator_new@plt(72);
            memset@plt(call_159_1, 0, 72);
            *(int64_t*)(call_159_1) = &vtable_AudioMgr;
            *(int64_t*)((call_159_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_159_1;
            *(int64_t*)((char*)(call_159_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_159_1) + 0x10) = (call_159_1 + 0x18);
            auto call_159_3 = operator_new@plt(16);
            *(int32_t*)(call_159_3) = 0;
            *(int64_t*)((char*)(call_159_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_159_1 + 56)), call_159_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_159_1 + 48)), call_159_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_159_1) + 0x28) = call_159_3;
            *(int64_t*)((char*)(call_159_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        auto call_160_1 = sub_a38d18(x8, "Play_UI_PowerUP_Pincher", 0);
        x0 = (int64_t)(call_160_1);
        x8 = (int64_t)(local_b0);
        if (x8 != 0) goto loc_6dd940;
        goto loc_6dd94c;
        do {
            local_f0 = (int64_t)(x0);
            operator_delete@plt(x0);
            goto loc_6dda78;
            loc_6ddafc:
            if (((int32_t)x8) == 1) {
                local_d8 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x80))));
                loc_6ddb0c:
                local_e0 = 32;
            }
            goto loc_6ddb14;
            loc_6ddd58:
            x0 = (int64_t)(x26);
            loc_6ddd5c:
            operator_delete@plt(x0);
            loc_6ddd64:
            if ((((int32_t)x25) & 1) != 0) {
                loc_6ddd68:
                auto call_59_1 = sub_c4ce98(x20);
                *(float*)(&local_d8) = (call_59_1 + s8);
            }
            local_m50 = 0;
            local_m48 = 0;
            local_m50 = 8;
            local_m40 = 0;
            *(int32_t*)((char*)(&local_d0) + 0x81) = 0x656e6f43;
            sub_6de860(&local_98, &local_m50, x22, /* sret_x8= */ &local_d0);
            if (((local_m50) & 1) != 0) {
                operator_delete@plt(local_m40);
            }
            sub_603560(&local_50, &local_98);
            auto call_62_2 = sub_c3f69c(x20, &local_50);
            x25 = (int64_t)(((int32_t)(call_62_2)));
            if (x26 != 0) {
                x8 = (int64_t)(local_58);
                if (x8 != x26) {
                    x23 = (int64_t)(x8);
                    do {
                        x23 = (int64_t)((x23 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x23);
                    } while (x26 != x8);
                    x0 = (int64_t)(local_50);
                    goto loc_6dde18;
                }
                x0 = (int64_t)(x26);
                loc_6dde18:
                operator_delete@plt(x0);
            }
            if ((((int32_t)x25) & 1) != 0) {
                auto call_72_1 = sub_c3fd1c(x20);
                *(float*)(&local_d8) = call_72_1;
                local_e0 = 32;
            }
            *(int64_t*)(local_10) = 0;
            *(int64_t*)((char*)(local_10) + 0x8) = 0;
            local_m50 = 12;
            *(uint16_t*)((char*)(x21) + 0x4) = 29797;
            *(int32_t*)(x21) = 0x6b637542;
            local_m49 = 0;
            *(int64_t*)((char*)(x22) + 0x8) = 0;
            *(int64_t*)((char*)(x22) + 0x10) = 0;
            *(int64_t*)(x22) = 0;
            local_m38 = 20;
            *(int64_t*)(x28) = *(int64_t*)("Gravestone");
            *(uint16_t*)((char*)(x28) + 0x8) = 25966;
            *(int64_t*)((char*)(local_28) + 0x8) = 0;
            *(int64_t*)((char*)(local_28) + 0x10) = 0;
            *(int64_t*)(local_28) = 0;
            local_m20 = 10;
            *(uint8_t*)((char*)(local_20) + 0x4) = 107;
            *(int32_t*)(local_20) = 0x63697242;
            sub_6de860(&local_98, &local_m50, local_18);
            if (((local_m20) & 1) == 0) {
                if (((local_m38) & 1) != 0) goto loc_6ddf50;
                loc_6dded8: // loop header
                if (((local_m50) & 1) != 0) {
                    loc_6ddee0: // loop header
                    operator_delete@plt(local_m40);
                }
                loc_6ddee8: // loop header
                sub_603560(&local_38, &local_98);
                auto call_77_2 = sub_c3f69c(x20, &local_38);
                x25 = (int64_t)(((int32_t)(call_77_2)));
                if (x26 == 0) goto loc_6ddf70;
                x8 = (int64_t)(local_40);
                if (x8 == x26) goto loc_6ddf64;
                x23 = (int64_t)(x8);
                do {
                    x23 = (int64_t)((x23 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x23);
                } while (x26 != x8);
                x0 = (int64_t)(local_38);
                goto loc_6ddf68;
            }
            operator_delete@plt(local_m10);
            if (((local_m38) & 1) == 0) goto loc_6dded8;
            loc_6ddf50:
            operator_delete@plt(local_m28);
            if (((local_m50) & 1) != 0) goto loc_6ddee0;
            goto loc_6ddee8;
            loc_6ddf64:
            x0 = (int64_t)(x26);
            loc_6ddf68:
            operator_delete@plt(x0);
            loc_6ddf70:
            if ((((int32_t)x25) & 1) != 0) {
                auto call_90_1 = sub_c3fd1c(x20);
                *(float*)(&local_d8) = call_90_1;
                local_e0 = 32;
            }
            x20->vfunc_35(&local_d0);
            auto vcall_91_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x6dd61c);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x23 = (int64_t)(*(int64_t*)((char*)(vcall_91_2) + 0x8));
            x25 = (int64_t)(*(int64_t*)(0x2513070));
            x26 = (int64_t)(*(int64_t*)(vcall_91_2));
            if (x26 != x23) {
                do {
                    x26->vfunc_5(x20);
                    x26 = (int64_t)((x26 + 48));
                } while (x23 != x26);
                x8 = (int64_t)(*(int32_t*)((char*)(x25) + 0x50));
            }
            *(int32_t*)((char*)(x25) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x25);
            }
            auto call_96_1 = sub_66ad58(x19, 1);
            if (((call_96_1) & 1) != 0) {
                sub_66a82c(x19);
            }
            sub_66b270(x19);
            auto call_98_2 = sub_c47bd4(x20);
            if (((call_98_2) & 1) != 0) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x178), 0.0f); // 0x6de03c
                if (*(float*)((char*)(x20) + 0x178) <= 0.0f) goto loc_6de108;
            }
            if (x25 != 0) {
                x8 = (int64_t)(local_a0);
                if (x8 != x25) {
                    x23 = (int64_t)(x8);
                    do {
                        x23 = (int64_t)((x23 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x23);
                    } while (x25 != x8);
                    x0 = (int64_t)(local_98);
                    goto loc_6de084;
                }
                x0 = (int64_t)(x25);
                loc_6de084:
                operator_delete@plt(x0);
            }
            if (x25 != 0) {
                x8 = (int64_t)(local_138);
                if (x8 != x25) {
                    x23 = (int64_t)(x8);
                    loc_6de0a4: // loop header
                    x23 = (int64_t)((x23 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x23);
                    if (x25 != x8) goto loc_6de0a4;
                    x0 = (int64_t)(local_130);
                    goto loc_6de0cc;
                }
                x0 = (int64_t)(x25);
                loc_6de0cc:
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_118);
            if (x0 != 0) {
                local_120 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_100);
            x23 = (int64_t)(&local_d0);
            x25 = 115;
            if (x0 != 0) {
                local_108 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_e8);
        } while (x0 != 0);
        goto loc_6dda78;
        loc_6de108:
        if (x19 != 0) {
            x8 = (int64_t)(local_a0);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                loc_6de120: // loop header
                x20 = (int64_t)((x20 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x20);
                if (x19 != x8) goto loc_6de120;
                x0 = (int64_t)(local_98);
                goto loc_6de148;
            }
            x0 = (int64_t)(x19);
            loc_6de148:
            operator_delete@plt(x0);
        }
        if (x19 != 0) {
            x8 = (int64_t)(local_138);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                loc_6de168: // loop header
                x20 = (int64_t)((x20 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x20);
                if (x19 != x8) goto loc_6de168;
                x0 = (int64_t)(local_130);
                goto loc_6de190;
            }
            x0 = (int64_t)(x19);
            loc_6de190:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_118);
        x23 = (int64_t)(&local_d0);
        if (x0 != 0) {
            local_120 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_100);
        if (x0 != 0) {
            local_108 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_e8);
        if (x0 != 0) {
            local_f0 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        goto loc_6de1cc;
        // 0x6dd7d8..0x6de734: 983 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 53 stack-frame save/restore/adjust; 260 basic blocks (21 unwind)
    }

    // helper @ 0x6de860 (788 bytes, 197 instructions, role=helper_d2, classCallers=12)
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

    // helper @ 0x6deb74 (104 bytes, 26 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6deb74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
        }
        auto vcall_2_1 = ((auto(*)(...))(x8))(x0, sp);
        x0 = (int64_t)(vcall_2_1);
        return x0;
        // 0x6deb74..0x6debdc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x71bbb8 (92 bytes, 23 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_71bbb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (*(int64_t*)((char*)(x0) + 0x20) != *(int64_t*)((char*)(x0) + 0x28)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(x1) + 0x14);
            *(int64_t*)(x8) = &vtable_Sexy_Delegate3_Sexy_Point_const_int_float;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)((char*)(x1) + 0x8);
            *(int64_t*)((char*)(x8) + 0x28) = *(int64_t*)((char*)(x1) + 0x28);
            *(int64_t*)((char*)(x0) + 0x20) = (*(int64_t*)((char*)(x0) + 0x20) + 48);
            return *(__int128*)((char*)(x1) + 0x8);
        }
        return sub_71da44((x0 + 24));
        // 0x71bbb8..0x71bc14: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x71bc14 (192 bytes, 48 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_71bc14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x20) - *(int64_t*)((char*)(arg0) + 0x18)));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if ((*(int64_t*)((char*)(x0) + 0x20) - *(int64_t*)((char*)(x0) + 0x18)) != 0) {
            x8 = 0;
            x9 = (int64_t)((((int64_t)(x9) >> 4) * 0xaaaaaaaaaaaaaaab));
            loc_71bc48: // loop header
            if (*(int64_t*)((char*)(x21) + 0x18) != x1) {
                x8 = (int64_t)((x8 + 1));
                x21 = (int64_t)((x21 + 48));
                if ((uint64_t)(x9) > (uint64_t)(x8)) goto loc_71bc48;
                goto loc_71bcc4;
            }
            if ((x21 + 48) != x20) {
                x8 = (int64_t)((x20 - 48));
                do {
                    *(__int128*)((char*)(x21) + 0x14) = *(__int128*)((char*)(x21) + 0x44);
                    *(__int128*)((char*)(x21) + 0x8) = *(__int128*)((char*)(x21) + 0x38);
                    *(int64_t*)((char*)(x21) + 0x28) = *(int64_t*)((char*)(x21) + 0x58);
                    x21 = (int64_t)((x21 + 48));
                } while (x8 != x21);
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
                if (x20 == x21) goto loc_71bcc0;
            }
            do {
                auto vcall_9_1 = ((RtObject*)((x20 - 0x30)))->vfunc_2();
                x0 = (int64_t)(vcall_9_1);
                x20 = (int64_t)((x20 - 0x30));
            } while (x21 != x20);
            loc_71bcc0:
            *(int64_t*)((char*)(arg0) + 0x20) = x21;
        }
        loc_71bcc4:
        return x0;
        // 0x71bc14..0x71bcd4: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x71da44 (396 bytes, 99 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_71da44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0xaaaaaaaaaaaaaaab) + 1));
        x9 = 0xaaaaaaaaaaaaaaab;
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = 0x555555555555555;
        x24 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0xaaaaaaaaaaaaaaab));
        if ((uint64_t)(x8) <= (uint64_t)(x23)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20)) >> 4) * x9));
            if ((uint64_t)(x9) <= (uint64_t)(0x2aaaaaaaaaaaaa9)) {
                x23 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x23 == 0) goto loc_71dbc0;
            }
            auto call_3_1 = operator_new@plt(((x23 + (x23 << 1)) << 4));
            x0 = (int64_t)(call_3_1);
            loc_71dacc: // loop header
            *(__int128*)((char*)((x0 + (x24 * 48))) + 0x14) = *(__int128*)((char*)(arg1) + 0x14);
            *(int64_t*)((x0 + (x24 * 48))) = &vtable_Sexy_Delegate3_Sexy_Point_const_int_float;
            *(__int128*)((char*)((x0 + (x24 * 48))) + 0x8) = *(__int128*)((char*)(arg1) + 0x8);
            *(int64_t*)((char*)((x0 + (x24 * 48))) + 0x28) = *(int64_t*)((char*)(arg1) + 0x28);
            x8 = (int64_t)((x0 + (x24 * 48)));
            x9 = (int64_t)((x0 + (x23 * 48)));
            x10 = (int64_t)(((x0 + (x24 * 48)) + 48));
            x11 = (int64_t)(&vtable_Sexy_Delegate3_Sexy_Point_const_int_float);
            if (x22 != x20) {
                x12 = 0;
                x13 = (int64_t)((x20 - x22));
                x14 = (int64_t)(&vtable_Sexy_DelegateBase);
                do {
                    *(int64_t*)((char*)((x8 + x12)) - 0x30) = x14;
                    *(__int128*)((char*)((x8 + x12)) - 0x1c) = *(__int128*)((char*)((x22 + x12)) - 0x1c);
                    *(int64_t*)((char*)((x8 + x12)) - 0x30) = x11;
                    *(__int128*)((char*)((x8 + x12)) - 0x28) = *(__int128*)((char*)((x22 + x12)) - 0x28);
                    *(int64_t*)((char*)((x8 + x12)) - 0x8) = *(int64_t*)((char*)((x22 + x12)) - 0x8);
                    x12 = (int64_t)((x12 - 48));
                } while (x13 != x12);
                *(int64_t*)(arg0) = (x8 + x12);
                *(int64_t*)((char*)(arg0) + 0x8) = x10;
                *(int64_t*)((char*)(arg0) + 0x10) = x9;
                x20 = (int64_t)(*(int64_t*)(arg0));
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if (x21 != x20) {
                    do {
                        auto vcall_8_1 = ((RtObject*)((x21 - 0x30)))->vfunc_2();
                        x0 = (int64_t)(vcall_8_1);
                        x21 = (int64_t)((x21 - 0x30));
                    } while (x20 != x21);
                }
                if (x20 == 0) {
                    loc_71dbac:
                    return x0;
                }
                loc_71db88: // loop header
                return operator_delete@plt(x20);
            }
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x20 != 0) goto loc_71db88;
            goto loc_71dbac;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_71dbc0:
        x0 = 0;
        goto loc_71dacc;
        // 0x71da44..0x71dbd0: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x8e14e0 (4 bytes, 1 instructions, role=helper_d4, classCallers=12)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e14e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x8e14e0..0x8e14e4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8e2fb4 (1168 bytes, 292 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e2fb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x21 = (int64_t)(arg0);
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x24) + 0xfa8));
        }
        auto vcall_2_1 = x8->vfunc_3();
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 48), (arg0 + 40));
        x20 = (int64_t)(vcall_2_1);
        x22 = (int64_t)(call_2_3);
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 48));
        auto call_6_2 = sub_7ef588(x22);
        x25 = (int64_t)(*(int32_t*)((char*)(call_6_2) + 0x90));
        x22 = (int64_t)RtWeakPtr_Resolve(x19);
        auto call_10_2 = sub_7ef588(x22);
        x8 = (int64_t)(*(int64_t*)((char*)(x24) + 0xfa8));
        x22 = (int64_t)(call_10_2);
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x24) + 0xfa8));
        }
        auto vcall_12_1 = x8->vfunc_3();
        x0 = (int64_t)(vcall_12_1);
        if (((int32_t)(*(uint8_t*)((char*)(x22) + 0xb8))) != 0) {
            auto call_13_1 = sub_1243d94(x0, (x22 + 8));
            x23 = (int64_t)(((int32_t)(call_13_1)));
        } else {
            x23 = 0;
        }
        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(uint8_t*)((char*)(arg0) + 0x38)))), (uint32_t)0U); // 0x8e3130
        nzcv = (((nzcv & 4u) != 0u)) ? arm64_sub_nzcv32((uint32_t)(((int32_t)x23)), (uint32_t)(0U)) : 0x0u; // 0x8e3134
        x24 = (int64_t)(call_15_1);
        x22 = (int64_t)RtWeakPtr_Resolve(x19);
        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(int8_t*)((char*)(x24) + 0x20)))), (uint32_t)1U); // 0x8e3194
        if ((((nzcv >> 3) & 1u) == (nzcv & 1u))) {
            x24 = (int64_t)RtWeakPtr_Resolve(x19);
            x25 = (int64_t)RtWeakPtr_Resolve(x19);
            *(int32_t*)((char*)(x24) + 0x20) = ((int32_t)(((int32_t)(((int32_t)((0xff000000 + (((int32_t)(*(int32_t*)((char*)(x25) + 0x20))) << 24))))) >> 24)));
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x38))) == 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x19);
            auto call_34_2 = sub_7ef588(x21);
            nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x23)), (uint32_t)1U); // 0x8e32bc
            x0 = (int64_t)(call_34_2);
            if ((((nzcv >> 3) & 1u) == (nzcv & 1u))) {
                sub_1243e68(x20, (x0 + 8), -1);
            } else {
                sub_123e78c(x20, *(int32_t*)((char*)(x0) + 0x90));
            }
        }
        x21 = (int64_t)(call_37_1);
        x20 = (int64_t)RtWeakPtr_Resolve(x19);
        auto vcall_41_2 = x20->vfunc_3(g_data_0x8e14e0);
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1)));
        nzcv = arm64_sub_nzcv64((uint64_t)(*(int64_t*)(vcall_41_2)), (uint64_t)(*(int64_t*)((char*)(vcall_41_2) + 0x8))); // 0x8e336c
        x0 = (int64_t)(vcall_41_2);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1));
        x21 = (int64_t)(*(int64_t*)(vcall_41_2));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_41_2) + 0x8));
        if ((nzcv & 4u) == 0u) {
            do {
                auto vcall_42_1 = x21->vfunc_5(x19, ((int32_t)x22));
                nzcv = arm64_sub_nzcv64((uint64_t)(x23), (uint64_t)((x21 + 48))); // 0x8e338c
                x0 = (int64_t)(vcall_42_1);
                x21 = (int64_t)((x21 + 48));
            } while ((nzcv & 4u) == 0u);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x8)), (uint32_t)1U); // 0x8e3398
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((nzcv & 4u) != 0u) {
            auto call_45_1 = sub_96c98c(x20);
            x0 = (int64_t)(call_45_1);
        }
        return x0;
        // 0x8e2fb4..0x8e3444: 292 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 64 basic blocks (13 unwind)
    }

    // helper @ 0xab20f8 (116 bytes, 29 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab20f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_1c = 0, local_8 = 0;
        *(__int128*)(&local_1c) = *(__int128*)((char*)(arg1) + 0x14);
        local_8 = (int64_t)(&vtable_Sexy_Delegate3_Sexy_Point_const_int_float);
        *(__int128*)(&local_10) = *(__int128*)((char*)(arg1) + 0x8);
        auto call_0_1 = sub_71bbb8(*(int64_t*)((char*)(arg0) + 0x3e8), &local_8);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0xab20f8..0xab216c: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xab216c (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab216c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_71bc14(*(int64_t*)((char*)(arg0) + 0x3e8));
        // 0xab216c..0xab2174: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc3f540 (348 bytes, 87 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3f540(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x10) == 0) {
            x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 24));
            *(int64_t*)((char*)(arg0) + 0x10) = x21;
            x0 = (int64_t)(call_5_1);
        }
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = (int64_t)((x21 + 0x40));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x48));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_c3f67c;
            x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x50));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_c3f63c;
                goto loc_c3f64c;
            }
            auto call_12_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_12_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_12_1);
            loc_c3f63c:
            auto call_13_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_13_1);
            loc_c3f64c:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_c3f67c:
        throw_length_error_0x5ac64c(sret_x8);
        // 0xc3f540..0xc3f69c: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0xc3f69c (636 bytes, 159 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3f69c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x220));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x218));
        if (x20 != x8) {
            x24 = (int64_t)((&local_8 | 1));
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            do {
                x9 = (int64_t)(*(int64_t*)(arg1));
                if (x9 != x25) {
                    x25 = (int64_t)(x9);
                    do {
                        x22 = (int64_t)RtWeakPtr_Resolve(x20);
                        sub_c3f540(x22, /* sret_x8= */ &local_8);
                        auto v8_3 = (((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x25)) >> 1) : *(int64_t*)((char*)(x25) + 0x8));
                        x2 = (int64_t)(((((local_8) & 1) == 0) ? ((uint64_t)(local_8) >> 1) : local_10));
                        x8 = (int64_t)(local_8);
                        x9 = (int64_t)(((uint64_t)(local_8) >> 1));
                        x10 = (int64_t)(*(uint8_t*)(x25));
                        if (x2 == v8_3) {
                            x1 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x25) + 0x10) : (x25 + 1)));
                            if ((((int32_t)x8) & 1) != 0) goto loc_c3f7e0;
                            if (x2 == 0) goto loc_c3f7f8;
                            x9 = (int64_t)((-x9));
                            x10 = (int64_t)(x24);
                            loc_c3f7b0: // loop header
                            if (((int32_t)(*(uint8_t*)(x10))) == ((int32_t)(*(uint8_t*)(x1)))) {
                                x1 = (int64_t)((x1 + 1));
                                x9 = (int64_t)((x9 + 1));
                                x10 = (int64_t)((x10 + 1));
                                if (x9 != 0) goto loc_c3f7b0;
                                goto loc_c3f7f8;
                            }
                        }
                        if ((((int32_t)x8) & 1) != 0) {
                            loc_c3f7ec:
                            operator_delete@plt(x22);
                        }
                        loc_c3f868:
                        x25 = (int64_t)((x25 + 24));
                    } while (x25 != *(int64_t*)((char*)(arg1) + 0x8));
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x220));
                }
                x20 = (int64_t)((x20 + 8));
            } while (x20 != x8);
        }
        x0 = 0;
        loc_c3f88c: // loop header
        return x0;
        loc_c3f7e0:
        if (x2 != 0) {
            auto call_18_1 = memcmp@plt();
            if (((int32_t)(call_18_1)) == 0) goto loc_c3f7f8;
            goto loc_c3f7ec;
        }
        loc_c3f7f8:
        x22 = (int64_t)RtWeakPtr_Resolve(x20);
        x22 = (int64_t)(*(uint8_t*)((char*)(x22) + 0x34));
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((int32_t)x22) == 0) goto loc_c3f8b8;
        goto loc_c3f868;
        loc_c3f8b8:
        x0 = 1;
        goto loc_c3f88c;
        // 0xc3f69c..0xc3f918: 159 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 39 basic blocks (1 unwind)
    }

    // helper @ 0xc3fd1c (392 bytes, 98 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3fd1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x218));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x220));
        s8 = (float)(0.0f);
        if (*(int64_t*)((char*)(x0) + 0x218) != *(int64_t*)((char*)(x0) + 0x220)) {
            do {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                auto call_5_2 = sub_c3fea4(x20);
                if (((call_5_2) & 1) == 0) {
                    x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    s8 = (float)((s8 + *(float*)((char*)(x20) + 0x28)));
                }
                auto call_11_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_11_1);
                x19 = (int64_t)((x19 + 8));
            } while (x22 != x19);
        }
        return d8;
        // 0xc3fd1c..0xc3fea4: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (3 unwind)
    }

    // helper @ 0xc3fea4 (204 bytes, 51 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3fea4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x20 == 0) {
            x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 24));
            *(int64_t*)((char*)(arg0) + 0x10) = x20;
        }
        x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x5c));
        return (((uint32_t)(((int32_t)x8)) >> 3) & 0x1);
        // 0xc3fea4..0xc3ff70: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0xc47bd4 (12 bytes, 3 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c47bd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((uint32_t)(((int32_t)(*(uint8_t*)((char*)(arg0) + 0x171)))) >> 1) & 0x1);
        // 0xc47bd4..0xc47be0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc49068 (16 bytes, 4 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c49068(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x170))) & 4) == 0);
        // 0xc49068..0xc49078: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc4ce98 (16 bytes, 4 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4ce98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc4ce98..0xc4cea8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc4cfe0 (780 bytes, 195 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4cfe0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_48 = 0, local_60 = 0, local_8 = 0;
        std::string sso_38 = "Sarcophagus";
        std::string sso_50 = "CamelSign";
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_0_1 = operator_new@plt(48);
        local_30 = (int64_t)((call_0_1 + 48));
        *(int64_t*)((char*)(call_0_1) + 0x10) = local_48;
        *(__int128*)(call_0_1) = *(__int128*)(&sso_38);
        *(int64_t*)((char*)(call_0_1) + 0x28) = local_60;
        *(__int128*)((char*)(call_0_1) + 0x18) = *(__int128*)(&sso_50);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(call_0_1);
        if ((((int32_t)(*(int32_t*)((char*)(x19) + 0x24))) & (1ULL << 1)) == 0) {
            x19 = 0;
        } else {
            x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 1088));
            if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x79))) != 0) {
                if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x7c))) - 3)))) > (uint64_t)(1)) goto loc_c4d188;
                sub_603560(sp, &local_20);
                auto call_8_2 = sub_c3f69c(arg0, sp);
                x19 = (int64_t)(((int32_t)(call_8_2)));
                if (x20 == 0) goto loc_c4d19c;
                x8 = (int64_t)(local_8);
                if (x8 == x20) goto loc_c4d190;
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x20 != x8);
                x0 = (int64_t)(local_0);
                goto loc_c4d194;
            }
            x19 = 0;
            loc_c4d19c:
            if (x20 == 0) goto loc_c4d1e8;
        }
        x0 = (int64_t)(x20);
        x8 = (int64_t)(local_28);
        if (x8 != x0) {
            x22 = (int64_t)(x8);
            do {
                x22 = (int64_t)((x22 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x22);
            } while (x20 != x8);
            x0 = (int64_t)(local_20);
        }
        operator_delete@plt(x0);
        loc_c4d1e8:
        return (((int32_t)x19) & 1);
        loc_c4d188:
        x19 = 1;
        goto loc_c4d19c;
        loc_c4d190:
        x0 = (int64_t)(x20);
        loc_c4d194:
        operator_delete@plt(x0);
        goto loc_c4d19c;
        // 0xc4cfe0..0xc4d2ec: 195 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 55 basic blocks (5 unwind)
    }

    // helper @ 0x1232644 (8 bytes, 2 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1232644(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0xe8) = farg0;
        return sub_12321e8(arg0);
        // 0x1232644..0x123264c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x166c274 (128 bytes, 32 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_166c274(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_1664e60();
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto vcall_1_1 = x19->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x18), 0);
            x1 = 0;
            x21 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
            if (((int32_t)((((int32_t)(vcall_1_1)) & 255))) != 1) {
                x1 = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
            }
            return sub_166c2f4(x19, x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x628)) + 0x178));
        }
        return 0.0f;
        // 0x166c274..0x166c2f4: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x166c2f4 (160 bytes, 40 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_166c2f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_130 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_98 = 0, local_c0 = 0, local_d0 = 0, local_e8 = 0;
        *(__int128*)(&local_70) = farg6;
        *(__int128*)(&local_80) = farg7;
        *(__int128*)(&local_50) = farg4;
        *(__int128*)(&local_60) = farg5;
        *(__int128*)(&local_30) = farg2;
        *(__int128*)(&local_40) = farg3;
        *(__int128*)(&local_10) = farg0;
        *(__int128*)(&local_20) = farg1;
        local_98 = (int64_t)(arg3);
        local_e8 = (int64_t)(&local_130);
        *(__int128*)(&local_c0) = *(__int128*)(&local_e8);
        *(__int128*)(&local_d0) = *(__int128*)((char*)(&local_e8) + 0x10);
        auto vcall_0_1 = arg0->vfunc_56(arg1, arg2, &local_c0);
        x0 = (int64_t)(vcall_0_1);
        return x0;
        // 0x166c2f4..0x166c394: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (28 slots of 0x238dc80) ---
    //   [0] 0x6dd684  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x6dd738  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x66bbc4  inherited, implemented by BasePowerup; introduced by Sexy::RtObject
    //   [3] 0x6de810  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x6dd740  own implementation (rendered above); introduced by GameObject
    //   [8] 0x6de734  own implementation (rendered above); introduced by GameObject
    //   [9] 0x66a57c  inherited, implemented by BasePowerup; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x64939c  inherited, implemented by BasePowerup; introduced by BasePowerup
    //   [14] 0x66b480  inherited, implemented by BasePowerup; introduced by BasePowerup
    //   [15] 0x6493a0  inherited, implemented by BasePowerup; introduced by BasePowerup
    //   [16] 0x6493a8  inherited, implemented by BasePowerup; introduced by BasePowerup
    //   [17] 0x6493b0  inherited, implemented by BasePowerup; introduced by BasePowerup
    //   [18] 0x6493b8  inherited, implemented by BasePowerup; introduced by BasePowerup
    //   [19] 0x66b00c  inherited, implemented by BasePowerup; introduced by BasePowerup
    //   [20] 0x66b014  inherited, implemented by BasePowerup; introduced by BasePowerup
    //   [21] 0x66b018  inherited, implemented by BasePowerup; introduced by BasePowerup
    //   [22] 0x66b01c  inherited, implemented by BasePowerup; introduced by BasePowerup
    //   [23] 0x66b064  inherited, implemented by BasePowerup; introduced by BasePowerup
    //   [24] 0x66b068  inherited, implemented by BasePowerup; introduced by BasePowerup
    //   [25] 0x66b06c  inherited, implemented by BasePowerup; introduced by BasePowerup
    //   [26] 0x66b124  inherited, implemented by BasePowerup; introduced by BasePowerup
    //   [27] 0x66b268  inherited, implemented by BasePowerup; introduced by BasePowerup
};
