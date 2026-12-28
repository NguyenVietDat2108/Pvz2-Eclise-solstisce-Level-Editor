// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PowerupFlickZombie | VTable: 0x24cf5b0 (28 virtual slots) | type_info 0x24cf690 | sizeof: 0xf0 (240 bytes)
// C++ name: PowerupFlickZombie
// Inheritance (RTTI primary bases): PowerupFlickZombie -> BasePowerup -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PowerupFlickZombie : public BasePowerup {
public:
    // Member Fields (11 RtClass / accessed offsets):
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
    int64_t ptr_e0; // +0xe0

    // vtable[0] @ 0x13c3400 (104 bytes, 26 instructions)
    // strings: ["PowerupFlickZombie"]
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2593930));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2593930) = call_1_1;
            auto call_1_2 = BasePowerup_getRtClass_0x669280();
            call_1_1->vfunc_8("PowerupFlickZombie", call_1_2, &PowerupFlickZombie_construct_0x13c3468);
            PowerupFlickZombie_registerClass_0x13c34bc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2593930));
        }
        return x0;
        // 0x13c3400..0x13c3468: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x13c3584 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x13c3584..0x13c358c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x13c4b10 (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_BasePowerup;
        if (((this->u8_c8) & 1) != 0) {
            operator_delete@plt(this->ptr_d8);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_powerupType);
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x13c4b10..0x13c4b60: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x13c3718 (272 bytes, 68 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        local_38 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_Sexy_Touch_const);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x13c3828);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x13c39ec);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_a9adb0(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_38, 4, sp, &local_8);
        auto call_0_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0x13c3718..0x13c3828: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x13c39f4 (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_ab20e8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), this);
        // 0x13c39f4..0x13c3a14: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[19] @ 0x13c3a14 (48 bytes, 12 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = BasePowerup_vfunc_19_0x66b00c(this);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(((int32_t)(arg1)))) != -1) {
            this->ptr_e0 = 0;
        }
        return x0;
        // 0x13c3a14..0x13c3a44: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[22] @ 0x13c3a44 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return BasePowerup_vfunc_22_0x66b01c(this);
        // 0x13c3a44..0x13c3a48: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x66a82c (292 bytes, 73 instructions, role=helper_d3, classCallers=11)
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

    // helper @ 0x66b270 (284 bytes, 71 instructions, role=helper_d3, classCallers=5)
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

    // helper @ 0x69fd48 (108 bytes, 27 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_69fd48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_69fdb4(arg0);
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            sub_c4c770(arg1, *(uint8_t*)((char*)(x0) + 0xa1));
            sub_c420d0(arg1, 2);
            sub_c420d0(arg1, 11);
            sub_c4bbb4(arg1, 0);
            return sub_69fee8(arg0, arg1);
        }
        return x0;
        // 0x69fd48..0x69fdb4: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x69fdb4 (308 bytes, 77 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_69fdb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x19) + 0x18) != x8) {
            x20 = 0;
            x22 = 0;
            x23 = 0xcf3cf3cf3cf3cf3d;
            do {
                auto call_2_1 = sub_5ab660(((x8 + x20) + 64), &local_10);
                if (((call_2_1) & 1) != 0) goto loc_69fe70;
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                x20 = (int64_t)((x20 + 168));
                x22 = (int64_t)((x22 + 1));
            } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - x8)) >> 3) * x23)) > (uint64_t)(x22));
        }
        x19 = 0;
        loc_69fe78:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        return x19;
        loc_69fe70:
        x19 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) + x20));
        goto loc_69fe78;
        // 0x69fdb4..0x69fee8: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x69fee8 (416 bytes, 104 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_69fee8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(arg0) + 0x18) != x8) {
            x20 = 0;
            x21 = 0;
            x23 = 0xcf3cf3cf3cf3cf3d;
            loc_69ff68: // loop header
            auto call_2_1 = sub_5ab660(((x8 + x20) + 64), &local_10);
            if (((call_2_1) & 1) == 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                x20 = (int64_t)((x20 + 168));
                x21 = (int64_t)((x21 + 1));
                if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - x8)) >> 3) * x23)) > (uint64_t)(x21)) goto loc_69ff68;
                goto loc_6a0018;
            }
            int64_t prev_x20_5 = x20;
            x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) + x20));
            x23 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0x10) + prev_x20_5) + 168));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            if ((x20 + 168) != x24) {
                do {
                    sub_6a1830(x20, (x20 + 168));
                    int64_t prev_x20_6 = x20;
                    x20 = (int64_t)((x20 + 168));
                    x21 = (int64_t)((prev_x20_6 + 168));
                } while (x21 != x24);
                x20 = (int64_t)(x21);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                if (x23 == x20) goto loc_6a0014;
            }
            do {
                x21 = (int64_t)((x23 - 168));
                if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x58))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x23) - 0x48));
                }
                RtWeakPtr_Reset_0x14d9154((x23 - 96));
                RtWeakPtr_Reset_0x14d9154((x23 - 104));
                x23 = (int64_t)(x21);
            } while (x20 != x23);
            loc_6a0014:
            *(int64_t*)((char*)(arg0) + 0x18) = x20;
        }
        loc_6a0018:
        auto call_12_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_12_1);
        return x0;
        // 0x69fee8..0x6a0088: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0x6a0088 (28 bytes, 7 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6a0088(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_69fdb4();
        return (call_0_1 != 0);
        // 0x6a0088..0x6a00a4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6a00a4 (48 bytes, 12 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6a00a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        float s0 = 0.0f;
        double d0 = 0.0;
        auto call_0_1 = sub_69fdb4();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            d0 = (double)(*(double*)((char*)(x0) + 0xc));
        } else {
            s0 = (float)(0.0f);
        }
        return x0;
        // 0x6a00a4..0x6a00d4: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x6a00d4 (348 bytes, 87 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6a00d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto call_0_1 = sub_69fdb4();
        x20 = (int64_t)(call_0_1);
        if (x20 != 0) {
            auto call_1_1 = sub_14d90fc(sret_x8, (x20 + 72));
            *(int64_t*)((sret_x8 + 0x8)) = 0;
            *(int64_t*)((char*)((sret_x8 + 0x8)) + 0x8) = 0;
            *(int64_t*)((char*)((sret_x8 + 0x8)) + 0x10) = 0;
            x0 = (int64_t)(call_1_1);
            x8 = (int64_t)((x20 + 0x50));
            x21 = (int64_t)((sret_x8 + 0x8));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_6a0164;
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x21) = *(__int128*)(x8);
            goto loc_6a01c0;
        }
        auto call_3_1 = sub_14d90e4(sret_x8, 0);
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x30) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x38) = 0;
        *(int32_t*)((char*)(sret_x8) + 0x40) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x18) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x20) = &vtable_Sexy_Delegate1_Zombie;
        *(int64_t*)((char*)(sret_x8) + 0x28) = 0;
        *(uint8_t*)((char*)(sret_x8) + 0x50) = 0;
        x0 = (int64_t)(call_3_1);
        loc_6a0200:
        return x0;
        loc_6a0164:
        x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x58));
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            x23 = (int64_t)(*(int64_t*)((char*)(x20) + 0x60));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_6a01ac;
                goto loc_6a01bc;
            }
            auto call_8_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x10) = x22;
            *(int64_t*)((char*)(sret_x8) + 0x18) = call_8_1;
            *(int64_t*)((char*)(sret_x8) + 0x8) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_8_1);
            loc_6a01ac:
            auto call_9_1 = memcpy@plt(x21, x23, x22);
            x0 = (int64_t)(call_9_1);
            loc_6a01bc:
            *(uint8_t*)((char*)(x21) + x22) = 0;
            loc_6a01c0:
            *(int64_t*)((char*)(sret_x8) + 0x20) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(sret_x8) + 0x34) = *(__int128*)((char*)(x20) + 0x7c);
            *(int64_t*)((char*)(sret_x8) + 0x20) = &vtable_Sexy_Delegate1_Zombie;
            *(__int128*)((char*)(sret_x8) + 0x28) = *(__int128*)((char*)(x20) + 0x70);
            *(int64_t*)((char*)(sret_x8) + 0x48) = *(int64_t*)((char*)(x20) + 0x90);
            *(uint8_t*)((char*)(sret_x8) + 0x50) = ((int32_t)(*(uint8_t*)((char*)(x20) + 0x98)));
            goto loc_6a0200;
        }
        throw_length_error_0x5ac64c(x21);
        // 0x6a00d4..0x6a0230: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x6a1830 (248 bytes, 62 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6a1830(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0;
        *(int64_t*)(arg0) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg1) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
        *(int64_t*)((char*)(arg0) + 0x18) = *(int64_t*)((char*)(arg1) + 0x18);
        *(int64_t*)((char*)(arg0) + 0x20) = *(int64_t*)((char*)(arg1) + 0x20);
        *(int64_t*)((char*)(arg0) + 0x28) = *(int64_t*)((char*)(arg1) + 0x28);
        *(int64_t*)((char*)(arg0) + 0x30) = *(int64_t*)((char*)(arg1) + 0x30);
        *(int32_t*)((char*)(arg0) + 0x38) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x38)));
        sub_14d91c8((arg0 + 64), (arg1 + 64));
        sub_14d91c8((arg0 + 72), (arg1 + 72));
        x21 = (int64_t)((arg0 + 0x50));
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(uint16_t*)(arg0) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x60)) = 0;
            *(int64_t*)((char*)(arg0) + 0x58) = 0;
        }
        sub_5c4644(arg0, 0);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)((arg1 + 80)) + 0x10);
        *(__int128*)(arg0) = *(__int128*)((arg1 + 80));
        *(int64_t*)((char*)((arg1 + 80)) + 0x8) = 0;
        *(int64_t*)((char*)((arg1 + 80)) + 0x10) = 0;
        *(int64_t*)((arg1 + 80)) = 0;
        *(__int128*)((char*)(arg0) + 0x7c) = *(__int128*)((char*)(arg1) + 0x7c);
        *(__int128*)((char*)(arg0) + 0x70) = *(__int128*)((char*)(arg1) + 0x70);
        *(int64_t*)((char*)(arg0) + 0x90) = *(int64_t*)((char*)(arg1) + 0x90);
        *(uint8_t*)((char*)(arg0) + 0x98) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x98)));
        *(uint16_t*)((char*)(arg0) + 0xa0) = ((int32_t)(*(uint16_t*)((char*)(arg1) + 0xa0)));
        return arg0;
        // 0x6a1830..0x6a1928: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x8e14e0 (4 bytes, 1 instructions, role=helper_d5, classCallers=12)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e14e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x8e14e0..0x8e14e4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8e2fb4 (1168 bytes, 292 instructions, role=helper_d4, classCallers=11)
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

    // helper @ 0xaada00 (220 bytes, 55 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aada00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_20 = 0;
        auto v0_1 = &vtable_std_function_func_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_std_allocator_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_bool_BoardRegion;
        auto call_0_2 = sub_aad2c0(arg0, arg1, sp);
        x0 = (int64_t)(local_20);
        x19 = (int64_t)(call_0_2);
        if (sp != x0) {
            if (x0 == 0) goto loc_aada74;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_aada70;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_aada70:
        ((auto(*)(...))(x8))(x0);
        loc_aada74:
        x0 = (int64_t)((x19 != 0));
        return x0;
        // 0xaada00..0xaadadc: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xc4d664 (16 bytes, 4 instructions, role=helper_d5, classCallers=8)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4d664(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0xb0))) == 8);
        // 0xc4d664..0xc4d674: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc52bfc (1088 bytes, 272 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c52bfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        double d1 = 0.0, d10 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_1c = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_1c = 14;
        sub_c5a1b8(&local_20, &local_1c);
        local_1c = 15;
        x8 = (int64_t)(local_28);
        x9 = (int64_t)(local_30);
        x10 = 15;
        x25 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x3));
        if ((uint64_t)(x8) < (uint64_t)(x9)) {
            *(int32_t*)(x8) = ((int32_t)x10);
            local_28 = (int64_t)((x8 + 0x4));
            x8 = (int64_t)((x8 + 0x4));
        } else {
            sub_c5a1b8(&local_20, &local_1c);
            x8 = (int64_t)(local_28);
            x9 = (int64_t)(local_30);
        }
        local_1c = 16;
        x10 = 16;
        if ((uint64_t)(x8) < (uint64_t)(x9)) {
            *(int32_t*)(x8) = ((int32_t)x10);
            local_28 = (int64_t)((x8 + 0x4));
            x8 = (int64_t)((x8 + 0x4));
        } else {
            sub_c5a1b8(&local_20, &local_1c);
            x8 = (int64_t)(local_28);
            x9 = (int64_t)(local_30);
        }
        local_1c = 17;
        x10 = 17;
        if ((uint64_t)(x8) < (uint64_t)(x9)) {
            *(int32_t*)(x8) = ((int32_t)x10);
            local_28 = (int64_t)((x8 + 0x4));
            x8 = (int64_t)((x8 + 0x4));
        } else {
            sub_c5a1b8(&local_20, &local_1c);
            x8 = (int64_t)(local_28);
            x9 = (int64_t)(local_30);
        }
        local_1c = 18;
        x10 = 18;
        if ((uint64_t)(x8) < (uint64_t)(x9)) {
            *(int32_t*)(x8) = ((int32_t)x10);
            local_28 = (int64_t)((x8 + 0x4));
            x8 = (int64_t)((x8 + 0x4));
        } else {
            sub_c5a1b8(&local_20, &local_1c);
            x8 = (int64_t)(local_28);
            x9 = (int64_t)(local_30);
        }
        local_1c = 19;
        x10 = 19;
        if ((uint64_t)(x8) < (uint64_t)(x9)) {
            *(int32_t*)(x8) = ((int32_t)x10);
            local_28 = (int64_t)((x8 + 0x4));
            x8 = (int64_t)((x8 + 0x4));
        } else {
            sub_c5a1b8(&local_20, &local_1c);
            x8 = (int64_t)(local_28);
            x9 = (int64_t)(local_30);
        }
        local_1c = 27;
        x10 = 27;
        if ((uint64_t)(x8) < (uint64_t)(x9)) {
            *(int32_t*)(x8) = ((int32_t)x10);
            local_28 = (int64_t)((x8 + 0x4));
            x8 = (int64_t)((x8 + 0x4));
        } else {
            sub_c5a1b8(&local_20, &local_1c);
            x8 = (int64_t)(local_28);
            x9 = (int64_t)(local_30);
        }
        local_1c = 44;
        x10 = 44;
        if ((uint64_t)(x8) < (uint64_t)(x9)) {
            *(int32_t*)(x8) = ((int32_t)x10);
            local_28 = (int64_t)((x8 + 0x4));
            x8 = (int64_t)((x8 + 0x4));
        } else {
            sub_c5a1b8(&local_20, &local_1c);
            x8 = (int64_t)(local_28);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        x22 = (int64_t)((x8 - x23));
        if (x22 != 0) {
            x26 = (int64_t)(((int64_t)(x22) >> 2));
            if (((uint64_t)(x26) >> 62) != 0) goto loc_c52fbc;
            auto call_23_1 = operator_new@plt(x22);
            local_10 = (int64_t)((call_23_1 + (x26 << 2)));
            x21 = (int64_t)(call_23_1);
            if (x22 < 1) goto loc_c52e08;
            memcpy@plt(x21, x23, x22);
            local_8 = (int64_t)((x21 + x22));
            x10 = (int64_t)((x21 + x22));
            x11 = (int64_t)(x21);
            goto loc_c52e10;
        }
        x10 = 0;
        x11 = 0;
        x21 = 0;
        loc_c52e10:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x258));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x250));
        if (((int32_t)(((uint64_t)((x8 - x9)) >> 4))) >= 1) {
            x21 = 0;
            x22 = 1;
            d10 = (double)(simd_splat_gpr(0x7f7fffff));
            loc_c52e40:
            x12 = (int64_t)(x10);
            if (x12 != x11) {
                x12 = (int64_t)(x11);
                loc_c52e50: // loop header
                if (x21 != *(int32_t*)(x12)) {
                    x12 = (int64_t)((x12 + 4));
                    if (x10 != x12) goto loc_c52e50;
                }
            }
            if (x10 == x12) {
                if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + x21))) != 0) {
                    *(double*)((char*)(x9) + (x21 << 4)) = d10;
                    *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = ((int32_t)x22);
                    *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + x21) = 0;
                    sub_c4bc48(arg0, ((int32_t)x21));
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x258));
                    x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x250));
                }
            }
            x21 = (int64_t)((x21 + 1));
            if (x21 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((x8 - x9)) >> 4)))))) goto loc_c52e3c;
            x11 = (int64_t)(x21);
        }
        if (x11 != 0) {
            local_8 = (int64_t)(x11);
            operator_delete@plt(x21);
        }
        if (((int32_t)x25) != 0) {
            ZombieAnimRig* props_42_1 = Zombie_GetAnimRig_0x6de754(arg0);
            sub_8ddfcc(props_42_1, 1);
        }
        double fv43_1 = simd_pack_f32x2((*(float*)((char*)(arg0) + 0x1c) - *(float*)((char*)(arg1) + 0x4)), (*(float*)((char*)(arg0) + 0x20) - *(float*)((char*)(arg1) + 0x8)));
        float fv43_2 = ((*(float*)((char*)(arg0) + 0x18) - *(float*)(arg1)) * (*(float*)((char*)(arg0) + 0x18) - *(float*)(arg1)));
        float vl43_3_x = ((*(float*)((char*)(arg0) + 0x1c) - *(float*)((char*)(arg1) + 0x4)) * (*(float*)((char*)(arg0) + 0x1c) - *(float*)((char*)(arg1) + 0x4)));
        float vl43_4_y = ((*(float*)((char*)(arg0) + 0x20) - *(float*)((char*)(arg1) + 0x8)) * (*(float*)((char*)(arg0) + 0x20) - *(float*)((char*)(arg1) + 0x8)));
        nzcv = arm64_fcmp_nzcv(sqrtf(((fv43_2 + simd_pack_f32x2(vl43_3_x, vl43_4_y)) + vl43_4_y)), sqrtf(((fv43_2 + simd_pack_f32x2(vl43_3_x, vl43_4_y)) + vl43_4_y))); // 0xc52f18
        s0 = (float)(sqrtf(((fv43_2 + simd_pack_f32x2(vl43_3_x, vl43_4_y)) + vl43_4_y)));
        s1 = (float)(((fv43_2 + simd_pack_f32x2(vl43_3_x, vl43_4_y)) + vl43_4_y));
        if __overflow(s0, s0) {
            auto call_44_1 = sqrtf@plt(d1);
            s0 = (float)(call_44_1);
        }
        nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0xc52f2c
        *(int64_t*)((char*)(arg0) + 0x1c0) = *(int64_t*)(arg1);
        float prev_s0_45_1 = s0;
        s0 = (float)(((s0 != 0.0f) ? s0 : 1.0f)); // 0xc52f40
        *(float*)((char*)(arg0) + 0x1cc) = (s0 / farg0);
        *(int32_t*)((char*)(arg0) + 0x1c8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
        *(float*)((char*)(arg0) + 0x1d0) = ((s0 / farg0) * farg1);
        arg0->vfunc_178();
        sub_c3d428(arg0, 8, 0);
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            local_28 = (int64_t)(x0);
            auto call_46_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_46_1);
        }
        return x0;
        loc_c52e08:
        x10 = (int64_t)(x21);
        x11 = (int64_t)(x21);
        goto loc_c52e10;
        loc_c52e3c: // loop header
        x10 = (int64_t)(local_8);
        x11 = (int64_t)(local_0);
        goto loc_c52e40;
        loc_c52fbc:
        throw_length_error_0x5ac8b8(sp);
        // 0xc52bfc..0xc5303c: 272 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 67 basic blocks (9 unwind)
    }

    // helper @ 0xc567d8 (304 bytes, 76 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c567d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0;
        x19 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x172))) & (1ULL << 2)) == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x1f))) == 0) {
                if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x22))) == 0) {
                    if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x3c))) == 0) {
                        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x3a))) == 0) {
                            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x24))) & (1ULL << 1)) != 0) goto loc_c56854;
                        }
                    }
                }
            }
        }
        x19 = 0;
        loc_c56830: // loop header
        return ((int32_t)x19);
        loc_c56854:
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 1088));
        x19 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x19) + 0x228))) != 0));
        goto loc_c56830;
        // 0xc567d8..0xc56908: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // helper @ 0xc5a1b8 (324 bytes, 81 instructions, role=helper_d4, classCallers=15)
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

    // helper @ 0x123264c (180 bytes, 45 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123264c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f;
        double d1 = 0.0;
        nzcv = arm64_fcmp_nzcv(fabsf(*(float*)(arg1)), 0.0001f); // 0x1232670
        x0 = (int64_t)(arg0);
        s0 = (float)(*(float*)((char*)(arg1) + 0x4));
        s1 = (float)(*(float*)(arg1));
        s2 = (float)(0.0001f);
        if (fabsf(s1) < s2) {
            nzcv = arm64_fcmp_nzcv(fabsf(s0), s2); // 0x123267c
            if (fabsf(s0) < s2) {
                return x0;
            }
        }
        nzcv = arm64_fcmp_nzcv(sqrtf(((s1 * s1) + (s0 * s0))), sqrtf(((s1 * s1) + (s0 * s0)))); // 0x12326a0
        float prev_s0_3 = s0;
        s0 = (float)(sqrtf(((s1 * s1) + (s0 * s0))));
        s1 = (float)(((s1 * s1) + (prev_s0_3 * prev_s0_3)));
        if __overflow(s0, s0) {
            auto call_4_1 = sqrtf@plt(d1);
            s0 = (float)(call_4_1);
        }
        nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0x12326b4
        s1 = (float)(*(float*)(arg1));
        if (s0 != 0.0f) {
            s0 = (float)((*(float*)((char*)(arg1) + 0x4) / s0));
        } else {
            s0 = (float)(*(float*)((char*)(arg1) + 0x4));
        }
        auto call_8_1 = atan2f@plt((-s0));
        nzcv = arm64_fcmp_nzcv(call_8_1, 0.0f); // 0x12326e0
        s0 = (float)(((call_8_1 < 0.0f) ? (call_8_1 + 6.2831855f) : call_8_1)); // 0x12326ec
        *(float*)((char*)(arg0) + 0xe8) = s0;
        return sub_12321e8(arg0, s0, (call_8_1 + 6.2831855f));
        // 0x123264c..0x1232700: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x13c3394 (4 bytes, 1 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13c3394(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x13c3394..0x13c3398: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13c3398 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto PowerupFlickZombie_getRtClass_0x13c3398(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2593930));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2593930) = call_1_1;
            auto call_1_2 = BasePowerup_getRtClass_0x669280();
            call_1_1->vfunc_8("PowerupFlickZombie", call_1_2, &PowerupFlickZombie_construct_0x13c3468);
            PowerupFlickZombie_registerClass_0x13c34bc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2593930));
        }
        return x0;
        // 0x13c3398..0x13c3400: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13c3468 (84 bytes, 21 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    auto PowerupFlickZombie_construct_0x13c3468(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(240);
        sub_66a4d0();
        *(int64_t*)(call_0_1) = &vtable_PowerupFlickZombie;
        *(int64_t*)((char*)(call_0_1) + 0xe0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xe8) = 0;
        return call_0_1;
        // 0x13c3468..0x13c34bc: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x13c34bc (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto PowerupFlickZombie_registerClass_0x13c34bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PowerupFlickZombie";
                auto vcall_2_1 = x0->vfunc_5(sp, &PowerupFlickZombie_buildSymbols_0x13c358c, 240, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x13c34bc..0x13c3584: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x13c358c (396 bytes, 99 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto PowerupFlickZombie_buildSymbols_0x13c358c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2593930));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2593930) = call_1_1;
            auto call_1_2 = BasePowerup_getRtClass_0x669280();
            call_1_1->vfunc_8("PowerupFlickZombie", call_1_2, &PowerupFlickZombie_construct_0x13c3468);
            PowerupFlickZombie_registerClass_0x13c34bc();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2593930));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2593930));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2593930) = call_3_1;
            auto call_3_2 = BasePowerup_getRtClass_0x669280();
            call_3_1->vfunc_8("PowerupFlickZombie", call_3_2, &PowerupFlickZombie_construct_0x13c3468);
            PowerupFlickZombie_registerClass_0x13c34bc();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2593930));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "BasePowerup";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x13c358c..0x13c3718: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x13c3828 (452 bytes, 113 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13c3828(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0;
        int64_t local_0 = 0, local_4 = 0;
        auto call_0_1 = sub_66ad58(arg0, 0);
        x0 = 0;
        if ((((int32_t)(((int32_t)(call_0_1)))) & 1) == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
            if (x8 == 0) {
                if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x30))) == 0) goto loc_13c38a8;
            }
            if (*(int64_t*)(arg1) == x8) {
                x0 = 1;
                x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x30));
                if ((uint64_t)(((int32_t)(x8))) > (uint64_t)(4)) goto loc_13c39c0;
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c3d9a0) + (x8 << 2)) + g_data_0x1c3d9a0)))))) { // jump table @ 0x1c3d9a0
                    case 0: goto loc_13c38a8;
                    case 1: goto loc_13c38ec;
                    case 2: goto loc_13c39c0;
                    case 3: goto loc_13c3954;
                    case 4: goto loc_13c39b8;
                    default: goto loc_13c39c0;
                }
                loc_13c38a8:
                *(int64_t*)((char*)(arg0) + 0xe0) = *(int64_t*)(arg1);
                auto call_6_1 = sub_6d0e18(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(arg1) + 0x10));
                auto call_6_2 = sub_6d0e18(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(arg1) + 0x14));
                *(float*)((char*)(arg0) + 0xe8) = ((float)((int32_t)(((int32_t)(call_6_1)))));
                *(float*)((char*)(arg0) + 0xec) = ((float)((int32_t)(((int32_t)(call_6_2)))));
                goto loc_13c39bc;
            }
            x0 = 0;
        }
        loc_13c39c0:
        return x0;
        loc_13c38ec:
        auto call_8_1 = sub_6d0e18(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(arg1) + 0x10));
        auto call_8_2 = sub_6d0e18(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(arg1) + 0x14));
        *(float*)(&local_0) = (((float)((int32_t)(((int32_t)(call_8_1))))) - *(float*)((char*)(arg0) + 0xe8));
        *(float*)(&local_4) = (((float)((int32_t)(((int32_t)(call_8_2))))) - *(float*)((char*)(arg0) + 0xec));
        float fv8_3 = ((((float)((int32_t)(((int32_t)(call_8_1))))) - *(float*)((char*)(arg0) + 0xe8)) * (((float)((int32_t)(((int32_t)(call_8_1))))) - *(float*)((char*)(arg0) + 0xe8)));
        float fv8_4 = ((((float)((int32_t)(((int32_t)(call_8_2))))) - *(float*)((char*)(arg0) + 0xec)) * (((float)((int32_t)(((int32_t)(call_8_2))))) - *(float*)((char*)(arg0) + 0xec)));
        nzcv = arm64_fcmp_nzcv((fv8_3 + fv8_4), 10000.0f); // 0x13c393c
        if ((fv8_3 + fv8_4) > 10000.0f) {
            sub_13c3a48(arg0, sp);
        }
        loc_13c39bc:
        x0 = 1;
        goto loc_13c39c0;
        loc_13c3954:
        auto call_10_1 = sub_6d0e18(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(arg1) + 0x10));
        auto call_10_2 = sub_6d0e18(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(arg1) + 0x14));
        *(float*)(&local_0) = (((float)((int32_t)(((int32_t)(call_10_1))))) - *(float*)((char*)(arg0) + 0xe8));
        *(float*)(&local_4) = (((float)((int32_t)(((int32_t)(call_10_2))))) - *(float*)((char*)(arg0) + 0xec));
        float fv10_3 = ((((float)((int32_t)(((int32_t)(call_10_1))))) - *(float*)((char*)(arg0) + 0xe8)) * (((float)((int32_t)(((int32_t)(call_10_1))))) - *(float*)((char*)(arg0) + 0xe8)));
        float fv10_4 = ((((float)((int32_t)(((int32_t)(call_10_2))))) - *(float*)((char*)(arg0) + 0xec)) * (((float)((int32_t)(((int32_t)(call_10_2))))) - *(float*)((char*)(arg0) + 0xec)));
        nzcv = arm64_fcmp_nzcv((fv10_3 + fv10_4), 625.0f); // 0x13c39a4
        if ((fv10_3 + fv10_4) > 625.0f) {
            sub_13c3a48(arg0, sp);
        }
        loc_13c39b8:
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        goto loc_13c39bc;
        // 0x13c3828..0x13c39ec: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x13c39ec (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13c39ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        return;
        // 0x13c39ec..0x13c39f4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13c3a48 (3444 bytes, 861 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13c3a48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f, s15 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d9 = 0.0, d14 = 0.0, d15 = 0.0;
        int64_t local_100 = 0, local_108 = 0, local_118 = 0, local_158 = 0, local_160 = 0, local_168 = 0, local_1a0 = 0, local_1a8 = 0, local_24 = 0, local_3c = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_74 = 0, local_78 = 0, local_7c = 0, local_80 = 0, local_90 = 0, local_a8 = 0, local_b0 = 0, local_d0 = 0, local_d4 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0, local_m10 = 0, local_m18 = 0, local_m48 = 0, local_m50 = 0, local_m54 = 0, local_m58 = 0, local_m5c = 0, local_m60 = 0;
        local_e8 = 0;
        local_f0 = 0;
        float vl0_1_y = (*(float*)((char*)((arg0 + 0xe8)) + 0x4) + *(float*)((char*)(arg1) + 0x4));
        *(float*)(&local_m60) = (*(float*)((arg0 + 0xe8)) + *(float*)(arg1));
        *(float*)(&local_m5c) = vl0_1_y;
        sub_13c47bc(arg0, (arg0 + 0xe8), &local_m60, &local_e8, simd_pack_f32x2((*(float*)((arg0 + 0xe8)) + *(float*)(arg1)), vl0_1_y), *(double*)(arg1));
        auto call_0_3 = ZombieTosserSubSystem_getRtClass_0x69e624();
        auto call_0_4 = sub_aab864(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_0_3);
        x0 = (int64_t)(call_0_4);
        x8 = (int64_t)(local_e8);
        x9 = (int64_t)(local_f0);
        x19 = 0x2593760;
        x20 = (int64_t)(arg1);
        x22 = (int64_t)(__tp_idr_el0());
        x23 = (int64_t)(arg0);
        x24 = (int64_t)(call_0_4);
        if (x9 == x8) {
            if (x8 != x9) {
                loc_13c3aec: // loop header
                auto call_2_1 = sub_66ad58(x23, 1);
                if (((call_2_1) & 1) != 0) {
                    sub_66a82c(x23);
                }
                auto call_4_1 = sub_66b270(x23);
                *(int64_t*)((char*)(x23) + 0xe0) = 0;
                x0 = (int64_t)(call_4_1);
                x8 = (int64_t)(local_e8);
            }
            loc_13c3b14: // loop header
            if (x8 != 0) {
                local_f0 = (int64_t)(x8);
                auto call_6_1 = operator_delete@plt(x8);
                x0 = (int64_t)(call_6_1);
            }
            return x0;
        }
        local_58 = (int64_t)((&local_m60 | 1));
        local_50 = (int64_t)(((char*)(&local_158) + 8));
        local_48 = (int64_t)(((char*)(&local_158) + 40));
        local_68 = (int64_t)(((char*)(&local_100) + 8));
        local_60 = (int64_t)(((char*)(&local_100) + 40));
        local_40 = (int64_t)((&local_158 | 1));
        local_a8 = (int64_t)(((char*)(&local_m60) + 8));
        *(float*)(&local_3c) = 850.0f;
        local_80 = (int64_t)(&vtable_Sexy_Delegate1_Zombie);
        x21 = (int64_t)(((char*)(&local_m60) + 40));
        x25 = (int64_t)(&local_m60);
        x27 = 0;
        s9 = (float)(76.0f);
        s11 = (float)(0.5f);
        s13 = (float)(150.0f);
        s14 = (float)(64.0f);
        s15 = (float)(-64.0f);
        do {
            x26 = (int64_t)(*(int64_t*)((char*)(x8) + (x27 << 3)));
            s12 = (float)(*(float*)((char*)(*(int64_t*)((char*)(x8) + (x27 << 3))) + 0x20));
            if ((((int32_t)(*(uint8_t*)((char*)(x26) + 0x68))) & (1ULL << 2)) == 0) {
                x26->vfunc_20(/* sret_x8= */ &local_m60);
                *(int32_t*)((char*)(x26) + 0x58) = ((int32_t)(local_m60));
                *(int32_t*)((char*)(x26) + 0x5c) = ((int32_t)(local_m5c));
                local_7c = (int64_t)(((int32_t)(local_m5c)));
                *(int32_t*)((char*)(x26) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x26) + 0x68))) | 4)));
                *(int32_t*)((char*)(x26) + 0x60) = ((int32_t)(local_m58));
                *(int32_t*)((char*)(x26) + 0x64) = ((int32_t)(local_m54));
                x8 = (int64_t)(local_m58);
                x9 = (int64_t)(local_m54);
                x23 = (int64_t)(local_m60);
            } else {
                local_7c = (int64_t)(((int32_t)(*(int32_t*)((char*)(x26) + 0x5c))));
                x8 = (int64_t)(*(int32_t*)((char*)(x26) + 0x60));
                x9 = (int64_t)(*(int32_t*)((char*)(x26) + 0x64));
                x23 = (int64_t)(*(int32_t*)((char*)(x26) + 0x58));
            }
            float fv13_1 = ((*(float*)(x20) * *(float*)(x20)) + (*(float*)((char*)(x20) + 0x4) * *(float*)((char*)(x20) + 0x4)));
            local_78 = (int64_t)(((int32_t)(((((int32_t)x8) >= 0) ? ((int32_t)x8) : (((int32_t)x8) + 1)))));
            nzcv = arm64_fcmp_nzcv(sqrtf(fv13_1), sqrtf(fv13_1)); // 0x13c3c80
            local_74 = (int64_t)(((int32_t)(((((int32_t)x9) >= 0) ? ((int32_t)x9) : (((int32_t)x9) + 1)))));
            s0 = (float)(sqrtf(fv13_1));
            s1 = (float)(fv13_1);
            if __overflow(s0, s0) {
                auto call_14_1 = sqrtf@plt(d1);
                s0 = (float)(call_14_1);
            }
            nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0x13c3c98
            s10 = (float)(*(float*)(x20));
            if (s0 != 0.0f) {
                s8 = (float)((*(float*)((char*)(x20) + 0x4) / s0));
                s10 = (float)((s10 / s0));
            } else {
                s8 = (float)(*(float*)((char*)(x20) + 0x4));
            }
            auto vcall_18_1 = x26->vfunc_105();
            if (((vcall_18_1) & 1) != 0) {
                nzcv = arm64_fcmp_nzcv(s10, 0.0f); // 0x13c3cc8
                if (s10 == 0.0f) goto loc_13c3d0c;
                nzcv = arm64_fcmp_nzcv(sqrtf(((s10 * s10) + 0.0f)), sqrtf(((s10 * s10) + 0.0f))); // 0x13c3ce0
                s0 = (float)(sqrtf(((s10 * s10) + 0.0f)));
                s1 = (float)(((s10 * s10) + 0.0f));
                if __overflow(s0, s0) goto loc_13c3d1c;
                nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0x13c3ce8
                if (s0 == 0.0f) goto loc_13c3d2c;
                loc_13c3cf0: // loop header
                s8 = (float)((0.0f / s0));
                s10 = (float)((s10 / s0));
            }
            nzcv = arm64_fcmp_nzcv(s10, s11); // 0x13c3cfc
            if (s10 > s11) {
                loc_13c3d04: // loop header
                d0 = (double)(d14);
            } else {
                loc_13c3d38:
                nzcv = arm64_fcmp_nzcv(s10, -0.5f); // 0x13c3d3c
                *(__int128*)(&local_b0) = 0.0f;
                d0 = (double)(d15);
                if (s10 >= -0.5f) goto loc_13c3d54;
            }
            loc_13c3d50:
            *(__int128*)(&local_b0) = d0;
            loc_13c3d54:
            nzcv = arm64_fcmp_nzcv(s8, s11); // 0x13c3d54
            d0 = (double)(d9);
            if (s8 <= s11) {
                nzcv = arm64_fcmp_nzcv(s8, -0.5f); // 0x13c3d64
                s0 = (float)(0.0f);
                if (s8 < -0.5f) {
                    s0 = (float)(*(float*)((char*)(x22) + 0xa44));
                }
            }
            *(__int128*)(&local_90) = d0;
            auto call_33_1 = sub_c4d588(x26);
            nzcv = arm64_fcmp_nzcv(s10, 0.0f); // 0x13c3d80
            if (((int32_t)((((int32_t)((s10 > 0.0f))) & ((int32_t)(call_33_1))))) == 1) {
                auto vcall_34_1 = x26->vfunc_96();
                if (((vcall_34_1) & 1) != 0) {
                    sub_69fd48(x24, x26);
                    *(float*)(&local_158) = (*(float*)((char*)(x26) + 0x18) + *(float*)(&local_3c));
                    *(float*)(&local_160) = fmaxf(*(float*)((char*)(x26) + 0x20), s13);
                    sub_c52bfc(x26, &local_158, 400.0f, -1120.0f, *(float*)(&local_3c));
                    local_m60 = 0;
                    local_m58 = 0;
                    local_m50 = 0;
                    auto call_35_3 = operator_new@plt(32);
                    local_m50 = (int64_t)(call_35_3);
                    *(__int128*)(x25) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
                    *(__int128*)((char*)(call_35_3) + 0xf) = *(__int128*)((char*)("Play_UI_PowerUp_Flick_Secondary") + 0xf);
                    *(__int128*)(call_35_3) = *(__int128*)("Play_UI_PowerUp_Flick_Secondary");
                    *(uint8_t*)((char*)(call_35_3) + 0x1f) = 0;
                    sub_10b0608(x26, &local_m60, 0.0f);
                    if (((local_m60) & 1) != 0) {
                        operator_delete@plt(local_m50);
                    }
                    auto vcall_37_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x69e620);
                    *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
                    x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
                    x22 = (int64_t)(*(int64_t*)(vcall_37_1));
                    int64_t prev_x23_37 = x23;
                    x23 = (int64_t)(*(int64_t*)((char*)(vcall_37_1) + 0x8));
                    x24 = (int64_t)(((int32_t)prev_x23_37));
                    x27 = (int64_t)(*(int64_t*)(0x2513070));
                    if (x22 != x23) {
                        do {
                            x22->vfunc_5(4);
                            x22 = (int64_t)((x22 + 48));
                        } while (x23 != x22);
                        x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x50));
                    }
                    *(int32_t*)((char*)(x27) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                    x23 = (int64_t)(((int32_t)x24));
                    if ((((int32_t)x8) - 1) != 0) goto loc_13c43d8;
                    sub_96c98c(x27);
                    goto loc_13c43d8;
                }
            }
            local_24 = (int64_t)(((int32_t)x23));
            RtWeakPtr_InitNull_0x14d90dc(&local_e0);
            RtWeakPtr_CopyAssign_0x14d920c(&local_e0, (*(int64_t*)((char*)(*(int64_t*)(x19)) + 0x9a8) + 984));
            auto call_42_3 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_42_3, &local_e0, /* sret_x8= */ &local_m60);
            auto call_42_5 = RtWeakPtr_IsNull_0x14d926c(&local_m60);
            int64_t prev_x19_42 = x19;
            x19 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x19)) + 0x9a8)) + 0x448));
            x23 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(prev_x19_42)) + 0x9a8)) + 0x444));
            x24 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(prev_x19_42)) + 0x9a8)) + 0x44c));
            x25 = (int64_t)(prev_x19_42);
            x27 = (int64_t)(call_42_3);
            x28 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(prev_x19_42)) + 0x9a8)) + 0x440));
            if (((call_42_5) & 1) == 0) {
                auto call_43_1 = RtWeakPtr_GetTableId_0x14d9178(&local_m60);
                auto call_43_2 = RtObjectIdMgr_GetTable_0x14f31a4(x27, ((int32_t)(call_43_1)));
                x0 = (int64_t)(call_43_2);
                if (x0 != 0) {
                    auto call_44_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_m60);
                    x22 = (int64_t)(call_44_1);
                    goto loc_13c3f54;
                }
            }
            x22 = 0;
            loc_13c3f54:
            RtWeakPtr_Reset_0x14d9154(&local_m60);
            RtWeakPtr_Reset_0x14d9154(&local_e0);
            double fv46_3 = simd_pack_f32x2((*(float*)(&local_b0) + *(float*)((char*)(x26) + 0x18)), (*(float*)(&local_90) + *(float*)((char*)(x26) + 0x1c)));
            *(float*)(&local_d0) = (*(float*)(&local_b0) + *(float*)((char*)(x26) + 0x18));
            *(float*)(&local_d4) = (*(float*)(&local_90) + *(float*)((char*)(x26) + 0x1c));
            *(float*)(&local_d8) = (*(float*)((char*)(x26) + 0x20) + 0.0f);
            sub_14d90e4(&local_m60, 0, fv46_3, (*(float*)((char*)(x26) + 0x20) + 0.0f), 0.0f, *(__int128*)(&local_90));
            *(int64_t*)(local_a8) = 0;
            *(int64_t*)((char*)(local_a8) + 0x8) = 0;
            *(int64_t*)((char*)(local_a8) + 0x10) = 0;
            *(int64_t*)(x21) = 0;
            *(int64_t*)((char*)(x21) + 0x8) = 0;
            *(int32_t*)((char*)(x21) + 0x18) = 0;
            *(int64_t*)((char*)(x21) + 0x10) = 0;
            local_m10 = 0;
            auto call_46_5 = sub_c4d588(x26);
            x22 = (int64_t)(*(int32_t*)((char*)(x22) + 0x78));
            if (((call_46_5) & 1) != 0) {
                auto call_47_1 = sub_6a00a4(x27, x26);
                *(float*)(&local_d0) = (*(__int128*)(&local_b0) + call_47_1);
                *(float*)(&local_d4) = (*(__int128*)(&local_90) + s1);
                *(float*)(&local_d8) = (s2 + 0.0f);
                sub_6a00d4(x27, x26, (*(__int128*)(&local_b0) + call_47_1), (*(__int128*)(&local_90) + s1), (s2 + 0.0f), 0.0f, /* sret_x8= */ &local_158);
                sub_14d91c8(&local_m60, &local_158);
                local_b0 = (int64_t)(((int32_t)x23));
                x23 = (int64_t)(((int32_t)x24));
                x24 = (int64_t)(x20);
                if (((local_m58) & 1) == 0) {
                    local_m58 = 0;
                    x20 = (int64_t)(x21);
                } else {
                    *(uint8_t*)(local_m48) = 0;
                    local_m50 = 0;
                    x20 = (int64_t)(x21);
                }
                sub_5c4644(x21, 0);
                *(int64_t*)((char*)(local_50) + 0x8) = 0;
                *(int64_t*)((char*)(local_50) + 0x10) = 0;
                *(int64_t*)(local_50) = 0;
                *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(local_50) + 0x10);
                *(__int128*)(x21) = *(__int128*)(local_50);
                *(__int128*)((char*)(x20) + 0xc) = *(__int128*)((char*)(local_48) + 0xc);
                *(__int128*)(x20) = *(__int128*)(local_48);
                local_m18 = (int64_t)(local_1a0);
                local_m10 = (int64_t)(((int32_t)(local_1a8)));
                RtWeakPtr_Reset_0x14d9154(&local_158);
                sub_69fd48(x27, x26);
                int64_t prev_x20_50 = x20;
                x20 = (int64_t)(x24);
                x21 = (int64_t)(prev_x20_50);
                int64_t prev_x23_50 = x23;
                x23 = (int64_t)(local_b0);
                x24 = (int64_t)(((int32_t)prev_x23_50));
            }
            nzcv = arm64_fcmp_nzcv(*(float*)(&local_d0), ((float)((int32_t)x28))); // 0x13c40c4
            s0 = (float)(((float)((int32_t)x28)));
            s1 = (float)(*(float*)(&local_d0));
            if (s1 >= s0) {
                nzcv = arm64_fcmp_nzcv(s1, ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x19) + ((int32_t)x28)))) + ((int32_t)x22)))))))); // 0x13c40d8
                s0 = (float)(((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x19) + ((int32_t)x28)))) + ((int32_t)x22))))))));
                if (s1 <= s0) goto loc_13c40e4;
            }
            *(float*)(&local_d0) = s0;
            loc_13c40e4:
            auto call_54_1 = sub_aada00(*(int64_t*)((char*)(*(int64_t*)(x25)) + 0x9a8), &local_d0);
            x25 = (int64_t)(&local_m60);
            x27 = (int64_t)(((int32_t)(call_54_1)));
            x28 = (int64_t)(call_54_4);
            x19 = (int64_t)RtWeakPtr_Resolve((x26 + 1088));
            x22 = (int64_t)(*(uint8_t*)((char*)(x22) + 0x22b));
            if ((((int32_t)x27) & 1) != 0) {
                if (((int32_t)x22) == 0) goto loc_13c41d4;
                auto call_60_1 = sub_c3e430(x26);
                if (((call_60_1) & 1) == 0) goto loc_13c41d4;
            }
            nzcv = arm64_fcmp_nzcv(*(float*)(&local_d4), ((float)((int32_t)x23))); // 0x13c4194
            s0 = (float)(*(float*)(&local_d4));
            s1 = (float)(((float)((int32_t)x23)));
            if (s0 < s1) {
                do {
                    nzcv = arm64_fcmp_nzcv((s0 + s9), s1); // 0x13c41a0
                    s0 = (float)((s0 + s9));
                } while (s0 < s1);
                *(float*)(&local_d4) = s0;
            }
            nzcv = arm64_fcmp_nzcv(s0, ((float)((int32_t)(((int32_t)((((int32_t)x24) + ((int32_t)x23)))))))); // 0x13c41b4
            s1 = (float)(((float)((int32_t)(((int32_t)((((int32_t)x24) + ((int32_t)x23))))))));
            if (s0 > s1) {
                do {
                    nzcv = arm64_fcmp_nzcv((s0 + *(float*)((char*)(x8) + 0xa44)), s1); // 0x13c41c8
                    s0 = (float)((s0 + *(float*)((char*)(x8) + 0xa44)));
                } while (s0 > s1);
                *(float*)(&local_d4) = s0;
            }
            loc_13c41d4:
            auto call_68_1 = ZombieTosserSubSystem_getRtClass_0x69e624();
            auto call_68_2 = sub_aab864(*(int64_t*)((char*)(*(int64_t*)(x19)) + 0x9a8), call_68_1);
            sub_14d90fc(&local_100, &local_m60);
            *(int64_t*)((char*)(local_68) + 0x8) = 0;
            *(int64_t*)((char*)(local_68) + 0x10) = 0;
            *(int64_t*)(local_68) = 0;
            x0 = (int64_t)(local_68);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x19)) + 0x9a8));
            x27 = (int64_t)(call_68_2);
            if (((local_m58) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(local_a8) + 0x10);
                *(__int128*)(x0) = *(__int128*)(local_a8);
            } else {
                x28 = (int64_t)(local_m50);
                if ((uint64_t)(x28) >= (uint64_t)(-16)) goto loc_13c4600;
                x23 = (int64_t)(local_m48);
                if ((uint64_t)(x28) < (uint64_t)(23)) {
                    local_108 = (int64_t)(((int32_t)((x28 << 1))));
                    if (x28 != 0) goto loc_13c4274;
                    goto loc_13c4284;
                }
                auto call_74_1 = operator_new@plt(((x28 + 16) & 0xfffffffffffffff0));
                local_108 = (int64_t)((((x28 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_74_1);
                x24 = (int64_t)(((x28 + 16) & 0xfffffffffffffff0));
                loc_13c4274:
                memcpy@plt(x22, x23, x28);
                loc_13c4284:
                *(uint8_t*)((char*)(x22) + x28) = 0;
            }
            *(__int128*)((char*)(local_60) + 0xc) = *(__int128*)((char*)(x21) + 0xc);
            *(__int128*)(local_60) = *(__int128*)(x21);
            sub_69f640(x27, x26, &local_d0, &local_100, 1, 0, (s12 + s13), 1.25f);
            if (((local_108) & 1) != 0) {
                operator_delete@plt(local_118);
            }
            RtWeakPtr_Reset_0x14d9154(&local_100);
            auto vcall_79_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x69e620);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x22 = (int64_t)(*(int64_t*)(vcall_79_2));
            x23 = (int64_t)(*(int64_t*)((char*)(vcall_79_2) + 0x8));
            x27 = (int64_t)(*(int64_t*)(0x2513070));
            if (x22 != x23) {
                do {
                    x22->vfunc_5(3);
                    x22 = (int64_t)((x22 + 48));
                } while (x23 != x22);
                x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x50));
            }
            *(int32_t*)((char*)(x27) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x27);
            }
            local_158 = 0;
            local_160 = 0;
            local_158 = 42;
            local_168 = 0;
            *(int64_t*)((char*)(local_40) + 0xd) = *(int64_t*)((char*)("Play_UI_PowerUp_Flick") + 0xd);
            *(__int128*)(local_40) = *(__int128*)("Play_UI_PowerUp_Flick");
            sub_10b0608(x26, &local_158, 0.0f);
            if (((local_158) & 1) != 0) {
                operator_delete@plt(local_168);
            }
            x23 = (int64_t)(local_24);
            if (((local_m58) & 1) != 0) {
                operator_delete@plt(local_m48);
            }
            RtWeakPtr_Reset_0x14d9154(&local_m60);
            loc_13c43d8:
            auto call_89_1 = Effect_PopAnim_getRtClass_0x1230edc();
            sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(x19)) + 0x9a8), call_89_1);
            local_m60 = 0;
            local_m58 = 0;
            local_m50 = 0;
            auto call_89_3 = operator_new@plt(48);
            local_m50 = (int64_t)(call_89_3);
            *(__int128*)(x25) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
            *(int64_t*)((char*)(call_89_3) + 0x1d) = *(int64_t*)((char*)("POPANIM_EFFECTS_POWER_UP_ZOMBIE_FLICK") + 0x1d);
            *(__int128*)(call_89_3) = *(__int128*)("POPANIM_EFFECTS_POWER_UP_ZOMBIE_FLICK");
            *(__int128*)((char*)(call_89_3) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_POWER_UP_ZOMBIE_FLICK") + 0x10);
            *(uint8_t*)((char*)(call_89_3) + 0x25) = 0;
            sub_105cef0(&local_m60, /* sret_x8= */ &local_d0);
            x28 = (int64_t)(call_89_5);
            x27 = (int64_t)RtWeakPtr_Resolve(&local_d0);
            sub_123251c(x27, x22, 0);
            RtWeakPtr_Reset_0x14d9154(&local_d0);
            if (((local_m60) & 1) != 0) {
                operator_delete@plt(local_m50);
            }
            sub_12325f8(x27, 1);
            local_m60 = 0;
            local_m58 = 0;
            local_m60 = 18;
            local_m50 = 0;
            *(uint8_t*)((char*)(local_58) + 0x8) = 110;
            *(int64_t*)(local_58) = *(int64_t*)("animation");
            sub_1232824(x27, &local_m60, 0);
            x22 = (int64_t)((((int32_t)(local_7c)) + ((int32_t)(((int32_t)(local_74))) >> 1)));
            x23 = (int64_t)((((int32_t)x23) + ((int32_t)(((int32_t)(local_78))) >> 1)));
            if (((local_m60) & 1) != 0) {
                operator_delete@plt(local_m50);
            }
            *(float*)(&local_m60) = ((float)((int32_t)x23));
            *(float*)(&local_m5c) = ((float)((int32_t)x22));
            local_m58 = 0;
            sub_ac46dc(x27, &local_m60, 800000);
            sub_123264c(x27, x20);
            auto vcall_97_3 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x13c3394);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x0 = (int64_t)(vcall_97_3);
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x22 = (int64_t)(*(int64_t*)(vcall_97_3));
            x23 = (int64_t)(*(int64_t*)((char*)(vcall_97_3) + 0x8));
            x27 = (int64_t)(*(int64_t*)(0x2513070));
            if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                do {
                    auto vcall_98_1 = x22->vfunc_5(x26);
                    x0 = (int64_t)(vcall_98_1);
                    x22 = (int64_t)((x22 + 48));
                } while (x23 != x22);
                x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x50));
            }
            *(int32_t*)((char*)(x27) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                auto call_101_1 = sub_96c98c(x27);
                x0 = (int64_t)(call_101_1);
            }
            x8 = (int64_t)(local_e8);
            x9 = (int64_t)(local_f0);
            x27 = (int64_t)((x27 + 1));
        } while ((uint64_t)(((int64_t)((x9 - x8)) >> 3)) > (uint64_t)(x27));
        if (x8 != x9) goto loc_13c3aec;
        goto loc_13c3b14;
        loc_13c3d0c:
        d0 = (double)(d14);
        s8 = (float)(0.0f);
        s10 = (float)(1.0f);
        goto loc_13c3d50;
        loc_13c3d1c:
        auto call_26_1 = sqrtf@plt(d1);
        nzcv = arm64_fcmp_nzcv(call_26_1, 0.0f); // 0x13c3d24
        s0 = (float)(call_26_1);
        if (s0 != 0.0f) goto loc_13c3cf0;
        loc_13c3d2c:
        nzcv = arm64_fcmp_nzcv(s10, s11); // 0x13c3d30
        s8 = (float)(0.0f);
        if (s10 > s11) goto loc_13c3d04;
        goto loc_13c3d38;
        loc_13c4600:
        throw_length_error_0x5ac64c();
        // 0x13c3a48..0x13c47bc: 861 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 32 stack-frame save/restore/adjust; 168 basic blocks (29 unwind)
    }

    // helper @ 0x13c47bc (656 bytes, 164 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13c47bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x23 = 0, x24 = 0, x25 = 0;
        float s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_38 = 0, local_3c = 0, local_40 = 0, local_44 = 0, local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        auto v0_1 = ((((int32_t)(((int32_t)(*(float*)(arg1))))) > ((int32_t)(((int32_t)(*(float*)(arg2)))))) ? ((int32_t)(((int32_t)(*(float*)(arg2))))) : ((int32_t)(((int32_t)(*(float*)(arg1))))));
        auto v0_2 = ((((int32_t)((((int32_t)(((int32_t)(*(float*)(arg1))))) + 1))) < ((int32_t)(((int32_t)(*(float*)(arg2)))))) ? ((int32_t)(((int32_t)(*(float*)(arg2))))) : (((int32_t)(((int32_t)(*(float*)(arg1))))) + 1));
        auto v0_3 = ((((int32_t)(((int32_t)(*(float*)((char*)(arg1) + 0x4))))) > ((int32_t)(((int32_t)(*(float*)((char*)(arg2) + 0x4)))))) ? ((int32_t)(((int32_t)(*(float*)((char*)(arg2) + 0x4))))) : ((int32_t)(((int32_t)(*(float*)((char*)(arg1) + 0x4))))));
        auto v0_4 = ((((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg1) + 0x4))))) + 1))) < ((int32_t)(((int32_t)(*(float*)((char*)(arg2) + 0x4)))))) ? ((int32_t)(((int32_t)(*(float*)((char*)(arg2) + 0x4))))) : (((int32_t)(((int32_t)(*(float*)((char*)(arg1) + 0x4))))) + 1));
        local_28 = (int64_t)(((int32_t)(v0_1)));
        sub_86f340(&local_10, 2, &local_28, 0xfffffffe, 7, *(float*)((char*)(arg2) + 0x4), *(float*)((char*)(arg1) + 0x4), *(float*)(arg2));
        x0 = (int64_t)(local_10);
        if (local_18 != x0) {
            float fv1_1 = ((*(float*)((char*)(arg2) + 0x4) - *(float*)((char*)(arg1) + 0x4)) * (*(float*)((char*)(arg2) + 0x4) - *(float*)((char*)(arg1) + 0x4)));
            x23 = 0;
            s8 = (float)(1600.0f);
            s9 = (float)(6400.0f);
            s10 = (float)((*(float*)(arg2) - *(float*)(arg1)));
            s11 = (float)((*(float*)((char*)(arg2) + 0x4) - *(float*)((char*)(arg1) + 0x4)));
            s12 = (float)((((*(float*)(arg2) - *(float*)(arg1)) * (*(float*)(arg2) - *(float*)(arg1))) + fv1_1));
            do {
                local_8 = (int64_t)(*(int64_t*)((char*)(x0) + (x23 << 3)));
                auto call_2_1 = sub_c567d8(*(int64_t*)((char*)(x0) + (x23 << 3)));
                if (((call_2_1) & 1) != 0) {
                    if ((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x68))) & (1ULL << 2)) == 0) {
                        arg2->vfunc_20(/* sret_x8= */ &local_38);
                        *(int32_t*)((char*)(arg2) + 0x58) = ((int32_t)(local_38));
                        *(int32_t*)((char*)(arg2) + 0x5c) = ((int32_t)(local_3c));
                        *(int32_t*)((char*)(arg2) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x68))) | 4)));
                        *(int32_t*)((char*)(arg2) + 0x60) = ((int32_t)(local_40));
                        *(int32_t*)((char*)(arg2) + 0x64) = ((int32_t)(local_44));
                        x8 = (int64_t)(local_40);
                        x9 = (int64_t)(local_44);
                        x24 = (int64_t)(local_38);
                        x25 = (int64_t)(local_3c);
                    } else {
                        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x60));
                        x9 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x64));
                        x24 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x58));
                        x25 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x5c));
                    }
                    auto call_6_1 = sub_c4d588(arg2);
                    auto v6_2 = (((int32_t)x24) + ((int32_t)(((int32_t)(((((int32_t)x8) >= 0) ? ((int32_t)x8) : (((int32_t)x8) + 1))))) >> 1));
                    auto v6_3 = (((int32_t)x25) + ((int32_t)(((int32_t)(((((int32_t)x9) >= 0) ? ((int32_t)x9) : (((int32_t)x9) + 1))))) >> 1));
                    float fv6_4 = ((s10 * (((float)((int32_t)(((int32_t)(v6_2))))) - *(float*)(arg1))) + (s11 * (((float)((int32_t)(((int32_t)(v6_3))))) - *(float*)((char*)(arg1) + 0x4))));
                    float fv6_5 = (((((float)((int32_t)(((int32_t)(v6_2))))) - *(float*)(arg1)) - (s10 * (fv6_4 / s12))) * ((((float)((int32_t)(((int32_t)(v6_2))))) - *(float*)(arg1)) - (s10 * (fv6_4 / s12))));
                    float fv6_6 = (((((float)((int32_t)(((int32_t)(v6_3))))) - *(float*)((char*)(arg1) + 0x4)) - (s11 * (fv6_4 / s12))) * ((((float)((int32_t)(((int32_t)(v6_3))))) - *(float*)((char*)(arg1) + 0x4)) - (s11 * (fv6_4 / s12))));
                    s1 = (float)(((((call_6_1) & 1) != 0) ? s9 : s8)); // 0x13c4974
                    nzcv = arm64_fcmp_nzcv((fv6_5 + fv6_6), s1); // 0x13c4978
                    x0 = (int64_t)(call_6_1);
                    if ((fv6_5 + fv6_6) <= s1) {
                        auto call_7_1 = sub_13c4a4c(x0, local_8);
                        if (((call_7_1) & 1) != 0) {
                            x8 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
                            if (x8 != *(int64_t*)((char*)(arg3) + 0x10)) {
                                *(int64_t*)(x8) = local_8;
                                *(int64_t*)((char*)(arg3) + 0x8) = (*(int64_t*)((char*)(arg3) + 0x8) + 8);
                            } else {
                                sub_5e5cd0(arg3, &local_8);
                            }
                        }
                    }
                }
                x0 = (int64_t)(local_10);
                x23 = (int64_t)((x23 + 1));
            } while ((uint64_t)(((int64_t)((local_18 - x0)) >> 3)) > (uint64_t)(x23));
        }
        if (x0 != 0) {
            local_18 = (int64_t)(x0);
            auto call_13_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        // 0x13c47bc..0x13c4a4c: 164 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 22 basic blocks (2 unwind)
    }

    // helper @ 0x13c4a4c (196 bytes, 49 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13c4a4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_c56a54(arg1, 9);
        if (((call_0_1) & 1) == 0) {
            auto call_1_1 = sub_c4d664(arg1);
            if (((call_1_1) & 1) == 0) {
                if (arg1 == 0) goto loc_13c4ac4;
                auto call_3_1 = ZombiePirateCannon_getRtClass_0xbc6880();
                auto vcall_3_2 = arg1->vfunc_4(call_3_1);
                if (((vcall_3_2) & 1) == 0) {
                    auto call_4_1 = ZombieGeneralBase_getRtClass_0xb6eac8();
                    auto vcall_4_2 = arg1->vfunc_4(call_4_1);
                    if (((vcall_4_2) & 1) == 0) goto loc_13c4ac4;
                }
            }
        }
        x0 = 0;
        loc_13c4ab8: // loop header
        return x0;
        loc_13c4ac4:
        auto call_7_1 = ZombieTosserSubSystem_getRtClass_0x69e624();
        auto call_7_2 = sub_aab864(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_7_1);
        auto call_7_3 = sub_c4d588(arg1);
        x20 = (int64_t)(call_7_2);
        if (((call_7_3) & 1) != 0) {
            return sub_6a0088(x20, arg1);
        }
        x0 = 1;
        goto loc_13c4ab8;
        // 0x13c4a4c..0x13c4b10: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x13c4b60 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13c4b60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x13c4b60..0x13c4b7c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13c4b7c (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13c4b7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x13c4b7c..0x13c4b98: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (28 slots of 0x24cf5b0) ---
    //   [0] 0x13c3400  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x13c3584  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x66bbc4  inherited, implemented by BasePowerup; introduced by Sexy::RtObject
    //   [3] 0x13c4b10  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x13c3718  own implementation (rendered above); introduced by GameObject
    //   [8] 0x13c39f4  own implementation (rendered above); introduced by GameObject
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
    //   [19] 0x13c3a14  own implementation (rendered above); introduced by BasePowerup
    //   [20] 0x66b014  inherited, implemented by BasePowerup; introduced by BasePowerup
    //   [21] 0x66b018  inherited, implemented by BasePowerup; introduced by BasePowerup
    //   [22] 0x13c3a44  own implementation (rendered above); introduced by BasePowerup
    //   [23] 0x66b064  inherited, implemented by BasePowerup; introduced by BasePowerup
    //   [24] 0x66b068  inherited, implemented by BasePowerup; introduced by BasePowerup
    //   [25] 0x66b06c  inherited, implemented by BasePowerup; introduced by BasePowerup
    //   [26] 0x66b124  inherited, implemented by BasePowerup; introduced by BasePowerup
    //   [27] 0x66b268  inherited, implemented by BasePowerup; introduced by BasePowerup
};
