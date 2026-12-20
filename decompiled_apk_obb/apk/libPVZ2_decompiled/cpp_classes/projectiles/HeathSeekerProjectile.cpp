// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: HeathSeekerProjectile | VTable: 0x2443fc8 (53 virtual slots) | type_info 0x24853b0
// C++ name: HeathSeekerProjectile
// Inheritance (RTTI primary bases): HeathSeekerProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: projectiles (RTTI root Projectile)
// Secondary vtable 0x2444180 (offset_to_top -16, 4 slots): 0x1027040, 0x10270c4, 0x10b0130, 0x5fd9bc
#pragma once
#include "../../arm64_intrinsics.h"

class HeathSeekerProjectile : public Projectile {
public:
    // Member Fields (17 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    float f32_18; // +0x18
    double f64_1c; // +0x1c
    float f32_20; // +0x20
    float f32_90; // +0x90
    float f32_94; // +0x94
    float f32_98; // +0x98
    float f32_d8; // +0xd8
    float f32_ec; // +0xec
    int64_t ptr_180; // +0x180
    int64_t ptr_188; // +0x188
    int64_t ptr_190; // +0x190
    uint8_t u8_198; // +0x198
    float f32_19c; // +0x19c
    int32_t i32_1a0; // +0x1a0
    float f32_1a4; // +0x1a4
    int32_t i32_1a8; // +0x1a8

    // vtable[0] @ 0xff6fa0 (104 bytes, 26 instructions)
    // strings: ["HeathSeekerProjectile"]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2588230));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2588230) = call_1_1;
            auto call_1_2 = sub_c9b180();
            call_1_1->vfunc_8("HeathSeekerProjectile", call_1_2, g_data_0xff7008);
            sub_ff7048();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2588230));
        }
        return x0;
        // 0xff6fa0..0xff7008: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xff7110 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xff7110..0xff7118: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1026f30 (132 bytes, 33 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_HeathSeekerProjectile;
        this->ptr_10 = (&vtable_HeathSeekerProjectile + 456);
        x21 = (int64_t)(this->ptr_180);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_188);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_180);
                goto loc_1026f90;
            }
            x0 = (int64_t)(x21);
            loc_1026f90:
            this->ptr_188 = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 376));
        return Projectile_vfunc_2_0xc9cd10(this);
        // 0x1026f30..0x1026fb4: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1026fb4 (140 bytes, 35 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_HeathSeekerProjectile;
        this->ptr_10 = (&vtable_HeathSeekerProjectile + 456);
        x21 = (int64_t)(this->ptr_180);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_188);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_180);
                goto loc_1027014;
            }
            x0 = (int64_t)(x21);
            loc_1027014:
            this->ptr_188 = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 376));
        Projectile_vfunc_2_0xc9cd10(this);
        return operator_delete@plt(this);
        // 0x1026fb4..0x1027040: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[40] @ 0xff7864 (772 bytes, 193 instructions)
    // floats: [-15,0,1,0.001,6.2831855,6.2831855,3.1415927]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s4 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d4 = 0.0, d9 = 0.0;
        int64_t local_0 = 0, local_10 = 0;
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_7e04c0(this);
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, (this->f32_19c + *(float*)((char*)(call_2_1) + 0x284))); // 0xff78ec
        if (((TimeMgr*)(x20))->m_curTime > (this->f32_19c + *(float*)((char*)(call_2_1) + 0x284))) {
            sub_8aeb28(this);
        }
        x20 = (int64_t)RtWeakPtr_Resolve((this + 376));
        if (x20 != 0) {
            auto call_9_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), -15.0f);
            double fv9_2 = simd_pack_f32x2((*(float*)((char*)(x20) + 0x1c) + call_9_1), (*(float*)((char*)(x20) + 0x20) + 0.0f));
            double fv9_3 = simd_pack_f32x2(((*(float*)((char*)(x20) + 0x1c) + call_9_1) - this->f32_1c), ((*(float*)((char*)(x20) + 0x20) + 0.0f) - this->f32_20));
            float fv9_4 = (((*(float*)((char*)(x20) + 0x18) + 0.0f) - this->f32_18) * ((*(float*)((char*)(x20) + 0x18) + 0.0f) - this->f32_18));
            float vl9_5_x = (((*(float*)((char*)(x20) + 0x1c) + call_9_1) - this->f32_1c) * ((*(float*)((char*)(x20) + 0x1c) + call_9_1) - this->f32_1c));
            float vl9_6_y = (((*(float*)((char*)(x20) + 0x20) + 0.0f) - this->f32_20) * ((*(float*)((char*)(x20) + 0x20) + 0.0f) - this->f32_20));
            nzcv = arm64_fcmp_nzcv(sqrtf((vl9_6_y + (fv9_4 + simd_pack_f32x2(vl9_5_x, vl9_6_y)))), sqrtf((vl9_6_y + (fv9_4 + simd_pack_f32x2(vl9_5_x, vl9_6_y))))); // 0xff79b4
            s0 = (float)(sqrtf((vl9_6_y + (fv9_4 + simd_pack_f32x2(vl9_5_x, vl9_6_y)))));
            s1 = (float)((vl9_6_y + (fv9_4 + simd_pack_f32x2(vl9_5_x, vl9_6_y))));
            d2 = (double)(fv9_3);
            s9 = (float)(((*(float*)((char*)(x20) + 0x18) + 0.0f) - this->f32_18));
            s10 = (float)(this->f32_98);
            s11 = (float)(this->f32_90);
            s12 = (float)(this->f32_94);
            if __overflow(s0, s0) {
                *(__int128*)(&local_10) = d2;
                auto call_10_1 = sqrtf@plt(d1);
                s0 = (float)(call_10_1);
                d2 = (double)(*(__int128*)(&local_10));
            }
            nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0xff79cc
            if (s0 != 0.0f) {
                s2 = (float)(((1.0f / s0) * s2));
                s9 = (float)((s9 * (1.0f / s0)));
            }
            nzcv = arm64_fcmp_nzcv(fabsf(s9), 0.001f); // 0xff79f4
            *(__int128*)(&local_10) = this->f32_d8;
            s4 = (float)(this->f32_d8);
            if (fabsf(s9) >= 0.001f) goto loc_ff7a28;
            nzcv = arm64_fcmp_nzcv(s2, 0.0f); // 0xff7a00
            s0 = (float)(*(float*)((char*)(g_data_0x1bf7f78) + (((uint64_t)(uint32_t)(((int32_t)((s2 < 0.0f))))) << 2)));
            goto loc_ff7a64;
        }
        auto call_15_1 = Projectile_vfunc_40_0xc9f010(this, farg0);
        x0 = (int64_t)(call_15_1);
        loc_ff7b18:
        return x0;
        loc_ff7a28:
        auto call_16_1 = atan2f@plt((-s2), d9);
        d1 = (double)(simd_bit_16b(6.2831855f, *(__int128*)(&local_10), simd_splat_imm(0x8000000080000000))); // 0xff7a48
        nzcv = arm64_fcmp_nzcv(fabsf((*(__int128*)(&local_10) - call_16_1)), fabsf((*(__int128*)(&local_10) - (call_16_1 + d1)))); // 0xff7a5c
        s0 = (float)(((fabsf((*(__int128*)(&local_10) - call_16_1)) < fabsf((*(__int128*)(&local_10) - (call_16_1 + d1)))) ? call_16_1 : (call_16_1 + d1))); // 0xff7a60
        d4 = (double)(*(__int128*)(&local_10));
        loc_ff7a64:
        *(__int128*)(&local_0) = (s0 - s4);
        auto call_17_1 = sub_7e04c0(this);
        nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(call_17_1) + 0x280) * 6.2831855f) * farg0), fabsf(*(__int128*)(&local_0))); // 0xff7a98
        s2 = (float)(((((*(float*)((char*)(call_17_1) + 0x280) * 6.2831855f) * farg0) < fabsf(*(__int128*)(&local_0))) ? ((*(float*)((char*)(call_17_1) + 0x280) * 6.2831855f) * farg0) : fabsf(*(__int128*)(&local_0)))); // 0xff7a9c
        d2 = (double)(simd_bit_16b(s2, *(__int128*)(&local_0), simd_splat_imm(0x8000000080000000))); // 0xff7aa0
        nzcv = arm64_fcmp_nzcv(fabsf((*(__int128*)(&local_10) + d2)), 3.1415927f); // 0xff7ab4
        s0 = (float)(6.2831855f);
        d1 = (double)(simd_splat_imm(0x8000000080000000));
        s2 = (float)((*(__int128*)(&local_10) + d2));
        if (fabsf(s2) > 3.1415927f) {
            d0 = (double)(simd_bit_16b(d0, d2, d1)); // 0xff7abc
            s2 = (float)((s2 - d0));
        }
        nzcv = arm64_fcmp_nzcv(sqrtf((((s11 * s11) + (s12 * s12)) + (s10 * s10))), sqrtf((((s11 * s11) + (s12 * s12)) + (s10 * s10)))); // 0xff7adc
        this->f32_d8 = s2;
        s1 = (float)((((s11 * s11) + (s12 * s12)) + (s10 * s10)));
        if __overflow(sqrtf(s1), sqrtf(s1)) {
            sqrtf@plt(d1);
        }
        sub_ca327c(this);
        auto call_21_2 = Projectile_vfunc_40_0xc9f010(this, farg0);
        auto call_21_3 = sub_ff769c(call_21_2, x20);
        x0 = (int64_t)(call_21_3);
        if (((x0) & 1) == 0) {
            auto call_22_1 = sub_ff7b68(this);
            x0 = (int64_t)(call_22_1);
        }
        goto loc_ff7b18;
        // 0xff7864..0xff7b68: 193 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 27 basic blocks (1 unwind)
    }

    // vtable[41] @ 0xff7d34 (380 bytes, 95 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        this->i32_1a0 = ((int32_t)((((int32_t)(this->i32_1a0)) + 1)));
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (arg1 + 8));
        x21 = (int64_t)((arg1 + 8));
        x22 = (int64_t)(this->ptr_180);
        x24 = (int64_t)(this->ptr_188);
        loc_ff7d90:
        if (x24 != x22) {
            auto call_3_1 = sub_5ab660(x22, &local_10);
            if (((call_3_1) & 1) == 0) goto loc_ff7d8c;
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (this->ptr_188 == x22) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, x21);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
            x0 = (int64_t)(this->ptr_188);
            if ((uint64_t)(x0) < (uint64_t)(this->ptr_190)) {
                sub_14d90ec(x0, &local_10);
                this->ptr_188 = (this->ptr_188 + 8);
            } else {
                sub_7ca3c0((this + 384), &local_10);
            }
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_Reset_0x14d9154(&local_8);
        }
        auto call_9_1 = sub_ff7b68(this);
        auto call_9_2 = Projectile_vfunc_41_0xca065c(this, arg1);
        x0 = (int64_t)(call_9_2);
        x21 = (int64_t)(((int32_t)(call_9_1)));
        return (((int32_t)((((int32_t)x21) | ((int32_t)x0)))) & 1);
        loc_ff7d8c: // loop header
        x22 = (int64_t)((x22 + 8));
        goto loc_ff7d90;
        // 0xff7d34..0xff7eb0: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (3 unwind)
    }

    // vtable[47] @ 0xff8074 (208 bytes, 52 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_47(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        float s0 = 0.0f;
        int64_t local_0 = 0, local_8 = 0;
        sub_ff8144(this, /* sret_x8= */ sp);
        x0 = (int64_t)(local_0);
        x8 = (int64_t)(((int64_t)((local_8 - local_0)) >> 3));
        if (((int64_t)((local_8 - x0)) >> 3) != 0) {
            if (x8 == 1) {
                if (*(int64_t*)(x0) == arg1) {
                    s0 = (float)(simd_scvtf(this->f32_1a4)); // 0xff80d0
                    this->f32_ec = s0;
                    this->i32_1a0 = ((int32_t)((((int32_t)(this->i32_1a8)) - 1)));
                }
            }
            Projectile_vfunc_47_0xc9fa14(this, arg1);
            x0 = (int64_t)(local_0);
        }
        if (x0 != 0) {
            local_8 = (int64_t)(x0);
            auto call_6_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0xff8074..0xff8144: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // vtable[48] @ 0xff77e0 (132 bytes, 33 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_48(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->i32_d8 = 0;
        sub_14d90e4(sp, 0);
        sub_14d91c8((this + 376), sp);
        auto call_0_3 = RtWeakPtr_Reset_0x14d9154(sp);
        this->u8_198 = 1;
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0xff77e0..0xff7864: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[51] @ 0xff7eb0 (452 bytes, 113 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_51(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (this + 376), /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(this);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x20 = (int64_t)(call_2_1);
                goto loc_ff7f2c;
            }
        }
        x20 = 0;
        loc_ff7f2c:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (x20 != 0) {
            if (((int32_t)(this->u8_198)) == 0) {
                local_10 = 0;
                auto call_6_1 = Projectile_vfunc_51_0xca2dc8(this, &local_10);
                x0 = (int64_t)(call_6_1);
                if (this != x24) {
                    do {
                        x22 = (int64_t)(*(int64_t*)(x21));
                        if (x22 != 0) {
                            auto call_8_1 = sub_96e034();
                            auto vcall_8_2 = x22->vfunc_4(call_8_1);
                            x0 = (int64_t)(vcall_8_2);
                            if (((x0) & 1) != 0) goto loc_ff7fa4;
                            if (local_8 != x20) goto loc_ff7fd4;
                            goto loc_ff7fa4;
                        }
                        if (0 == x20) {
                            loc_ff7fa4:
                            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                            if (x8 != *(int64_t*)((char*)(arg1) + 0x10)) {
                                *(int64_t*)(x8) = local_8;
                                *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) + 8);
                            } else {
                                auto call_14_1 = sub_87262c(arg1, &local_8);
                                x0 = (int64_t)(call_14_1);
                            }
                        }
                        loc_ff7fd4:
                        x21 = (int64_t)((x21 + 8));
                    } while (x24 != x21);
                }
                if (x21 == 0) goto loc_ff8004;
                auto call_18_1 = operator_delete@plt(x21);
                x0 = (int64_t)(call_18_1);
                goto loc_ff8004;
            }
        }
        auto call_19_1 = Projectile_vfunc_51_0xca2dc8(this, arg1);
        x0 = (int64_t)(call_19_1);
        loc_ff8004:
        return x0;
        // 0xff7eb0..0xff8074: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 28 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x870e68 (316 bytes, 79 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_870e68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_30 = 0, local_38 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(*(int64_t*)(arg2));
        x25 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (x21 != x25) {
            *(__int128*)(&local_0) = *(__int128*)(&g_data_0x1babde0) /* rodata 0x1babde0: i32x4={16, 0, 1, 0} */;
            do {
                local_30 = 0;
                local_38 = 0;
                auto call_2_1 = sub_86f180(&local_30, ((int32_t)x20), x21);
                x0 = (int64_t)(call_2_1);
                if (arg3 != 0) {
                    *(__int128*)(&local_10) = *(__int128*)(&local_0);
                    auto call_3_1 = sub_8728a4(local_30, local_38, &local_10);
                    x0 = (int64_t)(call_3_1);
                }
                if (x23 != x26) {
                    do {
                        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                        if (x8 != *(int64_t*)((char*)(arg0) + 0x10)) {
                            *(int64_t*)(x8) = *(int64_t*)(x23);
                            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                        } else {
                            auto call_7_1 = sub_87262c(arg0, x23);
                            x0 = (int64_t)(call_7_1);
                        }
                        x23 = (int64_t)((x23 + 8));
                    } while (x26 != x23);
                }
                if (x23 != 0) {
                    auto call_11_1 = operator_delete@plt(x23);
                    x0 = (int64_t)(call_11_1);
                }
                x21 = (int64_t)((x21 + 16));
            } while (x21 != x25);
        }
        return x0;
        // 0x870e68..0x870fa4: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x870fcc (256 bytes, 64 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_870fcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x22 = (int64_t)(arg1);
        if (x0 != 0) {
            x20 = (int64_t)(((int64_t)(x0) >> 3));
            if (((uint64_t)(x20) >> 61) != 0) goto loc_871060;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x20 << 3));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)(arg1));
            x21 = (int64_t)(call_2_1);
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x20 != x22) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc(x21);
                    auto call_3_2 = RtWeakPtr_CopyAssign_0x14d920c(x21, x20);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                    x0 = (int64_t)(call_3_2);
                    x20 = (int64_t)((x20 + 8));
                    x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                } while (x22 != x20);
            }
        }
        return x0;
        loc_871060:
        throw_length_error_0x5ac8b8(arg0);
        // 0x870fcc..0x8710cc: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x871820 (216 bytes, 54 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_871820(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)(arg0));
        if ((uint64_t)(((int32_t)(x1))) < (uint64_t)(5)) {
            x10 = (int64_t)((x8 - x9));
            if (x10 != 0) goto loc_871870;
        }
        x10 = -1;
        do {
            x20 = 0;
            if ((((int32_t)((((int32_t)((((int32_t)x10) >= 0))) | ((int32_t)x2)))) & 1) != 0) {
                if (x8 != x9) {
                    x10 = 0;
                    loc_8718bc:
                    x20 = (int64_t)(*(int64_t*)((x9 + (((int64_t)(int32_t)(((int32_t)x10))) << 3))));
                    x21 = (int64_t)((x9 + (((int64_t)(int32_t)(((int32_t)x10))) << 3)));
                    x22 = (int64_t)(((int64_t)((x8 - ((x9 + (((int64_t)(int32_t)(((int32_t)x10))) << 3)) + 0x8))) >> 3));
                    if ((x8 - (x21 + 0x8)) != 0) {
                        memmove@plt(x21);
                    }
                    *(int64_t*)((char*)(arg0) + 0x8) = (x21 + (x22 << 3));
                }
            }
            return x20;
            loc_871870:
            int64_t prev_x10_6 = x10;
            x10 = -1;
            x11 = 0;
            x12 = (int64_t)(((int64_t)(prev_x10_6) >> 3));
            s0 = (float)(-160.0f);
            s1 = (float)(76.0f);
            loc_87188c: // loop header
            auto v7_1 = ((((int32_t)(((int32_t)floorf(((*(float*)((char*)(*(int64_t*)((char*)(x9) + (x11 << 3))) + 0x1c) + s0) / s1))))) == ((int32_t)x1)) ? ((int32_t)x11) : ((int32_t)x10));
            x10 = (int64_t)(v7_1);
            if ((((int32_t)(x10)) & (1ULL << 31)) != 0) {
                x11 = (int64_t)((x11 + 1));
                if ((uint64_t)(x12) > (uint64_t)(x11)) goto loc_87188c;
            }
        } while ((((int32_t)x10) & (1ULL << 31)) != 0);
        goto loc_8718bc;
        // 0x871820..0x8718f8: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x8728a4 (1476 bytes, 369 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_8728a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg1);
        x23 = (int64_t)(arg0);
        x28 = 7993;
        loc_8728f0: // loop header
        x21 = (int64_t)(x23);
        x22 = (int64_t)((x19 - 8));
        x25 = (int64_t)((x19 - 16));
        loc_872918:
        x8 = (int64_t)(((int64_t)((x19 - x21)) >> 3));
        x9 = (int64_t)((x19 - x21));
        if ((uint64_t)(x8) > (uint64_t)(5)) {
            if (x9 <= 247) goto loc_872cf8;
            x23 = (int64_t)((x21 + ((((x8 >= 0) ? x8 : (x8 + 1)) << 2) & 0xfffffffffffffff8)));
            if (x9 >= x28) {
                auto call_7_1 = sub_8730bc(x21, (x21 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)), x23, (x23 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)), x22, arg2);
                x0 = (int64_t)(call_7_1);
            } else {
                auto call_8_1 = sub_872e68(x21, x23, x22, arg2);
                x0 = (int64_t)(call_8_1);
            }
            int64_t prev_x0_9 = x0;
            x0 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x10) + ((int64_t)(*(int64_t*)((char*)(arg2) + 0x8)) >> 1)));
            x8 = (int64_t)(*(int64_t*)(arg2));
            x24 = (int64_t)(((int32_t)prev_x0_9));
            if ((((int32_t)(*(int64_t*)((char*)(arg2) + 0x8))) & 1) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
            }
            auto vcall_11_1 = ((auto(*)(...))(x8))(x0, *(int64_t*)(x21), *(int64_t*)(x23));
            if (((vcall_11_1) & 1) != 0) {
                x27 = (int64_t)(x22);
            } else {
                x27 = (int64_t)(x25);
                if (x21 == x27) goto loc_872b58;
                loc_8729d4: // loop header
                x0 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x10) + ((int64_t)(*(int64_t*)((char*)(arg2) + 0x8)) >> 1)));
                x8 = (int64_t)(*(int64_t*)(arg2));
                if ((((int32_t)(*(int64_t*)((char*)(arg2) + 0x8))) & 1) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
                }
                auto vcall_16_1 = ((auto(*)(...))(x8))(x0, *(int64_t*)(x27), *(int64_t*)(x23));
                if (((vcall_16_1) & 1) == 0) {
                    x27 = (int64_t)((x27 - 8));
                    if (x21 != x27) goto loc_8729d4;
                    goto loc_872b58;
                }
                *(int64_t*)(x21) = *(int64_t*)(x27);
                *(int64_t*)(x27) = *(int64_t*)(x21);
                x24 = (int64_t)((((int32_t)x24) + 1));
            }
            x26 = (int64_t)((x21 + 8));
            if ((uint64_t)(x26) >= (uint64_t)(x27)) {
                if (x26 != x23) goto loc_872ad4;
                goto loc_872b10;
            }
            loc_872a58:
            x25 = (int64_t)((x26 - 8));
            do {
                x0 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x10) + ((int64_t)(*(int64_t*)((char*)(arg2) + 0x8)) >> 1)));
                x8 = (int64_t)(*(int64_t*)(arg2));
                if ((((int32_t)(*(int64_t*)((char*)(arg2) + 0x8))) & 1) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
                }
                auto vcall_27_1 = ((auto(*)(...))(x8))(x0, *(int64_t*)((x25 + 0x8)), *(int64_t*)(x23));
                x25 = (int64_t)((x25 + 0x8));
            } while (((vcall_27_1) & 1) != 0);
            x26 = (int64_t)((x25 + 8));
            do {
                x0 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x10) + ((int64_t)(*(int64_t*)((char*)(arg2) + 0x8)) >> 1)));
                x8 = (int64_t)(*(int64_t*)(arg2));
                x28 = (int64_t)((x27 - 8));
                if ((((int32_t)(*(int64_t*)((char*)(arg2) + 0x8))) & 1) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
                }
                auto vcall_31_1 = ((auto(*)(...))(x8))(x0, *(int64_t*)((char*)(x27) - 0x8), *(int64_t*)(x23));
                x27 = (int64_t)(x28);
            } while (((vcall_31_1) & 1) == 0);
            if ((uint64_t)(x25) <= (uint64_t)(x28)) goto loc_872a38;
            x26 = (int64_t)(x25);
            x28 = 7993;
            if (x26 != x23) {
                loc_872ad4:
                x0 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x10) + ((int64_t)(*(int64_t*)((char*)(arg2) + 0x8)) >> 1)));
                x8 = (int64_t)(*(int64_t*)(arg2));
                if ((((int32_t)(*(int64_t*)((char*)(arg2) + 0x8))) & 1) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
                }
                auto vcall_36_1 = ((auto(*)(...))(x8))(x0, *(int64_t*)(x23), *(int64_t*)(x26));
                if (((vcall_36_1) & 1) != 0) {
                    *(int64_t*)(x26) = *(int64_t*)(x23);
                    *(int64_t*)(x23) = *(int64_t*)(x26);
                    x24 = (int64_t)((((int32_t)x24) + 1));
                }
            }
            loc_872b10:
            if (((int32_t)x24) == 0) {
                auto call_39_1 = sub_873208(x21, x26, arg2);
                auto call_39_2 = sub_873208((x26 + 8), x19, arg2);
                x0 = (int64_t)(call_39_2);
                x23 = (int64_t)((x26 + 8));
                x24 = (int64_t)(((int32_t)(call_39_1)));
                if (((x0) & 1) != 0) goto loc_872c88;
                if ((((int32_t)x24) & 1) != 0) goto loc_872ca0;
            }
            if ((x26 - x21) < (x19 - x26)) goto loc_872904;
            goto loc_8728d8;
        }
        return ((auto(*)(...))((*(int32_t*)((char*)(g_data_0x1bb0178) + (x8 << 2)) + g_data_0x1bb0178)))(x0);
        loc_8728d8: // loop header
        auto call_1_1 = sub_8728a4((x26 + 8), x19, arg2);
        x0 = (int64_t)(call_1_1);
        x19 = (int64_t)(x26);
        x23 = (int64_t)(x21);
        goto loc_8728f0;
        loc_872904: // loop header
        auto call_3_1 = sub_8728a4(x21, x26, arg2);
        x0 = (int64_t)(call_3_1);
        x21 = (int64_t)((x26 + 8));
        goto loc_872918;
        loc_872a38: // loop header
        *(int64_t*)(x25) = *(int64_t*)(x28);
        *(int64_t*)(x28) = *(int64_t*)(x25);
        x23 = (int64_t)(((x23 == x25) ? x28 : x23));
        x24 = (int64_t)((((int32_t)x24) + 1));
        x27 = (int64_t)(x28);
        goto loc_872a58;
        loc_872b58:
        x0 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x10) + ((int64_t)(*(int64_t*)((char*)(arg2) + 0x8)) >> 1)));
        x8 = (int64_t)(*(int64_t*)(arg2));
        x24 = (int64_t)((x21 + 8));
        if ((((int32_t)(*(int64_t*)((char*)(arg2) + 0x8))) & 1) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
        }
        auto vcall_45_1 = ((auto(*)(...))(x8))(x0, *(int64_t*)(x21), *(int64_t*)(x22));
        x0 = (int64_t)(vcall_45_1);
        if (((x0) & 1) == 0) {
            if (x24 == x22) {
                loc_872dac:
                return x0;
            }
            x24 = (int64_t)((x21 + 16));
            loc_872b90: // loop header
            x0 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x10) + ((int64_t)(*(int64_t*)((char*)(arg2) + 0x8)) >> 1)));
            x8 = (int64_t)(*(int64_t*)(arg2));
            if ((((int32_t)(*(int64_t*)((char*)(arg2) + 0x8))) & 1) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
            }
            auto vcall_50_1 = ((auto(*)(...))(x8))(x0, *(int64_t*)(x21), *(int64_t*)((char*)(x24) - 0x8));
            x0 = (int64_t)(vcall_50_1);
            if (((x0) & 1) == 0) {
                x24 = (int64_t)((x24 + 8));
                if (x19 != x24) goto loc_872b90;
                goto loc_872dac;
            }
            *(int64_t*)((char*)(x24) - 0x8) = *(int64_t*)(x22);
            *(int64_t*)(x22) = *(int64_t*)((char*)(x24) - 0x8);
        }
        if (x24 == x22) {
        } else {
            loc_872bf8:
            x23 = (int64_t)((x24 - 8));
            do {
                x0 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x10) + ((int64_t)(*(int64_t*)((char*)(arg2) + 0x8)) >> 1)));
                x8 = (int64_t)(*(int64_t*)(arg2));
                if ((((int32_t)(*(int64_t*)((char*)(arg2) + 0x8))) & 1) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
                }
                auto vcall_60_1 = ((auto(*)(...))(x8))(x0, *(int64_t*)(x21), *(int64_t*)((x23 + 0x8)));
                x23 = (int64_t)((x23 + 0x8));
            } while (((vcall_60_1) & 1) == 0);
            x24 = (int64_t)((x23 + 8));
            do {
                x0 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x10) + ((int64_t)(*(int64_t*)((char*)(arg2) + 0x8)) >> 1)));
                x8 = (int64_t)(*(int64_t*)(arg2));
                x25 = (int64_t)((x22 - 8));
                if ((((int32_t)(*(int64_t*)((char*)(arg2) + 0x8))) & 1) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
                }
                auto vcall_64_1 = ((auto(*)(...))(x8))(x0, *(int64_t*)(x21), *(int64_t*)((char*)(x22) - 0x8));
                x0 = (int64_t)(vcall_64_1);
                x22 = (int64_t)(x25);
            } while (((x0) & 1) != 0);
            if ((uint64_t)(x23) < (uint64_t)(x25)) goto loc_872be4;
            x8 = 4;
            loc_872c64: // loop header
            x8 = (int64_t)((((int32_t)x8) & 7));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
                if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 21) != 0) goto loc_8728f0;
            }
        }
        goto loc_872dac;
        loc_872be4: // loop header
        *(int64_t*)(x23) = *(int64_t*)(x25);
        *(int64_t*)(x25) = *(int64_t*)(x23);
        x22 = (int64_t)(x25);
        goto loc_872bf8;
        loc_872c88:
        x8 = (int64_t)((((((int32_t)x24) & 1) != 0) ? 1 : (1 + 1)));
        x19 = (int64_t)((((((int32_t)x24) & 1) != 0) ? x19 : x26));
        x23 = (int64_t)(x21);
        goto loc_872c64;
        loc_872ca0:
        x8 = 2;
        goto loc_872c64;
        loc_872cf8:
        auto call_77_1 = sub_872e68(x21, (x21 + 8), (x21 + 16), arg2);
        x0 = (int64_t)(call_77_1);
        x8 = (int64_t)((x21 + 24));
        x22 = (int64_t)((x21 + 16));
        if (x8 != x19) {
            x23 = 0;
            do {
                x0 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x10) + ((int64_t)(*(int64_t*)((char*)(arg2) + 0x8)) >> 1)));
                x9 = (int64_t)(*(int64_t*)(arg2));
                x24 = (int64_t)(x8);
                if ((((int32_t)(*(int64_t*)((char*)(arg2) + 0x24))) & 1) != 0) {
                    x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x9));
                }
                auto vcall_81_1 = ((auto(*)(...))(x9))(x0, *(int64_t*)(x24), *(int64_t*)(x22));
                x0 = (int64_t)(vcall_81_1);
                if (((x0) & 1) != 0) {
                    x22 = (int64_t)(*(int64_t*)(x24));
                    x25 = (int64_t)(x23);
                    loc_872d54: // loop header
                    *(int64_t*)((char*)((x21 + x25)) + 0x18) = *(int64_t*)((char*)((x21 + x25)) + 0x10);
                    x26 = (int64_t)((x21 + x25));
                    if (x25 != -16) {
                        x0 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x10) + ((int64_t)(*(int64_t*)((char*)(arg2) + 0x8)) >> 1)));
                        x8 = (int64_t)(*(int64_t*)(arg2));
                        if ((((int32_t)(*(int64_t*)((char*)(arg2) + 0x8))) & 1) != 0) {
                            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
                        }
                        auto vcall_86_1 = ((auto(*)(...))(x8))(x0, x22, *(int64_t*)((char*)(x26) + 0x8));
                        x0 = (int64_t)(vcall_86_1);
                        x25 = (int64_t)((x25 - 8));
                        if (((x0) & 1) != 0) goto loc_872d54;
                    }
                    *(int64_t*)((char*)(x26) + 0x10) = x22;
                }
                x8 = (int64_t)((x24 + 8));
                x22 = (int64_t)(x24);
                x23 = (int64_t)((x23 + 8));
            } while (x8 != x19);
        }
        goto loc_872dac;
        // 0x8728a4..0x872e68: 369 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 38 stack-frame save/restore/adjust; 93 basic blocks (4 unwind)
    }

    // helper @ 0x96e034 (104 bytes, 26 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_96e034(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2574b18));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2574b18) = call_1_1;
            auto call_1_2 = sub_8051ec();
            call_1_1->vfunc_8("GridItemProtectorShieldSegment", call_1_2, g_data_0x96e104);
            sub_96e178();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2574b18));
        }
        return x0;
        // 0x96e034..0x96e09c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x96e178 (224 bytes, 56 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_96e178(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xe) = *(__int128*)((char*)("GridItemProtectorShieldSegment") + 0xe);
                *(__int128*)(call_2_1) = *(__int128*)("GridItemProtectorShieldSegment");
                *(uint8_t*)((char*)(call_2_1) + 0x1e) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x96e260, 320, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x96e178..0x96e258: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xca327c (80 bytes, 20 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca327c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = cosf@plt(arg0, *(float*)((char*)(arg0) + 0xd8), *(float*)((char*)(arg0) + 0xd8));
        auto call_0_2 = sinf@plt(*(float*)((char*)(arg0) + 0xd8), *(float*)((char*)(arg0) + 0xd8));
        *(float*)((char*)(arg0) + 0x90) = (call_0_1 * farg0);
        *(float*)((char*)(arg0) + 0x94) = (-(call_0_2 * farg0));
        *(int32_t*)((char*)(arg0) + 0x98) = 0;
        return call_0_2;
        // 0xca327c..0xca32cc: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xff7048 (200 bytes, 50 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_ff7048(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "HeathSeekerProjectile";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xff7118, 432, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xff7048..0xff7110: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xff769c (224 bytes, 56 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_ff769c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        if (arg1 != 0) {
            auto call_1_1 = sub_5d8abc((arg1 + 8));
            if (((call_1_1) & 1) != 0) {
                auto call_2_1 = sub_c36fe4();
                auto vcall_2_2 = arg1->vfunc_4(call_2_1);
                if (((vcall_2_2) & 1) != 0) {
                    auto call_3_1 = sub_c56a54(arg1, 13);
                    if (((call_3_1) & 1) != 0) goto loc_ff7760;
                    if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x24))) & 1) != 0) goto loc_ff7760;
                    if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x173))) & (1ULL << 1)) != 0) goto loc_ff7760;
                    auto call_6_1 = sub_c3e44c(arg1, 23);
                    x8 = (int64_t)((((int32_t)(call_6_1)) ^ 1));
                    goto loc_ff7764;
                }
                auto call_7_1 = sub_8051ec();
                auto vcall_7_2 = arg1->vfunc_4(call_7_1);
                if (((vcall_7_2) & 1) == 0) goto loc_ff7774;
                if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x24))) & 1) == 0) {
                    auto vcall_9_1 = arg1->vfunc_50(arg1);
                    if (((vcall_9_1) & 1) != 0) {
                        return arg1->vfunc_52();
                    }
                }
            }
        }
        loc_ff7760:
        x8 = 0;
        loc_ff7764: // loop header
        return (((int32_t)x8) & 1);
        loc_ff7774:
        x8 = 1;
        goto loc_ff7764;
        // 0xff769c..0xff777c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xff7b68 (460 bytes, 115 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    auto sub_ff7b68(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        if (((int32_t)(this->i32_1a0)) < ((int32_t)(this->i32_1a8))) {
            sub_ff8144(this, /* sret_x8= */ &local_8);
            if (local_8 != local_10) {
                do {
                    auto call_2_1 = sub_871820(&local_8, -1, 1);
                    auto call_2_2 = sub_ff769c(call_2_1, call_2_1);
                    x0 = (int64_t)(call_2_2);
                    x21 = (int64_t)(call_2_1);
                    if (x21 != 0) {
                        if ((((int32_t)((((int32_t)x0) ^ 1))) & 1) == 0) goto loc_ff7c2c;
                    }
                } while (local_10 != local_8);
            }
            RtWeakPtr_InitNull_0x14d90dc(sp);
            x20 = (int64_t)(sp);
            goto loc_ff7c44;
        }
        if ((nzcv & 4u) != 0u) {
            sub_14d90e4(&local_8, 0);
            sub_14d91c8((this + 376), &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_8aeb28(this);
        }
        x0 = 1;
        loc_ff7ca0:
        return x0;
        loc_ff7c2c:
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (x21 + 8));
        x20 = (int64_t)(sp);
        loc_ff7c44:
        sub_14d90fc(&local_20, x20);
        sub_14d91c8((this + 376), &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(x20);
        if (((int32_t)(this->i32_1a0)) == ((int32_t)((((int32_t)(this->i32_1a8)) - 1)))) {
            s0 = (float)(simd_scvtf(this->f32_1a4)); // 0xff7c84
            this->f32_ec = s0;
        }
        x0 = (int64_t)(local_8);
        if (x0 != 0) {
            local_10 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = 0;
        goto loc_ff7ca0;
        // 0xff7b68..0xff7d34: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // helper @ 0xff8144 (716 bytes, 179 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    auto sub_ff8144(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_40 = 0, local_50 = 0, local_68 = 0, local_8 = 0, local_b0 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        auto call_0_1 = operator_new@plt(16);
        local_8 = (int64_t)(call_0_1);
        local_10 = (int64_t)((call_0_1 + 16));
        double fv0_2 = (((double)((int32_t)(((int32_t)((((int32_t)(this->i32_1a8)) - ((int32_t)(this->i32_1a0)))))))) * 0.4);
        *(__int128*)(call_0_1) = *(__int128*)(&g_data_0x1bb0160) /* rodata 0x1bb0160: i32x4={0, 0, 9, 5} */;
        auto v0_3 = &vtable_std_function_func_HeathSeekerProjectile_getTargets_18_std_allocator_HeathSeekerProjectile_getTargets_18_bool_BoardEntity_const;
        local_18 = (int64_t)((call_0_1 + 16));
        local_20 = (int64_t)((v0_3 + 16));
        sub_ff84b8(&local_50, (this + 384), (((int32_t)(this->i32_1a0)) == ((int32_t)((((int32_t)(this->i32_1a8)) - 1)))), &local_20, this->f64_18, this->f32_1c, this->f32_20, 1.0f);
        x0 = (int64_t)(local_40);
        x19 = (int64_t)(sret_x8);
        if (&local_20 != x0) {
            if (x0 == 0) goto loc_ff8240;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_ff823c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_ff823c:
        ((auto(*)(...))(x8))(x0);
        loc_ff8240:
        sub_870e68(sret_x8, 6, &local_8, &local_50);
        local_50 = (int64_t)(&vtable_EntityFinder_BoardEntitySorter_Closest_PreferNewTargets);
        x0 = (int64_t)(local_b0);
        x20 = (int64_t)(&local_50);
        if (((char*)(x20) + 64) != x0) {
            if (x0 == 0) goto loc_ff8294;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_ff8290;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_ff8290:
        ((auto(*)(...))(x8))(x0);
        loc_ff8294:
        if (x20 != 0) {
            if (sret_x8 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x19 - 8));
                    x19 = (int64_t)((x19 - 8));
                } while (x20 != x19);
                x0 = (int64_t)(local_68);
                goto loc_ff82c8;
            }
            x0 = (int64_t)(x20);
            loc_ff82c8:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_8);
        if (x0 != 0) {
            local_10 = (int64_t)(x0);
            auto call_17_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        // 0xff8144..0xff8410: 179 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 44 basic blocks (4 unwind)
    }

    // helper @ 0xff84b8 (260 bytes, 65 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_ff84b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        *(float*)((char*)(arg0) + 0x8) = farg0;
        *(float*)((char*)(arg0) + 0xc) = farg1;
        *(float*)((char*)(arg0) + 0x10) = farg2;
        *(int64_t*)(arg0) = &vtable_EntityFinder_BoardEntitySorter_Closest_PreferNewTargets;
        sub_870fcc((arg0 + 24));
        *(float*)((char*)(arg0) + 0x30) = farg3;
        *(float*)((char*)(arg0) + 0x34) = farg4;
        *(uint8_t*)((char*)(arg0) + 0x38) = ((int32_t)((((int32_t)(((int32_t)(arg2)))) & 1)));
        x0 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x20));
        if (x0 != 0) {
            if (arg3 == x0) goto loc_ff8540;
            auto vcall_2_1 = x0->vfunc_2();
            *(int64_t*)((char*)(arg0) + 0x60) = vcall_2_1;
            x0 = (int64_t)(vcall_2_1);
            goto loc_ff8558;
        }
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        loc_ff8558:
        return x0;
        loc_ff8540:
        *(int64_t*)((char*)(arg0) + 0x60) = (arg0 + 64);
        auto vcall_4_1 = ((RtObject*)(*(int64_t*)((char*)(arg3) + 0x20)))->vfunc_3((arg0 + 64));
        x0 = (int64_t)(vcall_4_1);
        goto loc_ff8558;
        // 0xff84b8..0xff85bc: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (53 slots of 0x2443fc8) ---
    //   [0] 0xff6fa0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xff7110  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1026f30  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1026fb4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x7befe8  inherited, implemented by ModularRealObject; introduced by GameObject
    //   [13] 0x5fd958  inherited, implemented by Projectile; introduced by RealObject
    //   [14] 0x10b0008  inherited, implemented by RealObject; introduced by RealObject
    //   [15] 0x10b0124  inherited, implemented by RealObject; introduced by RealObject
    //   [16] 0xca12d8  inherited, implemented by Projectile; introduced by RealObject
    //   [17] 0xc9e554  inherited, implemented by Projectile; introduced by RealObject
    //   [18] 0x10b044c  inherited, implemented by RealObject; introduced by RealObject
    //   [19] 0xca3020  inherited, implemented by Projectile; introduced by RealObject
    //   [20] 0xca2040  inherited, implemented by Projectile; introduced by RealObject
    //   [21] 0xca30a4  inherited, implemented by Projectile; introduced by RealObject
    //   [22] 0xc9f438  inherited, implemented by Projectile; introduced by RealObject
    //   [23] 0x5fd964  inherited, implemented by Projectile; introduced by RealObject
    //   [24] 0x5b0658  inherited, implemented by RealObject; introduced by RealObject
    //   [25] 0x5b0664  inherited, implemented by RealObject; introduced by RealObject
    //   [26] 0x5b0668  inherited, implemented by RealObject; introduced by RealObject
    //   [27] 0xca0d00  inherited, implemented by Projectile; introduced by RealObject
    //   [28] 0xca1300  inherited, implemented by Projectile; introduced by RealObject
    //   [29] 0x7bf6f8  inherited, implemented by ModularRealObject; introduced by RealObject
    //   [30] 0x10b0198  inherited, implemented by RealObject; introduced by RealObject
    //   [31] 0x10b0524  inherited, implemented by RealObject; introduced by RealObject
    //   [32] 0x10b0454  inherited, implemented by RealObject; introduced by RealObject
    //   [33] 0x7bf420  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [34] 0x7bf704  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [35] 0xc9f50c  inherited, implemented by Projectile; introduced by Projectile
    //   [36] 0xc9fd7c  inherited, implemented by Projectile; introduced by Projectile
    //   [37] 0xca1f18  inherited, implemented by Projectile; introduced by Projectile
    //   [38] 0x5fd96c  inherited, implemented by Projectile; introduced by Projectile
    //   [39] 0x5fd970  inherited, implemented by Projectile; introduced by Projectile
    //   [40] 0xff7864  own implementation (rendered above); introduced by Projectile
    //   [41] 0xff7d34  own implementation (rendered above); introduced by Projectile
    //   [42] 0xc9ff2c  inherited, implemented by Projectile; introduced by Projectile
    //   [43] 0x5fd97c  inherited, implemented by Projectile; introduced by Projectile
    //   [44] 0xca2198  inherited, implemented by Projectile; introduced by Projectile
    //   [45] 0xca2f5c  inherited, implemented by Projectile; introduced by Projectile
    //   [46] 0xc9f858  inherited, implemented by Projectile; introduced by Projectile
    //   [47] 0xff8074  own implementation (rendered above); introduced by Projectile
    //   [48] 0xff77e0  own implementation (rendered above); introduced by Projectile
    //   [49] 0x5fd988  inherited, implemented by Projectile; introduced by Projectile
    //   [50] 0xc9fbc4  inherited, implemented by Projectile; introduced by Projectile
    //   [51] 0xff7eb0  own implementation (rendered above); introduced by Projectile
    //   [52] 0xca160c  inherited, implemented by Projectile; introduced by Projectile
};
